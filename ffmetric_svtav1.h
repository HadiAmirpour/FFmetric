#ifndef AVCODEC_FFMETRIC_SVTAV1_H
#define AVCODEC_FFMETRIC_SVTAV1_H

#include "avcodec.h"
#include "cbs.h"
#include "packet.h"

/* Length of the feature vector: 11 over all coded frames, 11 for each of
 * 6 frame groups (temporal layers L0-L4 and key frames), bytes_per_q. */
#define FFMETRIC_SVTAV1_N_GROUPS   6
#define FFMETRIC_SVTAV1_N_FEATURES (11 + 11 * FFMETRIC_SVTAV1_N_GROUPS + 1)

/* Sums over a set of coded frames (one frame header each). */
typedef struct FFMetricSvtAv1Acc {
    int n;
    double bytes, bytes2, log_bytes;
    double q, q2;
    double lf_y, lf_uv;
    double cdef_bits;
    double cdef[4];   /* y_pri, y_sec, uv_pri, uv_sec, each averaged over the 2^cdef_bits presets */
} FFMetricSvtAv1Acc;

typedef struct FFMetricSvtAv1Context {
    CodedBitstreamContext *cbc;
    CodedBitstreamFragment frag;
    double fps;
    int failed;                  /* a packet could not be parsed: no prediction */

    int n_headers;               /* every frame header, show_existing_frame ones included */
    FFMetricSvtAv1Acc all;
    FFMetricSvtAv1Acc group[FFMETRIC_SVTAV1_N_GROUPS];   /* L0..L4, key */
} FFMetricSvtAv1Context;

/* Call once the encoder is set up (after the extradata is written). */
int ffmetric_svtav1_init(FFMetricSvtAv1Context *ctx, AVCodecContext *avctx);

/* Reads the frame headers of one output packet. */
void ffmetric_svtav1_add_packet(FFMetricSvtAv1Context *ctx, AVCodecContext *avctx,
                                const AVPacket *pkt);

/* Fills the model's feature vector (FFMETRIC_SVTAV1_XGB_N_FEATURES values). */
void ffmetric_svtav1_features(const FFMetricSvtAv1Context *ctx, double *f);

const char *ffmetric_svtav1_feature_name(int i);

double ffmetric_svtav1_predict(const FFMetricSvtAv1Context *ctx);

void ffmetric_svtav1_uninit(FFMetricSvtAv1Context *ctx);

#endif
