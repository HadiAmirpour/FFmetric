/* Auto-generated XGBoost model for FFmetric (libx265). Do not edit by hand.
 * Target: VMAF v1 (vmaf_v1.0.16_3d0h), libx265 medium, 1080p.
 */
#ifndef FFMETRIC_X265_XGB_MODEL_H
#define FFMETRIC_X265_XGB_MODEL_H

#define FFMETRIC_X265_XGB_N_TREES 100
#define FFMETRIC_X265_XGB_N_FEATURES 252
#define FFMETRIC_X265_XGB_N_USED_FEATURES 117
#define FFMETRIC_X265_XGB_BASE_SCORE 81.492324999999994

/* Input vector filled by ffmetric_x265.c (entries marked unused are not read by the trees):
 * 0: output_bitrate_kbps
 * 1: scenecut_frac  (unused)
 * 2: b_ref_frac
 * 3: b_nonref_frac
 * 4: qp_std
 * 5: bits_std
 * 6: i_frame_frac
 * 7: i_frame_avg_qp
 * 8: i_frame_avg_size_bytes
 * 9: i_ip_cost_ratio  (unused)
 * 10: i_ratefactor
 * 11: i_cu_intra_64x64_dc  (unused)
 * 12: i_cu_intra_64x64_planar  (unused)
 * 13: i_cu_intra_64x64_ang  (unused)
 * 14: i_cu_intra_32x32_dc
 * 15: i_cu_intra_32x32_planar
 * 16: i_cu_intra_32x32_ang
 * 17: i_cu_intra_16x16_dc
 * 18: i_cu_intra_16x16_planar
 * 19: i_cu_intra_16x16_ang
 * 20: i_cu_intra_8x8_dc
 * 21: i_cu_intra_8x8_planar
 * 22: i_cu_intra_8x8_ang
 * 23: i_cu_4x4
 * 24: i_cu_inter_64x64  (unused)
 * 25: i_cu_inter_32x32  (unused)
 * 26: i_cu_inter_16x16  (unused)
 * 27: i_cu_inter_8x8  (unused)
 * 28: i_cu_skip_64x64  (unused)
 * 29: i_cu_skip_32x32  (unused)
 * 30: i_cu_skip_16x16  (unused)
 * 31: i_cu_skip_8x8  (unused)
 * 32: i_cu_merge_64x64  (unused)
 * 33: i_cu_merge_32x32  (unused)
 * 34: i_cu_merge_16x16  (unused)
 * 35: i_cu_merge_8x8  (unused)
 * 36: i_avg_luma_distortion
 * 37: i_avg_chroma_distortion
 * 38: i_avg_psyenergy
 * 39: i_avg_residual_energy
 * 40: i_min_luma_level
 * 41: i_max_luma_level
 * 42: i_avg_luma_level
 * 43: i_min_cb_level
 * 44: i_max_cb_level
 * 45: i_avg_cb_level
 * 46: i_min_cr_level
 * 47: i_max_cr_level
 * 48: i_avg_cr_level
 * 49: i_pu_intra_64x64  (unused)
 * 50: i_pu_skip_64x64  (unused)
 * 51: i_pu_amp_64  (unused)
 * 52: i_pu_inter_64x64  (unused)
 * 53: i_pu_merge_64x64  (unused)
 * 54: i_pu_inter_64x32  (unused)
 * 55: i_pu_merge_64x32  (unused)
 * 56: i_pu_inter_32x64  (unused)
 * 57: i_pu_merge_32x64  (unused)
 * 58: i_pu_intra_32x32  (unused)
 * 59: i_pu_skip_32x32  (unused)
 * 60: i_pu_amp_32  (unused)
 * 61: i_pu_inter_32x32  (unused)
 * 62: i_pu_merge_32x32  (unused)
 * 63: i_pu_inter_32x16  (unused)
 * 64: i_pu_merge_32x16  (unused)
 * 65: i_pu_inter_16x32  (unused)
 * 66: i_pu_merge_16x32  (unused)
 * 67: i_pu_intra_16x16  (unused)
 * 68: i_pu_skip_16x16  (unused)
 * 69: i_pu_amp_16  (unused)
 * 70: i_pu_inter_16x16  (unused)
 * 71: i_pu_merge_16x16  (unused)
 * 72: i_pu_inter_16x8  (unused)
 * 73: i_pu_merge_16x8  (unused)
 * 74: i_pu_inter_8x16  (unused)
 * 75: i_pu_merge_8x16  (unused)
 * 76: i_pu_intra_8x8
 * 77: i_pu_skip_8x8  (unused)
 * 78: i_pu_amp_8  (unused)
 * 79: i_pu_inter_8x8
 * 80: i_pu_merge_8x8  (unused)
 * 81: i_pu_inter_8x4  (unused)
 * 82: i_pu_merge_8x4  (unused)
 * 83: i_pu_inter_4x8  (unused)
 * 84: i_pu_merge_4x8  (unused)
 * 85: i_pu_4x4  (unused)
 * 86: i_n_ref_l0  (unused)
 * 87: i_n_ref_l1  (unused)
 * 88: p_frame_frac
 * 89: p_frame_avg_qp
 * 90: p_frame_avg_size_bytes
 * 91: p_ip_cost_ratio
 * 92: p_ratefactor
 * 93: p_cu_intra_64x64_dc  (unused)
 * 94: p_cu_intra_64x64_planar  (unused)
 * 95: p_cu_intra_64x64_ang  (unused)
 * 96: p_cu_intra_32x32_dc
 * 97: p_cu_intra_32x32_planar
 * 98: p_cu_intra_32x32_ang
 * 99: p_cu_intra_16x16_dc
 * 100: p_cu_intra_16x16_planar
 * 101: p_cu_intra_16x16_ang
 * 102: p_cu_intra_8x8_dc  (unused)
 * 103: p_cu_intra_8x8_planar  (unused)
 * 104: p_cu_intra_8x8_ang  (unused)
 * 105: p_cu_4x4  (unused)
 * 106: p_cu_inter_64x64
 * 107: p_cu_inter_32x32
 * 108: p_cu_inter_16x16
 * 109: p_cu_inter_8x8  (unused)
 * 110: p_cu_skip_64x64  (unused)
 * 111: p_cu_skip_32x32
 * 112: p_cu_skip_16x16
 * 113: p_cu_skip_8x8
 * 114: p_cu_merge_64x64
 * 115: p_cu_merge_32x32
 * 116: p_cu_merge_16x16
 * 117: p_cu_merge_8x8
 * 118: p_avg_luma_distortion
 * 119: p_avg_chroma_distortion
 * 120: p_avg_psyenergy
 * 121: p_avg_residual_energy
 * 122: p_min_luma_level
 * 123: p_max_luma_level
 * 124: p_avg_luma_level
 * 125: p_min_cb_level
 * 126: p_max_cb_level
 * 127: p_avg_cb_level
 * 128: p_min_cr_level
 * 129: p_max_cr_level
 * 130: p_avg_cr_level
 * 131: p_pu_intra_64x64  (unused)
 * 132: p_pu_skip_64x64
 * 133: p_pu_amp_64  (unused)
 * 134: p_pu_inter_64x64
 * 135: p_pu_merge_64x64
 * 136: p_pu_inter_64x32  (unused)
 * 137: p_pu_merge_64x32  (unused)
 * 138: p_pu_inter_32x64  (unused)
 * 139: p_pu_merge_32x64  (unused)
 * 140: p_pu_intra_32x32  (unused)
 * 141: p_pu_skip_32x32
 * 142: p_pu_amp_32  (unused)
 * 143: p_pu_inter_32x32
 * 144: p_pu_merge_32x32
 * 145: p_pu_inter_32x16  (unused)
 * 146: p_pu_merge_32x16  (unused)
 * 147: p_pu_inter_16x32  (unused)
 * 148: p_pu_merge_16x32  (unused)
 * 149: p_pu_intra_16x16
 * 150: p_pu_skip_16x16
 * 151: p_pu_amp_16  (unused)
 * 152: p_pu_inter_16x16
 * 153: p_pu_merge_16x16
 * 154: p_pu_inter_16x8  (unused)
 * 155: p_pu_merge_16x8  (unused)
 * 156: p_pu_inter_8x16  (unused)
 * 157: p_pu_merge_8x16  (unused)
 * 158: p_pu_intra_8x8  (unused)
 * 159: p_pu_skip_8x8
 * 160: p_pu_amp_8  (unused)
 * 161: p_pu_inter_8x8
 * 162: p_pu_merge_8x8  (unused)
 * 163: p_pu_inter_8x4  (unused)
 * 164: p_pu_merge_8x4  (unused)
 * 165: p_pu_inter_4x8  (unused)
 * 166: p_pu_merge_4x8  (unused)
 * 167: p_pu_4x4  (unused)
 * 168: p_n_ref_l0
 * 169: p_n_ref_l1  (unused)
 * 170: b_frame_frac
 * 171: b_frame_avg_qp  (unused)
 * 172: b_frame_avg_size_bytes  (unused)
 * 173: b_ip_cost_ratio
 * 174: b_ratefactor
 * 175: b_cu_intra_64x64_dc  (unused)
 * 176: b_cu_intra_64x64_planar  (unused)
 * 177: b_cu_intra_64x64_ang  (unused)
 * 178: b_cu_intra_32x32_dc  (unused)
 * 179: b_cu_intra_32x32_planar
 * 180: b_cu_intra_32x32_ang
 * 181: b_cu_intra_16x16_dc
 * 182: b_cu_intra_16x16_planar  (unused)
 * 183: b_cu_intra_16x16_ang
 * 184: b_cu_intra_8x8_dc  (unused)
 * 185: b_cu_intra_8x8_planar  (unused)
 * 186: b_cu_intra_8x8_ang  (unused)
 * 187: b_cu_4x4  (unused)
 * 188: b_cu_inter_64x64  (unused)
 * 189: b_cu_inter_32x32
 * 190: b_cu_inter_16x16  (unused)
 * 191: b_cu_inter_8x8  (unused)
 * 192: b_cu_skip_64x64  (unused)
 * 193: b_cu_skip_32x32  (unused)
 * 194: b_cu_skip_16x16
 * 195: b_cu_skip_8x8  (unused)
 * 196: b_cu_merge_64x64
 * 197: b_cu_merge_32x32
 * 198: b_cu_merge_16x16
 * 199: b_cu_merge_8x8
 * 200: b_avg_luma_distortion
 * 201: b_avg_chroma_distortion
 * 202: b_avg_psyenergy
 * 203: b_avg_residual_energy
 * 204: b_min_luma_level
 * 205: b_max_luma_level
 * 206: b_avg_luma_level
 * 207: b_min_cb_level
 * 208: b_max_cb_level
 * 209: b_avg_cb_level
 * 210: b_min_cr_level
 * 211: b_max_cr_level
 * 212: b_avg_cr_level
 * 213: b_pu_intra_64x64  (unused)
 * 214: b_pu_skip_64x64  (unused)
 * 215: b_pu_amp_64  (unused)
 * 216: b_pu_inter_64x64
 * 217: b_pu_merge_64x64
 * 218: b_pu_inter_64x32  (unused)
 * 219: b_pu_merge_64x32  (unused)
 * 220: b_pu_inter_32x64  (unused)
 * 221: b_pu_merge_32x64  (unused)
 * 222: b_pu_intra_32x32
 * 223: b_pu_skip_32x32  (unused)
 * 224: b_pu_amp_32  (unused)
 * 225: b_pu_inter_32x32
 * 226: b_pu_merge_32x32  (unused)
 * 227: b_pu_inter_32x16  (unused)
 * 228: b_pu_merge_32x16  (unused)
 * 229: b_pu_inter_16x32  (unused)
 * 230: b_pu_merge_16x32  (unused)
 * 231: b_pu_intra_16x16  (unused)
 * 232: b_pu_skip_16x16
 * 233: b_pu_amp_16  (unused)
 * 234: b_pu_inter_16x16  (unused)
 * 235: b_pu_merge_16x16  (unused)
 * 236: b_pu_inter_16x8  (unused)
 * 237: b_pu_merge_16x8  (unused)
 * 238: b_pu_inter_8x16  (unused)
 * 239: b_pu_merge_8x16  (unused)
 * 240: b_pu_intra_8x8
 * 241: b_pu_skip_8x8
 * 242: b_pu_amp_8  (unused)
 * 243: b_pu_inter_8x8
 * 244: b_pu_merge_8x8  (unused)
 * 245: b_pu_inter_8x4  (unused)
 * 246: b_pu_merge_8x4  (unused)
 * 247: b_pu_inter_4x8  (unused)
 * 248: b_pu_merge_4x8  (unused)
 * 249: b_pu_4x4  (unused)
 * 250: b_n_ref_l0
 * 251: b_n_ref_l1
 */

