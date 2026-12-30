/*
 * FFmetric for libx265: collects x265's per-frame statistics (x265_frame_stats,
 * filled when csv-log-level >= 2) and turns them into the feature vector of the
 * embedded XGBoost model.
 *
 * The features reproduce DeepRQC's main_read_libx265.py, which parses the x265
 * --csv log: every value is rounded the way x265_csvlog_frame() prints it, then
 * averaged per frame type (I, P, B; lower-case slice types count with their
 * upper-case type). Frame and scene-cut counts are used as fractions of all
 * frames, so no feature depends on the length of the video.
 */

#include "ffmetric_x265.h"
#include "ffmetric_x265_xgb_model.h"

#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include <x265.h>

#define FFMETRIC_X265_N_DEPTHS 4   /* CU/PU depths for 64x64 CTUs: 64, 32, 16, 8 */
#define FFMETRIC_X265_N_GLOBAL 6
#define FFMETRIC_X265_N_TYPE_FEATURES (3 + FFMETRIC_X265_N_PER_TYPE)
#define FFMETRIC_X265_N_ALL FFMETRIC_X265_N_FEATURES

#if FFMETRIC_X265_N_GLOBAL + 3 * FFMETRIC_X265_N_TYPE_FEATURES != FFMETRIC_X265_N_FEATURES
#error "FFMETRIC_X265_N_FEATURES is inconsistent"
#endif

#if FFMETRIC_X265_XGB_N_FEATURES != FFMETRIC_X265_N_ALL
#error "ffmetric_x265_xgb_model.h does not match the x265 feature layout"
#endif

static const char *const global_names[FFMETRIC_X265_N_GLOBAL] = {
    "output_bitrate_kbps", "scenecut_frac", "b_ref_frac", "b_nonref_frac",
    "qp_std", "bits_std",
};

static const char type_prefix[3] = { 'i', 'p', 'b' };

/* Same rounding as x265's CSV writer, so features match the training data. */
static double round_print(double x, const char *fmt)
{
    char buf[64];

    snprintf(buf, sizeof(buf), fmt, x);
    return strtod(buf, NULL);
}

#define R2(x) round_print((x), "%.2f")
#define R3(x) round_print((x), "%.3f")

static void per_type_name(int k, char *buf, int size)
{
    static const char *const head[] = { "ip_cost_ratio", "ratefactor" };
    static const char *const intra[] = { "dc", "planar", "ang" };
    static const char *const levels[] = {
        "avg_luma_distortion", "avg_chroma_distortion", "avg_psyenergy",
        "avg_residual_energy", "min_luma_level", "max_luma_level",
        "avg_luma_level", "min_cb_level", "max_cb_level", "avg_cb_level",
        "min_cr_level", "max_cr_level", "avg_cr_level",
    };
    int s;

    if (k < 2) {
        snprintf(buf, size, "%s", head[k]);
        return;
    }
    k -= 2;
    if (k < 12) {                                   /* cu_intra_<s>x<s>_<mode> */
        s = 64 >> (k / 3);
        snprintf(buf, size, "cu_intra_%dx%d_%s", s, s, intra[k % 3]);
        return;
    }
    k -= 12;
    if (k == 0) {
        snprintf(buf, size, "cu_4x4");
        return;
    }
    k -= 1;
    if (k < 12) {                                   /* cu_inter / cu_skip / cu_merge */
        static const char *const kind[] = { "inter", "skip", "merge" };
        s = 64 >> (k % 4);
        snprintf(buf, size, "cu_%s_%dx%d", kind[k / 4], s, s);
        return;
    }
    k -= 12;
    if (k < 13) {
        snprintf(buf, size, "%s", levels[k]);
        return;
    }
    k -= 13;
    if (k < 36) {                                   /* pu_* per depth */
        int d = k / 9, j = k % 9, h;
        s = 64 >> d;
        h = s / 2;
        switch (j) {
        case 0: snprintf(buf, size, "pu_intra_%dx%d", s, s); break;
        case 1: snprintf(buf, size, "pu_skip_%dx%d", s, s);  break;
        case 2: snprintf(buf, size, "pu_amp_%d", s);         break;
        case 3: snprintf(buf, size, "pu_inter_%dx%d", s, s); break;
        case 4: snprintf(buf, size, "pu_merge_%dx%d", s, s); break;
        case 5: snprintf(buf, size, "pu_inter_%dx%d", s, h); break;
        case 6: snprintf(buf, size, "pu_merge_%dx%d", s, h); break;
        case 7: snprintf(buf, size, "pu_inter_%dx%d", h, s); break;
        default: snprintf(buf, size, "pu_merge_%dx%d", h, s); break;
        }
        return;
    }
    k -= 36;
    if (k == 0) {
        snprintf(buf, size, "pu_4x4");
        return;
    }
    snprintf(buf, size, k == 1 ? "n_ref_l0" : "n_ref_l1");
}

