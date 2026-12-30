#ifndef AVCODEC_FFMETRIC_VVENC_H
#define AVCODEC_FFMETRIC_VVENC_H

#include "avcodec.h"
#include "cbs.h"
#include "packet.h"

/* Length of the feature vector: 15 over all pictures, 7 for each of 6
 * picture groups (key pictures and temporal layers 1-5), bytes_per_qp. */
#define FFMETRIC_VVENC_N_GROUPS   6
#define FFMETRIC_VVENC_N_FEATURES (15 + 7 * FFMETRIC_VVENC_N_GROUPS + 1)

/* Sums over a set of pictures (one access unit each). */
typedef struct FFMetricVvencAcc {
    int n;
    double bytes, bytes2, log_bytes;
    double qp, qp2;
    double alf_on, alf_cb_on, alf_cr_on, alf_cc_on, lmcs_on;
    double cqp_off, n_aps;
    double alf_luma_sum, alf_chroma_sum, alf_cc_sum, alf_luma_ids;
} FFMetricVvencAcc;

typedef struct FFMetricVvencContext {
    CodedBitstreamContext *cbc;
    CodedBitstreamFragment frag;
    double fps;
    int failed;                  /* a packet could not be parsed: no prediction */

    FFMetricVvencAcc all;
    FFMetricVvencAcc group[FFMETRIC_VVENC_N_GROUPS];   /* key, L1..L5 */
} FFMetricVvencContext;

/* Call once the encoder is set up (after the extradata is written). */
int ffmetric_vvenc_init(FFMetricVvencContext *ctx, AVCodecContext *avctx);

/* Reads the headers of one output packet (one access unit). */
void ffmetric_vvenc_add_packet(FFMetricVvencContext *ctx, AVCodecContext *avctx,
                               const AVPacket *pkt);

/* Fills the model's feature vector (FFMETRIC_VVENC_XGB_N_FEATURES values). */
void ffmetric_vvenc_features(const FFMetricVvencContext *ctx, double *f);

const char *ffmetric_vvenc_feature_name(int i);

double ffmetric_vvenc_predict(const FFMetricVvencContext *ctx);

void ffmetric_vvenc_uninit(FFMetricVvencContext *ctx);

#endif
