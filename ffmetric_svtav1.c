/*
 * FFmetric for libsvtav1: reads the AV1 frame header of every packet the encoder
 * returns (with FFmpeg's CBS AV1 reader; tile data is not decoded) and turns
 * frame sizes, base_q_idx, loop-filter levels and CDEF strengths into the
 * feature vector of the embedded XGBoost model.
 *
 * The features reproduce DeepRQC's train_ffmetric_svtav1_vmafv1.py, which
 * computes them from the frame headers FFmpeg's trace_headers filter prints:
 *  - bytes: obu_size of the OBU holding the frame header (header + tile data);
 *  - frames shown with show_existing_frame count for the bitrate only;
 *  - coded frames are grouped into key frames and temporal layers L0-L4 of
 *    SVT-AV1's 16-frame mini-GOP (from order_hint);
 *  - header fields the encoder did not code are 0;
 *  - standard deviations use n - 1; a group never seen, or a deviation over
 *    one frame, gives 0.
 */

#include "ffmetric_svtav1.h"
#include "ffmetric_svtav1_xgb_model.h"

#include <math.h>

#include "libavutil/log.h"
#include "libavutil/rational.h"
#include "cbs_av1.h"

#if FFMETRIC_SVTAV1_XGB_N_FEATURES != FFMETRIC_SVTAV1_N_FEATURES
#error "ffmetric_svtav1_xgb_model.h does not match the SVT-AV1 feature layout"
#endif

#define GROUP_KEY 5

/* Same order as FEATURES in train_ffmetric_svtav1_vmafv1.py. */
static const char *const ffmetric_svtav1_feature_names[FFMETRIC_SVTAV1_N_FEATURES] = {
    "log_bitrate", "bits_cv", "q_mean", "q_std", "lf_y_mean", "lf_uv_mean", "cdef_bits",
    "cdef_y_pri", "cdef_y_sec", "cdef_uv_pri", "cdef_uv_sec",
    "L0_log_bytes", "L1_log_bytes", "L2_log_bytes", "L3_log_bytes", "L4_log_bytes", "key_log_bytes",
    "L0_q", "L1_q", "L2_q", "L3_q", "L4_q", "key_q",
    "L0_q_std", "L1_q_std", "L2_q_std", "L3_q_std", "L4_q_std", "key_q_std",
    "L0_lf_y", "L1_lf_y", "L2_lf_y", "L3_lf_y", "L4_lf_y", "key_lf_y",
    "L0_lf_uv", "L1_lf_uv", "L2_lf_uv", "L3_lf_uv", "L4_lf_uv", "key_lf_uv",
    "L0_cdef_y_pri", "L1_cdef_y_pri", "L2_cdef_y_pri", "L3_cdef_y_pri", "L4_cdef_y_pri", "key_cdef_y_pri",
    "L0_cdef_y_sec", "L1_cdef_y_sec", "L2_cdef_y_sec", "L3_cdef_y_sec", "L4_cdef_y_sec", "key_cdef_y_sec",
    "L0_cdef_uv_pri", "L1_cdef_uv_pri", "L2_cdef_uv_pri", "L3_cdef_uv_pri", "L4_cdef_uv_pri", "key_cdef_uv_pri",
    "L0_cdef_uv_sec", "L1_cdef_uv_sec", "L2_cdef_uv_sec", "L3_cdef_uv_sec", "L4_cdef_uv_sec", "key_cdef_uv_sec",
    "L0_share", "L1_share", "L2_share", "L3_share", "L4_share", "key_share",
    "L0_bytes_cv", "L1_bytes_cv", "L2_bytes_cv", "L3_bytes_cv", "L4_bytes_cv", "key_bytes_cv",
    "bytes_per_q",
};

/* Only these OBUs are parsed; the frame header needs the sequence header. */
static const CodedBitstreamUnitType decompose_types[] = {
    AV1_OBU_SEQUENCE_HEADER, AV1_OBU_FRAME_HEADER, AV1_OBU_FRAME,
};

int ffmetric_svtav1_init(FFMetricSvtAv1Context *ctx, AVCodecContext *avctx)
{
    int ret;

    memset(ctx, 0, sizeof(*ctx));
    ctx->fps = avctx->framerate.num > 0 && avctx->framerate.den > 0 ?
               av_q2d(avctx->framerate) : av_q2d(av_inv_q(avctx->time_base));

    ret = ff_cbs_init(&ctx->cbc, AV_CODEC_ID_AV1, avctx);
    if (ret < 0)
        return ret;
    ctx->cbc->decompose_unit_types    = decompose_types;
    ctx->cbc->nb_decompose_unit_types = FF_ARRAY_ELEMS(decompose_types);

    /* With a global header the sequence header is only in the extradata. */
    if (avctx->extradata_size > 0) {
        ret = ff_cbs_read_extradata_from_codec(ctx->cbc, &ctx->frag, avctx);
        ff_cbs_fragment_reset(&ctx->frag);
        if (ret < 0)
            return ret;
    }
    return 0;
}

static void acc_add(FFMetricSvtAv1Acc *a, double bytes, double q, double lf_y, double lf_uv,
                    double cdef_bits, const double *cdef)
{
    a->n++;
    a->bytes     += bytes;
    a->bytes2    += bytes * bytes;
    a->log_bytes += log10(bytes);
    a->q         += q;
    a->q2        += q * q;
    a->lf_y      += lf_y;
    a->lf_uv     += lf_uv;
    a->cdef_bits += cdef_bits;
    for (int i = 0; i < 4; i++)
        a->cdef[i] += cdef[i];
}