void ffmetric_x265_feature_name(int i, char *buf, int size)
{
    char base[48];
    int t, k;

    if (i < 0 || i >= FFMETRIC_X265_N_ALL) {
        snprintf(buf, size, "?");
        return;
    }
    if (i < FFMETRIC_X265_N_GLOBAL) {
        snprintf(buf, size, "%s", global_names[i]);
        return;
    }
    i -= FFMETRIC_X265_N_GLOBAL;
    t = i / FFMETRIC_X265_N_TYPE_FEATURES;
    k = i % FFMETRIC_X265_N_TYPE_FEATURES;
    if (k == 0)
        snprintf(buf, size, "%c_frame_frac", type_prefix[t]);
    else if (k == 1)
        snprintf(buf, size, "%c_frame_avg_qp", type_prefix[t]);
    else if (k == 2)
        snprintf(buf, size, "%c_frame_avg_size_bytes", type_prefix[t]);
    else {
        per_type_name(k - 3, base, sizeof(base));
        snprintf(buf, size, "%c_%s", type_prefix[t], base);
    }
}

void ffmetric_x265_reset(FFMetricX265Context *ctx, double fps)
{
    if (!ctx)
        return;
    memset(ctx, 0, sizeof(*ctx));
    ctx->fps = fps > 0 ? fps : 30.0;
}

static int count_refs(const int *poc)
{
    int n = 0;

    while (n < MAX_NUM_REF && poc[n] != -1)
        n++;
    return n;
}

