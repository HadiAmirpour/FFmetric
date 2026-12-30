/*
 * FFmetric for libvvenc: reads the VVC headers of every packet (access unit)
 * the encoder returns, with FFmpeg's CBS H.266 reader (slice data is not
 * decoded), and turns picture sizes, slice QPs, ALF / LMCS / chroma QP offset
 * decisions and the ALF parameter sets into the feature vector of the embedded
 * XGBoost model.
 *
 * The features reproduce DeepRQC's train_ffmetric_vvenc_vmafv1.py, which
 * computes them from the headers FFmpeg's trace_headers filter prints:
 *  - bytes: size of the access unit;
 *  - slice QP = 26 + pps_init_qp_minus26 + sh_qp_delta of the first slice;
 *  - pictures are grouped into key pictures and temporal layers 1-5 (a
 *    non-key picture of layer 0 counts as layer 1, deeper layers as 5);
 *  - every prefix APS in the access unit counts in n_aps; the absolute ALF
 *    coefficients of ALF APSs are summed;
 *  - header fields the encoder did not code are 0;
 *  - standard deviations use n - 1; a group never seen, or a deviation over
 *    one picture, gives 0.
 */

#include "ffmetric_vvenc.h"
#include "ffmetric_vvenc_xgb_model.h"

#include <math.h>

#include "libavutil/log.h"
#include "libavutil/rational.h"
#include "cbs_h266.h"
#include "vvc.h"

#if FFMETRIC_VVENC_XGB_N_FEATURES != FFMETRIC_VVENC_N_FEATURES
#error "ffmetric_vvenc_xgb_model.h does not match the VVenC feature layout"
#endif

#define GROUP_KEY 0

/* Same order as FEATURES in train_ffmetric_vvenc_vmafv1.py. */
static const char *const ffmetric_vvenc_feature_names[FFMETRIC_VVENC_N_FEATURES] = {
    "log_bitrate", "bits_cv", "qp_mean", "qp_std", "alf_on", "alf_cb_on", "alf_cr_on", "alf_cc_on",
    "lmcs_on", "cqp_off", "n_aps", "alf_luma_sum", "alf_chroma_sum", "alf_cc_sum", "alf_luma_ids",
    "key_log_bytes", "L1_log_bytes", "L2_log_bytes", "L3_log_bytes", "L4_log_bytes", "L5_log_bytes",
    "key_qp", "L1_qp", "L2_qp", "L3_qp", "L4_qp", "L5_qp",
    "key_share", "L1_share", "L2_share", "L3_share", "L4_share", "L5_share",
    "key_bytes_cv", "L1_bytes_cv", "L2_bytes_cv", "L3_bytes_cv", "L4_bytes_cv", "L5_bytes_cv",
    "key_alf_on", "L1_alf_on", "L2_alf_on", "L3_alf_on", "L4_alf_on", "L5_alf_on",
    "key_alf_luma_sum", "L1_alf_luma_sum", "L2_alf_luma_sum", "L3_alf_luma_sum", "L4_alf_luma_sum",
    "L5_alf_luma_sum",
    "key_cqp_off", "L1_cqp_off", "L2_cqp_off", "L3_cqp_off", "L4_cqp_off", "L5_cqp_off",
    "bytes_per_qp",
};

/* Only these NAL units are parsed; slices need the parameter sets. */
static const CodedBitstreamUnitType decompose_types[] = {
    VVC_TRAIL_NUT, VVC_STSA_NUT, VVC_RADL_NUT, VVC_RASL_NUT,
    VVC_IDR_W_RADL, VVC_IDR_N_LP, VVC_CRA_NUT, VVC_GDR_NUT,
    VVC_VPS_NUT, VVC_SPS_NUT, VVC_PPS_NUT, VVC_PREFIX_APS_NUT, VVC_PH_NUT,
};