static void add_frame(FFMetricSvtAv1Context *ctx, const AV1RawFrameHeader *fh, size_t obu_size)
{
    double cdef[4] = { 0 };
    int n_presets = 1 << fh->cdef_bits;
    int group;

    ctx->n_headers++;
    if (fh->show_existing_frame)
        return;

    for (int j = 0; j < n_presets; j++) {
        cdef[0] += fh->cdef_y_pri_strength[j];
        cdef[1] += fh->cdef_y_sec_strength[j];
        cdef[2] += fh->cdef_uv_pri_strength[j];
        cdef[3] += fh->cdef_uv_sec_strength[j];
    }
    for (int i = 0; i < 4; i++)
        cdef[i] /= n_presets;

    if (fh->frame_type == AV1_FRAME_KEY) {
        group = GROUP_KEY;
    } else {
        /* position in the 16-frame mini-GOP: 0 = base layer, odd = top layer (4) */
        int oh = fh->order_hint % 16, tz = 0;

        if (!oh) {
            group = 0;
        } else {
            while (!(oh & (1 << tz)))
                tz++;
            group = 4 - tz;
        }
    }

    {
        double lf_y  = (fh->loop_filter_level[0] + fh->loop_filter_level[1]) / 2.0;
        double lf_uv = (fh->loop_filter_level[2] + fh->loop_filter_level[3]) / 2.0;

        acc_add(&ctx->all, obu_size, fh->base_q_idx, lf_y, lf_uv, fh->cdef_bits, cdef);
        acc_add(&ctx->group[group], obu_size, fh->base_q_idx, lf_y, lf_uv, fh->cdef_bits, cdef);
    }
}

void ffmetric_svtav1_add_packet(FFMetricSvtAv1Context *ctx, AVCodecContext *avctx,
                                const AVPacket *pkt)
{
    int ret;

    if (!ctx->cbc || ctx->failed)
        return;

    ret = ff_cbs_read_packet(ctx->cbc, &ctx->frag, pkt);
    if (ret < 0) {
        av_log(avctx, AV_LOG_WARNING, "FFmetric: could not parse an AV1 packet, no prediction.\n");
        ctx->failed = 1;
    } else {
        for (int i = 0; i < ctx->frag.nb_units; i++) {
            const CodedBitstreamUnit *unit = &ctx->frag.units[i];
            const AV1RawOBU *obu = unit->content;

            if (unit->type == AV1_OBU_FRAME)
                add_frame(ctx, &obu->obu.frame.header, obu->obu_size);
            else if (unit->type == AV1_OBU_FRAME_HEADER)
                add_frame(ctx, &obu->obu.frame_header, obu->obu_size);
        }
    }
    ff_cbs_fragment_reset(&ctx->frag);
}

static double mean(double sum, int n)
{
    return n > 0 ? sum / n : 0.0;
}

/* sample standard deviation (n - 1); 0 for fewer than two values */
static double stdev(double sum, double sum2, int n)
{
    double var;

    if (n < 2)
        return 0.0;
    var = (sum2 - sum * sum / n) / (n - 1);
    return var > 0.0 ? sqrt(var) : 0.0;
}

void ffmetric_svtav1_features(const FFMetricSvtAv1Context *ctx, double *f)
{
    const FFMetricSvtAv1Acc *a = &ctx->all;
    double *p = f;

    memset(f, 0, sizeof(*f) * FFMETRIC_SVTAV1_N_FEATURES);
    if (a->n == 0 || ctx->n_headers == 0)
        return;

    *p++ = log10(a->bytes * 8.0 * ctx->fps / ctx->n_headers / 1000.0);
    *p++ = stdev(a->bytes, a->bytes2, a->n) / mean(a->bytes, a->n);
    *p++ = mean(a->q, a->n);
    *p++ = stdev(a->q, a->q2, a->n);
    *p++ = mean(a->lf_y, a->n);
    *p++ = mean(a->lf_uv, a->n);
    *p++ = mean(a->cdef_bits, a->n);
    for (int i = 0; i < 4; i++)
        *p++ = mean(a->cdef[i], a->n);

    /* per group, feature-major: L0..L4, key for each feature; groups never seen stay 0 */
#define PER_GROUP(expr)                                                    \
    for (int g = 0; g < FFMETRIC_SVTAV1_N_GROUPS; g++, p++) {              \
        const FFMetricSvtAv1Acc *G = &ctx->group[g];                       \
        if (G->n > 0)                                                      \
            *p = (expr);                                                   \
    }
    PER_GROUP(mean(G->log_bytes, G->n));
    PER_GROUP(mean(G->q, G->n));
    PER_GROUP(stdev(G->q, G->q2, G->n));
    PER_GROUP(mean(G->lf_y, G->n));
    PER_GROUP(mean(G->lf_uv, G->n));
    for (int i = 0; i < 4; i++)
        PER_GROUP(mean(G->cdef[i], G->n));
    PER_GROUP(G->bytes / a->bytes);
    PER_GROUP(stdev(G->bytes, G->bytes2, G->n) / mean(G->bytes, G->n));
#undef PER_GROUP

    *p = f[0] / FFMAX(f[2], 1.0);   /* log_bitrate / max(q_mean, 1) */
}

const char *ffmetric_svtav1_feature_name(int i)
{
    return i >= 0 && i < FFMETRIC_SVTAV1_N_FEATURES ? ffmetric_svtav1_feature_names[i] : "";
}

double ffmetric_svtav1_predict(const FFMetricSvtAv1Context *ctx)
{
    double f[FFMETRIC_SVTAV1_N_FEATURES];

    ffmetric_svtav1_features(ctx, f);
    return ffmetric_svtav1_xgb_predict_raw(f);
}

void ffmetric_svtav1_uninit(FFMetricSvtAv1Context *ctx)
{
    ff_cbs_fragment_free(&ctx->frag);
    ff_cbs_close(&ctx->cbc);
}