void ffmetric_x265_add_frame(FFMetricX265Context *ctx,
                             const struct x265_frame_stats *s)
{
    double v[FFMETRIC_X265_N_PER_TYPE];
    FFMetricX265Type *type;
    char slice;
    double qp, bits, delta;
    int t, k = 0, d, j;

    if (!ctx || !s)
        return;

    slice = s->sliceType;
    switch (toupper((unsigned char)slice)) {
    case 'I': t = 0; break;
    case 'P': t = 1; break;
    case 'B': t = 2; break;
    default:  return;
    }

    qp   = R2(s->qp);
    bits = (double)(int)s->bits;   /* x265 prints (int)bits */

    /* running mean / variance (Welford) for qp_std and bits_std */
    ctx->n_frames++;
    delta = qp - ctx->qp_mean;
    ctx->qp_mean += delta / ctx->n_frames;
    ctx->qp_m2 += delta * (qp - ctx->qp_mean);
    delta = bits - ctx->bits_mean;
    ctx->bits_mean += delta / ctx->n_frames;
    ctx->bits_m2 += delta * (bits - ctx->bits_mean);

    ctx->scenecut_count += s->bScenecut ? 1 : 0;
    ctx->b_ref_count    += slice == 'B';
    ctx->b_nonref_count += slice == 'b';

    v[k++] = R2(s->ipCostRatio);
    v[k++] = R3(s->rateFactor);

    for (d = 0; d < FFMETRIC_X265_N_DEPTHS; d++)
        for (j = 0; j < 3; j++)
            v[k++] = R2(s->cuStats.percentIntraDistribution[d][j]);
    v[k++] = R2(s->cuStats.percentIntraNxN);
    for (d = 0; d < FFMETRIC_X265_N_DEPTHS; d++)
        v[k++] = R2(s->cuStats.percentInterDistribution[d][0]);
    for (d = 0; d < FFMETRIC_X265_N_DEPTHS; d++)
        v[k++] = R2(s->cuStats.percentSkipCu[d]);
    for (d = 0; d < FFMETRIC_X265_N_DEPTHS; d++)
        v[k++] = R2(s->cuStats.percentMergeCu[d]);

    v[k++] = R2(s->avgLumaDistortion);
    v[k++] = R2(s->avgChromaDistortion);
    v[k++] = R2(s->avgPsyEnergy);
    v[k++] = R2(s->avgResEnergy);
    v[k++] = s->minLumaLevel;
    v[k++] = s->maxLumaLevel;
    v[k++] = R2(s->avgLumaLevel);
    v[k++] = s->minChromaULevel;
    v[k++] = s->maxChromaULevel;
    v[k++] = R2(s->avgChromaULevel);
    v[k++] = s->minChromaVLevel;
    v[k++] = s->maxChromaVLevel;
    v[k++] = R2(s->avgChromaVLevel);

    for (d = 0; d < FFMETRIC_X265_N_DEPTHS; d++) {
        v[k++] = R2(s->puStats.percentIntraPu[d]);
        v[k++] = R2(s->puStats.percentSkipPu[d]);
        v[k++] = R2(s->puStats.percentAmpPu[d]);
        for (j = 0; j < 3; j++) {
            v[k++] = R2(s->puStats.percentInterPu[d][j]);
            v[k++] = R2(s->puStats.percentMergePu[d][j]);
        }
    }
    v[k++] = R2(s->puStats.percentNxN);

    /* The training parser counts the words of the CSV "List 0" / "List 1"
     * cells; intra frames print "-" there, which counts as one L0 entry. */
    if (t == 0) {
        v[k++] = 1;
        v[k++] = 0;
    } else {
        v[k++] = count_refs(s->list0POC);
        v[k++] = slice == 'P' ? 0 : count_refs(s->list1POC);
    }

    type = &ctx->type[t];
    type->count++;
    type->qp_sum += qp;
    type->bytes_sum += bits / 8.0;
    for (k = 0; k < FFMETRIC_X265_N_PER_TYPE; k++)
        type->sum[k] += v[k];
}

void ffmetric_x265_features(const FFMetricX265Context *ctx, double *f)
{
    int n, t, k, i = 0;

    memset(f, 0, sizeof(*f) * FFMETRIC_X265_N_ALL);
    if (!ctx || !ctx->n_frames)
        return;

    n = ctx->n_frames;
    f[i++] = ctx->bits_mean * ctx->fps / 1000.0;   /* output_bitrate_kbps */
    f[i++] = (double)ctx->scenecut_count / n;
    f[i++] = (double)ctx->b_ref_count / n;
    f[i++] = (double)ctx->b_nonref_count / n;
    f[i++] = n > 1 ? sqrt(ctx->qp_m2 / (n - 1)) : 0.0;
    f[i++] = n > 1 ? sqrt(ctx->bits_m2 / (n - 1)) : 0.0;

    /* frame types that never occurred stay 0, as in training (NaN -> 0) */
    for (t = 0; t < 3; t++) {
        const FFMetricX265Type *type = &ctx->type[t];

        f[i++] = (double)type->count / n;
        if (!type->count) {
            i += FFMETRIC_X265_N_TYPE_FEATURES - 1;
            continue;
        }
        f[i++] = type->qp_sum / type->count;
        f[i++] = type->bytes_sum / type->count;
        for (k = 0; k < FFMETRIC_X265_N_PER_TYPE; k++)
            f[i++] = type->sum[k] / type->count;
    }
}

double ffmetric_x265_predict(const FFMetricX265Context *ctx)
{
    double f[FFMETRIC_X265_N_ALL];

    ffmetric_x265_features(ctx, f);
    return ffmetric_x265_xgb_predict_raw(f);
}