int ffmetric_vvenc_init(FFMetricVvencContext *ctx, AVCodecContext *avctx)
{
    int ret;

    memset(ctx, 0, sizeof(*ctx));
    ctx->fps = avctx->framerate.num > 0 && avctx->framerate.den > 0 ?
               av_q2d(avctx->framerate) : av_q2d(av_inv_q(avctx->time_base));

    ret = ff_cbs_init(&ctx->cbc, AV_CODEC_ID_VVC, avctx);
    if (ret < 0)
        return ret;
    ctx->cbc->decompose_unit_types    = decompose_types;
    ctx->cbc->nb_decompose_unit_types = FF_ARRAY_ELEMS(decompose_types);

    /* With a global header the parameter sets are only in the extradata. */
    if (avctx->extradata_size > 0) {
        ret = ff_cbs_read_extradata_from_codec(ctx->cbc, &ctx->frag, avctx);
        ff_cbs_fragment_reset(&ctx->frag);
        if (ret < 0)
            return ret;
    }
    return 0;
}

/* Values of one picture, in the order of FFMetricVvencAcc after bytes and qp. */
typedef struct Picture {
    double bytes, qp;
    double alf_on, alf_cb_on, alf_cr_on, alf_cc_on, lmcs_on;
    double cqp_off, n_aps;
    double alf_luma_sum, alf_chroma_sum, alf_cc_sum, alf_luma_ids;
} Picture;

static void acc_add(FFMetricVvencAcc *a, const Picture *p)
{
    a->n++;
    a->bytes          += p->bytes;
    a->bytes2         += p->bytes * p->bytes;
    a->log_bytes      += log10(p->bytes);
    a->qp             += p->qp;
    a->qp2            += p->qp * p->qp;
    a->alf_on         += p->alf_on;
    a->alf_cb_on      += p->alf_cb_on;
    a->alf_cr_on      += p->alf_cr_on;
    a->alf_cc_on      += p->alf_cc_on;
    a->lmcs_on        += p->lmcs_on;
    a->cqp_off        += p->cqp_off;
    a->n_aps          += p->n_aps;
    a->alf_luma_sum   += p->alf_luma_sum;
    a->alf_chroma_sum += p->alf_chroma_sum;
    a->alf_cc_sum     += p->alf_cc_sum;
    a->alf_luma_ids   += p->alf_luma_ids;
}

static void add_aps(Picture *p, const H266RawAPS *aps)
{
    p->n_aps++;
    if (aps->aps_params_type != VVC_ASP_TYPE_ALF)
        return;
    for (int i = 0; i < VVC_NUM_ALF_FILTERS; i++)
        for (int j = 0; j < 12; j++)
            p->alf_luma_sum += aps->alf_luma_coeff_abs[i][j];
    for (int i = 0; i < 8; i++)
        for (int j = 0; j < 6; j++)
            p->alf_chroma_sum += aps->alf_chroma_coeff_abs[i][j];
    for (int i = 0; i < 4; i++)
        for (int j = 0; j < 7; j++)
            p->alf_cc_sum += aps->alf_cc_cb_mapped_coeff_abs[i][j] + aps->alf_cc_cr_mapped_coeff_abs[i][j];
}

