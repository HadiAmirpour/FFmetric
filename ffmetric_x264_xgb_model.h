/* Auto-generated XGBoost model for FFmetric. Do not edit by hand.
 * Target: VMAF v1 (vmaf_v1.0.16_3d0h), libx264 medium, 1080p.
 */
#ifndef FFMETRIC_X264_XGB_MODEL_H
#define FFMETRIC_X264_XGB_MODEL_H

#define FFMETRIC_XGB_N_TREES 100
#define FFMETRIC_XGB_N_FEATURES 80
#define FFMETRIC_XGB_N_USED_FEATURES 75
#define FFMETRIC_XGB_BASE_SCORE 80.007675000000006

/* Input vector filled by ffmetric_x264.c (entries marked unused are not read by the trees):
 * 0: output_bitrate_kbps
 * 1: i_frame_frac
 * 2: i_frame_avg_qp
 * 3: i_frame_avg_size_bytes
 * 4: p_frame_frac
 * 5: p_frame_avg_qp
 * 6: p_frame_avg_size_bytes
 * 7: b_frame_frac
 * 8: b_frame_avg_qp
 * 9: b_frame_avg_size_bytes  (unused)
 * 10: consec_b_frames_0B_pct
 * 11: consec_b_frames_1B_pct
 * 12: consec_b_frames_2B_pct
 * 13: consec_b_frames_3B_pct
 * 14: mb_I_I16_pct
 * 15: mb_I_I8_pct
 * 16: mb_I_I4_pct
 * 17: mb_P_I16_pct
 * 18: mb_P_I8_pct
 * 19: mb_P_I4_pct
 * 20: mb_P_P16_pct
 * 21: mb_P_P8_pct
 * 22: mb_P_P4_pct
 * 23: mb_P_skip_pct
 * 24: mb_B_I16_pct
 * 25: mb_B_I8_pct
 * 26: mb_B_I4_pct
 * 27: mb_B_B16_pct
 * 28: mb_B_B8_pct
 * 29: mb_B_B4_pct  (unused)
 * 30: mb_B_direct_pct
 * 31: mb_B_skip_pct
 * 32: mb_B_L0_pct
 * 33: mb_B_L1_pct
 * 34: mb_B_BI_pct
 * 35: transform_8x8_intra_pct
 * 36: transform_8x8_inter_pct
 * 37: coded_y_intra_pct
 * 38: coded_uvDC_intra_pct
 * 39: coded_uvAC_intra_pct
 * 40: coded_y_inter_pct
 * 41: coded_uvDC_inter_pct
 * 42: coded_uvAC_inter_pct
 * 43: i16_v_pct
 * 44: i16_h_pct
 * 45: i16_dc_pct
 * 46: i16_p_pct
 * 47: i8_v_pct
 * 48: i8_h_pct  (unused)
 * 49: i8_dc_pct
 * 50: i8_ddl_pct
 * 51: i8_ddr_pct  (unused)
 * 52: i8_vr_pct
 * 53: i8_hd_pct  (unused)
 * 54: i8_vl_pct
 * 55: i8_hu_pct
 * 56: i4_v_pct
 * 57: i4_h_pct
 * 58: i4_dc_pct
 * 59: i4_ddl_pct
 * 60: i4_ddr_pct
 * 61: i4_vr_pct
 * 62: i4_hd_pct
 * 63: i4_vl_pct
 * 64: i4_hu_pct
 * 65: i8c_dc_pct
 * 66: i8c_h_pct
 * 67: i8c_v_pct
 * 68: i8c_p_pct
 * 69: weighted_pframe_Y_pct
 * 70: weighted_pframe_UV_pct
 * 71: ref_P_L0_r0_pct
 * 72: ref_P_L0_r1_pct
 * 73: ref_P_L0_r2_pct
 * 74: ref_P_L0_r3_pct
 * 75: ref_B_L0_r0_pct
 * 76: ref_B_L0_r1_pct
 * 77: ref_B_L0_r2_pct
 * 78: ref_B_L1_r0_pct
 * 79: ref_B_L1_r1_pct
 */