static double ffmetric_x265_xgb_tree_0(const double *f)
{
    if ((float)f[89] < (float)36.6933327) {
        if ((float)f[89] < (float)28.4920006) {
            if ((float)f[90] < (float)92633.6016) {
                if ((float)f[17] < (float)3.18000007) {
                    return 1.1676424999999999;
                } else {
                    return 0.86408110000000005;
                }
            } else {
                if ((float)f[90] < (float)181996.281) {
                    return 1.3598827;
                } else {
                    return 1.5957397;
                }
            }
        } else {
            if ((float)f[89] < (float)32.7787514) {
                if ((float)f[17] < (float)3.52999997) {
                    return 0.69538659999999997;
                } else {
                    return 0.26462528000000002;
                }
            } else {
                if ((float)f[17] < (float)4.61000013) {
                    return 0.11665832;
                } else {
                    return -0.42701845999999999;
                }
            }
        }
    } else {
        if ((float)f[7] < (float)39.9900017) {
            if ((float)f[17] < (float)6.19999981) {
                if ((float)f[7] < (float)37.2999992) {
                    return -0.57399862999999995;
                } else {
                    return -1.1341082;
                }
            } else {
                if ((float)f[10] < (float)36.0870018) {
                    return -1.3150439;
                } else {
                    return -2.0921099999999999;
                }
            }
        } else {
            if ((float)f[15] < (float)5.15999985) {
                if ((float)f[17] < (float)7.23000002) {
                    return -1.8995123;
                } else {
                    return -2.6013236000000002;
                }
            } else {
                if ((float)f[10] < (float)40.0870018) {
                    return -3.0225859000000002;
                } else {
                    return -3.8602880000000002;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_1(const double *f)
{
    if ((float)f[7] < (float)34.8600006) {
        if ((float)f[174] < (float)30.2709999) {
            if ((float)f[10] < (float)20.0869999) {
                if ((float)f[111] < (float)0.227857143) {
                    return 1.375443;
                } else {
                    return 1.0608002000000001;
                }
            } else {
                if ((float)f[8] < (float)185952) {
                    return 0.69018690000000005;
                } else {
                    return 1.0137528;
                }
            }
        } else {
            if ((float)f[7] < (float)31.1000004) {
                if ((float)f[15] < (float)1.53999996) {
                    return 0.58876470000000003;
                } else {
                    return 0.21579313;
                }
            } else {
                if ((float)f[15] < (float)1.79999995) {
                    return 0.086113594000000002;
                } else {
                    return -0.427728;
                }
            }
        }
    } else {
        if ((float)f[10] < (float)38.0870018) {
            if ((float)f[15] < (float)3.13000011) {
                if ((float)f[7] < (float)37.4199982) {
                    return -0.57211643000000001;
                } else {
                    return -1.0483016000000001;
                }
            } else {
                if ((float)f[174] < (float)40.2709999) {
                    return -1.1378834;
                } else {
                    return -1.8314246999999999;
                }
            }
        } else {
            if ((float)f[22] < (float)17.9400005) {
                if ((float)f[174] < (float)45.2709999) {
                    return -2.8676370000000002;
                } else {
                    return -3.5504815999999999;
                }
            } else {
                if ((float)f[23] < (float)12.6099997) {
                    return -2.4257553000000001;
                } else {
                    return -1.781264;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_2(const double *f)
{
    if ((float)f[89] < (float)36.9799995) {
        if ((float)f[89] < (float)29.281538) {
            if ((float)f[10] < (float)21.0869999) {
                if ((float)f[18] < (float)2.57999992) {
                    return 1.2590014;
                } else {
                    return 0.98644209999999999;
                }
            } else {
                if ((float)f[17] < (float)2.92000008) {
                    return 0.88419340000000002;
                } else {
                    return 0.58315945000000002;
                }
            }
        } else {
            if ((float)f[89] < (float)33.7406654) {
                if ((float)f[17] < (float)3.97000003) {
                    return 0.47287002;
                } else {
                    return 0.090507900000000002;
                }
            } else {
                if ((float)f[17] < (float)5.82999992) {
                    return -0.051571142;
                } else {
                    return -0.53378130000000001;
                }
            }
        }
    } else {
        if ((float)f[7] < (float)40.2400017) {
            if ((float)f[17] < (float)6.42999983) {
                if ((float)f[89] < (float)40.1846657) {
                    return -0.49572460000000002;
                } else {
                    return -0.96360559999999995;
                }
            } else {
                if ((float)f[7] < (float)37.9099998) {
                    return -1.113677;
                } else {
                    return -1.7554817;
                }
            }
        } else {
            if ((float)f[23] < (float)6.46999979) {
                if ((float)f[38] < (float)9783.87988) {
                    return -2.3075697000000002;
                } else {
                    return -3.2546708999999998;
                }
            } else {
                if ((float)f[17] < (float)7.3499999) {
                    return -1.5453433000000001;
                } else {
                    return -2.2155939999999998;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_3(const double *f)
{
    if ((float)f[89] < (float)36.1269226) {
        if ((float)f[89] < (float)27.4433327) {
            if ((float)f[106] < (float)0.172666669) {
                if ((float)f[90] < (float)202415.281) {
                    return 1.0105976999999999;
                } else {
                    return 1.2019721999999999;
                }
            } else {
                if ((float)f[18] < (float)3.95000005) {
                    return 0.86307429999999996;
                } else {
                    return 0.61730459999999998;
                }
            }
        } else {
            if ((float)f[89] < (float)31.6847057) {
                if ((float)f[17] < (float)3.18000007) {
                    return 0.61996024999999999;
                } else {
                    return 0.30479243;
                }
            } else {
                if ((float)f[17] < (float)4.07999992) {
                    return 0.22134495000000001;
                } else {
                    return -0.20007760999999999;
                }
            }
        }
    } else {
        if ((float)f[10] < (float)38.0870018) {
            if ((float)f[17] < (float)6.92999983) {
                if ((float)f[7] < (float)36.8100014) {
                    return -0.38215147999999999;
                } else {
                    return -0.84533069999999999;
                }
            } else {
                if ((float)f[7] < (float)37.0600014) {
                    return -0.90427639999999998;
                } else {
                    return -1.5120975999999999;
                }
            }
        } else {
            if ((float)f[23] < (float)6.19999981) {
                if ((float)f[38] < (float)9491.12012) {
                    return -2.1415774999999999;
                } else {
                    return -2.9201670000000002;
                }
            } else {
                if ((float)f[18] < (float)3.58999991) {
                    return -1.3391786000000001;
                } else {
                    return -1.9830458;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_4(const double *f)
{
    if ((float)f[7] < (float)34.0099983) {
        if ((float)f[174] < (float)29.2709999) {
            if ((float)f[5] < (float)429214.656) {
                if ((float)f[22] < (float)21.3500004) {
                    return 0.51175404000000002;
                } else {
                    return 0.7881648;
                }
            } else {
                if ((float)f[196] < (float)1.34071434) {
                    return 1.0794374;
                } else {
                    return 0.91533624999999996;
                }
            }
        } else {
            if ((float)f[89] < (float)31.8199997) {
                if ((float)f[17] < (float)2.5999999) {
                    return 0.60947317000000001;
                } else {
                    return 0.29555937999999998;
                }
            } else {
                if ((float)f[17] < (float)5.19000006) {
                    return 0.12592597;
                } else {
                    return -0.24875707999999999;
                }
            }
        }
    } else {
        if ((float)f[10] < (float)37.0870018) {
            if ((float)f[17] < (float)5.48000002) {
                if ((float)f[17] < (float)3.67000008) {
                    return -0.084802039999999995;
                } else {
                    return -0.49081275000000002;
                }
            } else {
                if ((float)f[47] < (float)156.5) {
                    return -1.2157674999999999;
                } else {
                    return -0.72458184000000003;
                }
            }
        } else {
            if ((float)f[22] < (float)15.7200003) {
                if ((float)f[121] < (float)141012.938) {
                    return -1.9186030000000001;
                } else {
                    return -2.6283311999999999;
                }
            } else {
                if ((float)f[7] < (float)41.7000008) {
                    return -1.2553472999999999;
                } else {
                    return -1.8588742;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_5(const double *f)
{
    if ((float)f[89] < (float)37.4264297) {
        if ((float)f[89] < (float)29.5366669) {
            if ((float)f[174] < (float)24.2709999) {
                if ((float)f[39] < (float)131073.062) {
                    return 0.66413500000000003;
                } else {
                    return 0.92164654000000001;
                }
            } else {
                if ((float)f[17] < (float)4) {
                    return 0.64730350000000003;
                } else {
                    return 0.38434600000000002;
                }
            }
        } else {
            if ((float)f[89] < (float)34.1553345) {
                if ((float)f[129] < (float)161.800003) {
                    return -0.0054159309999999997;
                } else {
                    return 0.31424454000000002;
                }
            } else {
                if ((float)f[129] < (float)161.17392) {
                    return -0.43623837999999998;
                } else {
                    return -0.058364180000000002;
                }
            }
        }
    } else {
        if ((float)f[7] < (float)40.8400002) {
            if ((float)f[23] < (float)14.9300003) {
                if ((float)f[202] < (float)7749.01074) {
                    return -0.78601410000000005;
                } else {
                    return -1.4451240000000001;
                }
            } else {
                if ((float)f[17] < (float)4.6500001) {
                    return -0.29038423000000002;
                } else {
                    return -0.75168389999999996;
                }
            }
        } else {
            if ((float)f[15] < (float)5.42000008) {
                if ((float)f[22] < (float)31.2299995) {
                    return -1.6228665;
                } else {
                    return -1.0862746999999999;
                }
            } else {
                if ((float)f[23] < (float)2.96000004) {
                    return -2.5746254999999998;
                } else {
                    return -1.9647607;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_6(const double *f)
{
    if ((float)f[10] < (float)33.0870018) {
        if ((float)f[89] < (float)29.8023071) {
            if ((float)f[106] < (float)0.237857148) {
                if ((float)f[18] < (float)2.00999999) {
                    return 0.86236630000000003;
                } else {
                    return 0.68209370000000002;
                }
            } else {
                if ((float)f[7] < (float)23.5900002) {
                    return 0.59901159999999998;
                } else {
                    return 0.36468050000000002;
                }
            }
        } else {
            if ((float)f[17] < (float)4.4000001) {
                if ((float)f[17] < (float)2.73000002) {
                    return 0.36066135999999999;
                } else {
                    return 0.10460323000000001;
                }
            } else {
                if ((float)f[125] < (float)89.8666687) {
                    return -0.0042951424000000002;
                } else {
                    return -0.35693392000000002;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)10.0299997) {
            if ((float)f[38] < (float)10908.4102) {
                if ((float)f[23] < (float)1.61000001) {
                    return -1.7114798;
                } else {
                    return -0.98299915000000004;
                }
            } else {
                if ((float)f[23] < (float)2.5) {
                    return -2.6374805000000001;
                } else {
                    return -1.7535527;
                }
            }
        } else {
            if ((float)f[7] < (float)38.5200005) {
                if ((float)f[17] < (float)4.92000008) {
                    return -0.21421492;
                } else {
                    return -0.62145907;
                }
            } else {
                if ((float)f[18] < (float)3.03999996) {
                    return -0.65159959999999995;
                } else {
                    return -1.1647391;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_7(const double *f)
{
    if ((float)f[7] < (float)34.9900017) {
        if ((float)f[89] < (float)30.4665394) {
            if ((float)f[17] < (float)2.0999999) {
                if ((float)f[115] < (float)0.827142835) {
                    return 0.78914744000000003;
                } else {
                    return 0.63603419999999999;
                }
            } else {
                if ((float)f[174] < (float)27.2709999) {
                    return 0.54896230000000001;
                } else {
                    return 0.30516789999999999;
                }
            }
        } else {
            if ((float)f[17] < (float)4.86999989) {
                if ((float)f[17] < (float)2.95000005) {
                    return 0.27778986;
                } else {
                    return 0.040405299999999998;
                }
            } else {
                if ((float)f[207] < (float)90.0444412) {
                    return -0.032073826;
                } else {
                    return -0.35068526999999999;
                }
            }
        }
    } else {
        if ((float)f[174] < (float)44.2709999) {
            if ((float)f[15] < (float)3.73000002) {
                if ((float)f[17] < (float)4.44000006) {
                    return -0.17259626;
                } else {
                    return -0.55598930000000002;
                }
            } else {
                if ((float)f[129] < (float)152.928574) {
                    return -1.278751;
                } else {
                    return -0.81884900000000005;
                }
            }
        } else {
            if ((float)f[22] < (float)12.0600004) {
                if ((float)f[106] < (float)1.57214284) {
                    return -1.6649617000000001;
                } else {
                    return -2.3693273000000001;
                }
            } else {
                if ((float)f[18] < (float)4.44999981) {
                    return -1.1099528000000001;
                } else {
                    return -1.6238499;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_8(const double *f)
{
    if ((float)f[174] < (float)37.2709999) {
        if ((float)f[89] < (float)26.5228577) {
            if ((float)f[111] < (float)0.289999992) {
                if ((float)f[174] < (float)22.2709999) {
                    return 0.70575969999999999;
                } else {
                    return 0.56321054999999998;
                }
            } else {
                if ((float)f[48] < (float)108.269997) {
                    return 0.021636358000000001;
                } else {
                    return 0.45337650000000002;
                }
            }
        } else {
            if ((float)f[89] < (float)32.6326675) {
                if ((float)f[125] < (float)90.6923065) {
                    return 0.34786126000000001;
                } else {
                    return 0.089905343999999998;
                }
            } else {
                if ((float)f[129] < (float)152.928574) {
                    return -0.27538580000000001;
                } else {
                    return 0.053872521999999999;
                }
            }
        }
    } else {
        if ((float)f[7] < (float)39.2599983) {
            if ((float)f[22] < (float)19.3099995) {
                if ((float)f[207] < (float)90.6304321) {
                    return -0.60166660000000005;
                } else {
                    return -1.0258578;
                }
            } else {
                if ((float)f[129] < (float)175.800003) {
                    return -0.46992840000000002;
                } else {
                    return -0.16387978;
                }
            }
        } else {
            if ((float)f[22] < (float)21.0200005) {
                if ((float)f[38] < (float)5358.83008) {
                    return -0.84023270000000005;
                } else {
                    return -1.6252180000000001;
                }
            } else {
                if ((float)f[18] < (float)3.1500001) {
                    return -0.61036824999999995;
                } else {
                    return -1.0248283;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_9(const double *f)
{
    if ((float)f[89] < (float)37.9906654) {
        if ((float)f[89] < (float)30.6124992) {
            if ((float)f[106] < (float)0.302666664) {
                if ((float)f[18] < (float)1.77999997) {
                    return 0.64361380000000001;
                } else {
                    return 0.49505072999999999;
                }
            } else {
                if ((float)f[8] < (float)72446) {
                    return 0.089537790000000006;
                } else {
                    return 0.36266008;
                }
            }
        } else {
            if ((float)f[17] < (float)6.1500001) {
                if ((float)f[17] < (float)3.1500001) {
                    return 0.22422196999999999;
                } else {
                    return -0.0155982515;
                }
            } else {
                if ((float)f[204] < (float)36.477272) {
                    return -0.19639659000000001;
                } else {
                    return -0.71555774999999999;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)9.47000027) {
            if ((float)f[38] < (float)8925.07031) {
                if ((float)f[22] < (float)9.67000008) {
                    return -1.1732818;
                } else {
                    return -0.55830670000000004;
                }
            } else {
                if ((float)f[23] < (float)1.61000001) {
                    return -2.179548;
                } else {
                    return -1.3241318;
                }
            }
        } else {
            if ((float)f[18] < (float)3.03999996) {
                if ((float)f[10] < (float)37.0870018) {
                    return -0.15510546;
                } else {
                    return -0.49583854999999999;
                }
            } else {
                if ((float)f[7] < (float)38.8899994) {
                    return -0.52620929999999999;
                } else {
                    return -0.88024234999999995;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_10(const double *f)
{
    if ((float)f[7] < (float)35.8400002) {
        if ((float)f[174] < (float)32.2709999) {
            if ((float)f[174] < (float)26.2709999) {
                if ((float)f[18] < (float)3.56999993) {
                    return 0.55219686000000001;
                } else {
                    return 0.37229220000000002;
                }
            } else {
                if ((float)f[47] < (float)153.5) {
                    return 0.13087608000000001;
                } else {
                    return 0.35813689999999998;
                }
            }
        } else {
            if ((float)f[17] < (float)3.81999993) {
                if ((float)f[129] < (float)175.800003) {
                    return 0.053344347;
                } else {
                    return 0.24119568;
                }
            } else {
                if ((float)f[129] < (float)157.866669) {
                    return -0.27847522000000002;
                } else {
                    return -0.018811978;
                }
            }
        }
    } else {
        if ((float)f[7] < (float)41.9500008) {
            if ((float)f[129] < (float)161.800003) {
                if ((float)f[23] < (float)3.91000009) {
                    return -1.25116;
                } else {
                    return -0.75666343999999996;
                }
            } else {
                if ((float)f[17] < (float)5.48000002) {
                    return -0.18228674;
                } else {
                    return -0.53615636;
                }
            }
        } else {
            if ((float)f[15] < (float)6) {
                if ((float)f[18] < (float)4.11999989) {
                    return -0.83492403999999998;
                } else {
                    return -1.2053301000000001;
                }
            } else {
                if ((float)f[135] < (float)12.1747055) {
                    return -1.3494389;
                } else {
                    return -2.0261304;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_11(const double *f)
{
    if ((float)f[7] < (float)33.8899994) {
        if ((float)f[174] < (float)28.2709999) {
            if ((float)f[18] < (float)3.72000003) {
                if ((float)f[116] < (float)0.949999988) {
                    return 0.57481234999999997;
                } else {
                    return 0.44551188000000003;
                }
            } else {
                if ((float)f[40] < (float)38.5) {
                    return 0.33494338000000001;
                } else {
                    return -0.032454044000000001;
                }
            }
        } else {
            if ((float)f[204] < (float)24.044445) {
                if ((float)f[89] < (float)33.4452934) {
                    return 0.22185168999999999;
                } else {
                    return -0.012799520999999999;
                }
            } else {
                if ((float)f[91] < (float)3.97133327) {
                    return -0.36799130000000002;
                } else {
                    return 0.0076355705999999997;
                }
            }
        }
    } else {
        if ((float)f[7] < (float)40.9700012) {
            if ((float)f[22] < (float)20.1200008) {
                if ((float)f[207] < (float)90.6304321) {
                    return -0.48181077999999999;
                } else {
                    return -0.86982789999999999;
                }
            } else {
                if ((float)f[10] < (float)36.0870018) {
                    return -0.16856742;
                } else {
                    return -0.45187982999999998;
                }
            }
        } else {
            if ((float)f[22] < (float)8.78999996) {
                if ((float)f[36] < (float)44729.5586) {
                    return -0.68033105000000005;
                } else {
                    return -1.8388884999999999;
                }
            } else {
                if ((float)f[18] < (float)4.96000004) {
                    return -0.75501185999999998;
                } else {
                    return -1.1939963;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_12(const double *f)
{
    if ((float)f[174] < (float)39.2709999) {
        if ((float)f[7] < (float)28.9099998) {
            if ((float)f[5] < (float)303832.625) {
                if ((float)f[22] < (float)22.2900009) {
                    return 0.098095710000000003;
                } else {
                    return 0.31605652000000001;
                }
            } else {
                if ((float)f[115] < (float)0.547894716) {
                    return 0.48596713000000002;
                } else {
                    return 0.36332229999999999;
                }
            }
        } else {
            if ((float)f[122] < (float)24) {
                if ((float)f[18] < (float)3.88000011) {
                    return 0.11714911;
                } else {
                    return -0.11048316;
                }
            } else {
                if ((float)f[15] < (float)4.09000015) {
                    return -0.16916658000000001;
                } else {
                    return -0.53115875000000001;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)8.35000038) {
            if ((float)f[38] < (float)5924.56006) {
                if ((float)f[40] < (float)28) {
                    return -0.30624037999999998;
                } else {
                    return -0.94616080000000002;
                }
            } else {
                if ((float)f[79] < (float)35.9799995) {
                    return -1.0153483000000001;
                } else {
                    return -1.8919607000000001;
                }
            }
        } else {
            if ((float)f[17] < (float)5.67999983) {
                if ((float)f[17] < (float)3.28999996) {
                    return 0.032741483000000002;
                } else {
                    return -0.27035955;
                }
            } else {
                if ((float)f[38] < (float)17566.7695) {
                    return -0.43965575000000001;
                } else {
                    return -0.75121590000000005;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_13(const double *f)
{
    if ((float)f[89] < (float)35.4206657) {
        if ((float)f[89] < (float)25.617857) {
            if ((float)f[125] < (float)90.6923065) {
                if ((float)f[116] < (float)1.15785718) {
                    return 0.4920988;
                } else {
                    return 0.36844490000000002;
                }
            } else {
                if ((float)f[173] < (float)3.47434783) {
                    return 0.14325641;
                } else {
                    return 0.33167326000000003;
                }
            }
        } else {
            if ((float)f[129] < (float)161.800003) {
                if ((float)f[173] < (float)3.78155565) {
                    return -0.18463483;
                } else {
                    return 0.097030580000000005;
                }
            } else {
                if ((float)f[106] < (float)0.386666656) {
                    return 0.33482608000000003;
                } else {
                    return 0.15856977999999999;
                }
            }
        }
    } else {
        if ((float)f[174] < (float)42.2709999) {
            if ((float)f[173] < (float)3.72956514) {
                if ((float)f[153] < (float)16.1045723) {
                    return -0.1737176;
                } else {
                    return -0.63952379999999998;
                }
            } else {
                if ((float)f[211] < (float)173.5) {
                    return -0.24166238000000001;
                } else {
                    return -0.006880672;
                }
            }
        } else {
            if ((float)f[23] < (float)4.15999985) {
                if ((float)f[38] < (float)14226.8096) {
                    return -0.85415490000000005;
                } else {
                    return -1.4095662;
                }
            } else {
                if ((float)f[18] < (float)3.75999999) {
                    return -0.40100980000000003;
                } else {
                    return -0.73481149999999995;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_14(const double *f)
{
    if ((float)f[89] < (float)38.8699989) {
        if ((float)f[174] < (float)33.2709999) {
            if ((float)f[17] < (float)2.32999992) {
                if ((float)f[129] < (float)175.5) {
                    return 0.30846325000000002;
                } else {
                    return 0.40902032999999999;
                }
            } else {
                if ((float)f[129] < (float)149.142853) {
                    return 0.03838743;
                } else {
                    return 0.23879528;
                }
            }
        } else {
            if ((float)f[173] < (float)4.30565214) {
                if ((float)f[40] < (float)27) {
                    return -0.13167669000000001;
                } else {
                    return -0.54172880000000001;
                }
            } else {
                if ((float)f[205] < (float)253.136368) {
                    return -0.0022129607000000002;
                } else {
                    return 0.21561875999999999;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)4.69000006) {
            if ((float)f[174] < (float)45.2709999) {
                if ((float)f[129] < (float)176.800003) {
                    return -0.38502310000000001;
                } else {
                    return -0.13600409999999999;
                }
            } else {
                if ((float)f[211] < (float)175.25) {
                    return -0.80457840000000003;
                } else {
                    return -0.49471124999999999;
                }
            }
        } else {
            if ((float)f[7] < (float)42.8499985) {
                if ((float)f[38] < (float)4656.72021) {
                    return -0.19406957999999999;
                } else {
                    return -0.71337366000000002;
                }
            } else {
                if ((float)f[120] < (float)1933.00867) {
                    return 0.95743054000000005;
                } else {
                    return -1.1979553000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_15(const double *f)
{
    if ((float)f[174] < (float)36.2709999) {
        if ((float)f[174] < (float)27.2709999) {
            if ((float)f[209] < (float)148.134354) {
                if ((float)f[196] < (float)0.971555531) {
                    return 0.40146786000000001;
                } else {
                    return 0.27667764;
                }
            } else {
                if ((float)f[112] < (float)1.1073333) {
                    return 0.17002492;
                } else {
                    return -0.19630744999999999;
                }
            }
        } else {
            if ((float)f[91] < (float)3.74642849) {
                if ((float)f[207] < (float)76.75) {
                    return 0.15025783000000001;
                } else {
                    return -0.16075812;
                }
            } else {
                if ((float)f[129] < (float)175.5) {
                    return 0.114167504;
                } else {
                    return 0.24960244000000001;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)12.8999996) {
            if ((float)f[38] < (float)11616.9854) {
                if ((float)f[40] < (float)38) {
                    return -0.29333922000000001;
                } else {
                    return -0.98038429999999999;
                }
            } else {
                if ((float)f[91] < (float)2.67461538) {
                    return -1.3758581999999999;
                } else {
                    return -0.73973953999999997;
                }
            }
        } else {
            if ((float)f[18] < (float)2.73000002) {
                if ((float)f[92] < (float)39) {
                    return 0.054631032000000003;
                } else {
                    return -0.15167478000000001;
                }
            } else {
                if ((float)f[8] < (float)79829) {
                    return -0.35240525;
                } else {
                    return -0.11950566;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_16(const double *f)
{
    if ((float)f[174] < (float)40.2709999) {
        if ((float)f[5] < (float)189513.078) {
            if ((float)f[22] < (float)26.5) {
                if ((float)f[38] < (float)5595.99023) {
                    return 3.5454977000000002e-05;
                } else {
                    return -0.22261047;
                }
            } else {
                if ((float)f[202] < (float)7284.18604) {
                    return 0.26052700000000001;
                } else {
                    return 0.067480970000000001;
                }
            }
        } else {
            if ((float)f[10] < (float)18.0869999) {
                if ((float)f[21] < (float)10.3000002) {
                    return 0.34105342999999999;
                } else {
                    return 0.21287659;
                }
            } else {
                if ((float)f[129] < (float)163.800003) {
                    return 0.11054244000000001;
                } else {
                    return 0.24673343;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)10.0799999) {
            if ((float)f[38] < (float)3830.43994) {
                if ((float)f[120] < (float)836.678589) {
                    return 1.5405557999999999;
                } else {
                    return -0.41016802000000002;
                }
            } else {
                if ((float)f[79] < (float)40.4700012) {
                    return -0.91548425;
                } else {
                    return -1.6143540000000001;
                }
            }
        } else {
            if ((float)f[18] < (float)4.44999981) {
                if ((float)f[125] < (float)83.2666702) {
                    return -0.14664141999999999;
                } else {
                    return -0.40481925000000002;
                }
            } else {
                if ((float)f[91] < (float)3.67428565) {
                    return -0.94845974;
                } else {
                    return -0.43425918000000002;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_17(const double *f)
{
    if ((float)f[7] < (float)32.9199982) {
        if ((float)f[5] < (float)232680.156) {
            if ((float)f[22] < (float)23.6900005) {
                if ((float)f[40] < (float)38) {
                    return 0.014224383;
                } else {
                    return -0.30661437000000002;
                }
            } else {
                if ((float)f[183] < (float)1.89222217) {
                    return 0.15999690999999999;
                } else {
                    return 0.43862486000000001;
                }
            }
        } else {
            if ((float)f[10] < (float)16.0869999) {
                if ((float)f[21] < (float)8.59000015) {
                    return 0.33780821999999999;
                } else {
                    return 0.23607765;
                }
            } else {
                if ((float)f[129] < (float)163.800003) {
                    return 0.1373317;
                } else {
                    return 0.24865453000000001;
                }
            }
        }
    } else {
        if ((float)f[10] < (float)39.0870018) {
            if ((float)f[125] < (float)83.5333328) {
                if ((float)f[38] < (float)4342.60986) {
                    return 0.30736872999999998;
                } else {
                    return -0.10229774;
                }
            } else {
                if ((float)f[173] < (float)2.62800002) {
                    return -0.67174756999999996;
                } else {
                    return -0.28232990000000002;
                }
            }
        } else {
            if ((float)f[173] < (float)2.59666657) {
                if ((float)f[118] < (float)84086.2422) {
                    return -0.52974814000000003;
                } else {
                    return -1.3611289;
                }
            } else {
                if ((float)f[129] < (float)159.066666) {
                    return -0.73731272999999997;
                } else {
                    return -0.38708251999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_18(const double *f)
{
    if ((float)f[174] < (float)40.2709999) {
        if ((float)f[174] < (float)31.2709999) {
            if ((float)f[122] < (float)41.2307701) {
                if ((float)f[114] < (float)0.272142857) {
                    return 0.2517875;
                } else {
                    return 0.14251908999999999;
                }
            } else {
                if ((float)f[45] < (float)143.860001) {
                    return -0.012802142000000001;
                } else {
                    return -0.36628919999999998;
                }
            }
        } else {
            if ((float)f[204] < (float)14.431818) {
                if ((float)f[18] < (float)4.23000002) {
                    return 0.123754635;
                } else {
                    return -0.056308150000000001;
                }
            } else {
                if ((float)f[173] < (float)3.47434783) {
                    return -0.30770736999999998;
                } else {
                    return -0.047839689999999997;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)3.67000008) {
            if ((float)f[38] < (float)4998.41016) {
                if ((float)f[120] < (float)1285.13599) {
                    return 1.0424040000000001;
                } else {
                    return -0.30400159999999998;
                }
            } else {
                if ((float)f[79] < (float)40.4700012) {
                    return -0.72772619999999999;
                } else {
                    return -1.4175514;
                }
            }
        } else {
            if ((float)f[18] < (float)2.91000009) {
                if ((float)f[212] < (float)128) {
                    return -0.17819586000000001;
                } else {
                    return 0.017719430000000001;
                }
            } else {
                if ((float)f[173] < (float)4.06155539) {
                    return -0.59541219999999995;
                } else {
                    return -0.28542800000000002;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_19(const double *f)
{
    if ((float)f[174] < (float)39.2709999) {
        if ((float)f[8] < (float)144002) {
            if ((float)f[22] < (float)25.3299999) {
                if ((float)f[48] < (float)108.269997) {
                    return -0.28193839999999998;
                } else {
                    return -0.028660697999999998;
                }
            } else {
                if ((float)f[88] < (float)0.283333331) {
                    return 0.10608739;
                } else {
                    return 0.39732109999999998;
                }
            }
        } else {
            if ((float)f[18] < (float)1.88) {
                if ((float)f[126] < (float)168.07692) {
                    return 0.2134944;
                } else {
                    return 0.30033919999999997;
                }
            } else {
                if ((float)f[120] < (float)3798.42822) {
                    return 0.17984966999999999;
                } else {
                    return 0.075612330000000005;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)13.4899998) {
            if ((float)f[211] < (float)153.068176) {
                if ((float)f[96] < (float)0.0457142852) {
                    return -0.63759726000000005;
                } else {
                    return -1.2967865000000001;
                }
            } else {
                if ((float)f[38] < (float)13251.8203) {
                    return -0.22163372000000001;
                } else {
                    return -0.63983500000000004;
                }
            }
        } else {
            if ((float)f[38] < (float)15578.7998) {
                if ((float)f[48] < (float)108.269997) {
                    return -0.42810675999999998;
                } else {
                    return -0.090643080000000001;
                }
            } else {
                if ((float)f[8] < (float)40848) {
                    return -0.56284325999999996;
                } else {
                    return -0.22074363999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_20(const double *f)
{
    if ((float)f[38] < (float)7246.9502) {
        if ((float)f[114] < (float)0.919333339) {
            if ((float)f[45] < (float)148.119995) {
                if ((float)f[88] < (float)0.583333313) {
                    return 0.19071867000000001;
                } else {
                    return 0.64320343999999996;
                }
            } else {
                if ((float)f[150] < (float)16.8053837) {
                    return 0.113042824;
                } else {
                    return -0.15733695;
                }
            }
        } else {
            if ((float)f[173] < (float)2.79659081) {
                if ((float)f[130] < (float)117.872147) {
                    return -0.59612507000000003;
                } else {
                    return -0.10145172;
                }
            } else {
                if ((float)f[48] < (float)108.68) {
                    return -0.20795575999999999;
                } else {
                    return 0.090708440000000001;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)13.7700005) {
            if ((float)f[23] < (float)1.16999996) {
                if ((float)f[43] < (float)96.5) {
                    return -0.68532760000000004;
                } else {
                    return -1.3218728;
                }
            } else {
                if ((float)f[38] < (float)18365.5801) {
                    return -0.32783166000000002;
                } else {
                    return -0.6070757;
                }
            }
        } else {
            if ((float)f[129] < (float)175.800003) {
                if ((float)f[173] < (float)3.61755562) {
                    return -0.48528552000000003;
                } else {
                    return -0.15598166999999999;
                }
            } else {
                if ((float)f[205] < (float)254.399994) {
                    return -0.061833260000000001;
                } else {
                    return 0.13634500999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_21(const double *f)
{
    if ((float)f[174] < (float)36.2709999) {
        if ((float)f[18] < (float)3.0999999) {
            if ((float)f[114] < (float)0.36133334) {
                if ((float)f[21] < (float)5.63000011) {
                    return 0.25252740000000001;
                } else {
                    return 0.16488928999999999;
                }
            } else {
                if ((float)f[22] < (float)8.78999996) {
                    return -0.50112336999999996;
                } else {
                    return 0.11814926000000001;
                }
            }
        } else {
            if ((float)f[40] < (float)38) {
                if ((float)f[174] < (float)28.2709999) {
                    return 0.13197547000000001;
                } else {
                    return 0.015332187000000001;
                }
            } else {
                if ((float)f[173] < (float)2.59666657) {
                    return -0.39666723999999998;
                } else {
                    return -0.079910435000000002;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)4.34000015) {
            if ((float)f[20] < (float)9.27999973) {
                if ((float)f[126] < (float)167.066666) {
                    return -0.10637486;
                } else {
                    return 0.076288389999999998;
                }
            } else {
                if ((float)f[43] < (float)67) {
                    return -0.101799406;
                } else {
                    return -0.31085457999999999;
                }
            }
        } else {
            if ((float)f[173] < (float)2.59666657) {
                if ((float)f[36] < (float)58431.0195) {
                    return -0.24057466999999999;
                } else {
                    return -0.95562460000000005;
                }
            } else {
                if ((float)f[38] < (float)13968.2803) {
                    return -0.16489113999999999;
                } else {
                    return -0.4254771;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_22(const double *f)
{
    if ((float)f[38] < (float)7925.68994) {
        if ((float)f[40] < (float)38) {
            if ((float)f[120] < (float)3706.21924) {
                if ((float)f[115] < (float)56.6500015) {
                    return 0.15060290000000001;
                } else {
                    return 1.0653703000000001;
                }
            } else {
                if ((float)f[23] < (float)2.26999998) {
                    return -0.39318716999999997;
                } else {
                    return 0.045071606;
                }
            }
        } else {
            if ((float)f[22] < (float)17) {
                if ((float)f[42] < (float)131.589996) {
                    return -0.67411580000000004;
                } else {
                    return -0.24539979000000001;
                }
            } else {
                if ((float)f[212] < (float)112.369553) {
                    return -0.24962738000000001;
                } else {
                    return 0.035901144000000003;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)17.2800007) {
            if ((float)f[125] < (float)91.1333313) {
                if ((float)f[173] < (float)3.72956514) {
                    return -0.44223675000000001;
                } else {
                    return -0.18084083000000001;
                }
            } else {
                if ((float)f[173] < (float)2.21431828) {
                    return -1.1928443;
                } else {
                    return -0.50139769999999995;
                }
            }
        } else {
            if ((float)f[125] < (float)91.1333313) {
                if ((float)f[205] < (float)253.847824) {
                    return -0.070482539999999996;
                } else {
                    return 0.10550233000000001;
                }
            } else {
                if ((float)f[44] < (float)128.5) {
                    return 0.14095429000000001;
                } else {
                    return -0.28275086999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_23(const double *f)
{
    if ((float)f[174] < (float)41.2709999) {
        if ((float)f[38] < (float)4283.6001) {
            if ((float)f[45] < (float)148.119995) {
                if ((float)f[207] < (float)84.5333328) {
                    return 0.17252664000000001;
                } else {
                    return 0.079041063999999994;
                }
            } else {
                if ((float)f[111] < (float)0.538666666) {
                    return -0.012078408000000001;
                } else {
                    return -0.37696027999999998;
                }
            }
        } else {
            if ((float)f[125] < (float)91.1333313) {
                if ((float)f[205] < (float)253.847824) {
                    return -0.0090315199999999995;
                } else {
                    return 0.15595473000000001;
                }
            } else {
                if ((float)f[173] < (float)2.59666657) {
                    return -0.53209156000000002;
                } else {
                    return -0.12359291;
                }
            }
        }
    } else {
        if ((float)f[129] < (float)152.928574) {
            if ((float)f[173] < (float)2.18954539) {
                if ((float)f[38] < (float)2084.57007) {
                    return 0.2873753;
                } else {
                    return -1.1722379999999999;
                }
            } else {
                if ((float)f[38] < (float)20167.0098) {
                    return -0.32053842999999999;
                } else {
                    return -0.63430600000000004;
                }
            }
        } else {
            if ((float)f[10] < (float)41.0870018) {
                if ((float)f[125] < (float)83.5333328) {
                    return -0.062514399999999998;
                } else {
                    return -0.24752977000000001;
                }
            } else {
                if ((float)f[144] < (float)5.86357164) {
                    return -0.33780276999999997;
                } else {
                    return -0.72467060000000005;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_24(const double *f)
{
    if ((float)f[38] < (float)8282.96973) {
        if ((float)f[40] < (float)26) {
            if ((float)f[114] < (float)0.346666664) {
                if ((float)f[88] < (float)0.583333313) {
                    return 0.14924124999999999;
                } else {
                    return 0.63005979999999995;
                }
            } else {
                if ((float)f[124] < (float)130.964005) {
                    return 0.023149477000000002;
                } else {
                    return 0.16859110999999999;
                }
            }
        } else {
            if ((float)f[22] < (float)18.75) {
                if ((float)f[91] < (float)2.3687501) {
                    return -0.55346410000000001;
                } else {
                    return -0.18950655999999999;
                }
            } else {
                if ((float)f[127] < (float)142.829224) {
                    return 0.052542616;
                } else {
                    return -0.19497322;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)4.90999985) {
            if ((float)f[76] < (float)56.5099983) {
                if ((float)f[8] < (float)14353) {
                    return -1.4848211;
                } else {
                    return -0.51090484999999997;
                }
            } else {
                if ((float)f[173] < (float)2.59666657) {
                    return -0.74705580000000005;
                } else {
                    return -0.3671198;
                }
            }
        } else {
            if ((float)f[129] < (float)158.133331) {
                if ((float)f[173] < (float)3.45488882) {
                    return -0.56915579999999999;
                } else {
                    return -0.21090296;
                }
            } else {
                if ((float)f[8] < (float)59385) {
                    return -0.15384279000000001;
                } else {
                    return 0.026530155999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_25(const double *f)
{
    if ((float)f[17] < (float)6.69999981) {
        if ((float)f[120] < (float)4530.41846) {
            if ((float)f[45] < (float)148.119995) {
                if ((float)f[115] < (float)56.6500015) {
                    return 0.11995983;
                } else {
                    return 1.1296562999999999;
                }
            } else {
                if ((float)f[112] < (float)1.36666667) {
                    return 0.017672;
                } else {
                    return -0.29730242000000001;
                }
            }
        } else {
            if ((float)f[79] < (float)37.9749985) {
                if ((float)f[20] < (float)8.61999989) {
                    return 0.043035520000000001;
                } else {
                    return -0.093834650000000006;
                }
            } else {
                if ((float)f[126] < (float)161.214279) {
                    return -1.008478;
                } else {
                    return 0.055206829999999998;
                }
            }
        }
    } else {
        if ((float)f[207] < (float)82.2926865) {
            if ((float)f[38] < (float)12400.5801) {
                if ((float)f[88] < (float)0.349999994) {
                    return 0.047887590000000001;
                } else {
                    return 0.42462564000000003;
                }
            } else {
                if ((float)f[173] < (float)4.23227262) {
                    return -0.38467726000000002;
                } else {
                    return -0.080352485000000001;
                }
            }
        } else {
            if ((float)f[22] < (float)11.1199999) {
                if ((float)f[121] < (float)90002.2031) {
                    return -0.32598922000000002;
                } else {
                    return -0.72720019999999996;
                }
            } else {
                if ((float)f[200] < (float)140056.375) {
                    return -0.103758946;
                } else {
                    return -0.35194345999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_26(const double *f)
{
    if ((float)f[8] < (float)63467) {
        if ((float)f[38] < (float)16211.4805) {
            if ((float)f[122] < (float)15.7333336) {
                if ((float)f[2] < (float)0.100000001) {
                    return 0.5963406;
                } else {
                    return 0.012315906;
                }
            } else {
                if ((float)f[212] < (float)112.369553) {
                    return -0.46485066000000003;
                } else {
                    return -0.1206488;
                }
            }
        } else {
            if ((float)f[8] < (float)23262) {
                if ((float)f[22] < (float)8.28999996) {
                    return -1.0535722000000001;
                } else {
                    return -0.46757504;
                }
            } else {
                if ((float)f[211] < (float)175.25) {
                    return -0.35561009999999998;
                } else {
                    return -0.13614445999999999;
                }
            }
        }
    } else {
        if ((float)f[129] < (float)157.866669) {
            if ((float)f[119] < (float)327.420013) {
                if ((float)f[117] < (float)15.335) {
                    return 0.17076758;
                } else {
                    return 0.30418434999999999;
                }
            } else {
                if ((float)f[120] < (float)3991.19458) {
                    return 0.042037558000000003;
                } else {
                    return -0.085313490000000006;
                }
            }
        } else {
            if ((float)f[132] < (float)33.2639999) {
                if ((float)f[204] < (float)6.173913) {
                    return 0.21899740000000001;
                } else {
                    return 0.12641013000000001;
                }
            } else {
                if ((float)f[206] < (float)112.157394) {
                    return -0.0065154970000000003;
                } else {
                    return 0.11268692499999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_27(const double *f)
{
    if ((float)f[38] < (float)6356.50977) {
        if ((float)f[122] < (float)41.2307701) {
            if ((float)f[207] < (float)83.6590881) {
                if ((float)f[88] < (float)0.349999994) {
                    return 0.10764839;
                } else {
                    return 0.31689669999999998;
                }
            } else {
                if ((float)f[201] < (float)518.438843) {
                    return 0.20790842000000001;
                } else {
                    return 0.010865915;
                }
            }
        } else {
            if ((float)f[118] < (float)23284.4961) {
                if ((float)f[42] < (float)157.550003) {
                    return -0.109255016;
                } else {
                    return 0.32293227000000002;
                }
            } else {
                if ((float)f[173] < (float)2.52800012) {
                    return -0.76825619999999994;
                } else {
                    return -0.21461569;
                }
            }
        }
    } else {
        if ((float)f[173] < (float)3.61755562) {
            if ((float)f[15] < (float)8.81000042) {
                if ((float)f[129] < (float)148.333328) {
                    return -0.47113094;
                } else {
                    return -0.14701280999999999;
                }
            } else {
                if ((float)f[173] < (float)2.21431828) {
                    return -1.1751039000000001;
                } else {
                    return -0.63179819999999998;
                }
            }
        } else {
            if ((float)f[207] < (float)95.8510666) {
                if ((float)f[10] < (float)41.0870018) {
                    return 8.663752e-05;
                } else {
                    return -0.25868627;
                }
            } else {
                if ((float)f[37] < (float)320.709991) {
                    return 0.13025491;
                } else {
                    return -0.26340513999999998;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_28(const double *f)
{
    if ((float)f[17] < (float)7.53999996) {
        if ((float)f[120] < (float)5551.61523) {
            if ((float)f[45] < (float)144.919998) {
                if ((float)f[115] < (float)50.7854156) {
                    return 0.089683659999999998;
                } else {
                    return 0.80031072999999997;
                }
            } else {
                if ((float)f[204] < (float)17.181818) {
                    return 0.048587560000000002;
                } else {
                    return -0.18828312999999999;
                }
            }
        } else {
            if ((float)f[76] < (float)59.5299988) {
                if ((float)f[126] < (float)161.214279) {
                    return -0.99161166000000001;
                } else {
                    return 0.057912678000000002;
                }
            } else {
                if ((float)f[122] < (float)11.1333332) {
                    return 0.041947406;
                } else {
                    return -0.074282520000000005;
                }
            }
        }
    } else {
        if ((float)f[7] < (float)43.5400009) {
            if ((float)f[43] < (float)81) {
                if ((float)f[120] < (float)10030.1855) {
                    return 0.13251141999999999;
                } else {
                    return -0.094081484000000007;
                }
            } else {
                if ((float)f[42] < (float)146.550003) {
                    return -0.24219297000000001;
                } else {
                    return 0.15617232;
                }
            }
        } else {
            if ((float)f[47] < (float)135.5) {
                if ((float)f[106] < (float)0.206) {
                    return 0.32806380000000002;
                } else {
                    return -1.0857208;
                }
            } else {
                if ((float)f[90] < (float)641.666687) {
                    return 0.12131288;
                } else {
                    return -0.48636612000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_29(const double *f)
{
    if ((float)f[38] < (float)9635.90039) {
        if ((float)f[22] < (float)9.24499989) {
            if ((float)f[197] < (float)52.1389122) {
                if ((float)f[23] < (float)0.360000014) {
                    return -0.56622609999999995;
                } else {
                    return -0.22623654000000001;
                }
            } else {
                if ((float)f[251] < (float)1.34375) {
                    return -0.53645366000000005;
                } else {
                    return 0.75960349999999999;
                }
            }
        } else {
            if ((float)f[45] < (float)148.119995) {
                if ((float)f[123] < (float)205.125) {
                    return -0.13408479000000001;
                } else {
                    return 0.071812879999999996;
                }
            } else {
                if ((float)f[111] < (float)0.538666666) {
                    return -0.012224789999999999;
                } else {
                    return -0.31708199999999997;
                }
            }
        }
    } else {
        if ((float)f[173] < (float)3.61755562) {
            if ((float)f[15] < (float)9.94999981) {
                if ((float)f[129] < (float)164.470581) {
                    return -0.42632179999999997;
                } else {
                    return -0.14675313000000001;
                }
            } else {
                if ((float)f[173] < (float)2.21431828) {
                    return -1.1800712;
                } else {
                    return -0.6637921;
                }
            }
        } else {
            if ((float)f[37] < (float)12051.71) {
                if ((float)f[123] < (float)228.333328) {
                    return -0.3770115;
                } else {
                    return -0.13055536000000001;
                }
            } else {
                if ((float)f[10] < (float)41.0870018) {
                    return 0.045956770000000001;
                } else {
                    return -0.21264430000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_30(const double *f)
{
    if ((float)f[38] < (float)13493.0498) {
        if ((float)f[204] < (float)14.5) {
            if ((float)f[123] < (float)234.866669) {
                if ((float)f[120] < (float)2881.22876) {
                    return 0.073917010000000005;
                } else {
                    return -0.10470065000000001;
                }
            } else {
                if ((float)f[88] < (float)0.516666651) {
                    return 0.090322159999999999;
                } else {
                    return 0.48955140000000003;
                }
            }
        } else {
            if ((float)f[8] < (float)87803) {
                if ((float)f[130] < (float)109.176003) {
                    return -0.34492846999999999;
                } else {
                    return -0.060788330000000002;
                }
            } else {
                if ((float)f[209] < (float)144.934662) {
                    return 0.043446182999999999;
                } else {
                    return -0.10295824000000001;
                }
            }
        }
    } else {
        if ((float)f[173] < (float)3.61755562) {
            if ((float)f[129] < (float)163.800003) {
                if ((float)f[38] < (float)28241.6406) {
                    return -0.5122198;
                } else {
                    return -1.0369184;
                }
            } else {
                if ((float)f[15] < (float)12.3900003) {
                    return -0.2094163;
                } else {
                    return -0.77876259999999997;
                }
            }
        } else {
            if ((float)f[37] < (float)13190.2197) {
                if ((float)f[123] < (float)228.333328) {
                    return -0.42853138000000002;
                } else {
                    return -0.1800978;
                }
            } else {
                if ((float)f[10] < (float)41.0870018) {
                    return 0.030184714000000001;
                } else {
                    return -0.19650811000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_31(const double *f)
{
    if ((float)f[38] < (float)5755.33984) {
        if ((float)f[129] < (float)150.846161) {
            if ((float)f[210] < (float)125.720932) {
                if ((float)f[173] < (float)4.1681819) {
                    return -0.11324303600000001;
                } else {
                    return 0.02266373;
                }
            } else {
                if ((float)f[115] < (float)56.6500015) {
                    return 0.15620695000000001;
                } else {
                    return 1.0473342000000001;
                }
            }
        } else {
            if ((float)f[206] < (float)130.120682) {
                if ((float)f[141] < (float)26.983572) {
                    return 0.11096048;
                } else {
                    return 0.023741913999999999;
                }
            } else {
                if ((float)f[42] < (float)157.550003) {
                    return 0.13677374;
                } else {
                    return 0.33333877000000001;
                }
            }
        }
    } else {
        if ((float)f[173] < (float)4.30565214) {
            if ((float)f[18] < (float)5.25) {
                if ((float)f[76] < (float)64.0199966) {
                    return -0.59085005999999995;
                } else {
                    return -0.076253764000000002;
                }
            } else {
                if ((float)f[43] < (float)109) {
                    return -0.32979697000000002;
                } else {
                    return -0.75509979999999999;
                }
            }
        } else {
            if ((float)f[210] < (float)81.2954559) {
                if ((float)f[132] < (float)47.7186661) {
                    return 0.23680973;
                } else {
                    return 0.055190389999999999;
                }
            } else {
                if ((float)f[225] < (float)0.00363636366) {
                    return -0.16396838;
                } else {
                    return -0.0018734400999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_32(const double *f)
{
    if ((float)f[17] < (float)7.86000013) {
        if ((float)f[202] < (float)3869.58252) {
            if ((float)f[206] < (float)25.435957) {
                if ((float)f[0] < (float)61.5480003) {
                    return 1.3611689;
                } else {
                    return 0.37565695999999998;
                }
            } else {
                if ((float)f[197] < (float)3.11651158) {
                    return 0.19279436999999999;
                } else {
                    return 0.061002760000000003;
                }
            }
        } else {
            if ((float)f[79] < (float)35.9799995) {
                if ((float)f[20] < (float)8.47000027) {
                    return 0.034426749999999999;
                } else {
                    return -0.074012129999999995;
                }
            } else {
                if ((float)f[208] < (float)162.023254) {
                    return -0.63239263999999995;
                } else {
                    return 0.20734928999999999;
                }
            }
        }
    } else {
        if ((float)f[207] < (float)78.6363602) {
            if ((float)f[120] < (float)13497.2031) {
                if ((float)f[40] < (float)3) {
                    return 0.35413035999999998;
                } else {
                    return 0.066204260000000001;
                }
            } else {
                if ((float)f[173] < (float)5.00568199) {
                    return -0.21253994000000001;
                } else {
                    return 0.02642837;
                }
            }
        } else {
            if ((float)f[173] < (float)1.62255323) {
                if ((float)f[200] < (float)40171.918) {
                    return -0.34391295999999999;
                } else {
                    return -0.84011919999999995;
                }
            } else {
                if ((float)f[200] < (float)77321.3906) {
                    return -0.045951354999999999;
                } else {
                    return -0.23079208000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_33(const double *f)
{
    if ((float)f[38] < (float)15003.8301) {
        if ((float)f[204] < (float)24.044445) {
            if ((float)f[125] < (float)55.2666664) {
                if ((float)f[3] < (float)0.483333319) {
                    return 0.28661320000000001;
                } else {
                    return 0.10035972999999999;
                }
            } else {
                if ((float)f[173] < (float)3.47434783) {
                    return -0.045813550000000001;
                } else {
                    return 0.04421568;
                }
            }
        } else {
            if ((float)f[23] < (float)0.959999979) {
                if ((float)f[41] < (float)239.600006) {
                    return -0.38410348;
                } else {
                    return -0.89009475999999998;
                }
            } else {
                if ((float)f[202] < (float)4217.85303) {
                    return 0.010314594999999999;
                } else {
                    return -0.14360797;
                }
            }
        }
    } else {
        if ((float)f[173] < (float)4.30565214) {
            if ((float)f[211] < (float)175.25) {
                if ((float)f[173] < (float)1.69382977) {
                    return -1.0005922;
                } else {
                    return -0.36496719999999999;
                }
            } else {
                if ((float)f[10] < (float)40.0870018) {
                    return -0.047131359999999997;
                } else {
                    return -0.28024015000000002;
                }
            }
        } else {
            if ((float)f[37] < (float)14819.9004) {
                if ((float)f[204] < (float)18.181818) {
                    return -0.12580018000000001;
                } else {
                    return -0.32325637000000002;
                }
            } else {
                if ((float)f[42] < (float)109.699997) {
                    return -0.059631932999999998;
                } else {
                    return 0.10924423;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_34(const double *f)
{
    if ((float)f[38] < (float)20167.0098) {
        if ((float)f[47] < (float)128) {
            if ((float)f[118] < (float)34010.9258) {
                if ((float)f[112] < (float)0.0607142858) {
                    return 0.38072333000000003;
                } else {
                    return -0.27551723;
                }
            } else {
                if ((float)f[217] < (float)11.4356098) {
                    return -0.7981587;
                } else {
                    return 0.17921135999999999;
                }
            }
        } else {
            if ((float)f[205] < (float)213.111115) {
                if ((float)f[38] < (float)3158.27002) {
                    return -0.01999478;
                } else {
                    return -0.26127191999999999;
                }
            } else {
                if ((float)f[3] < (float)0.466666669) {
                    return 0.20130205000000001;
                } else {
                    return 0.019910969000000001;
                }
            }
        }
    } else {
        if ((float)f[8] < (float)33609) {
            if ((float)f[38] < (float)38669.1406) {
                if ((float)f[129] < (float)152.928574) {
                    return -0.49918817999999998;
                } else {
                    return -0.25163433000000002;
                }
            } else {
                if ((float)f[135] < (float)39.5185699) {
                    return -0.80778265000000005;
                } else {
                    return -1.7337061;
                }
            }
        } else {
            if ((float)f[46] < (float)89) {
                if ((float)f[243] < (float)49.8173904) {
                    return -0.034395237000000002;
                } else {
                    return 0.19965801999999999;
                }
            } else {
                if ((float)f[243] < (float)50.0006828) {
                    return -0.21389008000000001;
                } else {
                    return 0.16922276999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_35(const double *f)
{
    if ((float)f[38] < (float)5142.77002) {
        if ((float)f[47] < (float)128) {
            if ((float)f[41] < (float)239.5) {
                if ((float)f[112] < (float)0.0607142858) {
                    return 0.44706994;
                } else {
                    return -0.20142145;
                }
            } else {
                if ((float)f[15] < (float)6) {
                    return -0.38617807999999998;
                } else {
                    return -0.95023259999999998;
                }
            }
        } else {
            if ((float)f[2] < (float)0.116666667) {
                if ((float)f[101] < (float)0.797999978) {
                    return 0.08259677;
                } else {
                    return 0.48296761999999999;
                }
            } else {
                if ((float)f[124] < (float)146.979233) {
                    return 0.030822983000000002;
                } else {
                    return 0.18393345;
                }
            }
        }
    } else {
        if ((float)f[173] < (float)2.56288886) {
            if ((float)f[40] < (float)34) {
                if ((float)f[15] < (float)10.3000002) {
                    return -0.15017937000000001;
                } else {
                    return -0.65224636000000003;
                }
            } else {
                if ((float)f[123] < (float)244) {
                    return -0.53360949999999996;
                } else {
                    return -1.3262088000000001;
                }
            }
        } else {
            if ((float)f[123] < (float)226.428574) {
                if ((float)f[210] < (float)110.441864) {
                    return -0.108008444;
                } else {
                    return -0.31231903999999999;
                }
            } else {
                if ((float)f[38] < (float)21835.5293) {
                    return 0.0051014614;
                } else {
                    return -0.15419174999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_36(const double *f)
{
    if ((float)f[18] < (float)4.65999985) {
        if ((float)f[79] < (float)37.9749985) {
            if ((float)f[125] < (float)54.7333336) {
                if ((float)f[21] < (float)3.25) {
                    return 0.19323293999999999;
                } else {
                    return 0.075903706000000001;
                }
            } else {
                if ((float)f[18] < (float)2.1099999) {
                    return 0.064156260000000007;
                } else {
                    return -0.007441774;
                }
            }
        } else {
            if ((float)f[126] < (float)185) {
                if ((float)f[200] < (float)26345.2754) {
                    return -0.13922782;
                } else {
                    return -0.54025999999999996;
                }
            } else {
                if ((float)f[39] < (float)995993.812) {
                    return 0.023354349999999999;
                } else {
                    return 1.0179054000000001;
                }
            }
        }
    } else {
        if ((float)f[173] < (float)4.82866669) {
            if ((float)f[118] < (float)35302.6406) {
                if ((float)f[115] < (float)43.6139984) {
                    return -0.040929075000000002;
                } else {
                    return 0.58527790000000002;
                }
            } else {
                if ((float)f[207] < (float)106.133331) {
                    return -0.17489399;
                } else {
                    return -0.45358475999999998;
                }
            }
        } else {
            if ((float)f[39] < (float)2112261.5) {
                if ((float)f[120] < (float)12738.9102) {
                    return 0.048978496000000003;
                } else {
                    return -0.094251840000000003;
                }
            } else {
                if ((float)f[118] < (float)632571.812) {
                    return 0.31515900000000002;
                } else {
                    return 0.065760589999999994;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_37(const double *f)
{
    if ((float)f[10] < (float)41.0870018) {
        if ((float)f[129] < (float)152.928574) {
            if ((float)f[119] < (float)327.420013) {
                if ((float)f[173] < (float)4.82866669) {
                    return 0.057479049999999997;
                } else {
                    return 0.20697257999999999;
                }
            } else {
                if ((float)f[38] < (float)3572.25) {
                    return -0.016152904999999999;
                } else {
                    return -0.13902275;
                }
            }
        } else {
            if ((float)f[204] < (float)0.0444444455) {
                if ((float)f[4] < (float)1.46173346) {
                    return 0.50378173999999998;
                } else {
                    return 0.13361806000000001;
                }
            } else {
                if ((float)f[124] < (float)150.290665) {
                    return 0.017475520000000001;
                } else {
                    return 0.22958432000000001;
                }
            }
        }
    } else {
        if ((float)f[173] < (float)2.34750009) {
            if ((float)f[134] < (float)1.81500006) {
                if ((float)f[106] < (float)0.0271428563) {
                    return 1.0105255;
                } else {
                    return -0.18796329000000001;
                }
            } else {
                if ((float)f[47] < (float)135.5) {
                    return -1.220831;
                } else {
                    return -0.59299225;
                }
            }
        } else {
            if ((float)f[202] < (float)12768.3154) {
                if ((float)f[134] < (float)3.55071425) {
                    return -0.026424203;
                } else {
                    return -0.21127902000000001;
                }
            } else {
                if ((float)f[129] < (float)152.928574) {
                    return -0.67331819999999998;
                } else {
                    return -0.34195238;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_38(const double *f)
{
    if ((float)f[8] < (float)92018) {
        if ((float)f[18] < (float)5.25) {
            if ((float)f[76] < (float)59.5299988) {
                if ((float)f[196] < (float)8.79955578) {
                    return 0.66745085000000004;
                } else {
                    return -0.42130432000000001;
                }
            } else {
                if ((float)f[168] < (float)2.88000011) {
                    return -0.016490873;
                } else {
                    return 0.1897345;
                }
            }
        } else {
            if ((float)f[42] < (float)146.550003) {
                if ((float)f[91] < (float)4.32062483) {
                    return -0.24477673;
                } else {
                    return -0.067117750000000004;
                }
            } else {
                if ((float)f[198] < (float)13.9613333) {
                    return 0.069627634999999993;
                } else {
                    return 0.4647366;
                }
            }
        }
    } else {
        if ((float)f[39] < (float)2112261.5) {
            if ((float)f[21] < (float)4.32999992) {
                if ((float)f[132] < (float)32.7024994) {
                    return 0.12899985999999999;
                } else {
                    return 0.0509077;
                }
            } else {
                if ((float)f[7] < (float)21.1700001) {
                    return 0.046384719999999997;
                } else {
                    return -0.044269886000000001;
                }
            }
        } else {
            if ((float)f[243] < (float)49.9389343) {
                if ((float)f[143] < (float)44.3653336) {
                    return 0.090606699999999998;
                } else {
                    return 0.23520508000000001;
                }
            } else {
                if ((float)f[99] < (float)0.009333333) {
                    return 0.27199313000000003;
                } else {
                    return 0.47666225000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_39(const double *f)
{
    if ((float)f[120] < (float)11517.75) {
        if ((float)f[122] < (float)41.2307701) {
            if ((float)f[180] < (float)0.674090922) {
                if ((float)f[173] < (float)2.62800002) {
                    return -0.07174825;
                } else {
                    return 0.034790210000000002;
                }
            } else {
                if ((float)f[41] < (float)216) {
                    return -0.061597493000000003;
                } else {
                    return 0.27295622000000003;
                }
            }
        } else {
            if ((float)f[200] < (float)24747.7012) {
                if ((float)f[42] < (float)157.550003) {
                    return -0.075772129999999993;
                } else {
                    return 0.26717937000000003;
                }
            } else {
                if ((float)f[173] < (float)2.59666657) {
                    return -0.57131929999999997;
                } else {
                    return -0.15718773;
                }
            }
        }
    } else {
        if ((float)f[207] < (float)95.3409119) {
            if ((float)f[91] < (float)4.27199984) {
                if ((float)f[0] < (float)95.3440018) {
                    return 0.44488939999999999;
                } else {
                    return -0.14410590000000001;
                }
            } else {
                if ((float)f[41] < (float)137) {
                    return 0.57927580000000001;
                } else {
                    return -0.00040144759000000001;
                }
            }
        } else {
            if ((float)f[76] < (float)67.3899994) {
                if ((float)f[76] < (float)56.5099983) {
                    return -0.96776324999999996;
                } else {
                    return -0.4826703;
                }
            } else {
                if ((float)f[153] < (float)27.6546154) {
                    return -0.13232853999999999;
                } else {
                    return -0.47565760000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_40(const double *f)
{
    if ((float)f[38] < (float)18365.5801) {
        if ((float)f[122] < (float)24) {
            if ((float)f[48] < (float)127.889999) {
                if ((float)f[129] < (float)142.384613) {
                    return -0.082314126000000001;
                } else {
                    return 0.017631672000000001;
                }
            } else {
                if ((float)f[210] < (float)86.7954559) {
                    return 0.13665712999999999;
                } else {
                    return 0.040818658000000001;
                }
            }
        } else {
            if ((float)f[22] < (float)19.3099995) {
                if ((float)f[124] < (float)132.194672) {
                    return -0.23379616;
                } else {
                    return 0.011269236;
                }
            } else {
                if ((float)f[128] < (float)66.0666656) {
                    return 0.14112321999999999;
                } else {
                    return -0.031098658000000001;
                }
            }
        }
    } else {
        if ((float)f[8] < (float)28298) {
            if ((float)f[38] < (float)29731.4395) {
                if ((float)f[210] < (float)115.11364) {
                    return -0.17399265;
                } else {
                    return -0.43178135000000001;
                }
            } else {
                if ((float)f[211] < (float)175.25) {
                    return -0.71046819999999999;
                } else {
                    return -0.15169567;
                }
            }
        } else {
            if ((float)f[128] < (float)89.3333359) {
                if ((float)f[243] < (float)49.9165916) {
                    return -0.0046598969999999997;
                } else {
                    return 0.24124077999999999;
                }
            } else {
                if ((float)f[91] < (float)5.14466667) {
                    return -0.22786883999999999;
                } else {
                    return -0.051403582000000003;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_41(const double *f)
{
    if ((float)f[202] < (float)5434.9082) {
        if ((float)f[115] < (float)47.3128586) {
            if ((float)f[123] < (float)198.133331) {
                if ((float)f[23] < (float)3.67000008) {
                    return -0.38111946000000002;
                } else {
                    return -0.07500279;
                }
            } else {
                if ((float)f[3] < (float)0.466666669) {
                    return 0.18640485000000001;
                } else {
                    return 0.030776218000000001;
                }
            }
        } else {
            if ((float)f[120] < (float)1501.59045) {
                if ((float)f[7] < (float)34.9900017) {
                    return 0.34911852999999998;
                } else {
                    return 0.93158275000000001;
                }
            } else {
                if ((float)f[211] < (float)222.159088) {
                    return 0.15517275;
                } else {
                    return 0.94336969999999998;
                }
            }
        }
    } else {
        if ((float)f[173] < (float)3.61755562) {
            if ((float)f[15] < (float)8.60000038) {
                if ((float)f[18] < (float)4.36999989) {
                    return -0.022894458999999999;
                } else {
                    return -0.19016247999999999;
                }
            } else {
                if ((float)f[211] < (float)133.181824) {
                    return -0.81445500000000004;
                } else {
                    return -0.31780459999999999;
                }
            }
        } else {
            if ((float)f[128] < (float)67.0714264) {
                if ((float)f[21] < (float)2.95000005) {
                    return 0.24233041999999999;
                } else {
                    return 0.065931424000000002;
                }
            } else {
                if ((float)f[206] < (float)89.5184097) {
                    return -0.15277260000000001;
                } else {
                    return -0.010362415999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_42(const double *f)
{
    if ((float)f[134] < (float)46.2746162) {
        if ((float)f[124] < (float)134.52066) {
            if ((float)f[204] < (float)23.5777779) {
                if ((float)f[200] < (float)119631.461) {
                    return 0.015262385;
                } else {
                    return -0.058067390000000003;
                }
            } else {
                if ((float)f[173] < (float)4.48933315) {
                    return -0.20327129999999999;
                } else {
                    return -0.021780917;
                }
            }
        } else {
            if ((float)f[42] < (float)175.949997) {
                if ((float)f[40] < (float)55) {
                    return 0.082197549999999994;
                } else {
                    return -0.20725155000000001;
                }
            } else {
                if ((float)f[0] < (float)210.580002) {
                    return 0.82511330000000005;
                } else {
                    return 0.33075890000000002;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)0.466666669) {
            if ((float)f[37] < (float)5292.06982) {
                if ((float)f[123] < (float)200.066666) {
                    return -0.12174632000000001;
                } else {
                    return 0.24677705999999999;
                }
            } else {
                if ((float)f[126] < (float)186.591843) {
                    return 0.41812379999999999;
                } else {
                    return 0.79221209999999997;
                }
            }
        } else {
            if ((float)f[125] < (float)86.5999985) {
                if ((float)f[204] < (float)0.0444444455) {
                    return 0.21770754;
                } else {
                    return 0.079647176;
                }
            } else {
                if ((float)f[173] < (float)4.1422224) {
                    return -0.072866120000000006;
                } else {
                    return 0.063263730000000004;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_43(const double *f)
{
    if ((float)f[10] < (float)41.0870018) {
        if ((float)f[207] < (float)54.955555) {
            if ((float)f[21] < (float)3.05999994) {
                if ((float)f[143] < (float)5.63714266) {
                    return 0.31186965;
                } else {
                    return 0.13992076000000001;
                }
            } else {
                if ((float)f[207] < (float)33.5) {
                    return 0.10657735;
                } else {
                    return 0.026568629999999999;
                }
            }
        } else {
            if ((float)f[173] < (float)2.79659081) {
                if ((float)f[183] < (float)1.55478263) {
                    return -0.13889377;
                } else {
                    return 0.15271586000000001;
                }
            } else {
                if ((float)f[39] < (float)1983445) {
                    return -0.00060867134000000002;
                } else {
                    return 0.13011457000000001;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)0.170000002) {
            if ((float)f[8] < (float)13180) {
                if ((float)f[118] < (float)35302.6406) {
                    return -0.22434180000000001;
                } else {
                    return -0.82411760000000001;
                }
            } else {
                if ((float)f[202] < (float)6101.85791) {
                    return 0.48000583000000002;
                } else {
                    return -0.25633980000000001;
                }
            }
        } else {
            if ((float)f[134] < (float)2.25666666) {
                if ((float)f[161] < (float)49.1248016) {
                    return 0.086437844;
                } else {
                    return -0.14387059999999999;
                }
            } else {
                if ((float)f[173] < (float)3.47434783) {
                    return -0.37111773999999997;
                } else {
                    return -0.14838193;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_44(const double *f)
{
    if ((float)f[202] < (float)4083.28931) {
        if ((float)f[115] < (float)44.6920013) {
            if ((float)f[39] < (float)93004.9688) {
                if ((float)f[42] < (float)146.550003) {
                    return -0.073602909999999994;
                } else {
                    return 0.23931192000000001;
                }
            } else {
                if ((float)f[153] < (float)18.6464291) {
                    return 0.17922070000000001;
                } else {
                    return 0.036215763999999998;
                }
            }
        } else {
            if ((float)f[38] < (float)1200.32996) {
                if ((float)f[153] < (float)0.842857122) {
                    return 1.0982589;
                } else {
                    return 0.49221680000000001;
                }
            } else {
                if ((float)f[208] < (float)131.195648) {
                    return -0.47294647000000001;
                } else {
                    return 0.28062406000000001;
                }
            }
        }
    } else {
        if ((float)f[173] < (float)4.82866669) {
            if ((float)f[40] < (float)57) {
                if ((float)f[18] < (float)4.82000017) {
                    return -0.024750900999999999;
                } else {
                    return -0.14515358;
                }
            } else {
                if ((float)f[40] < (float)64) {
                    return -0.45187575000000002;
                } else {
                    return -0.89399766999999997;
                }
            }
        } else {
            if ((float)f[149] < (float)0.441428572) {
                if ((float)f[128] < (float)94.75) {
                    return 0.0433874;
                } else {
                    return -0.052082863;
                }
            } else {
                if ((float)f[91] < (float)7.81928587) {
                    return 0.13265757;
                } else {
                    return -0.026757949999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_45(const double *f)
{
    if ((float)f[129] < (float)148.642853) {
        if ((float)f[201] < (float)781.506165) {
            if ((float)f[124] < (float)25.7090473) {
                if ((float)f[89] < (float)36.6933327) {
                    return 0.35358053;
                } else {
                    return 1.1835773999999999;
                }
            } else {
                if ((float)f[173] < (float)3.85413051) {
                    return -0.026941856;
                } else {
                    return 0.11640855;
                }
            }
        } else {
            if ((float)f[211] < (float)131.651169) {
                if ((float)f[183] < (float)1.89222217) {
                    return -0.28617464999999997;
                } else {
                    return 0.24762999999999999;
                }
            } else {
                if ((float)f[170] < (float)0.466666669) {
                    return 0.49960405000000002;
                } else {
                    return -0.070423834000000005;
                }
            }
        }
    } else {
        if ((float)f[206] < (float)123.178185) {
            if ((float)f[143] < (float)35.2039986) {
                if ((float)f[180] < (float)0.740434766) {
                    return -0.027188647999999999;
                } else {
                    return 0.17542398000000001;
                }
            } else {
                if ((float)f[39] < (float)1639824.75) {
                    return 0.048254604999999999;
                } else {
                    return 0.17586600999999999;
                }
            }
        } else {
            if ((float)f[122] < (float)41.2307701) {
                if ((float)f[21] < (float)3.05999994) {
                    return 0.1324977;
                } else {
                    return 0.055831230000000003;
                }
            } else {
                if ((float)f[121] < (float)49992.3203) {
                    return 0.10537845;
                } else {
                    return -0.2432493;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_46(const double *f)
{
    if ((float)f[38] < (float)23213.7695) {
        if ((float)f[39] < (float)1942357.62) {
            if ((float)f[200] < (float)88168.2031) {
                if ((float)f[115] < (float)47.3128586) {
                    return 0.017535014000000002;
                } else {
                    return 0.27816584999999999;
                }
            } else {
                if ((float)f[173] < (float)2.34750009) {
                    return -0.21453069999999999;
                } else {
                    return -0.031034150999999999;
                }
            }
        } else {
            if ((float)f[21] < (float)3.3900001) {
                if ((float)f[37] < (float)29924.3008) {
                    return 0.26641878000000002;
                } else {
                    return 0.68768090000000004;
                }
            } else {
                if ((float)f[134] < (float)48.9583321) {
                    return 0.072534113999999997;
                } else {
                    return 0.2271707;
                }
            }
        }
    } else {
        if ((float)f[207] < (float)95.3409119) {
            if ((float)f[8] < (float)45634) {
                if ((float)f[42] < (float)68.9000015) {
                    return -0.88294773999999998;
                } else {
                    return -0.16126260000000001;
                }
            } else {
                if ((float)f[206] < (float)110.342224) {
                    return -0.095482244999999993;
                } else {
                    return 0.094802639999999994;
                }
            }
        } else {
            if ((float)f[135] < (float)28.992857) {
                if ((float)f[41] < (float)202) {
                    return -0.89434177000000004;
                } else {
                    return -0.26913120000000001;
                }
            } else {
                if ((float)f[130] < (float)107.563843) {
                    return -1.7684826;
                } else {
                    return -0.66354155999999997;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_47(const double *f)
{
    if ((float)f[134] < (float)41.8546677) {
        if ((float)f[124] < (float)130.050003) {
            if ((float)f[127] < (float)153.343842) {
                if ((float)f[76] < (float)59.5299988) {
                    return -0.35381636;
                } else {
                    return -0.019520624;
                }
            } else {
                if ((float)f[141] < (float)57.5258331) {
                    return -0.11310099999999999;
                } else {
                    return -0.40993600000000002;
                }
            }
        } else {
            if ((float)f[206] < (float)161.300674) {
                if ((float)f[204] < (float)56.7999992) {
                    return 0.050531473;
                } else {
                    return -0.22789696000000001;
                }
            } else {
                if ((float)f[143] < (float)3.25066662) {
                    return 0.54708570000000001;
                } else {
                    return 0.17721128;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)0.466666669) {
            if ((float)f[37] < (float)6585.81006) {
                if ((float)f[41] < (float)197) {
                    return -0.19132379999999999;
                } else {
                    return 0.20571089000000001;
                }
            } else {
                if ((float)f[2] < (float)0.100000001) {
                    return 0.77637330000000004;
                } else {
                    return 0.37449886999999998;
                }
            }
        } else {
            if ((float)f[126] < (float)155.399994) {
                if ((float)f[8] < (float)47293) {
                    return -0.20181531999999999;
                } else {
                    return 0.011045269;
                }
            } else {
                if ((float)f[39] < (float)1119931.62) {
                    return 0.041509683999999998;
                } else {
                    return 0.15264259999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_48(const double *f)
{
    if ((float)f[129] < (float)175.5) {
        if ((float)f[173] < (float)2.18954539) {
            if ((float)f[88] < (float)0.283333331) {
                if ((float)f[200] < (float)37093.2266) {
                    return -0.087579063999999998;
                } else {
                    return -0.35238682999999998;
                }
            } else {
                if ((float)f[107] < (float)12.784667) {
                    return 0.21262876999999999;
                } else {
                    return -0.30265524999999999;
                }
            }
        } else {
            if ((float)f[120] < (float)12738.9102) {
                if ((float)f[201] < (float)691.535217) {
                    return 0.087668053999999995;
                } else {
                    return -0.0041684634;
                }
            } else {
                if ((float)f[124] < (float)66.8933334) {
                    return -0.52739780000000003;
                } else {
                    return -0.072963214999999998;
                }
            }
        }
    } else {
        if ((float)f[130] < (float)127.659286) {
            if ((float)f[204] < (float)6.93181801) {
                if ((float)f[124] < (float)83.6614304) {
                    return -0.15460979999999999;
                } else {
                    return 0.082051750000000007;
                }
            } else {
                if ((float)f[111] < (float)0.393999994) {
                    return 0.030325798000000001;
                } else {
                    return -0.064416169999999995;
                }
            }
        } else {
            if ((float)f[180] < (float)0.100000001) {
                if ((float)f[251] < (float)1.38461542) {
                    return 0.031080126999999999;
                } else {
                    return 0.11508971;
                }
            } else {
                if ((float)f[205] < (float)223.319153) {
                    return -0.18187396;
                } else {
                    return 0.21789149999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_49(const double *f)
{
    if ((float)f[10] < (float)41.0870018) {
        if ((float)f[210] < (float)69.0909119) {
            if ((float)f[45] < (float)128.149994) {
                if ((float)f[21] < (float)2.74000001) {
                    return 0.26518425000000001;
                } else {
                    return 0.089181620000000003;
                }
            } else {
                if ((float)f[41] < (float)239.5) {
                    return 0.12859293999999999;
                } else {
                    return 0.0045069832999999997;
                }
            }
        } else {
            if ((float)f[130] < (float)109.176003) {
                if ((float)f[96] < (float)0.0179999992) {
                    return 0.063315170000000004;
                } else {
                    return -0.19339721000000001;
                }
            } else {
                if ((float)f[205] < (float)224.25) {
                    return -0.066374829999999996;
                } else {
                    return 0.015315274;
                }
            }
        }
    } else {
        if ((float)f[91] < (float)2.27266669) {
            if ((float)f[18] < (float)5.51000023) {
                if ((float)f[91] < (float)1.37600005) {
                    return -0.68413794000000006;
                } else {
                    return -0.18765567;
                }
            } else {
                if ((float)f[91] < (float)1.68466663) {
                    return -1.0064869000000001;
                } else {
                    return -0.49681505999999998;
                }
            }
        } else {
            if ((float)f[202] < (float)12768.3154) {
                if ((float)f[134] < (float)2.25666666) {
                    return 0.043434210000000001;
                } else {
                    return -0.122311555;
                }
            } else {
                if ((float)f[130] < (float)108.300003) {
                    return 0.31420150000000002;
                } else {
                    return -0.35041860000000002;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_50(const double *f)
{
    if ((float)f[23] < (float)0.360000014) {
        if ((float)f[17] < (float)2.25) {
            if ((float)f[196] < (float)2.15499997) {
                if ((float)f[7] < (float)40.3600006) {
                    return 1.0839635999999999;
                } else {
                    return 1.8280913000000001;
                }
            } else {
                if ((float)f[89] < (float)32.6326675) {
                    return 0.028049955000000001;
                } else {
                    return 0.67597039999999997;
                }
            }
        } else {
            if ((float)f[125] < (float)73.8000031) {
                if ((float)f[48] < (float)134.580002) {
                    return 0.21696736999999999;
                } else {
                    return -0.20743076999999999;
                }
            } else {
                if ((float)f[203] < (float)30096.1973) {
                    return -0.16301908000000001;
                } else {
                    return -0.48171106000000002;
                }
            }
        }
    } else {
        if ((float)f[20] < (float)9.35000038) {
            if ((float)f[123] < (float)202) {
                if ((float)f[200] < (float)53402.5547) {
                    return -0.063763976;
                } else {
                    return -0.29817779999999999;
                }
            } else {
                if ((float)f[126] < (float)156.933334) {
                    return -0.0042981332999999997;
                } else {
                    return 0.04329061;
                }
            }
        } else {
            if ((float)f[202] < (float)2946.09741) {
                if ((float)f[144] < (float)1.71071434) {
                    return 0.3412425;
                } else {
                    return 0.00098366930000000005;
                }
            } else {
                if ((float)f[207] < (float)33.5) {
                    return 0.095568895000000001;
                } else {
                    return -0.10661522;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_51(const double *f)
{
    if ((float)f[38] < (float)24859.6602) {
        if ((float)f[39] < (float)2207050.5) {
            if ((float)f[202] < (float)3360.67041) {
                if ((float)f[115] < (float)34.2883339) {
                    return 0.030049884999999998;
                } else {
                    return 0.26594426999999998;
                }
            } else {
                if ((float)f[40] < (float)57) {
                    return -0.016881902000000001;
                } else {
                    return -0.45428273000000002;
                }
            }
        } else {
            if ((float)f[106] < (float)4.36888885) {
                if ((float)f[183] < (float)1.15818179) {
                    return 0.11197124999999999;
                } else {
                    return 0.45670947000000001;
                }
            } else {
                if ((float)f[149] < (float)3.01666665) {
                    return 0.3925824;
                } else {
                    return 0.76234453999999996;
                }
            }
        }
    } else {
        if ((float)f[8] < (float)36388) {
            if ((float)f[173] < (float)1.69382977) {
                if ((float)f[241] < (float)46.5602264) {
                    return 0.099414299999999997;
                } else {
                    return -1.0714859000000001;
                }
            } else {
                if ((float)f[43] < (float)126) {
                    return -0.21296918000000001;
                } else {
                    return -0.87305653000000005;
                }
            }
        } else {
            if ((float)f[39] < (float)2383457.25) {
                if ((float)f[203] < (float)757285.125) {
                    return -0.08240256;
                } else {
                    return -0.30937199999999998;
                }
            } else {
                if ((float)f[4] < (float)2.71530461) {
                    return -0.048436229999999997;
                } else {
                    return 0.19841734999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_52(const double *f)
{
    if ((float)f[122] < (float)12.7857141) {
        if ((float)f[126] < (float)157.133331) {
            if ((float)f[201] < (float)724.654785) {
                if ((float)f[189] < (float)0.299545467) {
                    return 0.20502339999999999;
                } else {
                    return 0.048711190000000001;
                }
            } else {
                if ((float)f[123] < (float)159.933334) {
                    return -0.74291929999999995;
                } else {
                    return -0.025102436999999998;
                }
            }
        } else {
            if ((float)f[168] < (float)2.9000001) {
                if ((float)f[124] < (float)112.142143) {
                    return 0.0070819943;
                } else {
                    return 0.075582943999999999;
                }
            } else {
                if ((float)f[180] < (float)0.34893617) {
                    return 0.16751257999999999;
                } else {
                    return 0.61228395000000002;
                }
            }
        }
    } else {
        if ((float)f[127] < (float)147.639328) {
            if ((float)f[120] < (float)14126.0674) {
                if ((float)f[206] < (float)161.300674) {
                    return -0.0041323415999999996;
                } else {
                    return 0.2057648;
                }
            } else {
                if ((float)f[201] < (float)9603.53613) {
                    return -0.19455452000000001;
                } else {
                    return -0.034029799999999999;
                }
            }
        } else {
            if ((float)f[141] < (float)41.8693352) {
                if ((float)f[46] < (float)37) {
                    return 0.27028275000000002;
                } else {
                    return -0.062738870000000002;
                }
            } else {
                if ((float)f[91] < (float)3.20722222) {
                    return -0.42519220000000002;
                } else {
                    return -0.13600393999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_53(const double *f)
{
    if ((float)f[143] < (float)41.0671425) {
        if ((float)f[124] < (float)146.979233) {
            if ((float)f[22] < (float)23.5799999) {
                if ((float)f[173] < (float)2.59666657) {
                    return -0.12693417000000001;
                } else {
                    return -0.020287883;
                }
            } else {
                if ((float)f[180] < (float)0.414042562) {
                    return 0.011744022;
                } else {
                    return 0.16059296000000001;
                }
            }
        } else {
            if ((float)f[143] < (float)3.25066662) {
                if ((float)f[127] < (float)139.177505) {
                    return 0.24982563999999999;
                } else {
                    return 0.76344469999999998;
                }
            } else {
                if ((float)f[40] < (float)69) {
                    return 0.092615749999999997;
                } else {
                    return -0.30587049999999999;
                }
            }
        }
    } else {
        if ((float)f[39] < (float)1392037.25) {
            if ((float)f[202] < (float)6228.54932) {
                if ((float)f[152] < (float)45.054287) {
                    return 0.057124942999999997;
                } else {
                    return 0.13674602999999999;
                }
            } else {
                if ((float)f[208] < (float)156.659088) {
                    return -0.076492660000000004;
                } else {
                    return 0.062501534999999997;
                }
            }
        } else {
            if ((float)f[205] < (float)245.711105) {
                if ((float)f[46] < (float)93) {
                    return 0.38186829999999999;
                } else {
                    return 0.16093877000000001;
                }
            } else {
                if ((float)f[91] < (float)1.57200003) {
                    return -0.89683429999999997;
                } else {
                    return 0.103980064;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_54(const double *f)
{
    if ((float)f[207] < (float)33.5) {
        if ((float)f[23] < (float)37.8899994) {
            if ((float)f[88] < (float)0.266666681) {
                if ((float)f[108] < (float)4.06125021) {
                    return 0.26901668000000001;
                } else {
                    return 0.089178673999999999;
                }
            } else {
                if ((float)f[122] < (float)26.3999996) {
                    return 0.24894606;
                } else {
                    return 0.71189720000000001;
                }
            }
        } else {
            if ((float)f[225] < (float)19.6497879) {
                if ((float)f[152] < (float)49.6542091) {
                    return 0.0021413230000000001;
                } else {
                    return 0.3553559;
                }
            } else {
                if ((float)f[153] < (float)33.2926674) {
                    return 0.13708625999999999;
                } else {
                    return 0.055263788000000001;
                }
            }
        }
    } else {
        if ((float)f[173] < (float)2.79659081) {
            if ((float)f[222] < (float)1.33813953) {
                if ((float)f[153] < (float)1.50933337) {
                    return 0.22239803;
                } else {
                    return -0.14434669999999999;
                }
            } else {
                if ((float)f[88] < (float)0.266666681) {
                    return -0.022539249000000001;
                } else {
                    return 0.19877796;
                }
            }
        } else {
            if ((float)f[21] < (float)3.45000005) {
                if ((float)f[123] < (float)227.133331) {
                    return -0.043113917000000002;
                } else {
                    return 0.067263619999999996;
                }
            } else {
                if ((float)f[8] < (float)92018) {
                    return -0.075341634000000005;
                } else {
                    return 0.0047878683999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_55(const double *f)
{
    if ((float)f[134] < (float)37.5760002) {
        if ((float)f[206] < (float)144.032043) {
            if ((float)f[173] < (float)2.56288886) {
                if ((float)f[47] < (float)137.5) {
                    return -0.31244907;
                } else {
                    return -0.058766443000000002;
                }
            } else {
                if ((float)f[21] < (float)3.82999992) {
                    return 0.020692236999999999;
                } else {
                    return -0.030908270000000002;
                }
            }
        } else {
            if ((float)f[45] < (float)150.809998) {
                if ((float)f[42] < (float)175.949997) {
                    return 0.068955734000000005;
                } else {
                    return 0.32787729999999998;
                }
            } else {
                if ((float)f[0] < (float)172.639999) {
                    return 1.4130585;
                } else {
                    return 0.52941159999999998;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)0.449999988) {
            if ((float)f[41] < (float)165) {
                if ((float)f[37] < (float)3629.25) {
                    return -0.34197345000000001;
                } else {
                    return -1.5121013999999999;
                }
            } else {
                if ((float)f[119] < (float)7133.6792) {
                    return 0.16323852999999999;
                } else {
                    return 0.39393714000000002;
                }
            }
        } else {
            if ((float)f[21] < (float)5.0999999) {
                if ((float)f[208] < (float)155.386368) {
                    return 0.010771374;
                } else {
                    return 0.097618910000000003;
                }
            } else {
                if ((float)f[173] < (float)4.82866669) {
                    return -0.019873585999999999;
                } else {
                    return 0.051429151999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_56(const double *f)
{
    if ((float)f[202] < (float)3078.25513) {
        if ((float)f[115] < (float)34.2883339) {
            if ((float)f[39] < (float)52377.4805) {
                if ((float)f[42] < (float)146.550003) {
                    return -0.09372577;
                } else {
                    return 0.22726576000000001;
                }
            } else {
                if ((float)f[21] < (float)5.19000006) {
                    return 0.077290624000000002;
                } else {
                    return 0.019151564999999999;
                }
            }
        } else {
            if ((float)f[120] < (float)1427.37463) {
                if ((float)f[144] < (float)0.129999995) {
                    return 0.78752506;
                } else {
                    return 0.35606989999999999;
                }
            } else {
                if ((float)f[173] < (float)1.39434779) {
                    return -0.46603139999999998;
                } else {
                    return 0.18320130000000001;
                }
            }
        }
    } else {
        if ((float)f[205] < (float)213.111115) {
            if ((float)f[173] < (float)1.90130436) {
                if ((float)f[127] < (float)128.789169) {
                    return -0.18761655999999999;
                } else {
                    return -0.75820520000000002;
                }
            } else {
                if ((float)f[22] < (float)12.6499996) {
                    return -0.26709824999999998;
                } else {
                    return -0.067303635000000001;
                }
            }
        } else {
            if ((float)f[21] < (float)3.99000001) {
                if ((float)f[40] < (float)46) {
                    return 0.030703564999999999;
                } else {
                    return -0.20727300000000001;
                }
            } else {
                if ((float)f[8] < (float)94851) {
                    return -0.117246084;
                } else {
                    return -0.01420512;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_57(const double *f)
{
    if ((float)f[38] < (float)20685.6895) {
        if ((float)f[39] < (float)1746457.75) {
            if ((float)f[200] < (float)99166.7969) {
                if ((float)f[144] < (float)4.36533356) {
                    return 0.11421292;
                } else {
                    return 0.0063189835999999996;
                }
            } else {
                if ((float)f[204] < (float)24.044445) {
                    return -0.020924020000000002;
                } else {
                    return -0.15281875;
                }
            }
        } else {
            if ((float)f[23] < (float)6.73999977) {
                if ((float)f[8] < (float)27007) {
                    return 0.026253664999999999;
                } else {
                    return 0.56691000000000003;
                }
            } else {
                if ((float)f[243] < (float)49.9271126) {
                    return 0.056335505000000001;
                } else {
                    return 0.19606619;
                }
            }
        }
    } else {
        if ((float)f[39] < (float)2452853) {
            if ((float)f[203] < (float)864736.25) {
                if ((float)f[42] < (float)70.4199982) {
                    return -0.55115526999999997;
                } else {
                    return -0.092806429999999995;
                }
            } else {
                if ((float)f[39] < (float)1807093.5) {
                    return -0.85217869999999996;
                } else {
                    return -0.36120540000000001;
                }
            }
        } else {
            if ((float)f[243] < (float)49.9068184) {
                if ((float)f[38] < (float)38669.1406) {
                    return 0.021319372999999999;
                } else {
                    return -0.28108822999999999;
                }
            } else {
                if ((float)f[129] < (float)146) {
                    return -0.18748300000000001;
                } else {
                    return 0.27576866999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_58(const double *f)
{
    if ((float)f[207] < (float)60.8888893) {
        if ((float)f[21] < (float)2.28999996) {
            if ((float)f[208] < (float)156.659088) {
                if ((float)f[251] < (float)1.34146345) {
                    return -0.074385670000000001;
                } else {
                    return 0.15879894999999999;
                }
            } else {
                if ((float)f[21] < (float)1.65999997) {
                    return 0.36232743000000001;
                } else {
                    return 0.18598572999999999;
                }
            }
        } else {
            if ((float)f[222] < (float)6.18697691) {
                if ((float)f[206] < (float)122.82) {
                    return 0.0015221468999999999;
                } else {
                    return 0.071156339999999998;
                }
            } else {
                if ((float)f[7] < (float)29.0499992) {
                    return 0.10450708;
                } else {
                    return 0.30258358000000002;
                }
            }
        }
    } else {
        if ((float)f[173] < (float)1.69382977) {
            if ((float)f[183] < (float)2.10744691) {
                if ((float)f[97] < (float)0.00285714283) {
                    return 0.34673929999999997;
                } else {
                    return -0.30608457;
                }
            } else {
                if ((float)f[127] < (float)117.067337) {
                    return 0.40660372;
                } else {
                    return 0.037240830000000003;
                }
            }
        } else {
            if ((float)f[200] < (float)68967.4375) {
                if ((float)f[21] < (float)4.86000013) {
                    return 0.046436514999999998;
                } else {
                    return -0.009209643;
                }
            } else {
                if ((float)f[173] < (float)3.59500003) {
                    return -0.109697;
                } else {
                    return -0.0140066715;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_59(const double *f)
{
    if ((float)f[23] < (float)0.360000014) {
        if ((float)f[19] < (float)0.949999988) {
            if ((float)f[7] < (float)37.2999992) {
                if ((float)f[7] < (float)29.5300007) {
                    return -0.039212179999999999;
                } else {
                    return 0.49324843000000002;
                }
            } else {
                if ((float)f[112] < (float)0.0964285731) {
                    return 1.5486643;
                } else {
                    return 0.8423522;
                }
            }
        } else {
            if ((float)f[126] < (float)186.591843) {
                if ((float)f[38] < (float)1839.58997) {
                    return -0.053413253000000001;
                } else {
                    return -0.33868643999999998;
                }
            } else {
                if ((float)f[123] < (float)243.866669) {
                    return 0.095861009999999997;
                } else {
                    return 0.98114970000000001;
                }
            }
        }
    } else {
        if ((float)f[18] < (float)5.5999999) {
            if ((float)f[21] < (float)3.76999998) {
                if ((float)f[201] < (float)13422.8945) {
                    return 0.030614901;
                } else {
                    return 0.12582503;
                }
            } else {
                if ((float)f[174] < (float)20.2709999) {
                    return 0.043189789999999999;
                } else {
                    return -0.021000688999999999;
                }
            }
        } else {
            if ((float)f[173] < (float)4.82866669) {
                if ((float)f[200] < (float)30777.4922) {
                    return -0.0077584474;
                } else {
                    return -0.13248889;
                }
            } else {
                if ((float)f[39] < (float)2383457.25) {
                    return -0.0039086950000000002;
                } else {
                    return 0.17408547999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_60(const double *f)
{
    if ((float)f[210] < (float)74.1818161) {
        if ((float)f[209] < (float)154.100006) {
            if ((float)f[21] < (float)2.88000011) {
                if ((float)f[126] < (float)151.928574) {
                    return -0.133329;
                } else {
                    return 0.14442142999999999;
                }
            } else {
                if ((float)f[132] < (float)46.8317642) {
                    return 0.058021980000000001;
                } else {
                    return -0.0067148195000000001;
                }
            }
        } else {
            if ((float)f[3] < (float)0.516666651) {
                if ((float)f[204] < (float)19.84091) {
                    return -0.025102833000000001;
                } else {
                    return 0.28919466999999999;
                }
            } else {
                if ((float)f[123] < (float)237.399994) {
                    return 0.21543770000000001;
                } else {
                    return -0.21121638000000001;
                }
            }
        }
    } else {
        if ((float)f[212] < (float)108.650681) {
            if ((float)f[96] < (float)0.0146153849) {
                if ((float)f[125] < (float)122.666664) {
                    return 0.098013719999999999;
                } else {
                    return -0.43467670000000003;
                }
            } else {
                if ((float)f[88] < (float)0.266666681) {
                    return -0.22709894;
                } else {
                    return 0.24741863;
                }
            }
        } else {
            if ((float)f[202] < (float)14030.1592) {
                if ((float)f[123] < (float)236.133331) {
                    return -0.026178697000000001;
                } else {
                    return 0.024706682000000001;
                }
            } else {
                if ((float)f[39] < (float)2823635.25) {
                    return -0.086353289999999999;
                } else {
                    return 0.11990985999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_61(const double *f)
{
    if ((float)f[206] < (float)123.178185) {
        if ((float)f[132] < (float)50.2907677) {
            if ((float)f[89] < (float)45.6185722) {
                if ((float)f[21] < (float)4.78000021) {
                    return 0.057316029999999997;
                } else {
                    return -0.006964919;
                }
            } else {
                if ((float)f[152] < (float)4.75533342) {
                    return -0.75411099999999998;
                } else {
                    return -0.25052762000000001;
                }
            }
        } else {
            if ((float)f[173] < (float)5.08888912) {
                if ((float)f[204] < (float)24.613636) {
                    return -0.048972330000000001;
                } else {
                    return -0.16697788;
                }
            } else {
                if ((float)f[119] < (float)13069.6152) {
                    return -0.018971934999999999;
                } else {
                    return 0.078395010000000001;
                }
            }
        }
    } else {
        if ((float)f[122] < (float)44.5333328) {
            if ((float)f[206] < (float)157.824768) {
                if ((float)f[129] < (float)128) {
                    return -0.27989423000000002;
                } else {
                    return 0.033777237000000002;
                }
            } else {
                if ((float)f[8] < (float)19069) {
                    return 0.39326285999999999;
                } else {
                    return 0.098680009999999999;
                }
            }
        } else {
            if ((float)f[121] < (float)34939.0898) {
                if ((float)f[43] < (float)131) {
                    return 0.01237885;
                } else {
                    return 0.37201225999999998;
                }
            } else {
                if ((float)f[204] < (float)70.7608719) {
                    return -0.12911922000000001;
                } else {
                    return -0.51423090000000005;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_62(const double *f)
{
    if ((float)f[10] < (float)41.0870018) {
        if ((float)f[4] < (float)1.49187684) {
            if ((float)f[173] < (float)1.39434779) {
                if ((float)f[46] < (float)122.5) {
                    return -0.041131000000000001;
                } else {
                    return 0.26284194;
                }
            } else {
                if ((float)f[4] < (float)1.26056278) {
                    return 0.45953660000000002;
                } else {
                    return 0.17695235000000001;
                }
            }
        } else {
            if ((float)f[173] < (float)1.62255323) {
                if ((float)f[207] < (float)67.6956558) {
                    return 0.076732166000000004;
                } else {
                    return -0.25383907999999999;
                }
            } else {
                if ((float)f[124] < (float)116.349998) {
                    return -0.015437332;
                } else {
                    return 0.024076479000000001;
                }
            }
        }
    } else {
        if ((float)f[211] < (float)152.82222) {
            if ((float)f[97] < (float)0.0286666658) {
                if ((float)f[15] < (float)9.94999981) {
                    return -0.11222535;
                } else {
                    return -0.27675982999999998;
                }
            } else {
                if ((float)f[17] < (float)16.3500004) {
                    return -0.31068265;
                } else {
                    return -0.74488705;
                }
            }
        } else {
            if ((float)f[113] < (float)1.62800002) {
                if ((float)f[22] < (float)5.90999985) {
                    return -0.23955003999999999;
                } else {
                    return 0.012465873000000001;
                }
            } else {
                if ((float)f[39] < (float)472332.406) {
                    return -0.53157069999999995;
                } else {
                    return -0.15461783000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_63(const double *f)
{
    if ((float)f[134] < (float)49.9300003) {
        if ((float)f[42] < (float)130.300003) {
            if ((float)f[122] < (float)23.5333328) {
                if ((float)f[107] < (float)0.816666663) {
                    return 0.051977146000000002;
                } else {
                    return -0.014015771;
                }
            } else {
                if ((float)f[173] < (float)2.1602273) {
                    return -0.2225451;
                } else {
                    return -0.058972146000000003;
                }
            }
        } else {
            if ((float)f[42] < (float)175.949997) {
                if ((float)f[91] < (float)1.83133328) {
                    return -0.15224008;
                } else {
                    return 0.039621625000000001;
                }
            } else {
                if ((float)f[14] < (float)5.19999981) {
                    return 0.12905585999999999;
                } else {
                    return 0.43731162000000001;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)0.483333319) {
            if ((float)f[37] < (float)9189.83008) {
                if ((float)f[129] < (float)136.142853) {
                    return 0.33391169999999998;
                } else {
                    return 0.07642438;
                }
            } else {
                if ((float)f[126] < (float)186.591843) {
                    return 0.29294035000000002;
                } else {
                    return 0.62471989999999999;
                }
            }
        } else {
            if ((float)f[39] < (float)2156192.75) {
                if ((float)f[126] < (float)154.857147) {
                    return -0.013650015;
                } else {
                    return 0.047122194999999999;
                }
            } else {
                if ((float)f[91] < (float)4.12857151) {
                    return -0.020320096999999999;
                } else {
                    return 0.21036403000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_64(const double *f)
{
    if ((float)f[38] < (float)28241.6406) {
        if ((float)f[39] < (float)1746457.75) {
            if ((float)f[200] < (float)173854.781) {
                if ((float)f[37] < (float)8423.05957) {
                    return 0.00088973109999999998;
                } else {
                    return 0.096396319999999994;
                }
            } else {
                if ((float)f[173] < (float)2.34750009) {
                    return -0.19124833999999999;
                } else {
                    return -0.039652380000000001;
                }
            }
        } else {
            if ((float)f[21] < (float)3.05999994) {
                if ((float)f[106] < (float)4.82076931) {
                    return 0.20513923000000001;
                } else {
                    return 0.49815591999999997;
                }
            } else {
                if ((float)f[243] < (float)49.9813652) {
                    return 0.035676256000000003;
                } else {
                    return 0.17464817999999999;
                }
            }
        }
    } else {
        if ((float)f[125] < (float)95.1333313) {
            if ((float)f[42] < (float)81.8399963) {
                if ((float)f[173] < (float)2.47199988) {
                    return -1.2027171000000001;
                } else {
                    return -0.40582766999999997;
                }
            } else {
                if ((float)f[199] < (float)25.4093189) {
                    return -0.12301167;
                } else {
                    return 0.04731892;
                }
            }
        } else {
            if ((float)f[91] < (float)1.68466663) {
                if ((float)f[204] < (float)17.8666668) {
                    return -0.47954622000000002;
                } else {
                    return -1.6517733000000001;
                }
            } else {
                if ((float)f[179] < (float)0.0447619036) {
                    return -0.32623553;
                } else {
                    return 0.70196634999999996;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_65(const double *f)
{
    if ((float)f[123] < (float)200.066666) {
        if ((float)f[38] < (float)2204.12012) {
            if ((float)f[115] < (float)42.6292305) {
                if ((float)f[42] < (float)149.029999) {
                    return -0.03679089;
                } else {
                    return 0.46609664000000001;
                }
            } else {
                if ((float)f[232] < (float)98.896225) {
                    return 0.037164014000000002;
                } else {
                    return 0.59461379999999997;
                }
            }
        } else {
            if ((float)f[206] < (float)48.4189377) {
                if ((float)f[40] < (float)8) {
                    return 0.13665704000000001;
                } else {
                    return -0.88195276;
                }
            } else {
                if ((float)f[210] < (float)109.431816) {
                    return -0.061048716000000003;
                } else {
                    return -0.22492456;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)3.32999992) {
            if ((float)f[76] < (float)67.3899994) {
                if ((float)f[126] < (float)154.857147) {
                    return -0.16002992999999999;
                } else {
                    return 0.077619190000000005;
                }
            } else {
                if ((float)f[204] < (float)0.0227272734) {
                    return 0.15689882999999999;
                } else {
                    return 0.036815266999999999;
                }
            }
        } else {
            if ((float)f[8] < (float)55443) {
                if ((float)f[88] < (float)0.833333313) {
                    return -0.080373390000000003;
                } else {
                    return 0.45397773000000002;
                }
            } else {
                if ((float)f[197] < (float)4.29500008) {
                    return 0.078506450000000005;
                } else {
                    return -0.0045627662999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_66(const double *f)
{
    if ((float)f[207] < (float)33.5) {
        if ((float)f[19] < (float)9.19999981) {
            if ((float)f[6] < (float)0.0333333351) {
                if ((float)f[149] < (float)0.672857165) {
                    return -0.058651413999999999;
                } else {
                    return 0.033284318;
                }
            } else {
                if ((float)f[200] < (float)205989.547) {
                    return 0.14703517999999999;
                } else {
                    return 0.84017940000000002;
                }
            }
        } else {
            if ((float)f[88] < (float)0.266666681) {
                if ((float)f[173] < (float)1.77765954) {
                    return -0.16765068;
                } else {
                    return 0.11142561600000001;
                }
            } else {
                if ((float)f[91] < (float)1.28799999) {
                    return -0.069951824999999995;
                } else {
                    return 0.26881667999999997;
                }
            }
        }
    } else {
        if ((float)f[173] < (float)4.82866669) {
            if ((float)f[200] < (float)59711.8242) {
                if ((float)f[115] < (float)31.7653332) {
                    return 0.00066370575000000004;
                } else {
                    return 0.11061595;
                }
            } else {
                if ((float)f[18] < (float)5.96999979) {
                    return -0.034663926999999997;
                } else {
                    return -0.14363275;
                }
            }
        } else {
            if ((float)f[101] < (float)0.0466666669) {
                if ((float)f[201] < (float)344.986816) {
                    return 0.15726735999999999;
                } else {
                    return -0.011862314000000001;
                }
            } else {
                if ((float)f[243] < (float)49.9906807) {
                    return 0.0443548;
                } else {
                    return 0.20264666000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_67(const double *f)
{
    if ((float)f[2] < (float)0.0666666701) {
        if ((float)f[112] < (float)3.45307684) {
            if ((float)f[122] < (float)7.64285707) {
                if ((float)f[106] < (float)2.46642852) {
                    return 0.20514209999999999;
                } else {
                    return 0.88478844999999995;
                }
            } else {
                if ((float)f[91] < (float)2.88428569) {
                    return 0.10557808;
                } else {
                    return -0.12289392;
                }
            }
        } else {
            if ((float)f[123] < (float)237.733337) {
                if ((float)f[3] < (float)0.400000006) {
                    return 0.27297369999999999;
                } else {
                    return -0.25852009999999997;
                }
            } else {
                if ((float)f[122] < (float)3.5625) {
                    return 1.0082431000000001;
                } else {
                    return 0.49243245000000002;
                }
            }
        }
    } else {
        if ((float)f[209] < (float)156.779999) {
            if ((float)f[210] < (float)74.1818161) {
                if ((float)f[21] < (float)2.63000011) {
                    return 0.11377382;
                } else {
                    return 0.023892304;
                }
            } else {
                if ((float)f[202] < (float)2849.17114) {
                    return 0.026005862000000001;
                } else {
                    return -0.022327066999999999;
                }
            }
        } else {
            if ((float)f[251] < (float)1.34090912) {
                if ((float)f[168] < (float)2.909091) {
                    return 0.43857407999999998;
                } else {
                    return -0.071540500000000007;
                }
            } else {
                if ((float)f[46] < (float)53) {
                    return 0.028135701999999999;
                } else {
                    return -0.22577436000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_68(const double *f)
{
    if ((float)f[143] < (float)40.2671432) {
        if ((float)f[21] < (float)3.99000001) {
            if ((float)f[22] < (float)9.67000008) {
                if ((float)f[106] < (float)0.183076918) {
                    return 0.21527357;
                } else {
                    return -0.10595306;
                }
            } else {
                if ((float)f[250] < (float)2.71875) {
                    return 0.023515902000000002;
                } else {
                    return 0.29448327000000002;
                }
            }
        } else {
            if ((float)f[8] < (float)67813) {
                if ((float)f[48] < (float)127.889999) {
                    return -0.12053094;
                } else {
                    return -0.029534508000000001;
                }
            } else {
                if ((float)f[206] < (float)107.997559) {
                    return -0.04229633;
                } else {
                    return 0.0053469351999999998;
                }
            }
        }
    } else {
        if ((float)f[39] < (float)1357851.12) {
            if ((float)f[121] < (float)257335.891) {
                if ((float)f[149] < (float)0.540000021) {
                    return -0.0039202799999999999;
                } else {
                    return 0.061308723000000002;
                }
            } else {
                if ((float)f[207] < (float)95.3409119) {
                    return 0.013334276000000001;
                } else {
                    return -0.19624516;
                }
            }
        } else {
            if ((float)f[205] < (float)246.52272) {
                if ((float)f[3] < (float)0.466666669) {
                    return 0.45524811999999998;
                } else {
                    return 0.16720143000000001;
                }
            } else {
                if ((float)f[43] < (float)107.5) {
                    return 0.075826060000000001;
                } else {
                    return -0.2400941;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_69(const double *f)
{
    if ((float)f[40] < (float)14) {
        if ((float)f[180] < (float)0.469069779) {
            if ((float)f[206] < (float)89.5184097) {
                if ((float)f[202] < (float)736.851135) {
                    return 0.290462;
                } else {
                    return -0.058086216000000003;
                }
            } else {
                if ((float)f[108] < (float)6.61999989) {
                    return 0.062731095000000001;
                } else {
                    return 0.013050089000000001;
                }
            }
        } else {
            if ((float)f[41] < (float)152) {
                if ((float)f[121] < (float)148086.312) {
                    return -0.50827855;
                } else {
                    return -1.6986382;
                }
            } else {
                if ((float)f[42] < (float)75.0899963) {
                    return 0.29376659999999999;
                } else {
                    return 0.083242650000000001;
                }
            }
        }
    } else {
        if ((float)f[200] < (float)47784.6914) {
            if ((float)f[143] < (float)4.4333334) {
                if ((float)f[161] < (float)49.1248016) {
                    return 0.14886062;
                } else {
                    return -0.053090344999999997;
                }
            } else {
                if ((float)f[97] < (float)0.22466667) {
                    return 0.014923043;
                } else {
                    return -0.0464585;
                }
            }
        } else {
            if ((float)f[37] < (float)10070.5098) {
                if ((float)f[173] < (float)2.62800002) {
                    return -0.19910952000000001;
                } else {
                    return -0.052381087;
                }
            } else {
                if ((float)f[8] < (float)13180) {
                    return -0.21807323000000001;
                } else {
                    return 0.030848593000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_70(const double *f)
{
    if ((float)f[40] < (float)64) {
        if ((float)f[21] < (float)4.59000015) {
            if ((float)f[123] < (float)212.176468) {
                if ((float)f[124] < (float)132.994003) {
                    return -0.096285573999999999;
                } else {
                    return 0.16216004000000001;
                }
            } else {
                if ((float)f[3] < (float)0.466666669) {
                    return 0.12493298;
                } else {
                    return 0.019035427000000001;
                }
            }
        } else {
            if ((float)f[8] < (float)107206) {
                if ((float)f[202] < (float)2412.10547) {
                    return -0.0061533539999999998;
                } else {
                    return -0.11046424000000001;
                }
            } else {
                if ((float)f[10] < (float)15.0869999) {
                    return 0.032176506000000001;
                } else {
                    return -0.016674891000000001;
                }
            }
        }
    } else {
        if ((float)f[120] < (float)4310.36182) {
            if ((float)f[123] < (float)246.133331) {
                if ((float)f[123] < (float)176.133331) {
                    return -0.32482418000000002;
                } else {
                    return -0.027546952;
                }
            } else {
                if ((float)f[22] < (float)14.7299995) {
                    return -0.73697290000000004;
                } else {
                    return -0.16066663;
                }
            }
        } else {
            if ((float)f[98] < (float)0.00615384616) {
                if ((float)f[4] < (float)2.06329703) {
                    return 0.52895755;
                } else {
                    return 0.031617520000000003;
                }
            } else {
                if ((float)f[40] < (float)65) {
                    return -1.8458961;
                } else {
                    return -0.63470674000000005;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_71(const double *f)
{
    if ((float)f[39] < (float)2823635.25) {
        if ((float)f[200] < (float)408300.938) {
            if ((float)f[39] < (float)1027902.75) {
                if ((float)f[200] < (float)123858.797) {
                    return 0.0039833128000000004;
                } else {
                    return -0.055773525999999997;
                }
            } else {
                if ((float)f[17] < (float)6.42999983) {
                    return 0.018801449000000001;
                } else {
                    return 0.15626672999999999;
                }
            }
        } else {
            if ((float)f[39] < (float)1144064.25) {
                if ((float)f[41] < (float)173) {
                    return 0.28781053000000001;
                } else {
                    return -0.28859898;
                }
            } else {
                if ((float)f[121] < (float)816627.438) {
                    return -0.014847274000000001;
                } else {
                    return -0.16020282;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)2.48000002) {
            if ((float)f[198] < (float)15.090909) {
                if ((float)f[118] < (float)38772.7539) {
                    return -0.31638664;
                } else {
                    return 0.48669982000000001;
                }
            } else {
                if ((float)f[0] < (float)1454.776) {
                    return 1.3858322999999999;
                } else {
                    return 0.59776443000000001;
                }
            }
        } else {
            if ((float)f[38] < (float)38669.1406) {
                if ((float)f[243] < (float)49.9271126) {
                    return 0.076835749999999994;
                } else {
                    return 0.25742011999999997;
                }
            } else {
                if ((float)f[111] < (float)1.82428575) {
                    return -0.31343199999999999;
                } else {
                    return 0.096544350000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_72(const double *f)
{
    if ((float)f[39] < (float)2383457.25) {
        if ((float)f[200] < (float)341241.969) {
            if ((float)f[198] < (float)13.2231913) {
                if ((float)f[197] < (float)5.08688879) {
                    return 0.058631879999999997;
                } else {
                    return -0.0141776;
                }
            } else {
                if ((float)f[173] < (float)1.39434779) {
                    return -0.32268356999999998;
                } else {
                    return 0.039770409999999999;
                }
            }
        } else {
            if ((float)f[39] < (float)1027902.75) {
                if ((float)f[41] < (float)168) {
                    return 0.28335536;
                } else {
                    return -0.23416817000000001;
                }
            } else {
                if ((float)f[121] < (float)755780.375) {
                    return -0.014717749;
                } else {
                    return -0.15557677;
                }
            }
        }
    } else {
        if ((float)f[200] < (float)810988.625) {
            if ((float)f[76] < (float)93.3700027) {
                if ((float)f[127] < (float)130.705383) {
                    return 0.30090602999999999;
                } else {
                    return 0.11167858999999999;
                }
            } else {
                if ((float)f[46] < (float)122.5) {
                    return 0.052646079999999998;
                } else {
                    return 0.32795918000000002;
                }
            }
        } else {
            if ((float)f[39] < (float)3637281.5) {
                if ((float)f[144] < (float)24.9006252) {
                    return -0.054658449999999997;
                } else {
                    return -0.40244817999999999;
                }
            } else {
                if ((float)f[4] < (float)2.4624505) {
                    return -0.0092584520000000003;
                } else {
                    return 0.25008627999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_73(const double *f)
{
    if ((float)f[134] < (float)35.376667) {
        if ((float)f[108] < (float)6.70133352) {
            if ((float)f[205] < (float)226.111115) {
                if ((float)f[197] < (float)52.1389122) {
                    return -0.064637349999999996;
                } else {
                    return 0.33671135000000002;
                }
            } else {
                if ((float)f[21] < (float)2.3900001) {
                    return 0.09478433;
                } else {
                    return 0.016123195999999999;
                }
            }
        } else {
            if ((float)f[4] < (float)2.59025288) {
                if ((float)f[124] < (float)150.290665) {
                    return -0.097362740000000003;
                } else {
                    return 0.13982116;
                }
            } else {
                if ((float)f[206] < (float)97.2195435) {
                    return -0.060186952000000002;
                } else {
                    return -0.0025620372000000001;
                }
            }
        }
    } else {
        if ((float)f[88] < (float)0.266666681) {
            if ((float)f[97] < (float)0.958666682) {
                if ((float)f[21] < (float)5.4000001) {
                    return 0.041685935;
                } else {
                    return -0.0053754294999999999;
                }
            } else {
                if ((float)f[42] < (float)109.5) {
                    return -0.3292619;
                } else {
                    return -0.055945396000000001;
                }
            }
        } else {
            if ((float)f[37] < (float)8071.66016) {
                if ((float)f[202] < (float)13218.3242) {
                    return 0.086996340000000005;
                } else {
                    return -0.22540921999999999;
                }
            } else {
                if ((float)f[88] < (float)0.583333313) {
                    return 0.20016359;
                } else {
                    return 0.51504092999999995;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_74(const double *f)
{
    if ((float)f[201] < (float)344.986816) {
        if ((float)f[114] < (float)23.6633339) {
            if ((float)f[174] < (float)29.2709999) {
                if ((float)f[116] < (float)13.4992857) {
                    return 0.035834413000000002;
                } else {
                    return -0.16606884999999999;
                }
            } else {
                if ((float)f[222] < (float)0.0845454559) {
                    return 0.18706196999999999;
                } else {
                    return -0.025840057;
                }
            }
        } else {
            if ((float)f[7] < (float)39.0099983) {
                if ((float)f[2] < (float)0.25) {
                    return -0.029473220000000001;
                } else {
                    return 0.30172652;
                }
            } else {
                if ((float)f[14] < (float)6.11999989) {
                    return 0.12345045;
                } else {
                    return -0.28716322999999999;
                }
            }
        }
    } else {
        if ((float)f[47] < (float)135.5) {
            if ((float)f[173] < (float)2.31659102) {
                if ((float)f[101] < (float)6.23799992) {
                    return -0.28177314999999997;
                } else {
                    return 0.068765216000000004;
                }
            } else {
                if ((float)f[121] < (float)427651.219) {
                    return -0.029976797999999999;
                } else {
                    return -0.25773188000000002;
                }
            }
        } else {
            if ((float)f[124] < (float)116.349998) {
                if ((float)f[128] < (float)108.400002) {
                    return 0.0043650579999999998;
                } else {
                    return -0.056930362999999998;
                }
            } else {
                if ((float)f[143] < (float)3.25066662) {
                    return 0.097015690000000002;
                } else {
                    return 0.016386359999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_75(const double *f)
{
    if ((float)f[181] < (float)0.716000021) {
        if ((float)f[173] < (float)1.39434779) {
            if ((float)f[88] < (float)0.283333331) {
                if ((float)f[159] < (float)52.7786674) {
                    return -0.26876982999999999;
                } else {
                    return -0.95007560000000002;
                }
            } else {
                if ((float)f[37] < (float)10070.5098) {
                    return 0.13470790999999999;
                } else {
                    return -0.23958276000000001;
                }
            }
        } else {
            if ((float)f[194] < (float)3.47956514) {
                if ((float)f[21] < (float)3.05999994) {
                    return 0.028308297;
                } else {
                    return -0.012928574;
                }
            } else {
                if ((float)f[2] < (float)0.0833333358) {
                    return 0.32311912999999998;
                } else {
                    return 0.074223294999999995;
                }
            }
        }
    } else {
        if ((float)f[203] < (float)105421.945) {
            if ((float)f[100] < (float)3.81129026) {
                if ((float)f[106] < (float)4.70384598) {
                    return 0.063395809999999997;
                } else {
                    return -0.42559204;
                }
            } else {
                if ((float)f[38] < (float)2460.18994) {
                    return -0.15338278;
                } else {
                    return -1.0772606;
                }
            }
        } else {
            if ((float)f[40] < (float)11.5) {
                if ((float)f[124] < (float)81.1373367) {
                    return 0.43718916000000002;
                } else {
                    return 0.18313447999999999;
                }
            } else {
                if ((float)f[181] < (float)1.5675) {
                    return 0.080848805999999995;
                } else {
                    return 0.25447837000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_76(const double *f)
{
    if ((float)f[40] < (float)14.666667) {
        if ((float)f[153] < (float)31.6578579) {
            if ((float)f[123] < (float)237.133331) {
                if ((float)f[38] < (float)2427.46997) {
                    return 0.06081404;
                } else {
                    return -0.048741474999999999;
                }
            } else {
                if ((float)f[5] < (float)8738.63281) {
                    return 0.28772983000000002;
                } else {
                    return 0.042789830000000001;
                }
            }
        } else {
            if ((float)f[121] < (float)420586.438) {
                if ((float)f[143] < (float)27.7785721) {
                    return -0.021772706999999999;
                } else {
                    return 0.02939232;
                }
            } else {
                if ((float)f[46] < (float)61) {
                    return 0.069122130000000004;
                } else {
                    return -0.15180966000000001;
                }
            }
        }
    } else {
        if ((float)f[200] < (float)41442.6484) {
            if ((float)f[115] < (float)32.773571) {
                if ((float)f[97] < (float)0.259285718) {
                    return 0.014616539;
                } else {
                    return -0.044658160000000002;
                }
            } else {
                if ((float)f[196] < (float)18.2009087) {
                    return 0.41542283000000002;
                } else {
                    return 0.067989709999999995;
                }
            }
        } else {
            if ((float)f[207] < (float)99.8666687) {
                if ((float)f[128] < (float)41.6666679) {
                    return 0.095479413999999999;
                } else {
                    return -0.026257945000000001;
                }
            } else {
                if ((float)f[212] < (float)107.949997) {
                    return -0.28519949999999999;
                } else {
                    return -0.078567794999999996;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_77(const double *f)
{
    if ((float)f[143] < (float)49.8573341) {
        if ((float)f[42] < (float)130.300003) {
            if ((float)f[18] < (float)5.96999979) {
                if ((float)f[180] < (float)0.330444455) {
                    return -0.0073134749999999998;
                } else {
                    return 0.086671579999999998;
                }
            } else {
                if ((float)f[173] < (float)2.62800002) {
                    return -0.16813004000000001;
                } else {
                    return -0.034979246999999998;
                }
            }
        } else {
            if ((float)f[198] < (float)19.9522724) {
                if ((float)f[42] < (float)175.949997) {
                    return 0.023423005;
                } else {
                    return 0.20859713999999999;
                }
            } else {
                if ((float)f[130] < (float)115.063332) {
                    return 1.1295295000000001;
                } else {
                    return 0.31147831999999998;
                }
            }
        }
    } else {
        if ((float)f[37] < (float)6171.12988) {
            if ((float)f[143] < (float)65.1849976) {
                if ((float)f[38] < (float)6639.99023) {
                    return 0.03773663;
                } else {
                    return -0.13215767;
                }
            } else {
                if ((float)f[88] < (float)0.349999994) {
                    return 0.10194739;
                } else {
                    return 0.3093342;
                }
            }
        } else {
            if ((float)f[91] < (float)1.83133328) {
                if ((float)f[37] < (float)24319.7598) {
                    return -0.56560593999999997;
                } else {
                    return -1.2470467000000001;
                }
            } else {
                if ((float)f[250] < (float)2.58620691) {
                    return 0.13133469;
                } else {
                    return 0.3566221;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_78(const double *f)
{
    if ((float)f[39] < (float)1983445) {
        if ((float)f[200] < (float)487442.375) {
            if ((float)f[198] < (float)13.2231913) {
                if ((float)f[202] < (float)2609.14819) {
                    return 0.022403185999999999;
                } else {
                    return -0.023109114;
                }
            } else {
                if ((float)f[173] < (float)1.69382977) {
                    return -0.15059110000000001;
                } else {
                    return 0.032748535000000002;
                }
            }
        } else {
            if ((float)f[173] < (float)1.86399996) {
                if ((float)f[202] < (float)22666.4883) {
                    return -0.28684767999999999;
                } else {
                    return -1.0913048000000001;
                }
            } else {
                if ((float)f[6] < (float)0.0333333351) {
                    return -0.12544583000000001;
                } else {
                    return 0.34794164;
                }
            }
        }
    } else {
        if ((float)f[38] < (float)38669.1406) {
            if ((float)f[243] < (float)49.8400002) {
                if ((float)f[183] < (float)0.436818182) {
                    return 0.023798554999999999;
                } else {
                    return 0.21766372;
                }
            } else {
                if ((float)f[149] < (float)0.69083333) {
                    return 0.10647386;
                } else {
                    return 0.28325084;
                }
            }
        } else {
            if ((float)f[97] < (float)0.691333354) {
                if ((float)f[111] < (float)1.85866666) {
                    return -0.20212379;
                } else {
                    return 0.056787459999999998;
                }
            } else {
                if ((float)f[18] < (float)8.60000038) {
                    return -0.20231402000000001;
                } else {
                    return -0.9651653;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_79(const double *f)
{
    if ((float)f[39] < (float)1250514.75) {
        if ((float)f[200] < (float)245889.188) {
            if ((float)f[143] < (float)5.83799982) {
                if ((float)f[161] < (float)49.1248016) {
                    return 0.078727749999999999;
                } else {
                    return -0.11116492;
                }
            } else {
                if ((float)f[22] < (float)17.9400005) {
                    return -0.059994976999999998;
                } else {
                    return 0.0015008856;
                }
            }
        } else {
            if ((float)f[41] < (float)168) {
                if ((float)f[198] < (float)8.6374464) {
                    return -0.66656579999999999;
                } else {
                    return 0.32996347999999998;
                }
            } else {
                if ((float)f[204] < (float)24.454546) {
                    return -0.079632389999999997;
                } else {
                    return -0.25486829999999999;
                }
            }
        }
    } else {
        if ((float)f[121] < (float)612860.312) {
            if ((float)f[23] < (float)8.90999985) {
                if ((float)f[203] < (float)453470) {
                    return 0.36678514000000001;
                } else {
                    return 0.14219377999999999;
                }
            } else {
                if ((float)f[19] < (float)10.1700001) {
                    return 0.017126618;
                } else {
                    return 0.086116100000000001;
                }
            }
        } else {
            if ((float)f[39] < (float)2953011.25) {
                if ((float)f[240] < (float)3.54111099) {
                    return -0.082330643999999994;
                } else {
                    return 0.088426314000000006;
                }
            } else {
                if ((float)f[46] < (float)125.5) {
                    return 0.076804990000000004;
                } else {
                    return 0.63572395000000004;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_80(const double *f)
{
    if ((float)f[21] < (float)4.71000004) {
        if ((float)f[22] < (float)8.28999996) {
            if ((float)f[38] < (float)893.369995) {
                if ((float)f[113] < (float)0.254999995) {
                    return 0.54116463999999997;
                } else {
                    return 0.10408711399999999;
                }
            } else {
                if ((float)f[207] < (float)75.288887) {
                    return 0.083390645999999999;
                } else {
                    return -0.14783080000000001;
                }
            }
        } else {
            if ((float)f[3] < (float)0.400000006) {
                if ((float)f[149] < (float)7.93066645) {
                    return 0.031859529999999997;
                } else {
                    return 0.27911469999999999;
                }
            } else {
                if ((float)f[205] < (float)206.155548) {
                    return -0.069091020000000003;
                } else {
                    return 0.019875132;
                }
            }
        }
    } else {
        if ((float)f[5] < (float)130896.219) {
            if ((float)f[209] < (float)148.768219) {
                if ((float)f[207] < (float)25.25) {
                    return 0.10667181000000001;
                } else {
                    return -0.070906885000000003;
                }
            } else {
                if ((float)f[243] < (float)48.9131813) {
                    return -0.24056879;
                } else {
                    return 0.031191513000000001;
                }
            }
        } else {
            if ((float)f[92] < (float)19) {
                if ((float)f[225] < (float)27.9145451) {
                    return 0.010557993;
                } else {
                    return 0.091657390000000005;
                }
            } else {
                if ((float)f[173] < (float)4.1681819) {
                    return -0.053814529999999999;
                } else {
                    return -0.0039854529999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_81(const double *f)
{
    if ((float)f[204] < (float)0.0227272734) {
        if ((float)f[180] < (float)0.0781818181) {
            if ((float)f[123] < (float)171.142853) {
                if ((float)f[0] < (float)6955.93604) {
                    return -1.3237209999999999;
                } else {
                    return -0.57945380000000002;
                }
            } else {
                if ((float)f[42] < (float)35.6100006) {
                    return 0.45939029999999997;
                } else {
                    return 0.031570595;
                }
            }
        } else {
            if ((float)f[4] < (float)2.24632525) {
                if ((float)f[43] < (float)102.5) {
                    return 0.26979550000000002;
                } else {
                    return 0.66606489999999996;
                }
            } else {
                if ((float)f[201] < (float)19391.3164) {
                    return 0.12756597;
                } else {
                    return -0.49015576;
                }
            }
        }
    } else {
        if ((float)f[201] < (float)344.986816) {
            if ((float)f[16] < (float)11.6800003) {
                if ((float)f[10] < (float)25.0869999) {
                    return 0.0265607;
                } else {
                    return 0.16601926;
                }
            } else {
                if ((float)f[121] < (float)73812.7344) {
                    return 0.067440620000000007;
                } else {
                    return -0.22165446;
                }
            }
        } else {
            if ((float)f[211] < (float)139.760864) {
                if ((float)f[216] < (float)34.5786362) {
                    return -0.075122060000000004;
                } else {
                    return 0.113340355;
                }
            } else {
                if ((float)f[212] < (float)100.204346) {
                    return 0.073048495000000005;
                } else {
                    return -0.0041812819999999997;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_82(const double *f)
{
    if ((float)f[134] < (float)1.58733332) {
        if ((float)f[124] < (float)37.2340012) {
            if ((float)f[90] < (float)348.214294) {
                if ((float)f[47] < (float)222) {
                    return 0.65787094999999995;
                } else {
                    return 1.5221450000000001;
                }
            } else {
                if ((float)f[36] < (float)40332.4805) {
                    return 0.27263295999999998;
                } else {
                    return -0.54089940000000003;
                }
            }
        } else {
            if ((float)f[124] < (float)69.1159973) {
                if ((float)f[40] < (float)7) {
                    return 0.21073212999999999;
                } else {
                    return -0.33391172000000002;
                }
            } else {
                if ((float)f[116] < (float)13.6357145) {
                    return 0.030682069999999999;
                } else {
                    return 0.16599928;
                }
            }
        }
    } else {
        if ((float)f[10] < (float)41.0870018) {
            if ((float)f[201] < (float)12310.6621) {
                if ((float)f[202] < (float)15949.9629) {
                    return -0.00092592572999999998;
                } else {
                    return -0.074091904;
                }
            } else {
                if ((float)f[168] < (float)2.91428566) {
                    return 0.031585335999999999;
                } else {
                    return 0.34431420000000001;
                }
            }
        } else {
            if ((float)f[22] < (float)5.1500001) {
                if ((float)f[8] < (float)10825) {
                    return -0.41076230000000002;
                } else {
                    return -0.093001329999999993;
                }
            } else {
                if ((float)f[113] < (float)2.50714278) {
                    return -0.047991793999999997;
                } else {
                    return -0.17627865000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_83(const double *f)
{
    if ((float)f[42] < (float)146.550003) {
        if ((float)f[134] < (float)31.8714294) {
            if ((float)f[97] < (float)0.0435714275) {
                if ((float)f[130] < (float)98.6105881) {
                    return 0.21810452999999999;
                } else {
                    return -0.0039842627000000004;
                }
            } else {
                if ((float)f[48] < (float)119.830002) {
                    return -0.11246217999999999;
                } else {
                    return -0.013832728000000001;
                }
            }
        } else {
            if ((float)f[3] < (float)0.483333319) {
                if ((float)f[37] < (float)6252.52979) {
                    return 0.051753760000000003;
                } else {
                    return 0.20362847000000001;
                }
            } else {
                if ((float)f[97] < (float)0.958666682) {
                    return 0.015469794;
                } else {
                    return -0.14656685;
                }
            }
        }
    } else {
        if ((float)f[8] < (float)16090) {
            if ((float)f[127] < (float)117.464287) {
                if ((float)f[38] < (float)4859.16992) {
                    return 0.052877527000000001;
                } else {
                    return -0.76329225000000001;
                }
            } else {
                if ((float)f[122] < (float)35.7857132) {
                    return 0.36537608999999999;
                } else {
                    return 0.016057084999999999;
                }
            }
        } else {
            if ((float)f[45] < (float)122.730003) {
                if ((float)f[43] < (float)107.5) {
                    return -0.026835912999999999;
                } else {
                    return -1.0468154999999999;
                }
            } else {
                if ((float)f[127] < (float)122.682854) {
                    return 0.50332659999999996;
                } else {
                    return 0.050095733000000003;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_84(const double *f)
{
    if ((float)f[23] < (float)0.170000002) {
        if ((float)f[5] < (float)23412.9355) {
            if ((float)f[118] < (float)20760.5234) {
                if ((float)f[5] < (float)3210.81738) {
                    return 0.23925109;
                } else {
                    return -0.18868697000000001;
                }
            } else {
                if ((float)f[208] < (float)181.630432) {
                    return -0.36046610000000001;
                } else {
                    return 0.096739690000000003;
                }
            }
        } else {
            if ((float)f[121] < (float)62580.9062) {
                if ((float)f[189] < (float)6.8499999) {
                    return -0.068312280000000003;
                } else {
                    return -0.56069946000000004;
                }
            } else {
                if ((float)f[96] < (float)0.00461538462) {
                    return -0.42259580000000002;
                } else {
                    return 0.33855429999999997;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)3.05999994) {
            if ((float)f[123] < (float)212.176468) {
                if ((float)f[38] < (float)2393.8501) {
                    return 0.068287410000000007;
                } else {
                    return -0.103465736;
                }
            } else {
                if ((float)f[153] < (float)36.8057137) {
                    return 0.049217070000000002;
                } else {
                    return -0.040491342999999999;
                }
            }
        } else {
            if ((float)f[8] < (float)47293) {
                if ((float)f[2] < (float)0.0500000007) {
                    return 0.27261790000000002;
                } else {
                    return -0.06058417;
                }
            } else {
                if ((float)f[42] < (float)96.3300018) {
                    return -0.031588953000000003;
                } else {
                    return 0.0074738036000000004;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_85(const double *f)
{
    if ((float)f[202] < (float)2252.50171) {
        if ((float)f[7] < (float)34.9900017) {
            if ((float)f[21] < (float)14.8999996) {
                if ((float)f[225] < (float)26.3815556) {
                    return 0.022251190000000001;
                } else {
                    return 0.089852319999999999;
                }
            } else {
                if ((float)f[42] < (float)127.25) {
                    return -0.124264136;
                } else {
                    return 0.023118204999999999;
                }
            }
        } else {
            if ((float)f[36] < (float)3975.5) {
                if ((float)f[107] < (float)0.296000004) {
                    return 0.83094040000000002;
                } else {
                    return 0.4626924;
                }
            } else {
                if ((float)f[23] < (float)0.75) {
                    return 0.017767531999999999;
                } else {
                    return 0.30815904999999999;
                }
            }
        }
    } else {
        if ((float)f[40] < (float)64) {
            if ((float)f[21] < (float)5.55999994) {
                if ((float)f[205] < (float)184.5) {
                    return -0.17486298;
                } else {
                    return 0.0074246744999999998;
                }
            } else {
                if ((float)f[8] < (float)128212) {
                    return -0.11976144499999999;
                } else {
                    return -0.022042286000000001;
                }
            }
        } else {
            if ((float)f[199] < (float)26.2068176) {
                if ((float)f[202] < (float)6841.69922) {
                    return -0.19775019999999999;
                } else {
                    return -0.59126339999999999;
                }
            } else {
                if ((float)f[36] < (float)56110.4414) {
                    return -1.543042;
                } else {
                    return -0.05077591;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_86(const double *f)
{
    if ((float)f[39] < (float)1639824.75) {
        if ((float)f[200] < (float)272793.469) {
            if ((float)f[37] < (float)10070.5098) {
                if ((float)f[200] < (float)76062.4531) {
                    return 0.0074684186999999999;
                } else {
                    return -0.032593160000000003;
                }
            } else {
                if ((float)f[42] < (float)22.9899998) {
                    return -0.90244764;
                } else {
                    return 0.069187410000000005;
                }
            }
        } else {
            if ((float)f[41] < (float)159) {
                if ((float)f[117] < (float)9.46800041) {
                    return -0.46351847000000002;
                } else {
                    return 0.33841749999999998;
                }
            } else {
                if ((float)f[39] < (float)845883.625) {
                    return -0.17511518000000001;
                } else {
                    return -0.047652856;
                }
            }
        }
    } else {
        if ((float)f[200] < (float)710051.062) {
            if ((float)f[106] < (float)2.46642852) {
                if ((float)f[134] < (float)36.2939987) {
                    return 0.0056409140000000003;
                } else {
                    return 0.074827455000000001;
                }
            } else {
                if ((float)f[99] < (float)0.0138461534) {
                    return 0.077515840000000003;
                } else {
                    return 0.24388905;
                }
            }
        } else {
            if ((float)f[39] < (float)2953011.25) {
                if ((float)f[200] < (float)981731.625) {
                    return -0.070828094999999994;
                } else {
                    return -0.2767019;
                }
            } else {
                if ((float)f[243] < (float)50.0636368) {
                    return 0.017925971999999998;
                } else {
                    return 0.28430536000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_87(const double *f)
{
    if ((float)f[134] < (float)2.25666666) {
        if ((float)f[124] < (float)37.2340012) {
            if ((float)f[44] < (float)151.5) {
                if ((float)f[89] < (float)33.4452934) {
                    return 0.083091170000000006;
                } else {
                    return 0.54850286000000004;
                }
            } else {
                if ((float)f[119] < (float)3088.16724) {
                    return 0.1647758;
                } else {
                    return -0.28183960000000002;
                }
            }
        } else {
            if ((float)f[42] < (float)153.289993) {
                if ((float)f[114] < (float)32.8307152) {
                    return 0.056644269999999997;
                } else {
                    return -0.094398070000000001;
                }
            } else {
                if ((float)f[17] < (float)8.69999981) {
                    return 0.073600609999999997;
                } else {
                    return 0.44300436999999998;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)12.6499996) {
            if ((float)f[125] < (float)76) {
                if ((float)f[38] < (float)34386.3984) {
                    return 0.063489110000000001;
                } else {
                    return -0.20426440000000001;
                }
            } else {
                if ((float)f[126] < (float)154.857147) {
                    return -0.15367370999999999;
                } else {
                    return -0.020691310000000001;
                }
            }
        } else {
            if ((float)f[21] < (float)3.26999998) {
                if ((float)f[198] < (float)13.1774998) {
                    return 0.0125401635;
                } else {
                    return 0.060195236999999999;
                }
            } else {
                if ((float)f[132] < (float)59.215332) {
                    return 0.0058089170000000002;
                } else {
                    return -0.029128918;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_88(const double *f)
{
    if ((float)f[47] < (float)126) {
        if ((float)f[128] < (float)58.5) {
            if ((float)f[40] < (float)51) {
                if ((float)f[98] < (float)1.47066665) {
                    return 0.11985337;
                } else {
                    return 0.47898360000000001;
                }
            } else {
                if ((float)f[106] < (float)4.70384598) {
                    return -0.51695369999999996;
                } else {
                    return -1.0938140999999999;
                }
            }
        } else {
            if ((float)f[204] < (float)47.4324341) {
                if ((float)f[76] < (float)83.0899963) {
                    return -0.74601269999999997;
                } else {
                    return -0.32480690000000001;
                }
            } else {
                if ((float)f[47] < (float)112) {
                    return 0.65164834000000005;
                } else {
                    return -0.10657638;
                }
            }
        }
    } else {
        if ((float)f[143] < (float)2.8726666) {
            if ((float)f[130] < (float)114.254997) {
                if ((float)f[88] < (float)0.233333334) {
                    return -0.075721174000000002;
                } else {
                    return 0.30928662000000001;
                }
            } else {
                if ((float)f[250] < (float)2.4545455) {
                    return 0.22666553;
                } else {
                    return 0.011078256999999999;
                }
            }
        } else {
            if ((float)f[89] < (float)45.922142) {
                if ((float)f[39] < (float)908913.375) {
                    return -0.009362881;
                } else {
                    return 0.021152357;
                }
            } else {
                if ((float)f[206] < (float)36.8868904) {
                    return -0.64161210000000002;
                } else {
                    return -0.085671596000000003;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_89(const double *f)
{
    if ((float)f[198] < (float)13.2231913) {
        if ((float)f[202] < (float)2728.26465) {
            if ((float)f[21] < (float)11.9799995) {
                if ((float)f[202] < (float)1179.39478) {
                    return 0.092313019999999996;
                } else {
                    return 0.021008855;
                }
            } else {
                if ((float)f[206] < (float)132.693039) {
                    return -0.064863210000000004;
                } else {
                    return 0.032139470000000003;
                }
            }
        } else {
            if ((float)f[126] < (float)157.133331) {
                if ((float)f[173] < (float)4.0431819) {
                    return -0.08035225;
                } else {
                    return -0.012631725999999999;
                }
            } else {
                if ((float)f[204] < (float)7.0666666) {
                    return 0.042547120000000001;
                } else {
                    return -0.0123937605;
                }
            }
        }
    } else {
        if ((float)f[173] < (float)1.39434779) {
            if ((float)f[48] < (float)128.300003) {
                if ((float)f[168] < (float)2.86956525) {
                    return -0.57995450000000004;
                } else {
                    return -0.0073791940000000004;
                }
            } else {
                if ((float)f[141] < (float)95.7726669) {
                    return -0.07653799;
                } else {
                    return 0.75658550000000002;
                }
            }
        } else {
            if ((float)f[21] < (float)2.42000008) {
                if ((float)f[126] < (float)144) {
                    return 0.0039319029999999996;
                } else {
                    return 0.11532571;
                }
            } else {
                if ((float)f[2] < (float)0.0500000007) {
                    return 0.35111949999999997;
                } else {
                    return 0.0063053220000000004;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_90(const double *f)
{
    if ((float)f[202] < (float)15525.6836) {
        if ((float)f[143] < (float)5.83799982) {
            if ((float)f[124] < (float)150.290665) {
                if ((float)f[161] < (float)49.1248016) {
                    return 0.050009638000000002;
                } else {
                    return -0.066528190000000001;
                }
            } else {
                if ((float)f[91] < (float)3.99266672) {
                    return 0.33346959999999998;
                } else {
                    return 0.096007759999999998;
                }
            }
        } else {
            if ((float)f[132] < (float)69.0699997) {
                if ((float)f[22] < (float)23.8500004) {
                    return -0.0050162449999999999;
                } else {
                    return 0.031382672;
                }
            } else {
                if ((float)f[173] < (float)2.18954539) {
                    return -0.20658362;
                } else {
                    return -0.019498488000000001;
                }
            }
        }
    } else {
        if ((float)f[128] < (float)107.333336) {
            if ((float)f[6] < (float)0.0333333351) {
                if ((float)f[153] < (float)36.1650009) {
                    return -0.00056893185999999998;
                } else {
                    return -0.19712864999999999;
                }
            } else {
                if ((float)f[159] < (float)46.8223076) {
                    return -0.035390525999999999;
                } else {
                    return 0.52569496999999998;
                }
            }
        } else {
            if ((float)f[39] < (float)2383457.25) {
                if ((float)f[124] < (float)74.2080002) {
                    return -0.35568315;
                } else {
                    return -0.11299997000000001;
                }
            } else {
                if ((float)f[44] < (float)129.5) {
                    return 0.38668469999999999;
                } else {
                    return 0.016071439;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_91(const double *f)
{
    if ((float)f[143] < (float)49.8573341) {
        if ((float)f[42] < (float)134.839996) {
            if ((float)f[18] < (float)6.48000002) {
                if ((float)f[180] < (float)0.534042537) {
                    return -0.0054141036000000002;
                } else {
                    return 0.081349425000000003;
                }
            } else {
                if ((float)f[5] < (float)33318.7812) {
                    return -0.15970883999999999;
                } else {
                    return -0.032213385999999997;
                }
            }
        } else {
            if ((float)f[209] < (float)139.733109) {
                if ((float)f[40] < (float)55) {
                    return 0.027791449999999999;
                } else {
                    return -0.13257568;
                }
            } else {
                if ((float)f[161] < (float)37.9942856) {
                    return 0.067394469999999998;
                } else {
                    return 0.31186044000000002;
                }
            }
        }
    } else {
        if ((float)f[37] < (float)6171.12988) {
            if ((float)f[152] < (float)43.9935722) {
                if ((float)f[173] < (float)3.72956514) {
                    return -0.065646250000000003;
                } else {
                    return 0.027034869999999999;
                }
            } else {
                if ((float)f[43] < (float)114.5) {
                    return 0.08838609;
                } else {
                    return -0.11238100400000001;
                }
            }
        } else {
            if ((float)f[91] < (float)1.83133328) {
                if ((float)f[17] < (float)6.42999983) {
                    return -0.70824039999999999;
                } else {
                    return -0.30821609999999999;
                }
            } else {
                if ((float)f[210] < (float)73.1590881) {
                    return 0.17657052000000001;
                } else {
                    return 0.072219329999999998;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_92(const double *f)
{
    if ((float)f[125] < (float)18.5) {
        if ((float)f[19] < (float)13.7200003) {
            if ((float)f[111] < (float)1.38066661) {
                if ((float)f[250] < (float)2.5) {
                    return -0.069875865999999995;
                } else {
                    return 0.047395274000000001;
                }
            } else {
                if ((float)f[98] < (float)0.00600000005) {
                    return 0.007461868;
                } else {
                    return 0.46218720000000002;
                }
            }
        } else {
            if ((float)f[42] < (float)29.9599991) {
                if ((float)f[106] < (float)0.200000003) {
                    return -0.11269011;
                } else {
                    return -0.79617640000000001;
                }
            } else {
                if ((float)f[161] < (float)34.4146652) {
                    return 0.14285025000000001;
                } else {
                    return 0.32429084000000002;
                }
            }
        }
    } else {
        if ((float)f[173] < (float)2.18954539) {
            if ((float)f[222] < (float)1.72744191) {
                if ((float)f[203] < (float)40325.082) {
                    return -0.0068284156999999998;
                } else {
                    return -0.17985556999999999;
                }
            } else {
                if ((float)f[122] < (float)0.13333334) {
                    return 0.25568393;
                } else {
                    return 0.012337595999999999;
                }
            }
        } else {
            if ((float)f[206] < (float)89.5184097) {
                if ((float)f[101] < (float)0.378666669) {
                    return -0.060306119999999998;
                } else {
                    return 0.01645406;
                }
            } else {
                if ((float)f[21] < (float)2.83999991) {
                    return 0.040808975999999997;
                } else {
                    return 0.00021483358000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_93(const double *f)
{
    if ((float)f[37] < (float)14515.79) {
        if ((float)f[118] < (float)201488.438) {
            if ((float)f[143] < (float)4.4333334) {
                if ((float)f[161] < (float)49.1248016) {
                    return 0.075842804999999999;
                } else {
                    return -0.080318500000000001;
                }
            } else {
                if ((float)f[22] < (float)10.0799999) {
                    return -0.11617044;
                } else {
                    return 0.0012064729;
                }
            }
        } else {
            if ((float)f[204] < (float)23.782608) {
                if ((float)f[124] < (float)66.8933334) {
                    return -0.31344864;
                } else {
                    return -0.024865061000000001;
                }
            } else {
                if ((float)f[41] < (float)233) {
                    return -0.02288749;
                } else {
                    return -0.23714888000000001;
                }
            }
        }
    } else {
        if ((float)f[199] < (float)22.882143) {
            if ((float)f[250] < (float)2.57894731) {
                if ((float)f[42] < (float)22.9899998) {
                    return -1.1094645000000001;
                } else {
                    return -0.015276179000000001;
                }
            } else {
                if ((float)f[161] < (float)20.882) {
                    return 0.48415023000000001;
                } else {
                    return 0.13082509;
                }
            }
        } else {
            if ((float)f[149] < (float)1.14999998) {
                if ((float)f[120] < (float)17478.707) {
                    return 0.1488864;
                } else {
                    return 0.025499407000000002;
                }
            } else {
                if ((float)f[173] < (float)2.76431823) {
                    return -0.10110843;
                } else {
                    return 0.20120524000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_94(const double *f)
{
    if ((float)f[204] < (float)17.7777786) {
        if ((float)f[0] < (float)102.171997) {
            if ((float)f[251] < (float)1.43589747) {
                if ((float)f[161] < (float)49.1248016) {
                    return 0.15381712;
                } else {
                    return -0.092242829999999998;
                }
            } else {
                if ((float)f[89] < (float)36.4199982) {
                    return -0.10443689;
                } else {
                    return 0.43832727999999999;
                }
            }
        } else {
            if ((float)f[124] < (float)116.349998) {
                if ((float)f[132] < (float)60.6450005) {
                    return 0.0072769015000000003;
                } else {
                    return -0.030951200000000002;
                }
            } else {
                if ((float)f[17] < (float)6.19999981) {
                    return 0.013819068;
                } else {
                    return 0.059679086999999999;
                }
            }
        }
    } else {
        if ((float)f[39] < (float)1083927.25) {
            if ((float)f[200] < (float)77321.3906) {
                if ((float)f[205] < (float)206.155548) {
                    return -0.065183900000000003;
                } else {
                    return 0.0019075851000000001;
                }
            } else {
                if ((float)f[18] < (float)4.1500001) {
                    return -0.042577719999999999;
                } else {
                    return -0.13400827000000001;
                }
            }
        } else {
            if ((float)f[123] < (float)247.133331) {
                if ((float)f[126] < (float)173.800003) {
                    return 0.069294400000000006;
                } else {
                    return 0.23352337000000001;
                }
            } else {
                if ((float)f[173] < (float)5.05818176) {
                    return -0.095897554999999995;
                } else {
                    return 0.069541370000000005;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_95(const double *f)
{
    if ((float)f[201] < (float)572.690247) {
        if ((float)f[89] < (float)45.3158493) {
            if ((float)f[89] < (float)29.1473331) {
                if ((float)f[48] < (float)84.5800018) {
                    return 0.39820277999999998;
                } else {
                    return 0.018055450000000001;
                }
            } else {
                if ((float)f[173] < (float)4.96555567) {
                    return 0.062488506999999999;
                } else {
                    return 0.22565483;
                }
            }
        } else {
            if ((float)f[115] < (float)50.7854156) {
                if ((float)f[15] < (float)4.55000019) {
                    return -0.0003427476;
                } else {
                    return -0.31115683999999999;
                }
            } else {
                if ((float)f[112] < (float)0.355333328) {
                    return 0.55259037;
                } else {
                    return -0.54565520000000001;
                }
            }
        }
    } else {
        if ((float)f[129] < (float)131.538467) {
            if ((float)f[216] < (float)29.9177494) {
                if ((float)f[101] < (float)0.0328571424) {
                    return 0.020284416;
                } else {
                    return -0.18678420000000001;
                }
            } else {
                if ((float)f[21] < (float)4.07000017) {
                    return 0.24352083999999999;
                } else {
                    return -0.027511198000000001;
                }
            }
        } else {
            if ((float)f[208] < (float)143.52272) {
                if ((float)f[125] < (float)83.2666702) {
                    return 0.0081082340000000006;
                } else {
                    return -0.058185319999999999;
                }
            } else {
                if ((float)f[21] < (float)2.11999989) {
                    return 0.072661799999999999;
                } else {
                    return 0.00040706803;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_96(const double *f)
{
    if ((float)f[38] < (float)38669.1406) {
        if ((float)f[39] < (float)2710681.5) {
            if ((float)f[121] < (float)450752.812) {
                if ((float)f[39] < (float)1006731.12) {
                    return -0.0049741886999999999;
                } else {
                    return 0.037134939999999998;
                }
            } else {
                if ((float)f[197] < (float)26.7152939) {
                    return -0.013347639999999999;
                } else {
                    return -0.14074200000000001;
                }
            }
        } else {
            if ((float)f[21] < (float)3.26999998) {
                if ((float)f[250] < (float)2.45714283) {
                    return 0.58189433999999995;
                } else {
                    return 0.19919793;
                }
            } else {
                if ((float)f[46] < (float)124.333336) {
                    return 0.047485140000000002;
                } else {
                    return 0.34401372000000002;
                }
            }
        }
    } else {
        if ((float)f[97] < (float)0.505714297) {
            if ((float)f[47] < (float)135) {
                if ((float)f[134] < (float)41.8546677) {
                    return -0.86550300000000002;
                } else {
                    return 0.32819503999999999;
                }
            } else {
                if ((float)f[111] < (float)1.82428575) {
                    return -0.17666336999999999;
                } else {
                    return 0.031767530000000002;
                }
            }
        } else {
            if ((float)f[212] < (float)113.857559) {
                if ((float)f[2] < (float)0.25) {
                    return -1.3473052000000001;
                } else {
                    return -0.13328476;
                }
            } else {
                if ((float)f[45] < (float)125.510002) {
                    return -0.59293549999999995;
                } else {
                    return 0.057903744;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_97(const double *f)
{
    if ((float)f[21] < (float)5.30999994) {
        if ((float)f[42] < (float)175.949997) {
            if ((float)f[194] < (float)3.07046509) {
                if ((float)f[119] < (float)663.736694) {
                    return 0.072422769999999997;
                } else {
                    return 0.0012666159999999999;
                }
            } else {
                if ((float)f[88] < (float)0.266666681) {
                    return 0.026396244999999999;
                } else {
                    return 0.15660356;
                }
            }
        } else {
            if ((float)f[127] < (float)114.736) {
                if ((float)f[23] < (float)10.5900002) {
                    return -0.49696980000000002;
                } else {
                    return -0.034577447999999997;
                }
            } else {
                if ((float)f[161] < (float)42.6626663) {
                    return 0.18652281000000001;
                } else {
                    return 0.48797565999999998;
                }
            }
        }
    } else {
        if ((float)f[7] < (float)22.9899998) {
            if ((float)f[143] < (float)25.3364277) {
                if ((float)f[197] < (float)3.11651158) {
                    return 0.065065719999999994;
                } else {
                    return -0.023150785;
                }
            } else {
                if ((float)f[19] < (float)7.23000002) {
                    return 0.013644117000000001;
                } else {
                    return 0.084367139999999993;
                }
            }
        } else {
            if ((float)f[91] < (float)4.32062483) {
                if ((float)f[181] < (float)0.115581393) {
                    return -0.12755764;
                } else {
                    return 0.0047335900000000002;
                }
            } else {
                if ((float)f[101] < (float)0.0219999999) {
                    return -0.047462712999999997;
                } else {
                    return 0.019668382000000002;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_98(const double *f)
{
    if ((float)f[10] < (float)41.0870018) {
        if ((float)f[108] < (float)6.86600018) {
            if ((float)f[7] < (float)40.9700012) {
                if ((float)f[189] < (float)0.00159090909) {
                    return -0.029616167999999998;
                } else {
                    return 0.033666439999999999;
                }
            } else {
                if ((float)f[21] < (float)2) {
                    return 0.15741429000000001;
                } else {
                    return 0.033812333;
                }
            }
        } else {
            if ((float)f[132] < (float)66.6340027) {
                if ((float)f[22] < (float)23) {
                    return -0.010582813999999999;
                } else {
                    return 0.022523979999999999;
                }
            } else {
                if ((float)f[173] < (float)2.21431828) {
                    return -0.21620439;
                } else {
                    return -0.03040025;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)9.94999981) {
            if ((float)f[114] < (float)6.0413332) {
                if ((float)f[39] < (float)813274.625) {
                    return -0.42633947999999999;
                } else {
                    return -0.1307509;
                }
            } else {
                if ((float)f[43] < (float)83.5) {
                    return 0.030001786999999999;
                } else {
                    return -0.066293759999999993;
                }
            }
        } else {
            if ((float)f[173] < (float)3.97931814) {
                if ((float)f[4] < (float)1.06520224) {
                    return 0.097905300000000001;
                } else {
                    return -0.29720074000000002;
                }
            } else {
                if ((float)f[201] < (float)13678.2275) {
                    return -0.16696710000000001;
                } else {
                    return 0.028543582000000001;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_tree_99(const double *f)
{
    if ((float)f[42] < (float)157.550003) {
        if ((float)f[143] < (float)33.9440002) {
            if ((float)f[116] < (float)13.219286) {
                if ((float)f[200] < (float)107946.945) {
                    return -0.0071210363000000004;
                } else {
                    return -0.058962760000000003;
                }
            } else {
                if ((float)f[91] < (float)1.96399999) {
                    return -0.12848279000000001;
                } else {
                    return 0.014410958;
                }
            }
        } else {
            if ((float)f[207] < (float)107.61702) {
                if ((float)f[152] < (float)43.9935722) {
                    return 0.020683875000000001;
                } else {
                    return 0.083017339999999995;
                }
            } else {
                if ((float)f[121] < (float)297191.031) {
                    return 0.0012093322999999999;
                } else {
                    return -0.17153141999999999;
                }
            }
        }
    } else {
        if ((float)f[91] < (float)3.04533339) {
            if ((float)f[100] < (float)0.010714286) {
                if ((float)f[122] < (float)31) {
                    return 0.71220236999999997;
                } else {
                    return 0.2892458;
                }
            } else {
                if ((float)f[217] < (float)10.6215906) {
                    return 0.18788273999999999;
                } else {
                    return -0.066600980000000004;
                }
            }
        } else {
            if ((float)f[209] < (float)116.818161) {
                if ((float)f[43] < (float)104.5) {
                    return -0.12779594999999999;
                } else {
                    return -1.1383055;
                }
            } else {
                if ((float)f[115] < (float)20.4220009) {
                    return 0.010761050499999999;
                } else {
                    return 0.15538210999999999;
                }
            }
        }
    }
}

static double ffmetric_x265_xgb_predict_raw(const double *f)
{
    double y = FFMETRIC_X265_XGB_BASE_SCORE;

    y += ffmetric_x265_xgb_tree_0(f);
    y += ffmetric_x265_xgb_tree_1(f);
    y += ffmetric_x265_xgb_tree_2(f);
    y += ffmetric_x265_xgb_tree_3(f);
    y += ffmetric_x265_xgb_tree_4(f);
    y += ffmetric_x265_xgb_tree_5(f);
    y += ffmetric_x265_xgb_tree_6(f);
    y += ffmetric_x265_xgb_tree_7(f);
    y += ffmetric_x265_xgb_tree_8(f);
    y += ffmetric_x265_xgb_tree_9(f);
    y += ffmetric_x265_xgb_tree_10(f);
    y += ffmetric_x265_xgb_tree_11(f);
    y += ffmetric_x265_xgb_tree_12(f);
    y += ffmetric_x265_xgb_tree_13(f);
    y += ffmetric_x265_xgb_tree_14(f);
    y += ffmetric_x265_xgb_tree_15(f);
    y += ffmetric_x265_xgb_tree_16(f);
    y += ffmetric_x265_xgb_tree_17(f);
    y += ffmetric_x265_xgb_tree_18(f);
    y += ffmetric_x265_xgb_tree_19(f);
    y += ffmetric_x265_xgb_tree_20(f);
    y += ffmetric_x265_xgb_tree_21(f);
    y += ffmetric_x265_xgb_tree_22(f);
    y += ffmetric_x265_xgb_tree_23(f);
    y += ffmetric_x265_xgb_tree_24(f);
    y += ffmetric_x265_xgb_tree_25(f);
    y += ffmetric_x265_xgb_tree_26(f);
    y += ffmetric_x265_xgb_tree_27(f);
    y += ffmetric_x265_xgb_tree_28(f);
    y += ffmetric_x265_xgb_tree_29(f);
    y += ffmetric_x265_xgb_tree_30(f);
    y += ffmetric_x265_xgb_tree_31(f);
    y += ffmetric_x265_xgb_tree_32(f);
    y += ffmetric_x265_xgb_tree_33(f);
    y += ffmetric_x265_xgb_tree_34(f);
    y += ffmetric_x265_xgb_tree_35(f);
    y += ffmetric_x265_xgb_tree_36(f);
    y += ffmetric_x265_xgb_tree_37(f);
    y += ffmetric_x265_xgb_tree_38(f);
    y += ffmetric_x265_xgb_tree_39(f);
    y += ffmetric_x265_xgb_tree_40(f);
    y += ffmetric_x265_xgb_tree_41(f);
    y += ffmetric_x265_xgb_tree_42(f);
    y += ffmetric_x265_xgb_tree_43(f);
    y += ffmetric_x265_xgb_tree_44(f);
    y += ffmetric_x265_xgb_tree_45(f);
    y += ffmetric_x265_xgb_tree_46(f);
    y += ffmetric_x265_xgb_tree_47(f);
    y += ffmetric_x265_xgb_tree_48(f);
    y += ffmetric_x265_xgb_tree_49(f);
    y += ffmetric_x265_xgb_tree_50(f);
    y += ffmetric_x265_xgb_tree_51(f);
    y += ffmetric_x265_xgb_tree_52(f);
    y += ffmetric_x265_xgb_tree_53(f);
    y += ffmetric_x265_xgb_tree_54(f);
    y += ffmetric_x265_xgb_tree_55(f);
    y += ffmetric_x265_xgb_tree_56(f);
    y += ffmetric_x265_xgb_tree_57(f);
    y += ffmetric_x265_xgb_tree_58(f);
    y += ffmetric_x265_xgb_tree_59(f);
    y += ffmetric_x265_xgb_tree_60(f);
    y += ffmetric_x265_xgb_tree_61(f);
    y += ffmetric_x265_xgb_tree_62(f);
    y += ffmetric_x265_xgb_tree_63(f);
    y += ffmetric_x265_xgb_tree_64(f);
    y += ffmetric_x265_xgb_tree_65(f);
    y += ffmetric_x265_xgb_tree_66(f);
    y += ffmetric_x265_xgb_tree_67(f);
    y += ffmetric_x265_xgb_tree_68(f);
    y += ffmetric_x265_xgb_tree_69(f);
    y += ffmetric_x265_xgb_tree_70(f);
    y += ffmetric_x265_xgb_tree_71(f);
    y += ffmetric_x265_xgb_tree_72(f);
    y += ffmetric_x265_xgb_tree_73(f);
    y += ffmetric_x265_xgb_tree_74(f);
    y += ffmetric_x265_xgb_tree_75(f);
    y += ffmetric_x265_xgb_tree_76(f);
    y += ffmetric_x265_xgb_tree_77(f);
    y += ffmetric_x265_xgb_tree_78(f);
    y += ffmetric_x265_xgb_tree_79(f);
    y += ffmetric_x265_xgb_tree_80(f);
    y += ffmetric_x265_xgb_tree_81(f);
    y += ffmetric_x265_xgb_tree_82(f);
    y += ffmetric_x265_xgb_tree_83(f);
    y += ffmetric_x265_xgb_tree_84(f);
    y += ffmetric_x265_xgb_tree_85(f);
    y += ffmetric_x265_xgb_tree_86(f);
    y += ffmetric_x265_xgb_tree_87(f);
    y += ffmetric_x265_xgb_tree_88(f);
    y += ffmetric_x265_xgb_tree_89(f);
    y += ffmetric_x265_xgb_tree_90(f);
    y += ffmetric_x265_xgb_tree_91(f);
    y += ffmetric_x265_xgb_tree_92(f);
    y += ffmetric_x265_xgb_tree_93(f);
    y += ffmetric_x265_xgb_tree_94(f);
    y += ffmetric_x265_xgb_tree_95(f);
    y += ffmetric_x265_xgb_tree_96(f);
    y += ffmetric_x265_xgb_tree_97(f);
    y += ffmetric_x265_xgb_tree_98(f);
    y += ffmetric_x265_xgb_tree_99(f);

    return y;
}

#endif /* FFMETRIC_X265_XGB_MODEL_H */