void ffmetric_vvenc_add_packet(FFMetricVvencContext *ctx, AVCodecContext *avctx,
                               const AVPacket *pkt)
{
    const H266RawSlice *slice = NULL;
    Picture p = { 0 };
    int ret, group;

    if (!ctx->cbc || ctx->failed)
        return;

    ret = ff_cbs_read_packet(ctx->cbc, &ctx->frag, pkt);
    if (ret < 0) {
        av_log(avctx, AV_LOG_WARNING, "FFmetric: could not parse a VVC packet, no prediction.\n");
        ctx->failed = 1;
        goto end;
    }

    for (int i = 0; i < ctx->frag.nb_units; i++) {
        const CodedBitstreamUnit *unit = &ctx->frag.units[i];

        if (!unit->content)
            continue;
        if (unit->type == VVC_PREFIX_APS_NUT)
            add_aps(&p, unit->content);
        else if (unit->type <= VVC_GDR_NUT && !slice)
            slice = unit->content;          /* first slice of the picture */
    }
    if (!slice)
        goto end;

    {
        const H266RawSliceHeader *sh = &slice->header;
        int tid = sh->nal_unit_header.nuh_temporal_id_plus1 - 1;

        p.bytes        = pkt->size;
        p.qp           = 26 + slice->pps->pps_init_qp_minus26 + sh->sh_qp_delta;
        p.alf_on       = sh->sh_alf_enabled_flag;
        p.alf_cb_on    = sh->sh_alf_cb_enabled_flag;
        p.alf_cr_on    = sh->sh_alf_cr_enabled_flag;
        p.alf_cc_on    = sh->sh_alf_cc_cb_enabled_flag || sh->sh_alf_cc_cr_enabled_flag;
        p.lmcs_on      = slice->ph ? slice->ph->ph_lmcs_enabled_flag : 0;
        p.cqp_off      = sh->sh_cb_qp_offset;
        p.alf_luma_ids = sh->sh_num_alf_aps_ids_luma;

        if (pkt->flags & AV_PKT_FLAG_KEY)
            group = GROUP_KEY;
        else
            group = FFMIN(FFMAX(tid, 1), 5);
    }

    acc_add(&ctx->all, &p);
    acc_add(&ctx->group[group], &p);

end:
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

void ffmetric_vvenc_features(const FFMetricVvencContext *ctx, double *f)
{
    const FFMetricVvencAcc *a = &ctx->all;
    double *p = f;

    memset(f, 0, sizeof(*f) * FFMETRIC_VVENC_N_FEATURES);
    if (a->n == 0)
        return;

    *p++ = log10(a->bytes * 8.0 * ctx->fps / a->n / 1000.0);
    *p++ = stdev(a->bytes, a->bytes2, a->n) / mean(a->bytes, a->n);
    *p++ = mean(a->qp, a->n);
    *p++ = stdev(a->qp, a->qp2, a->n);
    *p++ = mean(a->alf_on, a->n);
    *p++ = mean(a->alf_cb_on, a->n);
    *p++ = mean(a->alf_cr_on, a->n);
    *p++ = mean(a->alf_cc_on, a->n);
    *p++ = mean(a->lmcs_on, a->n);
    *p++ = mean(a->cqp_off, a->n);
    *p++ = mean(a->n_aps, a->n);
    *p++ = mean(a->alf_luma_sum, a->n);
    *p++ = mean(a->alf_chroma_sum, a->n);
    *p++ = mean(a->alf_cc_sum, a->n);
    *p++ = mean(a->alf_luma_ids, a->n);

    /* per group, feature-major: key, L1..L5 for each feature; groups never seen stay 0 */
#define PER_GROUP(expr)                                                    \
    for (int g = 0; g < FFMETRIC_VVENC_N_GROUPS; g++, p++) {               \
        const FFMetricVvencAcc *G = &ctx->group[g];                        \
        if (G->n > 0)                                                      \
            *p = (expr);                                                   \
    }
    PER_GROUP(mean(G->log_bytes, G->n));
    PER_GROUP(mean(G->qp, G->n));
    PER_GROUP(G->bytes / a->bytes);
    PER_GROUP(stdev(G->bytes, G->bytes2, G->n) / mean(G->bytes, G->n));
    PER_GROUP(mean(G->alf_on, G->n));
    PER_GROUP(mean(G->alf_luma_sum, G->n));
    PER_GROUP(mean(G->cqp_off, G->n));
#undef PER_GROUP

    *p = f[0] / FFMAX(f[2], 1.0);   /* log_bitrate / max(qp_mean, 1) */
}

const char *ffmetric_vvenc_feature_name(int i)
{
    return i >= 0 && i < FFMETRIC_VVENC_N_FEATURES ? ffmetric_vvenc_feature_names[i] : "";
}

double ffmetric_vvenc_predict(const FFMetricVvencContext *ctx)
{
    double f[FFMETRIC_VVENC_N_FEATURES];

    ffmetric_vvenc_features(ctx, f);
    return ffmetric_vvenc_xgb_predict_raw(f);
}

void ffmetric_vvenc_uninit(FFMetricVvencContext *ctx)
{
    ff_cbs_fragment_free(&ctx->frag);
    ff_cbs_close(&ctx->cbc);
}
