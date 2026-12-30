#ifndef AVCODEC_FFMETRIC_X265_H
#define AVCODEC_FFMETRIC_X265_H

#include <stdint.h>

struct x265_frame_stats;

/* Per-frame values averaged per frame type, in the order of the
 * <t>_* columns produced by DeepRQC's main_read_libx265.py. */
#define FFMETRIC_X265_N_PER_TYPE 79

/* Length of the feature vector: 6 global + 3 frame types x (3 + 79). */
#define FFMETRIC_X265_N_FEATURES (6 + 3 * (3 + FFMETRIC_X265_N_PER_TYPE))

typedef struct FFMetricX265Type {
    int count;
    double qp_sum;
    double bytes_sum;
    double sum[FFMETRIC_X265_N_PER_TYPE];
} FFMetricX265Type;

typedef struct FFMetricX265Context {
    double fps;

    int n_frames;
    double bits_mean;   /* running mean (Welford) */
    double bits_m2;
    double qp_mean;
    double qp_m2;

    int scenecut_count;
    int b_ref_count;
    int b_nonref_count;

    FFMetricX265Type type[3]; /* I, P, B */
} FFMetricX265Context;

void ffmetric_x265_reset(FFMetricX265Context *ctx, double fps);

void ffmetric_x265_add_frame(FFMetricX265Context *ctx,
                             const struct x265_frame_stats *stats);

/* Fills the model's feature vector (FFMETRIC_X265_XGB_N_FEATURES values). */
void ffmetric_x265_features(const FFMetricX265Context *ctx, double *f);

/* Writes the name of feature i (as in the training CSV) into buf. */
void ffmetric_x265_feature_name(int i, char *buf, int size);

double ffmetric_x265_predict(const FFMetricX265Context *ctx);

#endif