static double ffmetric_xgb_tree_0(const double *f)
{
    if ((float)f[2] < (float)34.2400017) {
        if ((float)f[6] < (float)24433) {
            if ((float)f[22] < (float)1.89999998) {
                if ((float)f[2] < (float)30.0799999) {
                    return 0.11480936;
                } else {
                    return -0.63662313999999998;
                }
            } else {
                if ((float)f[2] < (float)28.6599998) {
                    return 0.77885956000000001;
                } else {
                    return 0.21250398000000001;
                }
            }
        } else {
            if ((float)f[6] < (float)74577) {
                if ((float)f[2] < (float)27.7299995) {
                    return 1.2195292;
                } else {
                    return 0.69025135000000004;
                }
            } else {
                if ((float)f[6] < (float)149448) {
                    return 1.4955525000000001;
                } else {
                    return 1.7400372;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)37361) {
            if ((float)f[2] < (float)39.9599991) {
                if ((float)f[67] < (float)3) {
                    return -2.6716669999999998;
                } else {
                    return -1.812711;
                }
            } else {
                if ((float)f[67] < (float)2) {
                    return -4.1174119999999998;
                } else {
                    return -3.0533606999999998;
                }
            }
        } else {
            if ((float)f[5] < (float)40.7900009) {
                if ((float)f[3] < (float)75044) {
                    return -1.0760883999999999;
                } else {
                    return -0.39113482999999999;
                }
            } else {
                if ((float)f[5] < (float)43.7200012) {
                    return -1.7083371000000001;
                } else {
                    return -2.5108446999999998;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_1(const double *f)
{
    if ((float)f[2] < (float)33.7599983) {
        if ((float)f[22] < (float)7) {
            if ((float)f[2] < (float)29.0200005) {
                if ((float)f[39] < (float)7.80000019) {
                    return 0.39211200000000002;
                } else {
                    return 0.90701704999999999;
                }
            } else {
                if ((float)f[16] < (float)14.8999996) {
                    return -0.54138660000000005;
                } else {
                    return 0.23367642;
                }
            }
        } else {
            if ((float)f[16] < (float)36) {
                if ((float)f[2] < (float)25.7099991) {
                    return 1.1567563000000001;
                } else {
                    return 0.71531849999999997;
                }
            } else {
                if ((float)f[34] < (float)9.69999981) {
                    return 1.2780469999999999;
                } else {
                    return 1.5384024000000001;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)9.69999981) {
            if ((float)f[2] < (float)39.0800018) {
                if ((float)f[68] < (float)1) {
                    return -2.0700853000000001;
                } else {
                    return -1.0701655999999999;
                }
            } else {
                if ((float)f[65] < (float)94) {
                    return -2.6605590000000001;
                } else {
                    return -3.6729042999999999;
                }
            }
        } else {
            if ((float)f[2] < (float)38.7000008) {
                if ((float)f[16] < (float)21.3999996) {
                    return -0.83068220000000004;
                } else {
                    return -0.066377439999999996;
                }
            } else {
                if ((float)f[16] < (float)18.1000004) {
                    return -1.9014895000000001;
                } else {
                    return -1.0355232000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_2(const double *f)
{
    if ((float)f[2] < (float)34.7099991) {
        if ((float)f[2] < (float)27) {
            if ((float)f[16] < (float)28) {
                if ((float)f[39] < (float)12.8000002) {
                    return 0.62833859999999997;
                } else {
                    return 1.0153264;
                }
            } else {
                if ((float)f[16] < (float)47.5999985) {
                    return 1.1918732999999999;
                } else {
                    return 1.4157177999999999;
                }
            }
        } else {
            if ((float)f[16] < (float)17.2999992) {
                if ((float)f[68] < (float)1) {
                    return -0.78115599999999996;
                } else {
                    return -0.093677565000000004;
                }
            } else {
                if ((float)f[16] < (float)26.7000008) {
                    return 0.26725262;
                } else {
                    return 0.72877305999999997;
                }
            }
        }
    } else {
        if ((float)f[65] < (float)88) {
            if ((float)f[36] < (float)92.6999969) {
                if ((float)f[16] < (float)21) {
                    return -0.92496484999999995;
                } else {
                    return -0.23197292;
                }
            } else {
                if ((float)f[5] < (float)42.3899994) {
                    return -1.4007668;
                } else {
                    return -2.1226544000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)4.4000001) {
                if ((float)f[2] < (float)40.9900017) {
                    return -2.5321845999999999;
                } else {
                    return -3.4942806000000002;
                }
            } else {
                if ((float)f[2] < (float)41.4000015) {
                    return -1.5766273;
                } else {
                    return -2.4628885;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_3(const double *f)
{
    if ((float)f[2] < (float)33.2799988) {
        if ((float)f[6] < (float)28052) {
            if ((float)f[21] < (float)2.29999995) {
                if ((float)f[2] < (float)30.6700001) {
                    return -0.0068570784999999997;
                } else {
                    return -0.50730072999999998;
                }
            } else {
                if ((float)f[2] < (float)27.7299995) {
                    return 0.6166064;
                } else {
                    return 0.22888111999999999;
                }
            }
        } else {
            if ((float)f[6] < (float)82908) {
                if ((float)f[2] < (float)24.2700005) {
                    return 0.98094636000000002;
                } else {
                    return 0.69586579999999998;
                }
            } else {
                if ((float)f[16] < (float)44.4000015) {
                    return 1.0960197;
                } else {
                    return 1.2779455;
                }
            }
        }
    } else {
        if ((float)f[65] < (float)86) {
            if ((float)f[21] < (float)1.10000002) {
                if ((float)f[2] < (float)38.3499985) {
                    return -0.93598795000000001;
                } else {
                    return -1.5878726999999999;
                }
            } else {
                if ((float)f[16] < (float)22.1000004) {
                    return -0.56843924999999995;
                } else {
                    return 0.019834982000000001;
                }
            }
        } else {
            if ((float)f[36] < (float)96.0999985) {
                if ((float)f[2] < (float)38.2200012) {
                    return -1.1138481;
                } else {
                    return -1.8897189000000001;
                }
            } else {
                if ((float)f[2] < (float)39.4599991) {
                    return -2.0202482000000002;
                } else {
                    return -2.8663916999999999;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_4(const double *f)
{
    if ((float)f[2] < (float)35.2000008) {
        if ((float)f[6] < (float)18569) {
            if ((float)f[21] < (float)1.20000005) {
                if ((float)f[2] < (float)31.6200008) {
                    return -0.22639972999999999;
                } else {
                    return -0.77556413000000002;
                }
            } else {
                if ((float)f[2] < (float)30.4500008) {
                    return 0.35890892000000002;
                } else {
                    return -0.097402920000000004;
                }
            }
        } else {
            if ((float)f[6] < (float)53882) {
                if ((float)f[2] < (float)29.6200008) {
                    return 0.69782275000000005;
                } else {
                    return 0.27800556999999998;
                }
            } else {
                if ((float)f[0] < (float)15983.4561) {
                    return 0.94445604000000005;
                } else {
                    return 1.1602437000000001;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)32475) {
            if ((float)f[65] < (float)92) {
                if ((float)f[72] < (float)5.5) {
                    return -2.0258543000000002;
                } else {
                    return -1.4058957999999999;
                }
            } else {
                if ((float)f[2] < (float)41.9500008) {
                    return -2.1489940000000001;
                } else {
                    return -2.8913850000000001;
                }
            }
        } else {
            if ((float)f[5] < (float)41.9900017) {
                if ((float)f[3] < (float)67024) {
                    return -0.88915836999999998;
                } else {
                    return -0.3806524;
                }
            } else {
                if ((float)f[15] < (float)76.4000015) {
                    return -1.2746303999999999;
                } else {
                    return -1.9756594000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_5(const double *f)
{
    if ((float)f[2] < (float)32.9199982) {
        if ((float)f[6] < (float)32912) {
            if ((float)f[22] < (float)3.29999995) {
                if ((float)f[39] < (float)1.79999995) {
                    return -0.25992155;
                } else {
                    return 0.16938995000000001;
                }
            } else {
                if ((float)f[58] < (float)14) {
                    return 0.56806959999999995;
                } else {
                    return 0.25991072999999998;
                }
            }
        } else {
            if ((float)f[42] < (float)0.600000024) {
                if ((float)f[58] < (float)16) {
                    return 0.80150336;
                } else {
                    return 0.49319560000000001;
                }
            } else {
                if ((float)f[40] < (float)32) {
                    return 0.92478526000000005;
                } else {
                    return 1.0983934;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)42092) {
            if ((float)f[2] < (float)38.0999985) {
                if ((float)f[39] < (float)0.5) {
                    return -1.3301175999999999;
                } else {
                    return -0.72318979999999999;
                }
            } else {
                if ((float)f[36] < (float)97.8000031) {
                    return -1.6684656;
                } else {
                    return -2.4825613;
                }
            }
        } else {
            if ((float)f[5] < (float)38.75) {
                if ((float)f[67] < (float)8) {
                    return -0.41086903000000002;
                } else {
                    return -0.012248096;
                }
            } else {
                if ((float)f[35] < (float)73.5999985) {
                    return -0.67409474000000003;
                } else {
                    return -1.2519096000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_6(const double *f)
{
    if ((float)f[2] < (float)35.5600014) {
        if ((float)f[2] < (float)28.1900005) {
            if ((float)f[16] < (float)25.1000004) {
                if ((float)f[2] < (float)23.3099995) {
                    return 0.65457505000000005;
                } else {
                    return 0.30324574999999998;
                }
            } else {
                if ((float)f[16] < (float)42.5999985) {
                    return 0.74386529999999995;
                } else {
                    return 0.92756075000000004;
                }
            }
        } else {
            if ((float)f[16] < (float)16.1000004) {
                if ((float)f[68] < (float)1) {
                    return -0.69071084000000005;
                } else {
                    return -0.15877550000000001;
                }
            } else {
                if ((float)f[16] < (float)24.8999996) {
                    return 0.063567209999999999;
                } else {
                    return 0.44350820000000002;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)6.9000001) {
            if ((float)f[65] < (float)95) {
                if ((float)f[72] < (float)5) {
                    return -1.9250387;
                } else {
                    return -1.3129743;
                }
            } else {
                if ((float)f[72] < (float)4.5999999) {
                    return -2.7514408000000001;
                } else {
                    return -2.0122023000000002;
                }
            }
        } else {
            if ((float)f[16] < (float)16.6000004) {
                if ((float)f[2] < (float)40.7200012) {
                    return -0.82780569999999998;
                } else {
                    return -1.4014789999999999;
                }
            } else {
                if ((float)f[16] < (float)24.2999992) {
                    return -0.51478869999999999;
                } else {
                    return -0.04777501;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_7(const double *f)
{
    if ((float)f[2] < (float)32.6800003) {
        if ((float)f[0] < (float)3731.8999) {
            if ((float)f[22] < (float)3.20000005) {
                if ((float)f[3] < (float)30789) {
                    return -0.31271993999999997;
                } else {
                    return 0.084505423999999996;
                }
            } else {
                if ((float)f[58] < (float)15) {
                    return 0.44035268;
                } else {
                    return 0.15272427;
                }
            }
        } else {
            if ((float)f[16] < (float)34) {
                if ((float)f[39] < (float)19.5) {
                    return 0.42926713999999999;
                } else {
                    return 0.67142813999999995;
                }
            } else {
                if ((float)f[23] < (float)3.5) {
                    return 0.90048189999999995;
                } else {
                    return 0.75781505999999998;
                }
            }
        }
    } else {
        if ((float)f[36] < (float)94.4000015) {
            if ((float)f[67] < (float)6) {
                if ((float)f[15] < (float)73.5999985) {
                    return -0.68399184999999996;
                } else {
                    return -1.2379091;
                }
            } else {
                if ((float)f[21] < (float)2.5999999) {
                    return -0.46582276;
                } else {
                    return -0.0078159240000000001;
                }
            }
        } else {
            if ((float)f[67] < (float)3) {
                if ((float)f[16] < (float)0.899999976) {
                    return -2.3366509999999998;
                } else {
                    return -1.5680708000000001;
                }
            } else {
                if ((float)f[5] < (float)43.4199982) {
                    return -0.92796749999999995;
                } else {
                    return -1.5469624;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_8(const double *f)
{
    if ((float)f[2] < (float)35.9099998) {
        if ((float)f[2] < (float)28.6599998) {
            if ((float)f[6] < (float)46187) {
                if ((float)f[39] < (float)10) {
                    return 0.24508663;
                } else {
                    return 0.50576560000000004;
                }
            } else {
                if ((float)f[40] < (float)27.8999996) {
                    return 0.62319564999999999;
                } else {
                    return 0.78027659999999999;
                }
            }
        } else {
            if ((float)f[16] < (float)17.8999996) {
                if ((float)f[68] < (float)1) {
                    return -0.57581925;
                } else {
                    return -0.12347664;
                }
            } else {
                if ((float)f[16] < (float)29.2999992) {
                    return 0.10420251;
                } else {
                    return 0.43613964;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)6.5999999) {
            if ((float)f[65] < (float)91) {
                if ((float)f[65] < (float)77) {
                    return -0.23684888000000001;
                } else {
                    return -1.176893;
                }
            } else {
                if ((float)f[72] < (float)3.9000001) {
                    return -2.2248641999999998;
                } else {
                    return -1.5506595000000001;
                }
            }
        } else {
            if ((float)f[15] < (float)73.1999969) {
                if ((float)f[16] < (float)14.6000004) {
                    return -0.69577365999999996;
                } else {
                    return -0.25891039999999998;
                }
            } else {
                if ((float)f[72] < (float)6.69999981) {
                    return -1.2939354000000001;
                } else {
                    return -0.79057960000000005;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_9(const double *f)
{
    if ((float)f[5] < (float)36.4900017) {
        if ((float)f[0] < (float)1955.26404) {
            if ((float)f[21] < (float)0.899999976) {
                if ((float)f[3] < (float)18878) {
                    return -0.66902510000000004;
                } else {
                    return -0.29809064000000002;
                }
            } else {
                if ((float)f[58] < (float)15) {
                    return 0.15692329999999999;
                } else {
                    return -0.15623158000000001;
                }
            }
        } else {
            if ((float)f[2] < (float)24.0300007) {
                if ((float)f[37] < (float)48.2999992) {
                    return 0.4491869;
                } else {
                    return 0.65577525000000003;
                }
            } else {
                if ((float)f[68] < (float)2) {
                    return 0.058047213;
                } else {
                    return 0.41656414000000003;
                }
            }
        }
    } else {
        if ((float)f[65] < (float)89) {
            if ((float)f[21] < (float)0.5) {
                if ((float)f[58] < (float)18) {
                    return -0.76789629999999998;
                } else {
                    return -1.2751944;
                }
            } else {
                if ((float)f[65] < (float)80) {
                    return -0.18672659;
                } else {
                    return -0.55502074999999995;
                }
            }
        } else {
            if ((float)f[16] < (float)2.4000001) {
                if ((float)f[2] < (float)41.4000015) {
                    return -1.4368069999999999;
                } else {
                    return -2.0845180000000001;
                }
            } else {
                if ((float)f[58] < (float)17) {
                    return -0.75433344000000002;
                } else {
                    return -1.2581172;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_10(const double *f)
{
    if ((float)f[2] < (float)36.5299988) {
        if ((float)f[5] < (float)30.0799999) {
            if ((float)f[16] < (float)22.5) {
                if ((float)f[2] < (float)22.2299995) {
                    return 0.47546673;
                } else {
                    return 0.15908304000000001;
                }
            } else {
                if ((float)f[16] < (float)41.2999992) {
                    return 0.47410044000000001;
                } else {
                    return 0.61804247000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)13.8999996) {
                if ((float)f[39] < (float)1) {
                    return -0.57747009999999999;
                } else {
                    return -0.18214479;
                }
            } else {
                if ((float)f[16] < (float)24.2999992) {
                    return -0.040418018;
                } else {
                    return 0.27072271999999997;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)5.4000001) {
            if ((float)f[72] < (float)3.5) {
                if ((float)f[67] < (float)1) {
                    return -2.6509917000000001;
                } else {
                    return -1.6840466000000001;
                }
            } else {
                if ((float)f[39] < (float)0.300000012) {
                    return -1.4739393000000001;
                } else {
                    return -0.92315829999999999;
                }
            }
        } else {
            if ((float)f[15] < (float)75.3000031) {
                if ((float)f[16] < (float)14.1000004) {
                    return -0.64849690000000004;
                } else {
                    return -0.26884915999999998;
                }
            } else {
                if ((float)f[58] < (float)18) {
                    return -0.75978579999999996;
                } else {
                    return -1.2424837;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_11(const double *f)
{
    if ((float)f[2] < (float)31.9799995) {
        if ((float)f[42] < (float)0.100000001) {
            if ((float)f[16] < (float)19.3999996) {
                if ((float)f[2] < (float)25.3500004) {
                    return 0.26436730000000003;
                } else {
                    return -0.076380790000000004;
                }
            } else {
                if ((float)f[65] < (float)100) {
                    return 0.28062894999999999;
                } else {
                    return 0.55070140000000001;
                }
            }
        } else {
            if ((float)f[49] < (float)30) {
                if ((float)f[42] < (float)1.10000002) {
                    return 0.47971325999999997;
                } else {
                    return 0.60741984999999998;
                }
            } else {
                if ((float)f[14] < (float)19.7000008) {
                    return 0.45643684000000001;
                } else {
                    return 0.23832213999999999;
                }
            }
        }
    } else {
        if ((float)f[2] < (float)39.2099991) {
            if ((float)f[16] < (float)13.1000004) {
                if ((float)f[68] < (float)1) {
                    return -0.68367679999999997;
                } else {
                    return -0.26963886999999997;
                }
            } else {
                if ((float)f[16] < (float)26.5) {
                    return -0.14840011;
                } else {
                    return 0.19995669999999999;
                }
            }
        } else {
            if ((float)f[67] < (float)3) {
                if ((float)f[16] < (float)0.5) {
                    return -2.0182492999999999;
                } else {
                    return -1.1897066000000001;
                }
            } else {
                if ((float)f[58] < (float)18) {
                    return -0.49470310000000001;
                } else {
                    return -0.99017639999999996;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_12(const double *f)
{
    if ((float)f[21] < (float)2) {
        if ((float)f[2] < (float)37.8499985) {
            if ((float)f[21] < (float)0.400000006) {
                if ((float)f[16] < (float)0.400000006) {
                    return -0.94749609999999995;
                } else {
                    return -0.48518997000000003;
                }
            } else {
                if ((float)f[56] < (float)19) {
                    return -0.30751580000000001;
                } else {
                    return -0.034924727000000003;
                }
            }
        } else {
            if ((float)f[58] < (float)19) {
                if ((float)f[63] < (float)2) {
                    return -1.3136753000000001;
                } else {
                    return -0.58586899999999997;
                }
            } else {
                if ((float)f[5] < (float)44.9500008) {
                    return -1.0859444;
                } else {
                    return -1.6800227999999999;
                }
            }
        }
    } else {
        if ((float)f[2] < (float)30.4500008) {
            if ((float)f[16] < (float)31.2000008) {
                if ((float)f[2] < (float)23.0799999) {
                    return 0.38623350000000001;
                } else {
                    return 0.18230642;
                }
            } else {
                if ((float)f[33] < (float)38.7999992) {
                    return 0.55819589999999997;
                } else {
                    return 0.44014545999999999;
                }
            }
        } else {
            if ((float)f[65] < (float)76) {
                if ((float)f[31] < (float)58.5999985) {
                    return 0.30758464000000002;
                } else {
                    return 0.047110125000000003;
                }
            } else {
                if ((float)f[63] < (float)2) {
                    return -0.92048419999999997;
                } else {
                    return -0.22395193999999999;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_13(const double *f)
{
    if ((float)f[5] < (float)36.9900017) {
        if ((float)f[2] < (float)26.2999992) {
            if ((float)f[14] < (float)17.8999996) {
                if ((float)f[28] < (float)6.19999981) {
                    return 0.36480087;
                } else {
                    return 0.48907492000000002;
                }
            } else {
                if ((float)f[2] < (float)18.1200008) {
                    return 0.39191263999999998;
                } else {
                    return 0.16834724000000001;
                }
            }
        } else {
            if ((float)f[68] < (float)2) {
                if ((float)f[16] < (float)11.1999998) {
                    return -0.35216769999999997;
                } else {
                    return -0.026365581999999999;
                }
            } else {
                if ((float)f[34] < (float)0.200000003) {
                    return 0.047159514999999999;
                } else {
                    return 0.26983502999999998;
                }
            }
        }
    } else {
        if ((float)f[36] < (float)96.5) {
            if ((float)f[67] < (float)4) {
                if ((float)f[2] < (float)42.7099991) {
                    return -0.5957673;
                } else {
                    return -1.0578789;
                }
            } else {
                if ((float)f[59] < (float)9) {
                    return -0.16772310000000001;
                } else {
                    return -0.51644199999999996;
                }
            }
        } else {
            if ((float)f[16] < (float)0.200000003) {
                if ((float)f[46] < (float)23) {
                    return -1.8758223000000001;
                } else {
                    return -0.73862696000000005;
                }
            } else {
                if ((float)f[58] < (float)17) {
                    return -0.65858380000000005;
                } else {
                    return -1.1166008999999999;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_14(const double *f)
{
    if ((float)f[21] < (float)2.4000001) {
        if ((float)f[2] < (float)40.3499985) {
            if ((float)f[21] < (float)0.400000006) {
                if ((float)f[39] < (float)0.200000003) {
                    return -0.79507890000000003;
                } else {
                    return -0.41765553;
                }
            } else {
                if ((float)f[58] < (float)15) {
                    return -0.0056204352999999997;
                } else {
                    return -0.29954138000000002;
                }
            }
        } else {
            if ((float)f[58] < (float)20) {
                if ((float)f[16] < (float)3.0999999) {
                    return -1.0702400000000001;
                } else {
                    return -0.52814090000000002;
                }
            } else {
                if ((float)f[65] < (float)98) {
                    return -1.0711765;
                } else {
                    return -1.7447391999999999;
                }
            }
        }
    } else {
        if ((float)f[2] < (float)25.9300003) {
            if ((float)f[37] < (float)42.5999985) {
                if ((float)f[58] < (float)16) {
                    return 0.27037936000000001;
                } else {
                    return 0.099612290000000006;
                }
            } else {
                if ((float)f[42] < (float)0.300000012) {
                    return 0.30088310000000001;
                } else {
                    return 0.41406670000000001;
                }
            }
        } else {
            if ((float)f[68] < (float)2) {
                if ((float)f[16] < (float)19.2999992) {
                    return -0.21880606;
                } else {
                    return 0.087153874000000006;
                }
            } else {
                if ((float)f[19] < (float)0.100000001) {
                    return 0.084896184999999999;
                } else {
                    return 0.26813503999999999;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_15(const double *f)
{
    if ((float)f[2] < (float)36.7599983) {
        if ((float)f[2] < (float)29.9599991) {
            if ((float)f[39] < (float)22.8999996) {
                if ((float)f[14] < (float)23.2999992) {
                    return 0.23787496999999999;
                } else {
                    return 0.051752776;
                }
            } else {
                if ((float)f[58] < (float)12) {
                    return 0.40181240000000001;
                } else {
                    return 0.30047664000000002;
                }
            }
        } else {
            if ((float)f[39] < (float)2) {
                if ((float)f[66] < (float)1) {
                    return 0.25351439999999997;
                } else {
                    return -0.31672477999999998;
                }
            } else {
                if ((float)f[16] < (float)29) {
                    return -0.0091887080000000003;
                } else {
                    return 0.24973777;
                }
            }
        }
    } else {
        if ((float)f[36] < (float)97.1999969) {
            if ((float)f[15] < (float)76.5) {
                if ((float)f[67] < (float)5) {
                    return -0.45831709999999998;
                } else {
                    return -0.1549324;
                }
            } else {
                if ((float)f[2] < (float)44.9700012) {
                    return -0.65127999999999997;
                } else {
                    return -1.3260373999999999;
                }
            }
        } else {
            if ((float)f[15] < (float)75.1999969) {
                if ((float)f[46] < (float)30) {
                    return -0.7810473;
                } else {
                    return 0.017534431;
                }
            } else {
                if ((float)f[65] < (float)96) {
                    return -0.95266265000000006;
                } else {
                    return -1.3832582;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_16(const double *f)
{
    if ((float)f[5] < (float)33.3800011) {
        if ((float)f[42] < (float)0.100000001) {
            if ((float)f[16] < (float)21.3999996) {
                if ((float)f[56] < (float)9) {
                    return -0.27697070000000001;
                } else {
                    return 0.047293602999999997;
                }
            } else {
                if ((float)f[65] < (float)100) {
                    return 0.17696364000000001;
                } else {
                    return 0.38706679999999999;
                }
            }
        } else {
            if ((float)f[58] < (float)14) {
                if ((float)f[28] < (float)7.19999981) {
                    return 0.30041212;
                } else {
                    return 0.41181308;
                }
            } else {
                if ((float)f[46] < (float)12) {
                    return 0.097998396000000002;
                } else {
                    return 0.26204184000000003;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)12.1000004) {
            if ((float)f[72] < (float)5.80000019) {
                if ((float)f[67] < (float)2) {
                    return -1.0922426999999999;
                } else {
                    return -0.6467273;
                }
            } else {
                if ((float)f[39] < (float)0.300000012) {
                    return -0.61866920000000003;
                } else {
                    return -0.28072979999999997;
                }
            }
        } else {
            if ((float)f[19] < (float)0.100000001) {
                if ((float)f[58] < (float)16) {
                    return -0.056482267000000003;
                } else {
                    return -0.3656953;
                }
            } else {
                if ((float)f[25] < (float)4.30000019) {
                    return 0.057656784000000003;
                } else {
                    return 0.75205964000000003;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_17(const double *f)
{
    if ((float)f[2] < (float)37) {
        if ((float)f[5] < (float)31.1800003) {
            if ((float)f[2] < (float)22.2299995) {
                if ((float)f[23] < (float)85) {
                    return 0.28712925;
                } else {
                    return 1.1686217999999999;
                }
            } else {
                if ((float)f[49] < (float)33) {
                    return 0.19157640000000001;
                } else {
                    return 0.0044258492999999996;
                }
            }
        } else {
            if ((float)f[39] < (float)3.20000005) {
                if ((float)f[46] < (float)13) {
                    return -0.38915548;
                } else {
                    return -0.107287705;
                }
            } else {
                if ((float)f[58] < (float)14) {
                    return 0.15941031;
                } else {
                    return -0.016055719999999999;
                }
            }
        }
    } else {
        if ((float)f[67] < (float)3) {
            if ((float)f[2] < (float)43.6300011) {
                if ((float)f[63] < (float)3) {
                    return -0.73895129999999998;
                } else {
                    return -0.38273691999999998;
                }
            } else {
                if ((float)f[67] < (float)1) {
                    return -1.6649859;
                } else {
                    return -0.90854639999999998;
                }
            }
        } else {
            if ((float)f[21] < (float)0.300000012) {
                if ((float)f[58] < (float)16) {
                    return -0.31623727000000001;
                } else {
                    return -0.82372109999999998;
                }
            } else {
                if ((float)f[5] < (float)45.1599998) {
                    return -0.17858134000000001;
                } else {
                    return -0.63921620000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_18(const double *f)
{
    if ((float)f[21] < (float)1.5) {
        if ((float)f[15] < (float)74) {
            if ((float)f[58] < (float)19) {
                if ((float)f[16] < (float)0.300000012) {
                    return -0.92060989999999998;
                } else {
                    return -0.106405966;
                }
            } else {
                if ((float)f[5] < (float)42.2599983) {
                    return -0.33126673000000001;
                } else {
                    return -0.72539556000000005;
                }
            }
        } else {
            if ((float)f[63] < (float)3) {
                if ((float)f[65] < (float)96) {
                    return -0.67374562999999998;
                } else {
                    return -1.11127;
                }
            } else {
                if ((float)f[58] < (float)16) {
                    return -0.15920909;
                } else {
                    return -0.57831913000000001;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)23.5) {
            if ((float)f[5] < (float)31.5499992) {
                if ((float)f[56] < (float)17) {
                    return 0.028458952999999999;
                } else {
                    return 0.22055938999999999;
                }
            } else {
                if ((float)f[24] < (float)0.899999976) {
                    return -0.15434587;
                } else {
                    return 0.47754200000000002;
                }
            }
        } else {
            if ((float)f[19] < (float)0.200000003) {
                if ((float)f[58] < (float)13) {
                    return 0.19879542;
                } else {
                    return 0.063781746;
                }
            } else {
                if ((float)f[58] < (float)15) {
                    return 0.29724963999999998;
                } else {
                    return 0.18702371000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_19(const double *f)
{
    if ((float)f[5] < (float)37.9900017) {
        if ((float)f[39] < (float)6.5) {
            if ((float)f[66] < (float)1) {
                if ((float)f[44] < (float)37) {
                    return 0.37042913;
                } else {
                    return 0.21920991000000001;
                }
            } else {
                if ((float)f[39] < (float)0.400000006) {
                    return -0.31959071999999999;
                } else {
                    return -0.0056919700000000002;
                }
            }
        } else {
            if ((float)f[42] < (float)0.300000012) {
                if ((float)f[58] < (float)16) {
                    return 0.16276061999999999;
                } else {
                    return 0.0028695024;
                }
            } else {
                if ((float)f[49] < (float)26) {
                    return 0.28237519999999999;
                } else {
                    return 0.18845724;
                }
            }
        }
    } else {
        if ((float)f[36] < (float)97.5) {
            if ((float)f[58] < (float)17) {
                if ((float)f[56] < (float)13) {
                    return -0.40490039999999999;
                } else {
                    return -0.070040489999999997;
                }
            } else {
                if ((float)f[19] < (float)0.100000001) {
                    return -0.52655249999999998;
                } else {
                    return -0.17681817999999999;
                }
            }
        } else {
            if ((float)f[56] < (float)2) {
                if ((float)f[46] < (float)20) {
                    return -1.8412246999999999;
                } else {
                    return -0.78363240000000001;
                }
            } else {
                if ((float)f[5] < (float)45.3699989) {
                    return -0.55380549999999995;
                } else {
                    return -1.0005788;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_20(const double *f)
{
    if ((float)f[2] < (float)37.1300011) {
        if ((float)f[23] < (float)48.0999985) {
            if ((float)f[58] < (float)18) {
                if ((float)f[28] < (float)4.5) {
                    return 0.15113090000000001;
                } else {
                    return 0.25090420000000002;
                }
            } else {
                if ((float)f[56] < (float)12) {
                    return -0.16332547;
                } else {
                    return 0.086572739999999995;
                }
            }
        } else {
            if ((float)f[63] < (float)2) {
                if ((float)f[56] < (float)8) {
                    return -0.65419333999999996;
                } else {
                    return -0.25098429999999999;
                }
            } else {
                if ((float)f[58] < (float)14) {
                    return 0.11832072;
                } else {
                    return -0.099061609999999994;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)77.6999969) {
            if ((float)f[63] < (float)2) {
                if ((float)f[25] < (float)1.89999998) {
                    return -0.68733920000000004;
                } else {
                    return 0.35232817999999999;
                }
            } else {
                if ((float)f[58] < (float)19) {
                    return -0.096547240000000006;
                } else {
                    return -0.37594095;
                }
            }
        } else {
            if ((float)f[72] < (float)3.5) {
                if ((float)f[5] < (float)47.4099998) {
                    return -0.84616469999999999;
                } else {
                    return -1.5880855;
                }
            } else {
                if ((float)f[28] < (float)0.100000001) {
                    return -0.64773256000000001;
                } else {
                    return -0.30161845999999998;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_21(const double *f)
{
    if ((float)f[21] < (float)1.5) {
        if ((float)f[15] < (float)70.0999985) {
            if ((float)f[3] < (float)14306) {
                if ((float)f[39] < (float)0.200000003) {
                    return -0.5701252;
                } else {
                    return -0.089091890000000007;
                }
            } else {
                if ((float)f[47] < (float)21) {
                    return -0.11862542;
                } else {
                    return 0.11262751999999999;
                }
            }
        } else {
            if ((float)f[58] < (float)20) {
                if ((float)f[56] < (float)7) {
                    return -1.4642075000000001;
                } else {
                    return -0.27925192999999998;
                }
            } else {
                if ((float)f[2] < (float)43.0600014) {
                    return -0.51407789999999998;
                } else {
                    return -0.93479719999999999;
                }
            }
        }
    } else {
        if ((float)f[68] < (float)2) {
            if ((float)f[56] < (float)17) {
                if ((float)f[3] < (float)60796) {
                    return -0.29871987999999999;
                } else {
                    return -0.030759020000000001;
                }
            } else {
                if ((float)f[59] < (float)8) {
                    return 0.17488203999999999;
                } else {
                    return -0.121682964;
                }
            }
        } else {
            if ((float)f[41] < (float)8.89999962) {
                if ((float)f[58] < (float)13) {
                    return 0.15455435000000001;
                } else {
                    return 0.037092246000000002;
                }
            } else {
                if ((float)f[13] < (float)46.7000008) {
                    return 0.36758992000000001;
                } else {
                    return 0.18592880000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_22(const double *f)
{
    if ((float)f[2] < (float)31.6200008) {
        if ((float)f[68] < (float)4) {
            if ((float)f[56] < (float)17) {
                if ((float)f[58] < (float)19) {
                    return 0.050133365999999999;
                } else {
                    return -0.14824258000000001;
                }
            } else {
                if ((float)f[49] < (float)46) {
                    return 0.17524147000000001;
                } else {
                    return 0.02321527;
                }
            }
        } else {
            if ((float)f[31] < (float)37.7999992) {
                if ((float)f[13] < (float)73.3000031) {
                    return 0.40167890000000001;
                } else {
                    return 0.24347469999999999;
                }
            } else {
                if ((float)f[58] < (float)12) {
                    return 0.20081460000000001;
                } else {
                    return 0.114999354;
                }
            }
        }
    } else {
        if ((float)f[2] < (float)41.4000015) {
            if ((float)f[39] < (float)0.699999988) {
                if ((float)f[66] < (float)1) {
                    return 0.15374837999999999;
                } else {
                    return -0.34597489999999997;
                }
            } else {
                if ((float)f[56] < (float)22) {
                    return -0.096482634999999997;
                } else {
                    return 0.10446494000000001;
                }
            }
        } else {
            if ((float)f[58] < (float)21) {
                if ((float)f[16] < (float)1.60000002) {
                    return -0.75066829999999996;
                } else {
                    return -0.27418907999999997;
                }
            } else {
                if ((float)f[72] < (float)2.5) {
                    return -1.1864779000000001;
                } else {
                    return -0.60520684999999996;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_23(const double *f)
{
    if ((float)f[5] < (float)38.3699989) {
        if ((float)f[28] < (float)0.400000006) {
            if ((float)f[58] < (float)17) {
                if ((float)f[63] < (float)1) {
                    return -0.7194564;
                } else {
                    return 0.021151475999999999;
                }
            } else {
                if ((float)f[43] < (float)88) {
                    return -0.17623839999999999;
                } else {
                    return 0.90048426000000004;
                }
            }
        } else {
            if ((float)f[58] < (float)23) {
                if ((float)f[56] < (float)13) {
                    return 0.068006070000000002;
                } else {
                    return 0.16831127000000001;
                }
            } else {
                if ((float)f[46] < (float)14) {
                    return -0.23405962;
                } else {
                    return 0.04533645;
                }
            }
        }
    } else {
        if ((float)f[39] < (float)0.5) {
            if ((float)f[16] < (float)0.300000012) {
                if ((float)f[46] < (float)21) {
                    return -1.119178;
                } else {
                    return -0.36125573999999999;
                }
            } else {
                if ((float)f[2] < (float)43.2400017) {
                    return -0.31808146999999998;
                } else {
                    return -0.76111399999999996;
                }
            }
        } else {
            if ((float)f[58] < (float)15) {
                if ((float)f[38] < (float)20.3999996) {
                    return 0.28057325;
                } else {
                    return -0.0055687009999999997;
                }
            } else {
                if ((float)f[5] < (float)44.5800018) {
                    return -0.18116350000000001;
                } else {
                    return -0.51043629999999995;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_24(const double *f)
{
    if ((float)f[34] < (float)0.100000001) {
        if ((float)f[15] < (float)74.6999969) {
            if ((float)f[16] < (float)2.0999999) {
                if ((float)f[46] < (float)30) {
                    return -0.41964879999999999;
                } else {
                    return 0.34750384000000001;
                }
            } else {
                if ((float)f[59] < (float)9) {
                    return -0.032719586000000002;
                } else {
                    return -0.23647903000000001;
                }
            }
        } else {
            if ((float)f[58] < (float)20) {
                if ((float)f[36] < (float)98.6999969) {
                    return -0.25331995000000002;
                } else {
                    return -0.70217246;
                }
            } else {
                if ((float)f[64] < (float)4) {
                    return -0.79860600000000004;
                } else {
                    return -0.42022386;
                }
            }
        }
    } else {
        if ((float)f[58] < (float)22) {
            if ((float)f[19] < (float)0.200000003) {
                if ((float)f[56] < (float)6) {
                    return -0.63789739999999995;
                } else {
                    return 0.05418386;
                }
            } else {
                if ((float)f[25] < (float)3.9000001) {
                    return 0.13974121;
                } else {
                    return 0.34707846999999997;
                }
            }
        } else {
            if ((float)f[28] < (float)1.10000002) {
                if ((float)f[5] < (float)46.4300003) {
                    return -0.23770653;
                } else {
                    return -0.95000786000000004;
                }
            } else {
                if ((float)f[13] < (float)66.6999969) {
                    return 0.31426066000000002;
                } else {
                    return -0.055232472999999997;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_25(const double *f)
{
    if ((float)f[21] < (float)0.699999988) {
        if ((float)f[40] < (float)0.5) {
            if ((float)f[21] < (float)0.300000012) {
                if ((float)f[40] < (float)0.200000003) {
                    return -0.16855486;
                } else {
                    return -0.50171509999999997;
                }
            } else {
                if ((float)f[47] < (float)21) {
                    return -0.057983037000000001;
                } else {
                    return 0.16248232000000001;
                }
            }
        } else {
            if ((float)f[67] < (float)2) {
                if ((float)f[72] < (float)6.4000001) {
                    return -0.99574006000000004;
                } else {
                    return -0.48713413;
                }
            } else {
                if ((float)f[71] < (float)46.0999985) {
                    return 0.2660537;
                } else {
                    return -0.41183034000000002;
                }
            }
        }
    } else {
        if ((float)f[68] < (float)2) {
            if ((float)f[56] < (float)19) {
                if ((float)f[63] < (float)4) {
                    return -0.20143521;
                } else {
                    return -0.0067505626999999997;
                }
            } else {
                if ((float)f[59] < (float)9) {
                    return 0.12582748999999999;
                } else {
                    return -0.22578965000000001;
                }
            }
        } else {
            if ((float)f[58] < (float)13) {
                if ((float)f[25] < (float)5.80000019) {
                    return 0.14276621;
                } else {
                    return 0.38251563999999999;
                }
            } else {
                if ((float)f[13] < (float)40) {
                    return 0.31264773000000001;
                } else {
                    return 0.053057532999999997;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_26(const double *f)
{
    if ((float)f[34] < (float)0.100000001) {
        if ((float)f[15] < (float)77.9000015) {
            if ((float)f[58] < (float)21) {
                if ((float)f[63] < (float)1) {
                    return -0.65501063999999998;
                } else {
                    return -0.063456429999999994;
                }
            } else {
                if ((float)f[64] < (float)4) {
                    return -0.52811039999999998;
                } else {
                    return -0.19115783;
                }
            }
        } else {
            if ((float)f[58] < (float)17) {
                if ((float)f[56] < (float)7) {
                    return -1.0813017;
                } else {
                    return -0.21353063999999999;
                }
            } else {
                if ((float)f[64] < (float)5) {
                    return -0.61760040000000005;
                } else {
                    return -0.32668856000000002;
                }
            }
        }
    } else {
        if ((float)f[58] < (float)24) {
            if ((float)f[56] < (float)14) {
                if ((float)f[3] < (float)76278) {
                    return -0.19129326999999999;
                } else {
                    return 0.056282890000000002;
                }
            } else {
                if ((float)f[11] < (float)6.69999981) {
                    return 0.10741123;
                } else {
                    return 0.21357777999999999;
                }
            }
        } else {
            if ((float)f[58] < (float)34) {
                if ((float)f[11] < (float)6.69999981) {
                    return -0.14356308000000001;
                } else {
                    return 0.20553286000000001;
                }
            } else {
                if ((float)f[34] < (float)0.699999988) {
                    return -0.62650459999999997;
                } else {
                    return -0.20690396;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_27(const double *f)
{
    if ((float)f[5] < (float)39.3800011) {
        if ((float)f[19] < (float)0.100000001) {
            if ((float)f[77] < (float)0.300000012) {
                if ((float)f[49] < (float)23) {
                    return -0.032417104000000002;
                } else {
                    return -0.2139742;
                }
            } else {
                if ((float)f[16] < (float)0.600000024) {
                    return -0.29921257000000001;
                } else {
                    return 0.025856996;
                }
            }
        } else {
            if ((float)f[58] < (float)17) {
                if ((float)f[25] < (float)6.19999981) {
                    return 0.11268874;
                } else {
                    return 0.34292563999999998;
                }
            } else {
                if ((float)f[46] < (float)14) {
                    return -0.11404128400000001;
                } else {
                    return 0.083889530000000004;
                }
            }
        }
    } else {
        if ((float)f[5] < (float)46.8100014) {
            if ((float)f[63] < (float)3) {
                if ((float)f[39] < (float)0.300000012) {
                    return -0.48427677000000002;
                } else {
                    return -0.20925695999999999;
                }
            } else {
                if ((float)f[59] < (float)8) {
                    return 0.033373396999999999;
                } else {
                    return -0.21852273999999999;
                }
            }
        } else {
            if ((float)f[67] < (float)1) {
                if ((float)f[34] < (float)0.600000024) {
                    return -1.5222074000000001;
                } else {
                    return -0.28830699999999998;
                }
            } else {
                if ((float)f[57] < (float)18) {
                    return -0.90766173999999999;
                } else {
                    return -0.45889946999999998;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_28(const double *f)
{
    if ((float)f[68] < (float)1) {
        if ((float)f[38] < (float)5.4000001) {
            if ((float)f[2] < (float)45.4500008) {
                if ((float)f[39] < (float)0.100000001) {
                    return 0.1553677;
                } else {
                    return 0.80351289999999997;
                }
            } else {
                if ((float)f[63] < (float)2) {
                    return -2.3506271999999999;
                } else {
                    return -0.86457424999999999;
                }
            }
        } else {
            if ((float)f[39] < (float)0.100000001) {
                if ((float)f[64] < (float)3) {
                    return -0.75945929999999995;
                } else {
                    return -0.32591920000000002;
                }
            } else {
                if ((float)f[38] < (float)25.5) {
                    return -0.058367886000000001;
                } else {
                    return -0.25888791999999999;
                }
            }
        }
    } else {
        if ((float)f[19] < (float)0.100000001) {
            if ((float)f[58] < (float)16) {
                if ((float)f[58] < (float)12) {
                    return 0.084575616000000006;
                } else {
                    return -0.0042043445000000002;
                }
            } else {
                if ((float)f[75] < (float)93.3000031) {
                    return 0.012777817;
                } else {
                    return -0.18562894999999999;
                }
            }
        } else {
            if ((float)f[13] < (float)20) {
                if ((float)f[2] < (float)33.4099998) {
                    return 0.25386905999999998;
                } else {
                    return 0.79536384000000004;
                }
            } else {
                if ((float)f[49] < (float)31) {
                    return 0.11052772;
                } else {
                    return 0.023699192000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_29(const double *f)
{
    if ((float)f[5] < (float)39.5099983) {
        if ((float)f[68] < (float)3) {
            if ((float)f[56] < (float)13) {
                if ((float)f[3] < (float)55055) {
                    return -0.26890703999999999;
                } else {
                    return -0.050407212;
                }
            } else {
                if ((float)f[59] < (float)9) {
                    return 0.060945272000000002;
                } else {
                    return -0.11349007;
                }
            }
        } else {
            if ((float)f[64] < (float)6) {
                if ((float)f[13] < (float)20) {
                    return 0.47783229999999999;
                } else {
                    return 0.1679997;
                }
            } else {
                if ((float)f[58] < (float)11) {
                    return 0.13492467999999999;
                } else {
                    return 0.060169738;
                }
            }
        }
    } else {
        if ((float)f[72] < (float)3) {
            if ((float)f[40] < (float)1.20000005) {
                if ((float)f[21] < (float)0.300000012) {
                    return -0.45787040000000001;
                } else {
                    return -0.14667514000000001;
                }
            } else {
                if ((float)f[24] < (float)1.10000002) {
                    return -1.0657554;
                } else {
                    return -0.044385668000000003;
                }
            }
        } else {
            if ((float)f[58] < (float)17) {
                if ((float)f[56] < (float)9) {
                    return -0.58179060000000005;
                } else {
                    return -0.0065256148000000002;
                }
            } else {
                if ((float)f[24] < (float)0.600000024) {
                    return -0.24099139999999999;
                } else {
                    return 0.34588637999999999;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_30(const double *f)
{
    if ((float)f[21] < (float)0.5) {
        if ((float)f[40] < (float)0.400000006) {
            if ((float)f[21] < (float)0.200000003) {
                if ((float)f[40] < (float)0.200000003) {
                    return -0.16074114;
                } else {
                    return -0.57594749999999995;
                }
            } else {
                if ((float)f[40] < (float)0.200000003) {
                    return 0.21265808;
                } else {
                    return -0.050894357000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)2.70000005) {
                if ((float)f[17] < (float)4.19999981) {
                    return -0.84586380000000005;
                } else {
                    return -0.17773747000000001;
                }
            } else {
                if ((float)f[35] < (float)71.5999985) {
                    return -0.14372307000000001;
                } else {
                    return -0.44269924999999999;
                }
            }
        }
    } else {
        if ((float)f[58] < (float)15) {
            if ((float)f[56] < (float)9) {
                if ((float)f[41] < (float)1.70000005) {
                    return -0.38991624000000003;
                } else {
                    return 0.0031049463;
                }
            } else {
                if ((float)f[19] < (float)0.600000024) {
                    return 0.068361944999999993;
                } else {
                    return 0.13620739000000001;
                }
            }
        } else {
            if ((float)f[19] < (float)0.200000003) {
                if ((float)f[40] < (float)0.800000012) {
                    return 0.076318650000000002;
                } else {
                    return -0.14955787000000001;
                }
            } else {
                if ((float)f[11] < (float)6.69999981) {
                    return 0.0015063712999999999;
                } else {
                    return 0.21742402;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_31(const double *f)
{
    if ((float)f[63] < (float)3) {
        if ((float)f[59] < (float)6) {
            if ((float)f[16] < (float)0.400000006) {
                if ((float)f[46] < (float)22) {
                    return -0.62470190000000003;
                } else {
                    return 0.081577129999999998;
                }
            } else {
                if ((float)f[56] < (float)21) {
                    return -0.103891574;
                } else {
                    return 0.086360290000000006;
                }
            }
        } else {
            if ((float)f[16] < (float)7.5) {
                if ((float)f[64] < (float)3) {
                    return -0.64562529999999996;
                } else {
                    return -0.38445294000000002;
                }
            } else {
                if ((float)f[22] < (float)1.79999995) {
                    return -0.090871530000000006;
                } else {
                    return -0.42063045999999998;
                }
            }
        }
    } else {
        if ((float)f[58] < (float)15) {
            if ((float)f[58] < (float)11) {
                if ((float)f[64] < (float)1) {
                    return -0.97144410000000003;
                } else {
                    return 0.12604596000000001;
                }
            } else {
                if ((float)f[31] < (float)49.4000015) {
                    return 0.11321600499999999;
                } else {
                    return 0.038743537000000002;
                }
            }
        } else {
            if ((float)f[59] < (float)9) {
                if ((float)f[56] < (float)23) {
                    return -0.010355830999999999;
                } else {
                    return 0.11608855999999999;
                }
            } else {
                if ((float)f[64] < (float)5) {
                    return -0.32854196000000002;
                } else {
                    return -0.074772389999999994;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_32(const double *f)
{
    if ((float)f[28] < (float)0.200000003) {
        if ((float)f[58] < (float)20) {
            if ((float)f[63] < (float)1) {
                if ((float)f[40] < (float)0.200000003) {
                    return -0.1933898;
                } else {
                    return -0.85934809999999995;
                }
            } else {
                if ((float)f[58] < (float)14) {
                    return 0.051074849999999998;
                } else {
                    return -0.088669986000000006;
                }
            }
        } else {
            if ((float)f[27] < (float)4) {
                if ((float)f[39] < (float)3.0999999) {
                    return 0.0011913066;
                } else {
                    return 0.69544019999999995;
                }
            } else {
                if ((float)f[64] < (float)3) {
                    return -0.61299440000000005;
                } else {
                    return -0.22554687000000001;
                }
            }
        }
    } else {
        if ((float)f[58] < (float)31) {
            if ((float)f[25] < (float)2.5999999) {
                if ((float)f[56] < (float)8) {
                    return -0.19001340999999999;
                } else {
                    return 0.050432513999999998;
                }
            } else {
                if ((float)f[2] < (float)34.7099991) {
                    return 0.16395180000000001;
                } else {
                    return 0.62525653999999997;
                }
            }
        } else {
            if ((float)f[13] < (float)73.3000031) {
                if ((float)f[77] < (float)0.100000001) {
                    return 0.46364830000000001;
                } else {
                    return -0.060446616000000002;
                }
            } else {
                if ((float)f[58] < (float)43) {
                    return -0.28202276999999998;
                } else {
                    return -0.71933999999999998;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_33(const double *f)
{
    if ((float)f[5] < (float)42.1199989) {
        if ((float)f[46] < (float)15) {
            if ((float)f[16] < (float)14.8000002) {
                if ((float)f[56] < (float)16) {
                    return -0.26108688000000002;
                } else {
                    return -0.045847915000000003;
                }
            } else {
                if ((float)f[7] < (float)0.733333349) {
                    return 0.077175670000000002;
                } else {
                    return -0.0038160680000000002;
                }
            }
        } else {
            if ((float)f[47] < (float)20) {
                if ((float)f[35] < (float)66.3000031) {
                    return 0.070061650000000003;
                } else {
                    return -0.014789335000000001;
                }
            } else {
                if ((float)f[75] < (float)99.5) {
                    return 0.15932605;
                } else {
                    return -0.16745663;
                }
            }
        }
    } else {
        if ((float)f[5] < (float)46.8100014) {
            if ((float)f[39] < (float)0.400000006) {
                if ((float)f[57] < (float)14) {
                    return -0.73591505999999995;
                } else {
                    return -0.23998248999999999;
                }
            } else {
                if ((float)f[60] < (float)7) {
                    return 0.052754309999999999;
                } else {
                    return -0.18643251;
                }
            }
        } else {
            if ((float)f[67] < (float)1) {
                if ((float)f[78] < (float)98.6999969) {
                    return -1.2535369999999999;
                } else {
                    return -0.43910510000000003;
                }
            } else {
                if ((float)f[57] < (float)17) {
                    return -0.74238145;
                } else {
                    return -0.32326644999999998;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_34(const double *f)
{
    if ((float)f[63] < (float)3) {
        if ((float)f[59] < (float)6) {
            if ((float)f[16] < (float)0.800000012) {
                if ((float)f[46] < (float)22) {
                    return -0.42408227999999998;
                } else {
                    return 0.12318095;
                }
            } else {
                if ((float)f[56] < (float)21) {
                    return -0.078996054999999996;
                } else {
                    return 0.10167809;
                }
            }
        } else {
            if ((float)f[16] < (float)9.19999981) {
                if ((float)f[40] < (float)0.300000012) {
                    return -0.24652159000000001;
                } else {
                    return -0.42919977999999998;
                }
            } else {
                if ((float)f[4] < (float)0.783333361) {
                    return -0.032016455999999999;
                } else {
                    return -0.95792275999999998;
                }
            }
        }
    } else {
        if ((float)f[59] < (float)9) {
            if ((float)f[56] < (float)21) {
                if ((float)f[49] < (float)39) {
                    return 0.044429094000000002;
                } else {
                    return -0.059384998000000001;
                }
            } else {
                if ((float)f[75] < (float)99.5) {
                    return 0.10640955000000001;
                } else {
                    return -0.10148728;
                }
            }
        } else {
            if ((float)f[63] < (float)5) {
                if ((float)f[64] < (float)5) {
                    return -0.34348657999999999;
                } else {
                    return -0.11107506;
                }
            } else {
                if ((float)f[49] < (float)25) {
                    return 0.028087711000000001;
                } else {
                    return -0.069735850000000002;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_35(const double *f)
{
    if ((float)f[5] < (float)43.2700005) {
        if ((float)f[46] < (float)19) {
            if ((float)f[63] < (float)2) {
                if ((float)f[39] < (float)0.300000012) {
                    return -0.38784289999999999;
                } else {
                    return -0.082351919999999995;
                }
            } else {
                if ((float)f[58] < (float)14) {
                    return 0.042427998000000001;
                } else {
                    return -0.056088949999999999;
                }
            }
        } else {
            if ((float)f[24] < (float)0.699999988) {
                if ((float)f[47] < (float)21) {
                    return 0.035824157000000002;
                } else {
                    return 0.14341698999999999;
                }
            } else {
                if ((float)f[2] < (float)34.7099991) {
                    return 0.17312862000000001;
                } else {
                    return 0.49056359999999999;
                }
            }
        }
    } else {
        if ((float)f[58] < (float)22) {
            if ((float)f[40] < (float)0.800000012) {
                if ((float)f[21] < (float)0.400000006) {
                    return -0.14753072;
                } else {
                    return 0.10953664;
                }
            } else {
                if ((float)f[67] < (float)1) {
                    return -0.84621376000000004;
                } else {
                    return -0.21361911;
                }
            }
        } else {
            if ((float)f[65] < (float)99) {
                if ((float)f[21] < (float)0.300000012) {
                    return -0.57276369999999999;
                } else {
                    return -0.22965260000000001;
                }
            } else {
                if ((float)f[40] < (float)1.5) {
                    return -0.57826880000000003;
                } else {
                    return -1.3676436000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_36(const double *f)
{
    if ((float)f[19] < (float)0.100000001) {
        if ((float)f[35] < (float)69.0999985) {
            if ((float)f[73] < (float)8.89999962) {
                if ((float)f[16] < (float)0.800000012) {
                    return -0.46880102000000001;
                } else {
                    return -0.06251661;
                }
            } else {
                if ((float)f[40] < (float)0.600000024) {
                    return 0.16701104999999999;
                } else {
                    return -0.0018835617;
                }
            }
        } else {
            if ((float)f[49] < (float)25) {
                if ((float)f[38] < (float)5.4000001) {
                    return 0.34215276999999999;
                } else {
                    return -0.039452056999999999;
                }
            } else {
                if ((float)f[40] < (float)0.400000006) {
                    return -0.097375505000000001;
                } else {
                    return -0.27515936000000002;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)0.899999976) {
            if ((float)f[49] < (float)53) {
                if ((float)f[45] < (float)7) {
                    return 0.60409230000000003;
                } else {
                    return 0.27940807000000001;
                }
            } else {
                if ((float)f[56] < (float)16) {
                    return -0.18101385;
                } else {
                    return 0.13344592999999999;
                }
            }
        } else {
            if ((float)f[58] < (float)20) {
                if ((float)f[12] < (float)10) {
                    return 0.046778854000000002;
                } else {
                    return 0.15127955000000001;
                }
            } else {
                if ((float)f[13] < (float)33.2999992) {
                    return 0.26893445999999999;
                } else {
                    return -0.073139720000000005;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_37(const double *f)
{
    if ((float)f[2] < (float)42.7099991) {
        if ((float)f[46] < (float)16) {
            if ((float)f[16] < (float)16.7999992) {
                if ((float)f[47] < (float)27) {
                    return -0.14203260000000001;
                } else {
                    return 0.091501529999999998;
                }
            } else {
                if ((float)f[33] < (float)34.4000015) {
                    return 0.1225937;
                } else {
                    return 0.0091558980000000009;
                }
            }
        } else {
            if ((float)f[24] < (float)0.200000003) {
                if ((float)f[21] < (float)0.200000003) {
                    return -0.13766879000000001;
                } else {
                    return 0.036778297000000001;
                }
            } else {
                if ((float)f[45] < (float)10) {
                    return 0.24544552;
                } else {
                    return 0.088743920000000004;
                }
            }
        }
    } else {
        if ((float)f[67] < (float)1) {
            if ((float)f[40] < (float)0.699999988) {
                if ((float)f[57] < (float)9) {
                    return -1.4853326;
                } else {
                    return -0.21488445;
                }
            } else {
                if ((float)f[32] < (float)48.7000008) {
                    return -1.0549526;
                } else {
                    return 0.15121524;
                }
            }
        } else {
            if ((float)f[22] < (float)1.79999995) {
                if ((float)f[21] < (float)0.300000012) {
                    return -0.28069290000000002;
                } else {
                    return -0.032364120000000003;
                }
            } else {
                if ((float)f[73] < (float)12.1999998) {
                    return -0.19768256000000001;
                } else {
                    return -0.5629632;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_38(const double *f)
{
    if ((float)f[58] < (float)18) {
        if ((float)f[16] < (float)0.300000012) {
            if ((float)f[43] < (float)79) {
                if ((float)f[46] < (float)19) {
                    return -0.55243500000000001;
                } else {
                    return -0.061938483000000003;
                }
            } else {
                if ((float)f[66] < (float)5) {
                    return 1.5422947;
                } else {
                    return -0.34714347000000001;
                }
            }
        } else {
            if ((float)f[56] < (float)10) {
                if ((float)f[39] < (float)1.20000005) {
                    return -0.26666780000000001;
                } else {
                    return -0.0041893898000000002;
                }
            } else {
                if ((float)f[58] < (float)13) {
                    return 0.071361129999999995;
                } else {
                    return 0.010654459999999999;
                }
            }
        }
    } else {
        if ((float)f[24] < (float)0.100000001) {
            if ((float)f[64] < (float)4) {
                if ((float)f[8] < (float)33) {
                    return 0.18022957000000001;
                } else {
                    return -0.28726607999999998;
                }
            } else {
                if ((float)f[40] < (float)0.699999988) {
                    return 0.0081984169999999995;
                } else {
                    return -0.14496783999999999;
                }
            }
        } else {
            if ((float)f[56] < (float)10) {
                if ((float)f[23] < (float)48.7000008) {
                    return -0.20461145;
                } else {
                    return -0.74614400000000003;
                }
            } else {
                if ((float)f[13] < (float)73.3000031) {
                    return 0.24221413;
                } else {
                    return -0.003856557;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_39(const double *f)
{
    if ((float)f[63] < (float)3) {
        if ((float)f[60] < (float)7) {
            if ((float)f[39] < (float)0.100000001) {
                if ((float)f[10] < (float)70) {
                    return -0.21159485;
                } else {
                    return -1.2059034;
                }
            } else {
                if ((float)f[76] < (float)9.5) {
                    return -0.016835695000000001;
                } else {
                    return 0.14718233;
                }
            }
        } else {
            if ((float)f[16] < (float)6.80000019) {
                if ((float)f[28] < (float)0.200000003) {
                    return -0.37000617000000002;
                } else {
                    return -0.088028880000000004;
                }
            } else {
                if ((float)f[46] < (float)12) {
                    return -0.24555384999999999;
                } else {
                    return -0.044869747000000001;
                }
            }
        }
    } else {
        if ((float)f[59] < (float)8) {
            if ((float)f[38] < (float)22) {
                if ((float)f[39] < (float)1.10000002) {
                    return 0.099065180000000003;
                } else {
                    return 0.25525206;
                }
            } else {
                if ((float)f[7] < (float)0.733333349) {
                    return 0.086396109999999998;
                } else {
                    return 0.015747285;
                }
            }
        } else {
            if ((float)f[63] < (float)4) {
                if ((float)f[64] < (float)5) {
                    return -0.31904808000000001;
                } else {
                    return -0.10228095;
                }
            } else {
                if ((float)f[55] < (float)11) {
                    return -0.036486745000000001;
                } else {
                    return 0.035646169999999998;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_40(const double *f)
{
    if ((float)f[35] < (float)70.6999969) {
        if ((float)f[46] < (float)13) {
            if ((float)f[58] < (float)26) {
                if ((float)f[63] < (float)1) {
                    return -0.53853019999999996;
                } else {
                    return -0.011461383;
                }
            } else {
                if ((float)f[44] < (float)12) {
                    return 0.56575805000000001;
                } else {
                    return -0.31984249999999997;
                }
            }
        } else {
            if ((float)f[5] < (float)45.3699989) {
                if ((float)f[47] < (float)22) {
                    return 0.036925922999999999;
                } else {
                    return 0.13529383;
                }
            } else {
                if ((float)f[65] < (float)99) {
                    return -0.17884037999999999;
                } else {
                    return -0.90976239999999997;
                }
            }
        }
    } else {
        if ((float)f[63] < (float)4) {
            if ((float)f[59] < (float)7) {
                if ((float)f[63] < (float)2) {
                    return -0.26986924000000001;
                } else {
                    return -0.025827352000000001;
                }
            } else {
                if ((float)f[36] < (float)98.4000015) {
                    return -0.20723836000000001;
                } else {
                    return -0.45653746000000001;
                }
            }
        } else {
            if ((float)f[59] < (float)9) {
                if ((float)f[27] < (float)5) {
                    return 0.33510180000000001;
                } else {
                    return 0.042571350000000001;
                }
            } else {
                if ((float)f[58] < (float)15) {
                    return 0.015196606499999999;
                } else {
                    return -0.085479159999999998;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_41(const double *f)
{
    if ((float)f[19] < (float)0.100000001) {
        if ((float)f[64] < (float)2) {
            if ((float)f[37] < (float)2.70000005) {
                if ((float)f[14] < (float)2.0999999) {
                    return 1.3474010999999999;
                } else {
                    return 0.034742086999999998;
                }
            } else {
                if ((float)f[21] < (float)0.200000003) {
                    return -0.73926574;
                } else {
                    return -0.19004436999999999;
                }
            }
        } else {
            if ((float)f[47] < (float)26) {
                if ((float)f[35] < (float)66.3000031) {
                    return 0.0030320633999999999;
                } else {
                    return -0.10737778000000001;
                }
            } else {
                if ((float)f[40] < (float)0.300000012) {
                    return 0.17520748;
                } else {
                    return -0.0033064175;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)1.10000002) {
            if ((float)f[58] < (float)33) {
                if ((float)f[45] < (float)7) {
                    return 0.47319623999999999;
                } else {
                    return 0.17823343;
                }
            } else {
                if ((float)f[13] < (float)93.3000031) {
                    return 0.10895486;
                } else {
                    return -0.38857183000000001;
                }
            }
        } else {
            if ((float)f[3] < (float)25938) {
                if ((float)f[56] < (float)8) {
                    return -0.89599220000000002;
                } else {
                    return -0.21327554000000001;
                }
            } else {
                if ((float)f[79] < (float)0.5) {
                    return 0.15084432;
                } else {
                    return 0.019685844000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_42(const double *f)
{
    if ((float)f[63] < (float)2) {
        if ((float)f[4] < (float)0.416666657) {
            if ((float)f[60] < (float)6) {
                if ((float)f[39] < (float)0.100000001) {
                    return -0.20687509000000001;
                } else {
                    return 0.055552890000000001;
                }
            } else {
                if ((float)f[46] < (float)15) {
                    return -0.45575729999999998;
                } else {
                    return -0.15244935000000001;
                }
            }
        } else {
            if ((float)f[18] < (float)14.6999998) {
                if ((float)f[72] < (float)7.30000019) {
                    return -0.77794810000000003;
                } else {
                    return -0.31437498000000003;
                }
            } else {
                if ((float)f[4] < (float)0.883333325) {
                    return 0.12370508;
                } else {
                    return 0.86874956000000003;
                }
            }
        }
    } else {
        if ((float)f[58] < (float)14) {
            if ((float)f[66] < (float)8) {
                if ((float)f[64] < (float)1) {
                    return -0.66402406000000003;
                } else {
                    return 0.15106241000000001;
                }
            } else {
                if ((float)f[58] < (float)10) {
                    return 0.076084120000000005;
                } else {
                    return 0.021656701;
                }
            }
        } else {
            if ((float)f[60] < (float)6) {
                if ((float)f[58] < (float)28) {
                    return 0.10959629;
                } else {
                    return -0.095179689999999997;
                }
            } else {
                if ((float)f[63] < (float)4) {
                    return -0.1069147;
                } else {
                    return -0.005487736;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_43(const double *f)
{
    if ((float)f[5] < (float)45.8400002) {
        if ((float)f[46] < (float)21) {
            if ((float)f[16] < (float)0.100000001) {
                if ((float)f[44] < (float)10) {
                    return 1.1939663;
                } else {
                    return -0.53847999999999996;
                }
            } else {
                if ((float)f[56] < (float)20) {
                    return -0.044884833999999998;
                } else {
                    return 0.028763989;
                }
            }
        } else {
            if ((float)f[37] < (float)14) {
                if ((float)f[46] < (float)33) {
                    return 0.1981096;
                } else {
                    return 0.52614989999999995;
                }
            } else {
                if ((float)f[35] < (float)79.3000031) {
                    return 0.041990544999999997;
                } else {
                    return -0.089179783999999998;
                }
            }
        }
    } else {
        if ((float)f[72] < (float)2.29999995) {
            if ((float)f[64] < (float)3) {
                if ((float)f[24] < (float)0.899999976) {
                    return -0.97372353;
                } else {
                    return -0.24195401;
                }
            } else {
                if ((float)f[40] < (float)0.699999988) {
                    return -0.22588506;
                } else {
                    return -0.5437921;
                }
            }
        } else {
            if ((float)f[22] < (float)1.5) {
                if ((float)f[3] < (float)15846) {
                    return -0.30851689999999998;
                } else {
                    return -0.015089968;
                }
            } else {
                if ((float)f[74] < (float)2.5) {
                    return -0.122349836;
                } else {
                    return -0.4829503;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_44(const double *f)
{
    if ((float)f[58] < (float)21) {
        if ((float)f[56] < (float)10) {
            if ((float)f[39] < (float)0.5) {
                if ((float)f[24] < (float)0.699999988) {
                    return -0.33202886999999998;
                } else {
                    return 0.49822860000000002;
                }
            } else {
                if ((float)f[24] < (float)3.29999995) {
                    return -0.033237415999999999;
                } else {
                    return 0.44914195000000001;
                }
            }
        } else {
            if ((float)f[76] < (float)0.600000024) {
                if ((float)f[16] < (float)15.6000004) {
                    return -0.13780936999999999;
                } else {
                    return 0.044140252999999997;
                }
            } else {
                if ((float)f[59] < (float)5) {
                    return 0.08659153;
                } else {
                    return 0.017530529999999999;
                }
            }
        }
    } else {
        if ((float)f[24] < (float)0.100000001) {
            if ((float)f[27] < (float)4.5) {
                if ((float)f[34] < (float)0.400000006) {
                    return 0.079452923999999994;
                } else {
                    return 0.95993609999999996;
                }
            } else {
                if ((float)f[64] < (float)3) {
                    return -0.41678667000000003;
                } else {
                    return -0.14299271999999999;
                }
            }
        } else {
            if ((float)f[58] < (float)37) {
                if ((float)f[45] < (float)8) {
                    return 0.3242719;
                } else {
                    return -0.0028762446999999998;
                }
            } else {
                if ((float)f[12] < (float)20) {
                    return -0.36007099999999997;
                } else {
                    return 0.39904450000000002;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_45(const double *f)
{
    if ((float)f[39] < (float)0.899999976) {
        if ((float)f[38] < (float)5.4000001) {
            if ((float)f[40] < (float)0.800000012) {
                if ((float)f[44] < (float)44) {
                    return 0.44651347000000002;
                } else {
                    return 0.09971613;
                }
            } else {
                if ((float)f[2] < (float)40.5999985) {
                    return 0.070955984;
                } else {
                    return -0.65265680000000004;
                }
            }
        } else {
            if ((float)f[39] < (float)0.100000001) {
                if ((float)f[16] < (float)1.60000002) {
                    return -0.34568110000000002;
                } else {
                    return -0.14041007999999999;
                }
            } else {
                if ((float)f[76] < (float)8.60000038) {
                    return -0.086859640000000002;
                } else {
                    return 0.09073225;
                }
            }
        }
    } else {
        if ((float)f[38] < (float)20.7000008) {
            if ((float)f[36] < (float)93.8000031) {
                if ((float)f[46] < (float)1) {
                    return 0.86497429999999997;
                } else {
                    return 0.1274757;
                }
            } else {
                if ((float)f[1] < (float)0.0333333351) {
                    return 0.43716120000000003;
                } else {
                    return -0.085519670000000006;
                }
            }
        } else {
            if ((float)f[68] < (float)4) {
                if ((float)f[60] < (float)8) {
                    return 0.021402312;
                } else {
                    return -0.043318910000000002;
                }
            } else {
                if ((float)f[27] < (float)16.7999992) {
                    return 0.24476881;
                } else {
                    return 0.035645169999999997;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_46(const double *f)
{
    if ((float)f[16] < (float)0.200000003) {
        if ((float)f[40] < (float)0.100000001) {
            if ((float)f[44] < (float)19) {
                if ((float)f[79] < (float)0.800000012) {
                    return -0.014511244;
                } else {
                    return 1.1014925;
                }
            } else {
                if ((float)f[14] < (float)4.0999999) {
                    return 0.65688579999999996;
                } else {
                    return -0.10074996;
                }
            }
        } else {
            if ((float)f[17] < (float)4.19999981) {
                if ((float)f[46] < (float)23) {
                    return -0.75757920000000001;
                } else {
                    return 0.032043120000000001;
                }
            } else {
                if ((float)f[4] < (float)0.883333325) {
                    return -0.17798965;
                } else {
                    return 0.64655554000000004;
                }
            }
        }
    } else {
        if ((float)f[25] < (float)2.0999999) {
            if ((float)f[5] < (float)45.5900002) {
                if ((float)f[47] < (float)23) {
                    return -0.010555184;
                } else {
                    return 0.075166120000000003;
                }
            } else {
                if ((float)f[40] < (float)0.699999988) {
                    return -0.04754042;
                } else {
                    return -0.33154109999999998;
                }
            }
        } else {
            if ((float)f[2] < (float)34.7099991) {
                if ((float)f[55] < (float)3) {
                    return -0.14656743;
                } else {
                    return 0.103301875;
                }
            } else {
                if ((float)f[7] < (float)0.699999988) {
                    return 0.61416780000000004;
                } else {
                    return 0.2821669;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_47(const double *f)
{
    if ((float)f[58] < (float)25) {
        if ((float)f[19] < (float)0.100000001) {
            if ((float)f[73] < (float)9) {
                if ((float)f[49] < (float)24) {
                    return -1.6262565999999999e-05;
                } else {
                    return -0.11402644000000001;
                }
            } else {
                if ((float)f[40] < (float)0.5) {
                    return 0.13377174999999999;
                } else {
                    return -0.031923720000000003;
                }
            }
        } else {
            if ((float)f[22] < (float)1.29999995) {
                if ((float)f[2] < (float)38.5900002) {
                    return 0.13802654;
                } else {
                    return 0.39086068000000002;
                }
            } else {
                if ((float)f[73] < (float)6.30000019) {
                    return 0.097239069999999997;
                } else {
                    return 0.011523566000000001;
                }
            }
        }
    } else {
        if ((float)f[37] < (float)5.19999981) {
            if ((float)f[16] < (float)0.100000001) {
                if ((float)f[46] < (float)17) {
                    return -0.42233114999999999;
                } else {
                    return 0.19074664;
                }
            } else {
                if ((float)f[2] < (float)35.2000008) {
                    return 0.027624223;
                } else {
                    return 0.35193488000000001;
                }
            }
        } else {
            if ((float)f[21] < (float)0.300000012) {
                if ((float)f[40] < (float)0.300000012) {
                    return -0.24306767000000001;
                } else {
                    return -0.78093489999999999;
                }
            } else {
                if ((float)f[46] < (float)14) {
                    return -0.21273576999999999;
                } else {
                    return -0.030011349999999999;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_48(const double *f)
{
    if ((float)f[35] < (float)69) {
        if ((float)f[46] < (float)11) {
            if ((float)f[2] < (float)20.2999992) {
                if ((float)f[23] < (float)64.8000031) {
                    return 0.023933968;
                } else {
                    return 0.66825310000000004;
                }
            } else {
                if ((float)f[58] < (float)26) {
                    return -0.061862624999999997;
                } else {
                    return -0.30587086000000002;
                }
            }
        } else {
            if ((float)f[36] < (float)80.0999985) {
                if ((float)f[16] < (float)15.8000002) {
                    return -0.10940283000000001;
                } else {
                    return 0.01972136;
                }
            } else {
                if ((float)f[46] < (float)27) {
                    return 0.056663003000000003;
                } else {
                    return 0.16730423;
                }
            }
        }
    } else {
        if ((float)f[63] < (float)4) {
            if ((float)f[40] < (float)0.200000003) {
                if ((float)f[71] < (float)85.8000031) {
                    return 0.116979;
                } else {
                    return -0.1545656;
                }
            } else {
                if ((float)f[21] < (float)0.300000012) {
                    return -0.36702869999999999;
                } else {
                    return -0.084996639999999998;
                }
            }
        } else {
            if ((float)f[57] < (float)17) {
                if ((float)f[68] < (float)5) {
                    return -0.082603940000000001;
                } else {
                    return 0.032852819999999998;
                }
            } else {
                if ((float)f[47] < (float)19) {
                    return 0.015467487;
                } else {
                    return 0.13778071;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_49(const double *f)
{
    if ((float)f[63] < (float)2) {
        if ((float)f[40] < (float)0.200000003) {
            if ((float)f[76] < (float)1.60000002) {
                if ((float)f[64] < (float)3) {
                    return -0.42340899999999998;
                } else {
                    return -0.010776077;
                }
            } else {
                if ((float)f[39] < (float)0.100000001) {
                    return -0.011491352999999999;
                } else {
                    return 0.27062340000000001;
                }
            }
        } else {
            if ((float)f[71] < (float)76.3000031) {
                if ((float)f[16] < (float)0.800000012) {
                    return -0.32982072000000001;
                } else {
                    return -0.035633320000000003;
                }
            } else {
                if ((float)f[5] < (float)28.1399994) {
                    return 0.113274075;
                } else {
                    return -0.51188767000000002;
                }
            }
        }
    } else {
        if ((float)f[59] < (float)10) {
            if ((float)f[56] < (float)15) {
                if ((float)f[49] < (float)50) {
                    return -0.0011728628;
                } else {
                    return -0.14349361999999999;
                }
            } else {
                if ((float)f[59] < (float)7) {
                    return 0.057021629999999997;
                } else {
                    return 0.0035710155;
                }
            }
        } else {
            if ((float)f[64] < (float)5) {
                if ((float)f[78] < (float)96.4000015) {
                    return 0.097030185000000005;
                } else {
                    return -0.24563728000000001;
                }
            } else {
                if ((float)f[50] < (float)13) {
                    return -0.033293610000000001;
                } else {
                    return 0.27564456999999998;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_50(const double *f)
{
    if ((float)f[46] < (float)14) {
        if ((float)f[39] < (float)0.200000003) {
            if ((float)f[56] < (float)7) {
                if ((float)f[40] < (float)0.100000001) {
                    return -0.15317634999999999;
                } else {
                    return -0.83947959999999999;
                }
            } else {
                if ((float)f[16] < (float)3.29999995) {
                    return -0.26778014999999999;
                } else {
                    return -0.013759894999999999;
                }
            }
        } else {
            if ((float)f[47] < (float)34) {
                if ((float)f[49] < (float)34) {
                    return 0.0089452439999999998;
                } else {
                    return -0.068485190000000001;
                }
            } else {
                if ((float)f[22] < (float)0.5) {
                    return 0.27095658;
                } else {
                    return 0.086901510000000001;
                }
            }
        }
    } else {
        if ((float)f[5] < (float)44.2200012) {
            if ((float)f[17] < (float)1.39999998) {
                if ((float)f[76] < (float)0.400000006) {
                    return -0.11299136999999999;
                } else {
                    return 0.016824998000000001;
                }
            } else {
                if ((float)f[2] < (float)34.2400017) {
                    return 0.0379554;
                } else {
                    return 0.17284508000000001;
                }
            }
        } else {
            if ((float)f[40] < (float)0.699999988) {
                if ((float)f[21] < (float)0.300000012) {
                    return -0.17017391000000001;
                } else {
                    return 0.15947974000000001;
                }
            } else {
                if ((float)f[6] < (float)4136) {
                    return -0.53504339999999995;
                } else {
                    return -0.11981683;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_51(const double *f)
{
    if ((float)f[46] < (float)23) {
        if ((float)f[16] < (float)1.39999998) {
            if ((float)f[40] < (float)0.100000001) {
                if ((float)f[44] < (float)17) {
                    return 0.8738745;
                } else {
                    return 0.091836490000000007;
                }
            } else {
                if ((float)f[44] < (float)10) {
                    return 0.88890093999999997;
                } else {
                    return -0.27176784999999998;
                }
            }
        } else {
            if ((float)f[37] < (float)10.8000002) {
                if ((float)f[2] < (float)34.4799995) {
                    return 0.0096605140000000003;
                } else {
                    return 0.30580252000000002;
                }
            } else {
                if ((float)f[16] < (float)4.80000019) {
                    return -0.11689544;
                } else {
                    return -0.0034104106000000002;
                }
            }
        }
    } else {
        if ((float)f[37] < (float)17.7999992) {
            if ((float)f[46] < (float)32) {
                if ((float)f[38] < (float)30.1000004) {
                    return 0.21848671;
                } else {
                    return 0.015347240999999999;
                }
            } else {
                if ((float)f[2] < (float)34.7099991) {
                    return 0.24183913000000001;
                } else {
                    return 0.50581980000000004;
                }
            }
        } else {
            if ((float)f[2] < (float)42.4099998) {
                if ((float)f[37] < (float)41.2000008) {
                    return 0.097619830000000005;
                } else {
                    return 0.018404449999999999;
                }
            } else {
                if ((float)f[64] < (float)4) {
                    return -0.31497234000000002;
                } else {
                    return 0.022482531;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_52(const double *f)
{
    if ((float)f[58] < (float)27) {
        if ((float)f[47] < (float)32) {
            if ((float)f[35] < (float)66.6999969) {
                if ((float)f[46] < (float)10) {
                    return -0.031449906999999999;
                } else {
                    return 0.031715239999999999;
                }
            } else {
                if ((float)f[44] < (float)43) {
                    return 0.0053174006999999997;
                } else {
                    return -0.089366175000000006;
                }
            }
        } else {
            if ((float)f[64] < (float)2) {
                if ((float)f[17] < (float)0.800000012) {
                    return -0.3427442;
                } else {
                    return 0.077990375000000001;
                }
            } else {
                if ((float)f[22] < (float)0.800000012) {
                    return 0.20699218;
                } else {
                    return 0.050845164999999998;
                }
            }
        }
    } else {
        if ((float)f[27] < (float)1.60000002) {
            if ((float)f[69] < (float)1.79999995) {
                if ((float)f[39] < (float)9.19999981) {
                    return 0.057567953999999998;
                } else {
                    return 1.6182501;
                }
            } else {
                if ((float)f[43] < (float)23) {
                    return 0.04534444;
                } else {
                    return 1.0545579;
                }
            }
        } else {
            if ((float)f[25] < (float)0.300000012) {
                if ((float)f[8] < (float)31.7000008) {
                    return 0.097571194;
                } else {
                    return -0.24724462999999999;
                }
            } else {
                if ((float)f[13] < (float)33.2999992) {
                    return 0.20672296000000001;
                } else {
                    return -0.058477607000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_53(const double *f)
{
    if ((float)f[58] < (float)35) {
        if ((float)f[25] < (float)2.0999999) {
            if ((float)f[56] < (float)7) {
                if ((float)f[10] < (float)3.29999995) {
                    return -0.061976016000000002;
                } else {
                    return -0.36766823999999998;
                }
            } else {
                if ((float)f[60] < (float)6) {
                    return 0.055751500000000002;
                } else {
                    return -0.0100243;
                }
            }
        } else {
            if ((float)f[2] < (float)34.9500008) {
                if ((float)f[55] < (float)3) {
                    return -0.13533384000000001;
                } else {
                    return 0.083954609999999999;
                }
            } else {
                if ((float)f[26] < (float)0.400000006) {
                    return 0.35957794999999998;
                } else {
                    return 0.73565139999999996;
                }
            }
        }
    } else {
        if ((float)f[37] < (float)2.70000005) {
            if ((float)f[56] < (float)1) {
                if ((float)f[18] < (float)0.699999988) {
                    return 0.82869110000000001;
                } else {
                    return -0.28891808000000002;
                }
            } else {
                if ((float)f[44] < (float)63) {
                    return 0.59466874999999997;
                } else {
                    return -0.22058284;
                }
            }
        } else {
            if ((float)f[12] < (float)15) {
                if ((float)f[5] < (float)39.7599983) {
                    return -0.20058624;
                } else {
                    return -0.46655532999999999;
                }
            } else {
                if ((float)f[70] < (float)17.6000004) {
                    return 0.17051725000000001;
                } else {
                    return -0.95069950000000003;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_54(const double *f)
{
    if ((float)f[64] < (float)2) {
        if ((float)f[18] < (float)1) {
            if ((float)f[37] < (float)2.70000005) {
                if ((float)f[72] < (float)7) {
                    return 0.87517350000000005;
                } else {
                    return -0.19943900000000001;
                }
            } else {
                if ((float)f[72] < (float)6.30000019) {
                    return -0.77707709999999997;
                } else {
                    return -0.26528056999999999;
                }
            }
        } else {
            if ((float)f[46] < (float)24) {
                if ((float)f[77] < (float)4.0999999) {
                    return -0.098348920000000006;
                } else {
                    return -0.40800223000000002;
                }
            } else {
                if ((float)f[27] < (float)7.5) {
                    return 0.48219243000000001;
                } else {
                    return 0.024404537;
                }
            }
        }
    } else {
        if ((float)f[31] < (float)93.8000031) {
            if ((float)f[16] < (float)2.0999999) {
                if ((float)f[37] < (float)6.80000019) {
                    return 0.111708246;
                } else {
                    return -0.19205795000000001;
                }
            } else {
                if ((float)f[37] < (float)12.3000002) {
                    return 0.1732051;
                } else {
                    return 0.00086825213000000004;
                }
            }
        } else {
            if ((float)f[73] < (float)4.0999999) {
                if ((float)f[76] < (float)3.9000001) {
                    return -0.13969946;
                } else {
                    return 0.075208954999999994;
                }
            } else {
                if ((float)f[2] < (float)24.5100002) {
                    return 0.77696114999999999;
                } else {
                    return 0.18374760000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_55(const double *f)
{
    if ((float)f[46] < (float)15) {
        if ((float)f[39] < (float)1.20000005) {
            if ((float)f[56] < (float)9) {
                if ((float)f[72] < (float)5.5) {
                    return -0.77340039999999999;
                } else {
                    return -0.24900568000000001;
                }
            } else {
                if ((float)f[1] < (float)0.0333333351) {
                    return -0.04713175;
                } else {
                    return -0.34513791999999999;
                }
            }
        } else {
            if ((float)f[38] < (float)20.1000004) {
                if ((float)f[2] < (float)35.7900009) {
                    return 0.10066266;
                } else {
                    return 0.34155115000000003;
                }
            } else {
                if ((float)f[49] < (float)56) {
                    return -0.0024986840000000001;
                } else {
                    return -0.12577176000000001;
                }
            }
        }
    } else {
        if ((float)f[37] < (float)9.89999962) {
            if ((float)f[16] < (float)0.5) {
                if ((float)f[37] < (float)4.69999981) {
                    return 0.20453589;
                } else {
                    return -0.084723240000000005;
                }
            } else {
                if ((float)f[2] < (float)35.3199997) {
                    return 0.045787830000000002;
                } else {
                    return 0.36158522999999998;
                }
            }
        } else {
            if ((float)f[21] < (float)0.200000003) {
                if ((float)f[64] < (float)3) {
                    return -0.45479170000000002;
                } else {
                    return -0.068897819999999999;
                }
            } else {
                if ((float)f[40] < (float)0.300000012) {
                    return 0.18538062;
                } else {
                    return 0.012398395;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_56(const double *f)
{
    if ((float)f[57] < (float)16) {
        if ((float)f[21] < (float)0.300000012) {
            if ((float)f[37] < (float)2.70000005) {
                if ((float)f[44] < (float)30) {
                    return 0.62792300000000001;
                } else {
                    return 0.086819430000000003;
                }
            } else {
                if ((float)f[64] < (float)3) {
                    return -0.4631014;
                } else {
                    return -0.16248984999999999;
                }
            }
        } else {
            if ((float)f[31] < (float)39.5) {
                if ((float)f[2] < (float)34.8300018) {
                    return 0.052271403000000001;
                } else {
                    return 0.25242313999999999;
                }
            } else {
                if ((float)f[27] < (float)5) {
                    return 0.37154144;
                } else {
                    return -0.047040228000000003;
                }
            }
        }
    } else {
        if ((float)f[47] < (float)21) {
            if ((float)f[16] < (float)11.8000002) {
                if ((float)f[46] < (float)13) {
                    return -0.13978003;
                } else {
                    return -0.019137846;
                }
            } else {
                if ((float)f[69] < (float)5.0999999) {
                    return 0.0063280979999999999;
                } else {
                    return 0.060284477000000003;
                }
            }
        } else {
            if ((float)f[22] < (float)0.800000012) {
                if ((float)f[28] < (float)0.100000001) {
                    return 0.092798450000000005;
                } else {
                    return 0.28499924999999998;
                }
            } else {
                if ((float)f[30] < (float)15.6000004) {
                    return 0.037636549999999998;
                } else {
                    return -0.13509260000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_57(const double *f)
{
    if ((float)f[5] < (float)46.4300003) {
        if ((float)f[47] < (float)30) {
            if ((float)f[28] < (float)0.100000001) {
                if ((float)f[15] < (float)79.8000031) {
                    return -0.023874579;
                } else {
                    return -0.22060119;
                }
            } else {
                if ((float)f[40] < (float)0.800000012) {
                    return 0.20105384000000001;
                } else {
                    return 0.0025881507999999998;
                }
            }
        } else {
            if ((float)f[27] < (float)4.5) {
                if ((float)f[44] < (float)33) {
                    return 0.48683510000000002;
                } else {
                    return 0.097220934999999994;
                }
            } else {
                if ((float)f[16] < (float)0.800000012) {
                    return -0.14447040999999999;
                } else {
                    return 0.081931480000000001;
                }
            }
        }
    } else {
        if ((float)f[72] < (float)2.0999999) {
            if ((float)f[40] < (float)1.39999998) {
                if ((float)f[78] < (float)99.6999969) {
                    return -0.39150435;
                } else {
                    return -0.046885177;
                }
            } else {
                if ((float)f[24] < (float)0.899999976) {
                    return -0.87541944000000005;
                } else {
                    return -0.23663630999999999;
                }
            }
        } else {
            if ((float)f[22] < (float)1.5) {
                if ((float)f[21] < (float)0.300000012) {
                    return -0.33266187000000003;
                } else {
                    return 0.028875540000000002;
                }
            } else {
                if ((float)f[49] < (float)66) {
                    return -0.32631300000000002;
                } else {
                    return 0.49633739999999998;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_58(const double *f)
{
    if ((float)f[49] < (float)23) {
        if ((float)f[37] < (float)44.7999992) {
            if ((float)f[17] < (float)24.3999996) {
                if ((float)f[38] < (float)5.4000001) {
                    return 0.39955964999999999;
                } else {
                    return 0.11337319999999999;
                }
            } else {
                if ((float)f[44] < (float)71) {
                    return 0.40249594999999999;
                } else {
                    return 1.1069194;
                }
            }
        } else {
            if ((float)f[25] < (float)10.3000002) {
                if ((float)f[71] < (float)80.0999985) {
                    return 0.0094678239999999997;
                } else {
                    return 0.089901930000000005;
                }
            } else {
                if ((float)f[5] < (float)33.1300011) {
                    return 0.17783526;
                } else {
                    return 0.56323869999999998;
                }
            }
        }
    } else {
        if ((float)f[56] < (float)9) {
            if ((float)f[40] < (float)0.300000012) {
                if ((float)f[16] < (float)0.200000003) {
                    return -0.099409990000000004;
                } else {
                    return 0.35487488;
                }
            } else {
                if ((float)f[71] < (float)78.8000031) {
                    return -0.14181642;
                } else {
                    return -0.54268556999999995;
                }
            }
        } else {
            if ((float)f[59] < (float)7) {
                if ((float)f[46] < (float)11) {
                    return -0.039683721999999998;
                } else {
                    return 0.040691144999999998;
                }
            } else {
                if ((float)f[63] < (float)4) {
                    return -0.1316696;
                } else {
                    return -0.015208793;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_59(const double *f)
{
    if ((float)f[58] < (float)35) {
        if ((float)f[37] < (float)7.4000001) {
            if ((float)f[16] < (float)0.5) {
                if ((float)f[46] < (float)27) {
                    return -0.041131134999999999;
                } else {
                    return 0.36852854000000002;
                }
            } else {
                if ((float)f[2] < (float)35.4500008) {
                    return 0.048862509999999998;
                } else {
                    return 0.35513972999999999;
                }
            }
        } else {
            if ((float)f[16] < (float)1.20000005) {
                if ((float)f[46] < (float)27) {
                    return -0.25976055999999997;
                } else {
                    return 0.11394385;
                }
            } else {
                if ((float)f[59] < (float)10) {
                    return 0.010082384;
                } else {
                    return -0.050500730000000001;
                }
            }
        }
    } else {
        if ((float)f[37] < (float)4.0999999) {
            if ((float)f[39] < (float)0.100000001) {
                if ((float)f[41] < (float)0.200000003) {
                    return 0.097692479999999998;
                } else {
                    return -0.63666239999999996;
                }
            } else {
                if ((float)f[66] < (float)9) {
                    return 0.41456690000000002;
                } else {
                    return -0.055629383999999997;
                }
            }
        } else {
            if ((float)f[8] < (float)32.0400009) {
                if ((float)f[38] < (float)15.8000002) {
                    return 0.4127441;
                } else {
                    return -0.086310244999999994;
                }
            } else {
                if ((float)f[46] < (float)27) {
                    return -0.36509150000000001;
                } else {
                    return 0.057490914999999997;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_60(const double *f)
{
    if ((float)f[25] < (float)2.79999995) {
        if ((float)f[63] < (float)2) {
            if ((float)f[40] < (float)0.5) {
                if ((float)f[59] < (float)4) {
                    return 0.109061934;
                } else {
                    return -0.086380819999999997;
                }
            } else {
                if ((float)f[5] < (float)31.0400009) {
                    return -0.023003953000000001;
                } else {
                    return -0.32795995;
                }
            }
        } else {
            if ((float)f[27] < (float)6.0999999) {
                if ((float)f[44] < (float)43) {
                    return 0.22416659;
                } else {
                    return 0.018449705;
                }
            } else {
                if ((float)f[21] < (float)0.200000003) {
                    return -0.1329109;
                } else {
                    return 0.001235147;
                }
            }
        }
    } else {
        if ((float)f[5] < (float)34.8600006) {
            if ((float)f[55] < (float)3) {
                if ((float)f[65] < (float)75) {
                    return -0.17325990999999999;
                } else {
                    return 0.35814446;
                }
            } else {
                if ((float)f[13] < (float)33.2999992) {
                    return 0.24592996;
                } else {
                    return 0.058737755000000003;
                }
            }
        } else {
            if ((float)f[7] < (float)0.0333333351) {
                if ((float)f[24] < (float)4.30000019) {
                    return 0.85627072999999998;
                } else {
                    return 1.4956129;
                }
            } else {
                if ((float)f[1] < (float)0.0333333351) {
                    return 0.38821197000000002;
                } else {
                    return -0.023929486;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_61(const double *f)
{
    if ((float)f[16] < (float)0.100000001) {
        if ((float)f[46] < (float)2) {
            if ((float)f[0] < (float)130.244003) {
                if ((float)f[5] < (float)43.4199982) {
                    return 1.0541853999999999;
                } else {
                    return -0.100429535;
                }
            } else {
                if ((float)f[2] < (float)24.2700005) {
                    return 0.51040140000000001;
                } else {
                    return 0.1171899;
                }
            }
        } else {
            if ((float)f[46] < (float)24) {
                if ((float)f[37] < (float)4.0999999) {
                    return -0.16001446999999999;
                } else {
                    return -0.55660427000000001;
                }
            } else {
                if ((float)f[14] < (float)5.9000001) {
                    return 0.89029849999999999;
                } else {
                    return 0.033886917000000003;
                }
            }
        }
    } else {
        if ((float)f[37] < (float)5.80000019) {
            if ((float)f[1] < (float)0.0333333351) {
                if ((float)f[2] < (float)38.8300018) {
                    return 0.13666708999999999;
                } else {
                    return 0.34464976000000003;
                }
            } else {
                if ((float)f[7] < (float)0.416666657) {
                    return 0.45562592000000002;
                } else {
                    return -0.37447570000000002;
                }
            }
        } else {
            if ((float)f[16] < (float)0.800000012) {
                if ((float)f[46] < (float)19) {
                    return -0.30422932000000003;
                } else {
                    return -0.030996152999999999;
                }
            } else {
                if ((float)f[37] < (float)10.8000002) {
                    return 0.12360206999999999;
                } else {
                    return -0.0010587856;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_62(const double *f)
{
    if ((float)f[35] < (float)79.3000031) {
        if ((float)f[46] < (float)17) {
            if ((float)f[56] < (float)6) {
                if ((float)f[72] < (float)7.69999981) {
                    return -0.56873200000000002;
                } else {
                    return -0.12590842999999999;
                }
            } else {
                if ((float)f[57] < (float)4) {
                    return -0.90928710000000001;
                } else {
                    return -0.012728909;
                }
            }
        } else {
            if ((float)f[22] < (float)1.29999995) {
                if ((float)f[18] < (float)0.200000003) {
                    return -0.023129924999999999;
                } else {
                    return 0.11111295;
                }
            } else {
                if ((float)f[3] < (float)28041) {
                    return -0.19483445999999999;
                } else {
                    return 0.0089198760000000002;
                }
            }
        }
    } else {
        if ((float)f[28] < (float)0.100000001) {
            if ((float)f[40] < (float)0.200000003) {
                if ((float)f[38] < (float)21) {
                    return 0.086743000000000001;
                } else {
                    return -0.16809408000000001;
                }
            } else {
                if ((float)f[16] < (float)3.0999999) {
                    return -0.45430383000000002;
                } else {
                    return -0.16713738;
                }
            }
        } else {
            if ((float)f[40] < (float)0.5) {
                if ((float)f[65] < (float)90) {
                    return -0.04664604;
                } else {
                    return 0.40872976;
                }
            } else {
                if ((float)f[42] < (float)0.100000001) {
                    return -0.063225165;
                } else {
                    return 0.094352950000000005;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_63(const double *f)
{
    if ((float)f[58] < (float)28) {
        if ((float)f[60] < (float)8) {
            if ((float)f[22] < (float)1.29999995) {
                if ((float)f[73] < (float)12.1000004) {
                    return 0.007030077;
                } else {
                    return 0.13642782000000001;
                }
            } else {
                if ((float)f[63] < (float)2) {
                    return -0.14195627999999999;
                } else {
                    return 0.012226321;
                }
            }
        } else {
            if ((float)f[63] < (float)4) {
                if ((float)f[16] < (float)11.6000004) {
                    return -0.1363663;
                } else {
                    return -0.013478548999999999;
                }
            } else {
                if ((float)f[31] < (float)35.2999992) {
                    return 0.064591609999999994;
                } else {
                    return -0.0056307850000000001;
                }
            }
        }
    } else {
        if ((float)f[42] < (float)0.400000006) {
            if ((float)f[37] < (float)6.80000019) {
                if ((float)f[58] < (float)48) {
                    return 0.091740329999999995;
                } else {
                    return -0.19748167999999999;
                }
            } else {
                if ((float)f[39] < (float)0.200000003) {
                    return -0.33364806000000002;
                } else {
                    return -0.11827608000000001;
                }
            }
        } else {
            if ((float)f[4] < (float)0.349999994) {
                if ((float)f[36] < (float)91.3000031) {
                    return 0.03558004;
                } else {
                    return -0.51281874999999999;
                }
            } else {
                if ((float)f[2] < (float)32.9199982) {
                    return 0.18791785999999999;
                } else {
                    return 0.75751199999999996;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_64(const double *f)
{
    if ((float)f[5] < (float)47.4099998) {
        if ((float)f[57] < (float)14) {
            if ((float)f[14] < (float)6.80000019) {
                if ((float)f[61] < (float)7) {
                    return 0.23175720999999999;
                } else {
                    return -0.014218968;
                }
            } else {
                if ((float)f[8] < (float)35.4199982) {
                    return -0.038605552000000001;
                } else {
                    return -0.17830412000000001;
                }
            }
        } else {
            if ((float)f[47] < (float)23) {
                if ((float)f[16] < (float)3.0999999) {
                    return -0.091726100000000005;
                } else {
                    return 0.0056940693999999997;
                }
            } else {
                if ((float)f[22] < (float)0.899999976) {
                    return 0.11655662;
                } else {
                    return 0.020653603999999999;
                }
            }
        }
    } else {
        if ((float)f[72] < (float)1.79999995) {
            if ((float)f[58] < (float)30) {
                if ((float)f[56] < (float)31) {
                    return -0.40482955999999998;
                } else {
                    return -0.93809330000000002;
                }
            } else {
                if ((float)f[44] < (float)35) {
                    return -1.4391697999999999;
                } else {
                    return -0.74921559999999998;
                }
            }
        } else {
            if ((float)f[44] < (float)33) {
                if ((float)f[38] < (float)51) {
                    return -0.25219577999999998;
                } else {
                    return -0.68007255;
                }
            } else {
                if ((float)f[0] < (float)1690.38403) {
                    return -0.13392029999999999;
                } else {
                    return 0.32608419999999999;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_65(const double *f)
{
    if ((float)f[35] < (float)67.4000015) {
        if ((float)f[36] < (float)84.9000015) {
            if ((float)f[31] < (float)62.2000008) {
                if ((float)f[2] < (float)33.8800011) {
                    return 0.011028164999999999;
                } else {
                    return 0.17968692;
                }
            } else {
                if ((float)f[2] < (float)19.5799999) {
                    return 0.078575939999999997;
                } else {
                    return -0.05419856;
                }
            }
        } else {
            if ((float)f[1] < (float)0.0333333351) {
                if ((float)f[76] < (float)3.20000005) {
                    return 0.0015735771999999999;
                } else {
                    return 0.10723505;
                }
            } else {
                if ((float)f[65] < (float)93) {
                    return -0.10706966;
                } else {
                    return -0.51465296999999999;
                }
            }
        }
    } else {
        if ((float)f[44] < (float)45) {
            if ((float)f[31] < (float)79.5999985) {
                if ((float)f[21] < (float)0.400000006) {
                    return -0.21221471;
                } else {
                    return 0.0030695117999999999;
                }
            } else {
                if ((float)f[38] < (float)5.4000001) {
                    return 0.35490432;
                } else {
                    return 0.053414759999999999;
                }
            }
        } else {
            if ((float)f[40] < (float)0.300000012) {
                if ((float)f[71] < (float)85) {
                    return 0.060755145000000003;
                } else {
                    return -0.11069737;
                }
            } else {
                if ((float)f[16] < (float)3.0999999) {
                    return -0.33031621999999999;
                } else {
                    return -0.067362115;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_66(const double *f)
{
    if ((float)f[57] < (float)15) {
        if ((float)f[55] < (float)8) {
            if ((float)f[46] < (float)2) {
                if ((float)f[27] < (float)13) {
                    return 0.71579884999999999;
                } else {
                    return -0.103646636;
                }
            } else {
                if ((float)f[46] < (float)26) {
                    return -0.14562784000000001;
                } else {
                    return 0.0063112539999999996;
                }
            }
        } else {
            if ((float)f[71] < (float)81.5) {
                if ((float)f[33] < (float)45.4000015) {
                    return 0.021644106;
                } else {
                    return -0.045599702999999998;
                }
            } else {
                if ((float)f[63] < (float)4) {
                    return 1.1154885000000001;
                } else {
                    return 0.13217576;
                }
            }
        }
    } else {
        if ((float)f[56] < (float)12) {
            if ((float)f[39] < (float)2.5) {
                if ((float)f[7] < (float)0.733333349) {
                    return -0.19881157999999999;
                } else {
                    return -0.023523169999999999;
                }
            } else {
                if ((float)f[57] < (float)60) {
                    return -0.012766721;
                } else {
                    return 0.19273752999999999;
                }
            }
        } else {
            if ((float)f[38] < (float)24.1000004) {
                if ((float)f[39] < (float)1.10000002) {
                    return 0.02692524;
                } else {
                    return 0.17991668;
                }
            } else {
                if ((float)f[21] < (float)0.400000006) {
                    return -0.086769559999999996;
                } else {
                    return 0.015240194;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_67(const double *f)
{
    if ((float)f[46] < (float)14) {
        if ((float)f[49] < (float)36) {
            if ((float)f[2] < (float)12.0799999) {
                if ((float)f[27] < (float)10.1000004) {
                    return 0.68469500000000005;
                } else {
                    return 0.12544203000000001;
                }
            } else {
                if ((float)f[63] < (float)1) {
                    return -0.29058158000000001;
                } else {
                    return 0.0048561142999999996;
                }
            }
        } else {
            if ((float)f[43] < (float)89) {
                if ((float)f[16] < (float)0.300000012) {
                    return -0.25762521999999999;
                } else {
                    return -0.052853909999999997;
                }
            } else {
                if ((float)f[33] < (float)67.8000031) {
                    return 0.69719695999999998;
                } else {
                    return 0.39316034;
                }
            }
        }
    } else {
        if ((float)f[37] < (float)9.39999962) {
            if ((float)f[16] < (float)0.300000012) {
                if ((float)f[37] < (float)4.0999999) {
                    return 0.20423701;
                } else {
                    return -0.10705977;
                }
            } else {
                if ((float)f[2] < (float)35.4500008) {
                    return 0.0086561664999999996;
                } else {
                    return 0.27676182999999999;
                }
            }
        } else {
            if ((float)f[16] < (float)1.20000005) {
                if ((float)f[46] < (float)27) {
                    return -0.2486391;
                } else {
                    return 0.059718944000000003;
                }
            } else {
                if ((float)f[37] < (float)21.7999992) {
                    return 0.094389349999999997;
                } else {
                    return 0.0047814455000000002;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_68(const double *f)
{
    if ((float)f[40] < (float)0.200000003) {
        if ((float)f[71] < (float)82.5) {
            if ((float)f[20] < (float)10.5) {
                if ((float)f[79] < (float)0.100000001) {
                    return -0.26861367000000003;
                } else {
                    return 0.12876193;
                }
            } else {
                if ((float)f[27] < (float)9.30000019) {
                    return 0.44415527999999999;
                } else {
                    return 0.21123253;
                }
            }
        } else {
            if ((float)f[64] < (float)3) {
                if ((float)f[76] < (float)5.80000019) {
                    return -0.34368753000000002;
                } else {
                    return -0.021880482999999999;
                }
            } else {
                if ((float)f[76] < (float)18) {
                    return -0.0013998655000000001;
                } else {
                    return 0.23762463;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)0.300000012) {
            if ((float)f[64] < (float)4) {
                if ((float)f[18] < (float)10.8999996) {
                    return -0.33543357000000001;
                } else {
                    return 0.16074102000000001;
                }
            } else {
                if ((float)f[71] < (float)67.4000015) {
                    return 0.14690766999999999;
                } else {
                    return -0.093629850000000001;
                }
            }
        } else {
            if ((float)f[40] < (float)0.600000024) {
                if ((float)f[28] < (float)0.100000001) {
                    return 0.041056047999999998;
                } else {
                    return 0.21954618000000001;
                }
            } else {
                if ((float)f[21] < (float)0.699999988) {
                    return -0.17551301;
                } else {
                    return 0.0011842239;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_69(const double *f)
{
    if ((float)f[49] < (float)26) {
        if ((float)f[37] < (float)41.2000008) {
            if ((float)f[73] < (float)7.19999981) {
                if ((float)f[61] < (float)3) {
                    return -0.21330547;
                } else {
                    return 0.033428869999999999;
                }
            } else {
                if ((float)f[22] < (float)0.800000012) {
                    return 0.25900748000000001;
                } else {
                    return 0.065188919999999997;
                }
            }
        } else {
            if ((float)f[31] < (float)30.8999996) {
                if ((float)f[25] < (float)14.1999998) {
                    return 0.054317009999999999;
                } else {
                    return 0.18792786;
                }
            } else {
                if ((float)f[71] < (float)80.0999985) {
                    return -0.0025548842;
                } else {
                    return 0.068778320000000004;
                }
            }
        }
    } else {
        if ((float)f[46] < (float)10) {
            if ((float)f[44] < (float)7) {
                if ((float)f[27] < (float)14) {
                    return 0.62522553999999997;
                } else {
                    return 0.040464350000000003;
                }
            } else {
                if ((float)f[66] < (float)33) {
                    return -0.084859480000000001;
                } else {
                    return 0.080474876000000001;
                }
            }
        } else {
            if ((float)f[57] < (float)17) {
                if ((float)f[21] < (float)0.200000003) {
                    return -0.25239645999999999;
                } else {
                    return -0.048444729999999998;
                }
            } else {
                if ((float)f[37] < (float)8.89999962) {
                    return 0.13091812;
                } else {
                    return 0.0059194319999999996;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_70(const double *f)
{
    if ((float)f[40] < (float)0.300000012) {
        if ((float)f[73] < (float)5.69999981) {
            if ((float)f[64] < (float)3) {
                if ((float)f[75] < (float)91.4000015) {
                    return -0.091053449999999994;
                } else {
                    return -0.39969589999999999;
                }
            } else {
                if ((float)f[40] < (float)0.100000001) {
                    return 0.092486280000000004;
                } else {
                    return -0.074260495999999995;
                }
            }
        } else {
            if ((float)f[21] < (float)0.200000003) {
                if ((float)f[40] < (float)0.100000001) {
                    return 0.19629601999999999;
                } else {
                    return -0.055939126999999998;
                }
            } else {
                if ((float)f[2] < (float)34.7099991) {
                    return 0.029845545000000001;
                } else {
                    return 0.19725601000000001;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)0.400000006) {
            if ((float)f[71] < (float)62.0999985) {
                if ((float)f[39] < (float)0.300000012) {
                    return -0.083123594999999995;
                } else {
                    return 0.20731074999999999;
                }
            } else {
                if ((float)f[16] < (float)2.5) {
                    return -0.39663377;
                } else {
                    return -0.13197914999999999;
                }
            }
        } else {
            if ((float)f[40] < (float)0.699999988) {
                if ((float)f[23] < (float)75.0999985) {
                    return 0.22608534;
                } else {
                    return 0.045924705000000003;
                }
            } else {
                if ((float)f[21] < (float)0.899999976) {
                    return -0.12940581000000001;
                } else {
                    return 0.0017037657999999999;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_71(const double *f)
{
    if ((float)f[58] < (float)22) {
        if ((float)f[38] < (float)5.4000001) {
            if ((float)f[78] < (float)99.5) {
                if ((float)f[74] < (float)15.6999998) {
                    return 0.036940503999999999;
                } else {
                    return 0.69542400000000004;
                }
            } else {
                if ((float)f[54] < (float)2) {
                    return -0.024739878;
                } else {
                    return 0.30580350000000001;
                }
            }
        } else {
            if ((float)f[39] < (float)0.100000001) {
                if ((float)f[10] < (float)56.7000008) {
                    return -0.085802585000000001;
                } else {
                    return -0.53682870000000005;
                }
            } else {
                if ((float)f[38] < (float)18.7000008) {
                    return 0.075860104999999997;
                } else {
                    return 0.0024904037999999998;
                }
            }
        }
    } else {
        if ((float)f[75] < (float)90.1999969) {
            if ((float)f[45] < (float)10) {
                if ((float)f[58] < (float)39) {
                    return 0.15340509999999999;
                } else {
                    return -0.079837699999999998;
                }
            } else {
                if ((float)f[5] < (float)43.2700005) {
                    return -0.011536917000000001;
                } else {
                    return -0.27539337000000003;
                }
            }
        } else {
            if ((float)f[24] < (float)0.100000001) {
                if ((float)f[40] < (float)0.800000012) {
                    return -0.070047095000000004;
                } else {
                    return -0.21008892000000001;
                }
            } else {
                if ((float)f[73] < (float)15.6000004) {
                    return 0.056978356000000001;
                } else {
                    return -0.081001244;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_72(const double *f)
{
    if ((float)f[46] < (float)23) {
        if ((float)f[16] < (float)1.60000002) {
            if ((float)f[40] < (float)0.100000001) {
                if ((float)f[4] < (float)0.283333331) {
                    return 0.15567051000000001;
                } else {
                    return -0.082042925000000003;
                }
            } else {
                if ((float)f[28] < (float)0.100000001) {
                    return -0.23284795999999999;
                } else {
                    return -0.030491399999999998;
                }
            }
        } else {
            if ((float)f[37] < (float)11.8000002) {
                if ((float)f[2] < (float)35.2000008) {
                    return -0.016221875;
                } else {
                    return 0.22960542;
                }
            } else {
                if ((float)f[16] < (float)4.80000019) {
                    return -0.089944616000000005;
                } else {
                    return -0.0027917060000000001;
                }
            }
        }
    } else {
        if ((float)f[37] < (float)17.7999992) {
            if ((float)f[2] < (float)33.7599983) {
                if ((float)f[14] < (float)9.89999962) {
                    return 0.67975620000000003;
                } else {
                    return 0.02001768;
                }
            } else {
                if ((float)f[78] < (float)99.5) {
                    return 0.24029623;
                } else {
                    return -0.014868833;
                }
            }
        } else {
            if ((float)f[50] < (float)13) {
                if ((float)f[31] < (float)82.8000031) {
                    return 0.0073591220000000001;
                } else {
                    return 0.093619279999999999;
                }
            } else {
                if ((float)f[8] < (float)42.2900009) {
                    return 0.20198798000000001;
                } else {
                    return 0.67850535999999995;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_73(const double *f)
{
    if ((float)f[69] < (float)9.5) {
        if ((float)f[58] < (float)12) {
            if ((float)f[16] < (float)0.5) {
                if ((float)f[72] < (float)5.5) {
                    return -0.44854218000000001;
                } else {
                    return -0.081799709999999998;
                }
            } else {
                if ((float)f[36] < (float)94.5) {
                    return 0.018224404999999999;
                } else {
                    return 0.15030128000000001;
                }
            }
        } else {
            if ((float)f[46] < (float)9) {
                if ((float)f[76] < (float)9.69999981) {
                    return -0.11632416399999999;
                } else {
                    return 0.012226991;
                }
            } else {
                if ((float)f[60] < (float)5) {
                    return 0.070631169999999993;
                } else {
                    return -0.016773328000000001;
                }
            }
        }
    } else {
        if ((float)f[69] < (float)13.3000002) {
            if ((float)f[66] < (float)16) {
                if ((float)f[18] < (float)0.899999976) {
                    return -0.027433226000000002;
                } else {
                    return 0.40875371999999999;
                }
            } else {
                if ((float)f[76] < (float)3.20000005) {
                    return 0.27472236999999999;
                } else {
                    return 0.072225869999999998;
                }
            }
        } else {
            if ((float)f[74] < (float)4.80000019) {
                if ((float)f[69] < (float)70.5999985) {
                    return 0.076444970000000001;
                } else {
                    return -0.14208657;
                }
            } else {
                if ((float)f[1] < (float)0.0833333358) {
                    return -0.0065859756000000002;
                } else {
                    return -0.91769164999999997;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_74(const double *f)
{
    if ((float)f[19] < (float)0.300000012) {
        if ((float)f[40] < (float)0.400000006) {
            if ((float)f[73] < (float)8.30000019) {
                if ((float)f[64] < (float)3) {
                    return -0.20998220000000001;
                } else {
                    return -0.0062089533999999998;
                }
            } else {
                if ((float)f[28] < (float)0.100000001) {
                    return 0.087037749999999997;
                } else {
                    return 0.27930176000000001;
                }
            }
        } else {
            if ((float)f[21] < (float)0.5) {
                if ((float)f[64] < (float)5) {
                    return -0.24625776999999999;
                } else {
                    return -0.057981826;
                }
            } else {
                if ((float)f[40] < (float)1) {
                    return 0.054519583000000003;
                } else {
                    return -0.02798001;
                }
            }
        }
    } else {
        if ((float)f[2] < (float)34.2400017) {
            if ((float)f[73] < (float)12.8000002) {
                if ((float)f[13] < (float)13.3000002) {
                    return 0.18276597999999999;
                } else {
                    return 0.036227090000000003;
                }
            } else {
                if ((float)f[14] < (float)19.2000008) {
                    return -0.000997251;
                } else {
                    return -0.065747949999999999;
                }
            }
        } else {
            if ((float)f[79] < (float)0.5) {
                if ((float)f[77] < (float)0.100000001) {
                    return 1.0089477;
                } else {
                    return 0.43233189999999999;
                }
            } else {
                if ((float)f[28] < (float)3.79999995) {
                    return 0.087255029999999997;
                } else {
                    return 0.31582093;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_75(const double *f)
{
    if ((float)f[39] < (float)1.39999998) {
        if ((float)f[24] < (float)1) {
            if ((float)f[40] < (float)1.5) {
                if ((float)f[28] < (float)0.200000003) {
                    return -0.014708855999999999;
                } else {
                    return 0.23430434;
                }
            } else {
                if ((float)f[23] < (float)69.3000031) {
                    return -0.057445830000000003;
                } else {
                    return -0.32281536;
                }
            }
        } else {
            if ((float)f[2] < (float)33.7599983) {
                if ((float)f[72] < (float)7.5) {
                    return -0.35107660000000002;
                } else {
                    return 0.051753975000000001;
                }
            } else {
                if ((float)f[1] < (float)0.0833333358) {
                    return 0.41540690000000002;
                } else {
                    return -0.22925904;
                }
            }
        }
    } else {
        if ((float)f[38] < (float)26) {
            if ((float)f[2] < (float)37.9700012) {
                if ((float)f[49] < (float)61) {
                    return 0.075738824999999996;
                } else {
                    return -0.16158940999999999;
                }
            } else {
                if ((float)f[14] < (float)18.7999992) {
                    return 0.15637939000000001;
                } else {
                    return 0.37070623000000003;
                }
            }
        } else {
            if ((float)f[13] < (float)40) {
                if ((float)f[18] < (float)1.70000005) {
                    return 0.024529849999999999;
                } else {
                    return 0.15763035;
                }
            } else {
                if ((float)f[49] < (float)27) {
                    return 0.012728566;
                } else {
                    return -0.025183875000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_76(const double *f)
{
    if ((float)f[35] < (float)64.1999969) {
        if ((float)f[2] < (float)34.7099991) {
            if ((float)f[5] < (float)35.8600006) {
                if ((float)f[17] < (float)6.9000001) {
                    return 0.011477164;
                } else {
                    return -0.051250376;
                }
            } else {
                if ((float)f[5] < (float)42.1199989) {
                    return -0.15241267;
                } else {
                    return -1.4297389;
                }
            }
        } else {
            if ((float)f[71] < (float)70.4000015) {
                if ((float)f[58] < (float)43) {
                    return 0.15385133000000001;
                } else {
                    return -0.39582230000000002;
                }
            } else {
                if ((float)f[23] < (float)58.9000015) {
                    return 0.27415413;
                } else {
                    return -0.0069396400000000004;
                }
            }
        }
    } else {
        if ((float)f[63] < (float)3) {
            if ((float)f[40] < (float)0.5) {
                if ((float)f[71] < (float)82.5) {
                    return 0.05153758;
                } else {
                    return -0.098845409999999995;
                }
            } else {
                if ((float)f[23] < (float)76.8000031) {
                    return -0.062296677000000002;
                } else {
                    return -0.35396319999999998;
                }
            }
        } else {
            if ((float)f[57] < (float)16) {
                if ((float)f[55] < (float)11) {
                    return -0.071527549999999995;
                } else {
                    return 0.01745209;
                }
            } else {
                if ((float)f[47] < (float)21) {
                    return -0.0014843756;
                } else {
                    return 0.067194660000000003;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_77(const double *f)
{
    if ((float)f[11] < (float)6.69999981) {
        if ((float)f[58] < (float)27) {
            if ((float)f[40] < (float)0.200000003) {
                if ((float)f[73] < (float)12) {
                    return 0.024202580000000001;
                } else {
                    return 0.20652433000000001;
                }
            } else {
                if ((float)f[16] < (float)1.10000002) {
                    return -0.18174693;
                } else {
                    return -0.0039717904000000004;
                }
            }
        } else {
            if ((float)f[27] < (float)1.60000002) {
                if ((float)f[20] < (float)32.2999992) {
                    return 0.21527663;
                } else {
                    return 1.2574121;
                }
            } else {
                if ((float)f[39] < (float)0.200000003) {
                    return -0.25460273;
                } else {
                    return -0.073154635999999995;
                }
            }
        }
    } else {
        if ((float)f[25] < (float)0.100000001) {
            if ((float)f[39] < (float)0.5) {
                if ((float)f[40] < (float)2.20000005) {
                    return -0.036389586000000002;
                } else {
                    return -0.26015275999999998;
                }
            } else {
                if ((float)f[38] < (float)16.5) {
                    return 0.26714048000000001;
                } else {
                    return 0.01391651;
                }
            }
        } else {
            if ((float)f[2] < (float)34.7099991) {
                if ((float)f[1] < (float)0.0666666701) {
                    return 0.067932500000000007;
                } else {
                    return -0.34090125999999998;
                }
            } else {
                if ((float)f[1] < (float)0.0333333351) {
                    return 0.34399188000000003;
                } else {
                    return -0.18513107000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_78(const double *f)
{
    if ((float)f[35] < (float)79.3000031) {
        if ((float)f[57] < (float)14) {
            if ((float)f[33] < (float)48) {
                if ((float)f[71] < (float)80.5) {
                    return -0.003653145;
                } else {
                    return 0.14668722000000001;
                }
            } else {
                if ((float)f[59] < (float)14) {
                    return -0.079891320000000002;
                } else {
                    return 0.17552197999999999;
                }
            }
        } else {
            if ((float)f[56] < (float)12) {
                if ((float)f[17] < (float)24.3999996) {
                    return -0.032245845000000002;
                } else {
                    return 0.37884086;
                }
            } else {
                if ((float)f[38] < (float)22.6000004) {
                    return 0.059357504999999998;
                } else {
                    return 0.0084054239999999999;
                }
            }
        }
    } else {
        if ((float)f[63] < (float)5) {
            if ((float)f[40] < (float)0.300000012) {
                if ((float)f[67] < (float)5) {
                    return 0.033566925999999997;
                } else {
                    return -0.21745510000000001;
                }
            } else {
                if ((float)f[28] < (float)0.100000001) {
                    return -0.26360919999999999;
                } else {
                    return -0.053169916999999997;
                }
            }
        } else {
            if ((float)f[43] < (float)70) {
                if ((float)f[58] < (float)13) {
                    return 0.094872739999999997;
                } else {
                    return -0.0060760969999999999;
                }
            } else {
                if ((float)f[37] < (float)19) {
                    return 0.77272063000000002;
                } else {
                    return 0.0852821;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_79(const double *f)
{
    if ((float)f[68] < (float)5) {
        if ((float)f[57] < (float)16) {
            if ((float)f[21] < (float)0.200000003) {
                if ((float)f[40] < (float)0.100000001) {
                    return 0.0064986369999999998;
                } else {
                    return -0.33386286999999998;
                }
            } else {
                if ((float)f[59] < (float)14) {
                    return -0.045010830000000002;
                } else {
                    return 0.20403059000000001;
                }
            }
        } else {
            if ((float)f[56] < (float)13) {
                if ((float)f[24] < (float)2.79999995) {
                    return -0.037189594999999999;
                } else {
                    return 0.27719994999999997;
                }
            } else {
                if ((float)f[38] < (float)26.2999992) {
                    return 0.047794709999999997;
                } else {
                    return -0.0057531437000000003;
                }
            }
        }
    } else {
        if ((float)f[40] < (float)1.29999995) {
            if ((float)f[36] < (float)94.0999985) {
                if ((float)f[50] < (float)14) {
                    return 0.15515654000000001;
                } else {
                    return 0.72523839999999995;
                }
            } else {
                if ((float)f[73] < (float)12.8999996) {
                    return 0.58669203999999997;
                } else {
                    return 0.31661003999999998;
                }
            }
        } else {
            if ((float)f[79] < (float)1.29999995) {
                if ((float)f[58] < (float)26) {
                    return 0.076876959999999994;
                } else {
                    return 0.38420813999999998;
                }
            } else {
                if ((float)f[28] < (float)8.69999981) {
                    return -0.0013243258;
                } else {
                    return 0.046472962999999999;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_80(const double *f)
{
    if ((float)f[69] < (float)9.5) {
        if ((float)f[46] < (float)24) {
            if ((float)f[16] < (float)3.4000001) {
                if ((float)f[40] < (float)0.200000003) {
                    return 0.01514092;
                } else {
                    return -0.13785525000000001;
                }
            } else {
                if ((float)f[37] < (float)18.2000008) {
                    return 0.085822389999999998;
                } else {
                    return -0.013789094;
                }
            }
        } else {
            if ((float)f[37] < (float)28.6000004) {
                if ((float)f[70] < (float)5.69999981) {
                    return 0.12562555;
                } else {
                    return -0.37249884;
                }
            } else {
                if ((float)f[31] < (float)77) {
                    return 0.0018305973000000001;
                } else {
                    return 0.062318522000000001;
                }
            }
        }
    } else {
        if ((float)f[69] < (float)13.3000002) {
            if ((float)f[66] < (float)14) {
                if ((float)f[18] < (float)0.800000012) {
                    return -0.023684440000000001;
                } else {
                    return 0.37915155;
                }
            } else {
                if ((float)f[79] < (float)0.899999976) {
                    return 0.28385493000000001;
                } else {
                    return 0.041964210000000002;
                }
            }
        } else {
            if ((float)f[74] < (float)5.5) {
                if ((float)f[7] < (float)0.699999988) {
                    return -0.036507810000000002;
                } else {
                    return 0.069352319999999995;
                }
            } else {
                if ((float)f[1] < (float)0.0833333358) {
                    return -0.012044490999999999;
                } else {
                    return -0.74279594000000004;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_81(const double *f)
{
    if ((float)f[39] < (float)1.60000002) {
        if ((float)f[38] < (float)20.7000008) {
            if ((float)f[1] < (float)0.0333333351) {
                if ((float)f[24] < (float)0.200000003) {
                    return 0.0050526520000000004;
                } else {
                    return 0.21225037999999999;
                }
            } else {
                if ((float)f[58] < (float)17) {
                    return -0.081411733999999999;
                } else {
                    return -0.41197345000000002;
                }
            }
        } else {
            if ((float)f[25] < (float)3.4000001) {
                if ((float)f[58] < (float)24) {
                    return -0.057458759999999998;
                } else {
                    return -0.21614578000000001;
                }
            } else {
                if ((float)f[66] < (float)12) {
                    return 0.43978213999999999;
                } else {
                    return 0.090407810000000005;
                }
            }
        }
    } else {
        if ((float)f[38] < (float)28.2000008) {
            if ((float)f[2] < (float)37.9700012) {
                if ((float)f[49] < (float)57) {
                    return 0.064829419999999999;
                } else {
                    return -0.12749653;
                }
            } else {
                if ((float)f[56] < (float)17) {
                    return 0.026083848;
                } else {
                    return 0.27387392999999999;
                }
            }
        } else {
            if ((float)f[11] < (float)3.29999995) {
                if ((float)f[21] < (float)0.400000006) {
                    return -0.12296251;
                } else {
                    return -0.004953687;
                }
            } else {
                if ((float)f[27] < (float)42.7000008) {
                    return 0.027006479999999999;
                } else {
                    return 0.15886715000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_82(const double *f)
{
    if ((float)f[37] < (float)2.70000005) {
        if ((float)f[73] < (float)3.70000005) {
            if ((float)f[6] < (float)596) {
                if ((float)f[58] < (float)35) {
                    return -0.41336033;
                } else {
                    return 0.36303170000000001;
                }
            } else {
                if ((float)f[17] < (float)0.400000006) {
                    return -0.17522679999999999;
                } else {
                    return -1.3838292000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)0.100000001) {
                if ((float)f[38] < (float)5.4000001) {
                    return 0.49089596000000002;
                } else {
                    return -0.012313807;
                }
            } else {
                if ((float)f[11] < (float)33.2999992) {
                    return 0.41623019999999999;
                } else {
                    return -0.21436706;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)0.200000003) {
            if ((float)f[44] < (float)36) {
                if ((float)f[18] < (float)25.7999992) {
                    return -0.063500890000000004;
                } else {
                    return 0.53067713999999999;
                }
            } else {
                if ((float)f[72] < (float)9.19999981) {
                    return -0.33517385;
                } else {
                    return -0.064781584000000003;
                }
            }
        } else {
            if ((float)f[76] < (float)27.7999992) {
                if ((float)f[46] < (float)9) {
                    return -0.035175751999999998;
                } else {
                    return 0.0057152914999999997;
                }
            } else {
                if ((float)f[60] < (float)5) {
                    return 0.46175462;
                } else {
                    return 0.072307220000000005;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_83(const double *f)
{
    if ((float)f[35] < (float)79.3000031) {
        if ((float)f[40] < (float)1) {
            if ((float)f[73] < (float)12.5) {
                if ((float)f[64] < (float)2) {
                    return -0.29353279999999998;
                } else {
                    return -0.0011758114;
                }
            } else {
                if ((float)f[32] < (float)42.9000015) {
                    return 0.14288951;
                } else {
                    return 0.026706532000000002;
                }
            }
        } else {
            if ((float)f[0] < (float)759.932007) {
                if ((float)f[5] < (float)32.2799988) {
                    return 0.100223675;
                } else {
                    return -0.25244778000000001;
                }
            } else {
                if ((float)f[23] < (float)62.5999985) {
                    return 0.0068572996999999997;
                } else {
                    return -0.040979330000000001;
                }
            }
        }
    } else {
        if ((float)f[63] < (float)5) {
            if ((float)f[40] < (float)0.100000001) {
                if ((float)f[14] < (float)3.70000005) {
                    return 0.60092396000000003;
                } else {
                    return 0.054845627000000001;
                }
            } else {
                if ((float)f[28] < (float)0.100000001) {
                    return -0.16899929999999999;
                } else {
                    return -0.028744592999999999;
                }
            }
        } else {
            if ((float)f[43] < (float)70) {
                if ((float)f[13] < (float)26.7000008) {
                    return 0.16102408000000001;
                } else {
                    return 0.010305249000000001;
                }
            } else {
                if ((float)f[78] < (float)90.6999969) {
                    return 0.97409259999999998;
                } else {
                    return 0.28766914999999998;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_84(const double *f)
{
    if ((float)f[57] < (float)13) {
        if ((float)f[5] < (float)41.0499992) {
            if ((float)f[38] < (float)5.4000001) {
                if ((float)f[44] < (float)62) {
                    return 0.29475593999999999;
                } else {
                    return -0.25217362999999998;
                }
            } else {
                if ((float)f[38] < (float)47) {
                    return -0.089826690000000001;
                } else {
                    return -0.0123497825;
                }
            }
        } else {
            if ((float)f[13] < (float)33.2999992) {
                if ((float)f[42] < (float)0.300000012) {
                    return 0.019488715;
                } else {
                    return 0.76540637;
                }
            } else {
                if ((float)f[46] < (float)25) {
                    return -0.3028901;
                } else {
                    return 0.0083564659999999999;
                }
            }
        }
    } else {
        if ((float)f[46] < (float)10) {
            if ((float)f[39] < (float)9.80000019) {
                if ((float)f[75] < (float)88.6999969) {
                    return 0.026227659;
                } else {
                    return -0.096239044999999995;
                }
            } else {
                if ((float)f[17] < (float)5.0999999) {
                    return 0.043471905999999998;
                } else {
                    return -0.086923559999999997;
                }
            }
        } else {
            if ((float)f[22] < (float)1.60000002) {
                if ((float)f[28] < (float)0.100000001) {
                    return 0.0071261550000000003;
                } else {
                    return 0.087628789999999998;
                }
            } else {
                if ((float)f[3] < (float)43557) {
                    return -0.15437059;
                } else {
                    return 0.0068785720000000003;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_85(const double *f)
{
    if ((float)f[76] < (float)33.7000008) {
        if ((float)f[39] < (float)1.20000005) {
            if ((float)f[24] < (float)1) {
                if ((float)f[40] < (float)1.5) {
                    return -0.0015192947;
                } else {
                    return -0.090324186000000001;
                }
            } else {
                if ((float)f[66] < (float)11) {
                    return 0.3070234;
                } else {
                    return 5.6187066000000003e-05;
                }
            }
        } else {
            if ((float)f[38] < (float)22.7999992) {
                if ((float)f[36] < (float)92.5) {
                    return 0.042181756000000001;
                } else {
                    return 0.24868439000000001;
                }
            } else {
                if ((float)f[13] < (float)20) {
                    return 0.092432310000000004;
                } else {
                    return -0.0014587840999999999;
                }
            }
        }
    } else {
        if ((float)f[34] < (float)1.89999998) {
            if ((float)f[71] < (float)49.2999992) {
                if ((float)f[44] < (float)26) {
                    return 1.0674509000000001;
                } else {
                    return 0.23607110000000001;
                }
            } else {
                if ((float)f[12] < (float)10) {
                    return 0.26421282000000001;
                } else {
                    return -0.11773478;
                }
            }
        } else {
            if ((float)f[23] < (float)30.1000004) {
                if ((float)f[30] < (float)3.29999995) {
                    return 0.30045129999999998;
                } else {
                    return 0.070968119999999996;
                }
            } else {
                if ((float)f[78] < (float)85.0999985) {
                    return -1.0283062000000001;
                } else {
                    return -0.18219632999999999;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_86(const double *f)
{
    if ((float)f[58] < (float)11) {
        if ((float)f[61] < (float)2) {
            if ((float)f[71] < (float)75.3000031) {
                if ((float)f[45] < (float)7) {
                    return 0.15143980000000001;
                } else {
                    return -0.098823110000000006;
                }
            } else {
                if ((float)f[10] < (float)91.6999969) {
                    return -0.31252393000000001;
                } else {
                    return -0.99233276000000004;
                }
            }
        } else {
            if ((float)f[36] < (float)91.3000031) {
                if ((float)f[58] < (float)7) {
                    return 0.13301219;
                } else {
                    return 0.023143898999999999;
                }
            } else {
                if ((float)f[16] < (float)1.20000005) {
                    return -0.088171620000000006;
                } else {
                    return 0.14365550999999999;
                }
            }
        }
    } else {
        if ((float)f[60] < (float)5) {
            if ((float)f[76] < (float)6.69999981) {
                if ((float)f[56] < (float)7) {
                    return -0.24284140000000001;
                } else {
                    return 0.0052224747000000002;
                }
            } else {
                if ((float)f[71] < (float)46.0999985) {
                    return 0.41539606000000001;
                } else {
                    return 0.090072830000000007;
                }
            }
        } else {
            if ((float)f[63] < (float)3) {
                if ((float)f[16] < (float)5.4000001) {
                    return -0.11803067;
                } else {
                    return -0.022450212000000001;
                }
            } else {
                if ((float)f[79] < (float)0.200000003) {
                    return 0.082800890000000002;
                } else {
                    return -0.0075037639999999996;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_87(const double *f)
{
    if ((float)f[40] < (float)0.100000001) {
        if ((float)f[10] < (float)3.29999995) {
            if ((float)f[76] < (float)4.0999999) {
                if ((float)f[18] < (float)1.29999995) {
                    return 0.113826156;
                } else {
                    return -0.19205121999999999;
                }
            } else {
                if ((float)f[44] < (float)32) {
                    return 0.51771560000000005;
                } else {
                    return 0.20164046999999999;
                }
            }
        } else {
            if ((float)f[1] < (float)0.0500000007) {
                if ((float)f[70] < (float)6) {
                    return -0.049974379999999999;
                } else {
                    return 0.65022630000000003;
                }
            } else {
                if ((float)f[17] < (float)2.4000001) {
                    return 0.64755640000000003;
                } else {
                    return 0.013847328000000001;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)0.200000003) {
            if ((float)f[64] < (float)3) {
                if ((float)f[34] < (float)0.300000012) {
                    return -0.32734190000000002;
                } else {
                    return 0.19044148999999999;
                }
            } else {
                if ((float)f[16] < (float)0.600000024) {
                    return -0.26394376000000003;
                } else {
                    return -0.024936264;
                }
            }
        } else {
            if ((float)f[40] < (float)0.300000012) {
                if ((float)f[66] < (float)5) {
                    return 0.18535629000000001;
                } else {
                    return 0.054223875999999997;
                }
            } else {
                if ((float)f[21] < (float)0.400000006) {
                    return -0.10922712;
                } else {
                    return 0.001519552;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_88(const double *f)
{
    if ((float)f[69] < (float)9.5) {
        if ((float)f[46] < (float)16) {
            if ((float)f[8] < (float)28.0400009) {
                if ((float)f[17] < (float)6.30000019) {
                    return 0.033488702000000002;
                } else {
                    return -0.12334087000000001;
                }
            } else {
                if ((float)f[31] < (float)63.5) {
                    return 0.014942789;
                } else {
                    return -0.055875807999999999;
                }
            }
        } else {
            if ((float)f[37] < (float)21.7999992) {
                if ((float)f[16] < (float)3.4000001) {
                    return 0.035779547000000002;
                } else {
                    return 0.16136031000000001;
                }
            } else {
                if ((float)f[3] < (float)23872) {
                    return -0.13829878000000001;
                } else {
                    return 0.0028691909000000001;
                }
            }
        }
    } else {
        if ((float)f[74] < (float)5.5) {
            if ((float)f[69] < (float)13.3000002) {
                if ((float)f[79] < (float)1) {
                    return 0.29965886000000003;
                } else {
                    return 0.093360440000000003;
                }
            } else {
                if ((float)f[57] < (float)40) {
                    return 0.046387490000000003;
                } else {
                    return 0.25445649999999997;
                }
            }
        } else {
            if ((float)f[1] < (float)0.0833333358) {
                if ((float)f[40] < (float)0.400000006) {
                    return 0.21801809999999999;
                } else {
                    return -0.017816749999999999;
                }
            } else {
                if ((float)f[71] < (float)63.5999985) {
                    return -1.0713408;
                } else {
                    return -0.11278982999999999;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_89(const double *f)
{
    if ((float)f[40] < (float)0.400000006) {
        if ((float)f[73] < (float)5.30000019) {
            if ((float)f[64] < (float)4) {
                if ((float)f[40] < (float)0.100000001) {
                    return -0.055043019999999998;
                } else {
                    return -0.2379539;
                }
            } else {
                if ((float)f[33] < (float)71.5999985) {
                    return -0.076427855000000003;
                } else {
                    return 0.045408065999999997;
                }
            }
        } else {
            if ((float)f[28] < (float)0.100000001) {
                if ((float)f[46] < (float)11) {
                    return -0.012732069;
                } else {
                    return 0.079515299999999997;
                }
            } else {
                if ((float)f[2] < (float)34.7099991) {
                    return 0.016812278;
                } else {
                    return 0.29543315999999997;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)0.600000024) {
            if ((float)f[71] < (float)68.3000031) {
                if ((float)f[60] < (float)6) {
                    return 0.106733285;
                } else {
                    return -0.080719260000000001;
                }
            } else {
                if ((float)f[3] < (float)21861) {
                    return -0.30387293999999998;
                } else {
                    return -0.085959850000000004;
                }
            }
        } else {
            if ((float)f[71] < (float)86.0999985) {
                if ((float)f[40] < (float)1.10000002) {
                    return 0.049985763000000002;
                } else {
                    return -0.0055582590000000003;
                }
            } else {
                if ((float)f[45] < (float)10) {
                    return -0.041106533000000001;
                } else {
                    return 0.221552;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_90(const double *f)
{
    if ((float)f[35] < (float)63.9000015) {
        if ((float)f[36] < (float)82) {
            if ((float)f[33] < (float)36.0999985) {
                if ((float)f[14] < (float)40.5999985) {
                    return 0.042904909999999997;
                } else {
                    return 0.20122615999999999;
                }
            } else {
                if ((float)f[27] < (float)39.9000015) {
                    return -0.020629613000000002;
                } else {
                    return 0.032672880000000001;
                }
            }
        } else {
            if ((float)f[1] < (float)0.0333333351) {
                if ((float)f[76] < (float)1.39999998) {
                    return -0.026154691000000001;
                } else {
                    return 0.07416143;
                }
            } else {
                if ((float)f[66] < (float)6) {
                    return -0.38320395000000002;
                } else {
                    return -0.043856065999999999;
                }
            }
        }
    } else {
        if ((float)f[44] < (float)44) {
            if ((float)f[22] < (float)1.29999995) {
                if ((float)f[38] < (float)20.7000008) {
                    return 0.15510397000000001;
                } else {
                    return 0.015678879999999999;
                }
            } else {
                if ((float)f[3] < (float)52421) {
                    return -0.11612218000000001;
                } else {
                    return 0.0026149615;
                }
            }
        } else {
            if ((float)f[23] < (float)57.5) {
                if ((float)f[25] < (float)6.19999981) {
                    return -0.0045201800000000004;
                } else {
                    return 0.18895791000000001;
                }
            } else {
                if ((float)f[57] < (float)58) {
                    return -0.059857250000000001;
                } else {
                    return -0.40028253000000003;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_91(const double *f)
{
    if ((float)f[57] < (float)14) {
        if ((float)f[55] < (float)7) {
            if ((float)f[46] < (float)2) {
                if ((float)f[72] < (float)3.0999999) {
                    return 0.6757396;
                } else {
                    return 0.24587597999999999;
                }
            } else {
                if ((float)f[46] < (float)27) {
                    return -0.12467676;
                } else {
                    return 0.021145035999999999;
                }
            }
        } else {
            if ((float)f[59] < (float)14) {
                if ((float)f[73] < (float)2.70000005) {
                    return 0.096292810000000006;
                } else {
                    return -0.019148815;
                }
            } else {
                if ((float)f[8] < (float)34.2099991) {
                    return 0.078070365000000003;
                } else {
                    return 0.31510295999999999;
                }
            }
        }
    } else {
        if ((float)f[56] < (float)11) {
            if ((float)f[40] < (float)0.699999988) {
                if ((float)f[16] < (float)0.100000001) {
                    return -0.2118284;
                } else {
                    return 0.10558689;
                }
            } else {
                if ((float)f[3] < (float)49817) {
                    return -0.17137189999999999;
                } else {
                    return -0.018520947999999999;
                }
            }
        } else {
            if ((float)f[11] < (float)20) {
                if ((float)f[59] < (float)4) {
                    return 0.056917959999999997;
                } else {
                    return 0.0016326562;
                }
            } else {
                if ((float)f[25] < (float)0.100000001) {
                    return 0.031238703;
                } else {
                    return 0.14061125999999999;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_92(const double *f)
{
    if ((float)f[40] < (float)0.200000003) {
        if ((float)f[73] < (float)4.0999999) {
            if ((float)f[57] < (float)21) {
                if ((float)f[64] < (float)2) {
                    return -0.48449507000000003;
                } else {
                    return -0.16437487000000001;
                }
            } else {
                if ((float)f[49] < (float)77) {
                    return -0.0096207659999999993;
                } else {
                    return -0.78211370000000002;
                }
            }
        } else {
            if ((float)f[68] < (float)2) {
                if ((float)f[67] < (float)3) {
                    return 0.11901254999999999;
                } else {
                    return 0.010514300000000001;
                }
            } else {
                if ((float)f[2] < (float)36.0400009) {
                    return 0.1430746;
                } else {
                    return 0.48591827999999998;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)0.300000012) {
            if ((float)f[64] < (float)3) {
                if ((float)f[18] < (float)9.89999962) {
                    return -0.3498464;
                } else {
                    return 0.081999500000000003;
                }
            } else {
                if ((float)f[71] < (float)64.8000031) {
                    return 0.15161738;
                } else {
                    return -0.088055073999999997;
                }
            }
        } else {
            if ((float)f[40] < (float)0.600000024) {
                if ((float)f[44] < (float)43) {
                    return 0.12762256999999999;
                } else {
                    return 0.0065519250000000001;
                }
            } else {
                if ((float)f[21] < (float)0.800000012) {
                    return -0.10098767;
                } else {
                    return 0.0010357149;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_93(const double *f)
{
    if ((float)f[58] < (float)38) {
        if ((float)f[71] < (float)48.5) {
            if ((float)f[60] < (float)6) {
                if ((float)f[2] < (float)33.7599983) {
                    return 0.122431576;
                } else {
                    return 0.39309976000000002;
                }
            } else {
                if ((float)f[25] < (float)6.19999981) {
                    return 0.0025717475999999999;
                } else {
                    return 0.15127562;
                }
            }
        } else {
            if ((float)f[35] < (float)81.5999985) {
                if ((float)f[40] < (float)0.600000024) {
                    return 0.030753552999999999;
                } else {
                    return -0.0039205146000000001;
                }
            } else {
                if ((float)f[28] < (float)0.100000001) {
                    return -0.12683143;
                } else {
                    return -0.0035786125999999999;
                }
            }
        }
    } else {
        if ((float)f[79] < (float)7.69999981) {
            if ((float)f[69] < (float)43.4000015) {
                if ((float)f[76] < (float)12.3000002) {
                    return -0.12696207000000001;
                } else {
                    return 0.078980389999999998;
                }
            } else {
                if ((float)f[10] < (float)3.29999995) {
                    return -1.5141772;
                } else {
                    return -0.44661355000000003;
                }
            }
        } else {
            if ((float)f[37] < (float)2.70000005) {
                if ((float)f[62] < (float)3) {
                    return 0.52921145999999997;
                } else {
                    return -0.25916243;
                }
            } else {
                if ((float)f[60] < (float)4) {
                    return -0.25535327000000002;
                } else {
                    return -0.61969719999999995;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_94(const double *f)
{
    if ((float)f[60] < (float)9) {
        if ((float)f[57] < (float)13) {
            if ((float)f[8] < (float)37.5499992) {
                if ((float)f[72] < (float)2.5) {
                    return 0.47685167000000001;
                } else {
                    return -0.022358466;
                }
            } else {
                if ((float)f[1] < (float)0.0500000007) {
                    return -0.17864151;
                } else {
                    return 0.45451742000000001;
                }
            }
        } else {
            if ((float)f[22] < (float)0.699999988) {
                if ((float)f[76] < (float)3.20000005) {
                    return -0.010037826999999999;
                } else {
                    return 0.098278249999999998;
                }
            } else {
                if ((float)f[3] < (float)20834) {
                    return -0.1320451;
                } else {
                    return 0.0096096259999999996;
                }
            }
        }
    } else {
        if ((float)f[58] < (float)18) {
            if ((float)f[52] < (float)2) {
                if ((float)f[75] < (float)91.3000031) {
                    return 0.026513546999999998;
                } else {
                    return -0.23285805000000001;
                }
            } else {
                if ((float)f[58] < (float)13) {
                    return 0.019615186;
                } else {
                    return -0.013199115000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)13.3999996) {
                if ((float)f[37] < (float)31.2000008) {
                    return -0.055332329999999999;
                } else {
                    return -0.18404746;
                }
            } else {
                if ((float)f[71] < (float)86.0999985) {
                    return -0.040386106999999997;
                } else {
                    return 0.20181940000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_95(const double *f)
{
    if ((float)f[69] < (float)9.5) {
        if ((float)f[46] < (float)18) {
            if ((float)f[35] < (float)60.0999985) {
                if ((float)f[17] < (float)8.69999981) {
                    return 0.010768099;
                } else {
                    return -0.108519316;
                }
            } else {
                if ((float)f[57] < (float)58) {
                    return -0.037488434000000001;
                } else {
                    return -0.26023610000000003;
                }
            }
        } else {
            if ((float)f[36] < (float)74.5) {
                if ((float)f[23] < (float)15.8999996) {
                    return 0.0050486712999999999;
                } else {
                    return -0.039134294;
                }
            } else {
                if ((float)f[18] < (float)0.200000003) {
                    return -0.022485939999999999;
                } else {
                    return 0.04127074;
                }
            }
        }
    } else {
        if ((float)f[74] < (float)4.80000019) {
            if ((float)f[18] < (float)0.200000003) {
                if ((float)f[13] < (float)33.2999992) {
                    return -0.55245995999999997;
                } else {
                    return -0.075961360000000006;
                }
            } else {
                if ((float)f[2] < (float)34.3600006) {
                    return 0.042780685999999998;
                } else {
                    return 0.12711654999999999;
                }
            }
        } else {
            if ((float)f[1] < (float)0.0666666701) {
                if ((float)f[22] < (float)0.400000006) {
                    return 0.13967782000000001;
                } else {
                    return -0.010107774999999999;
                }
            } else {
                if ((float)f[75] < (float)71.5999985) {
                    return -1.1114299999999999;
                } else {
                    return -0.29350470000000001;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_96(const double *f)
{
    if ((float)f[16] < (float)0.300000012) {
        if ((float)f[37] < (float)4.69999981) {
            if ((float)f[17] < (float)5.4000001) {
                if ((float)f[14] < (float)4.0999999) {
                    return 0.38161704000000002;
                } else {
                    return -0.084685355000000004;
                }
            } else {
                if ((float)f[38] < (float)26.7999992) {
                    return 0.37718400000000002;
                } else {
                    return -0.017892662;
                }
            }
        } else {
            if ((float)f[5] < (float)27.6399994) {
                if ((float)f[46] < (float)19) {
                    return 0.50974419999999998;
                } else {
                    return 0.068021639999999994;
                }
            } else {
                if ((float)f[46] < (float)29) {
                    return -0.27107808;
                } else {
                    return 0.036305215000000002;
                }
            }
        }
    } else {
        if ((float)f[37] < (float)6.80000019) {
            if ((float)f[2] < (float)39.2099991) {
                if ((float)f[61] < (float)2) {
                    return 0.25000783999999998;
                } else {
                    return -0.0069795289999999999;
                }
            } else {
                if ((float)f[76] < (float)5.80000019) {
                    return -0.012802126;
                } else {
                    return 0.41748866000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)1.89999998) {
                if ((float)f[27] < (float)8) {
                    return 0.024122867999999999;
                } else {
                    return -0.12873689999999999;
                }
            } else {
                if ((float)f[37] < (float)15.6999998) {
                    return 0.068749643999999999;
                } else {
                    return -0.00043166770000000002;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_97(const double *f)
{
    if ((float)f[40] < (float)0.100000001) {
        if ((float)f[73] < (float)2.5) {
            if ((float)f[4] < (float)0.283333331) {
                if ((float)f[75] < (float)97.1999969) {
                    return 0.11997958;
                } else {
                    return -0.124047935;
                }
            } else {
                if ((float)f[64] < (float)2) {
                    return -0.67567474000000005;
                } else {
                    return -0.16353682;
                }
            }
        } else {
            if ((float)f[12] < (float)10) {
                if ((float)f[34] < (float)0.300000012) {
                    return 0.13501404;
                } else {
                    return 0.46141177;
                }
            } else {
                if ((float)f[49] < (float)51) {
                    return 0.109458864;
                } else {
                    return -0.39776903000000002;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)0.800000012) {
            if ((float)f[23] < (float)84.6999969) {
                if ((float)f[45] < (float)7) {
                    return 0.11768518;
                } else {
                    return -0.099672720000000006;
                }
            } else {
                if ((float)f[71] < (float)74.8000031) {
                    return -0.090813199999999997;
                } else {
                    return -0.33257478000000001;
                }
            }
        } else {
            if ((float)f[37] < (float)8.89999962) {
                if ((float)f[2] < (float)35.3199997) {
                    return -0.022392867;
                } else {
                    return 0.20861307000000001;
                }
            } else {
                if ((float)f[16] < (float)3.29999995) {
                    return -0.060769091999999997;
                } else {
                    return 0.0029888211;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_98(const double *f)
{
    if ((float)f[46] < (float)9) {
        if ((float)f[2] < (float)21.0200005) {
            if ((float)f[67] < (float)15) {
                if ((float)f[27] < (float)9.30000019) {
                    return 0.48753458;
                } else {
                    return 0.082401299999999997;
                }
            } else {
                if ((float)f[17] < (float)4.0999999) {
                    return 0.028942687000000002;
                } else {
                    return -0.17316602;
                }
            }
        } else {
            if ((float)f[31] < (float)45.0999985) {
                if ((float)f[4] < (float)0.816666663) {
                    return 0.048921864000000002;
                } else {
                    return 0.48015806;
                }
            } else {
                if ((float)f[52] < (float)2) {
                    return -0.14192842;
                } else {
                    return -0.046806023000000002;
                }
            }
        }
    } else {
        if ((float)f[40] < (float)1) {
            if ((float)f[28] < (float)0.100000001) {
                if ((float)f[71] < (float)60.5999985) {
                    return 0.14628701;
                } else {
                    return 0.00047169984000000002;
                }
            } else {
                if ((float)f[58] < (float)17) {
                    return 0.062533850000000002;
                } else {
                    return 0.19768068;
                }
            }
        } else {
            if ((float)f[0] < (float)710.476013) {
                if ((float)f[35] < (float)73.8000031) {
                    return -0.12239309399999999;
                } else {
                    return -0.38596928000000003;
                }
            } else {
                if ((float)f[24] < (float)0.100000001) {
                    return -0.010549325;
                } else {
                    return 0.022357965;
                }
            }
        }
    }
}

static double ffmetric_xgb_tree_99(const double *f)
{
    if ((float)f[39] < (float)0.100000001) {
        if ((float)f[65] < (float)100) {
            if ((float)f[18] < (float)25.7999992) {
                if ((float)f[10] < (float)56.7000008) {
                    return -0.083032675;
                } else {
                    return -0.38647707999999997;
                }
            } else {
                if ((float)f[50] < (float)4) {
                    return 0.49617289999999997;
                } else {
                    return -0.069800639999999997;
                }
            }
        } else {
            if ((float)f[2] < (float)44.6300011) {
                if ((float)f[78] < (float)99.5999985) {
                    return 0.01098417;
                } else {
                    return 0.17345221;
                }
            } else {
                if ((float)f[32] < (float)49) {
                    return -0.51386940000000003;
                } else {
                    return 0.11423635;
                }
            }
        }
    } else {
        if ((float)f[38] < (float)15.5) {
            if ((float)f[1] < (float)0.0333333351) {
                if ((float)f[73] < (float)24.2000008) {
                    return 0.12205816999999999;
                } else {
                    return 0.40142240000000001;
                }
            } else {
                if ((float)f[58] < (float)18) {
                    return 0.010514384999999999;
                } else {
                    return -0.39378702999999998;
                }
            }
        } else {
            if ((float)f[79] < (float)0.200000003) {
                if ((float)f[17] < (float)1) {
                    return 0.028963506;
                } else {
                    return 0.18012041000000001;
                }
            } else {
                if ((float)f[49] < (float)56) {
                    return 0.00026276190000000001;
                } else {
                    return -0.062140048000000003;
                }
            }
        }
    }
}

static double ffmetric_xgb_predict_raw(const double *f)
{
    double y = FFMETRIC_XGB_BASE_SCORE;

    y += ffmetric_xgb_tree_0(f);
    y += ffmetric_xgb_tree_1(f);
    y += ffmetric_xgb_tree_2(f);
    y += ffmetric_xgb_tree_3(f);
    y += ffmetric_xgb_tree_4(f);
    y += ffmetric_xgb_tree_5(f);
    y += ffmetric_xgb_tree_6(f);
    y += ffmetric_xgb_tree_7(f);
    y += ffmetric_xgb_tree_8(f);
    y += ffmetric_xgb_tree_9(f);
    y += ffmetric_xgb_tree_10(f);
    y += ffmetric_xgb_tree_11(f);
    y += ffmetric_xgb_tree_12(f);
    y += ffmetric_xgb_tree_13(f);
    y += ffmetric_xgb_tree_14(f);
    y += ffmetric_xgb_tree_15(f);
    y += ffmetric_xgb_tree_16(f);
    y += ffmetric_xgb_tree_17(f);
    y += ffmetric_xgb_tree_18(f);
    y += ffmetric_xgb_tree_19(f);
    y += ffmetric_xgb_tree_20(f);
    y += ffmetric_xgb_tree_21(f);
    y += ffmetric_xgb_tree_22(f);
    y += ffmetric_xgb_tree_23(f);
    y += ffmetric_xgb_tree_24(f);
    y += ffmetric_xgb_tree_25(f);
    y += ffmetric_xgb_tree_26(f);
    y += ffmetric_xgb_tree_27(f);
    y += ffmetric_xgb_tree_28(f);
    y += ffmetric_xgb_tree_29(f);
    y += ffmetric_xgb_tree_30(f);
    y += ffmetric_xgb_tree_31(f);
    y += ffmetric_xgb_tree_32(f);
    y += ffmetric_xgb_tree_33(f);
    y += ffmetric_xgb_tree_34(f);
    y += ffmetric_xgb_tree_35(f);
    y += ffmetric_xgb_tree_36(f);
    y += ffmetric_xgb_tree_37(f);
    y += ffmetric_xgb_tree_38(f);
    y += ffmetric_xgb_tree_39(f);
    y += ffmetric_xgb_tree_40(f);
    y += ffmetric_xgb_tree_41(f);
    y += ffmetric_xgb_tree_42(f);
    y += ffmetric_xgb_tree_43(f);
    y += ffmetric_xgb_tree_44(f);
    y += ffmetric_xgb_tree_45(f);
    y += ffmetric_xgb_tree_46(f);
    y += ffmetric_xgb_tree_47(f);
    y += ffmetric_xgb_tree_48(f);
    y += ffmetric_xgb_tree_49(f);
    y += ffmetric_xgb_tree_50(f);
    y += ffmetric_xgb_tree_51(f);
    y += ffmetric_xgb_tree_52(f);
    y += ffmetric_xgb_tree_53(f);
    y += ffmetric_xgb_tree_54(f);
    y += ffmetric_xgb_tree_55(f);
    y += ffmetric_xgb_tree_56(f);
    y += ffmetric_xgb_tree_57(f);
    y += ffmetric_xgb_tree_58(f);
    y += ffmetric_xgb_tree_59(f);
    y += ffmetric_xgb_tree_60(f);
    y += ffmetric_xgb_tree_61(f);
    y += ffmetric_xgb_tree_62(f);
    y += ffmetric_xgb_tree_63(f);
    y += ffmetric_xgb_tree_64(f);
    y += ffmetric_xgb_tree_65(f);
    y += ffmetric_xgb_tree_66(f);
    y += ffmetric_xgb_tree_67(f);
    y += ffmetric_xgb_tree_68(f);
    y += ffmetric_xgb_tree_69(f);
    y += ffmetric_xgb_tree_70(f);
    y += ffmetric_xgb_tree_71(f);
    y += ffmetric_xgb_tree_72(f);
    y += ffmetric_xgb_tree_73(f);
    y += ffmetric_xgb_tree_74(f);
    y += ffmetric_xgb_tree_75(f);
    y += ffmetric_xgb_tree_76(f);
    y += ffmetric_xgb_tree_77(f);
    y += ffmetric_xgb_tree_78(f);
    y += ffmetric_xgb_tree_79(f);
    y += ffmetric_xgb_tree_80(f);
    y += ffmetric_xgb_tree_81(f);
    y += ffmetric_xgb_tree_82(f);
    y += ffmetric_xgb_tree_83(f);
    y += ffmetric_xgb_tree_84(f);
    y += ffmetric_xgb_tree_85(f);
    y += ffmetric_xgb_tree_86(f);
    y += ffmetric_xgb_tree_87(f);
    y += ffmetric_xgb_tree_88(f);
    y += ffmetric_xgb_tree_89(f);
    y += ffmetric_xgb_tree_90(f);
    y += ffmetric_xgb_tree_91(f);
    y += ffmetric_xgb_tree_92(f);
    y += ffmetric_xgb_tree_93(f);
    y += ffmetric_xgb_tree_94(f);
    y += ffmetric_xgb_tree_95(f);
    y += ffmetric_xgb_tree_96(f);
    y += ffmetric_xgb_tree_97(f);
    y += ffmetric_xgb_tree_98(f);
    y += ffmetric_xgb_tree_99(f);

    return y;
}

#endif /* FFMETRIC_X264_XGB_MODEL_H */
