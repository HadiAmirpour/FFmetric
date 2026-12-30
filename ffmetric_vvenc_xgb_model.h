/* Auto-generated XGBoost model for FFmetric (libvvenc). Do not edit by hand.
 * Target: VMAF v1 (vmaf_v1.0.16_3d0h), libvvenc preset medium, QP 14-44, 1080p.
 */
#ifndef FFMETRIC_VVENC_XGB_MODEL_H
#define FFMETRIC_VVENC_XGB_MODEL_H

#define FFMETRIC_VVENC_XGB_N_TREES 100
#define FFMETRIC_VVENC_XGB_N_FEATURES 58
#define FFMETRIC_VVENC_XGB_N_USED_FEATURES 54
#define FFMETRIC_VVENC_XGB_BASE_SCORE 86.476979999999998

/* Input vector filled by ffmetric_vvenc.c (entries marked unused are not read by the trees):
 * 0: log_bitrate
 * 1: bits_cv
 * 2: qp_mean
 * 3: qp_std
 * 4: alf_on
 * 5: alf_cb_on
 * 6: alf_cr_on
 * 7: alf_cc_on
 * 8: lmcs_on
 * 9: cqp_off
 * 10: n_aps
 * 11: alf_luma_sum
 * 12: alf_chroma_sum
 * 13: alf_cc_sum
 * 14: alf_luma_ids
 * 15: key_log_bytes
 * 16: L1_log_bytes
 * 17: L2_log_bytes
 * 18: L3_log_bytes
 * 19: L4_log_bytes
 * 20: L5_log_bytes
 * 21: key_qp
 * 22: L1_qp
 * 23: L2_qp
 * 24: L3_qp
 * 25: L4_qp
 * 26: L5_qp
 * 27: key_share
 * 28: L1_share
 * 29: L2_share
 * 30: L3_share
 * 31: L4_share
 * 32: L5_share
 * 33: key_bytes_cv  (unused)
 * 34: L1_bytes_cv
 * 35: L2_bytes_cv
 * 36: L3_bytes_cv
 * 37: L4_bytes_cv
 * 38: L5_bytes_cv
 * 39: key_alf_on
 * 40: L1_alf_on  (unused)
 * 41: L2_alf_on  (unused)
 * 42: L3_alf_on
 * 43: L4_alf_on  (unused)
 * 44: L5_alf_on
 * 45: key_alf_luma_sum
 * 46: L1_alf_luma_sum
 * 47: L2_alf_luma_sum
 * 48: L3_alf_luma_sum
 * 49: L4_alf_luma_sum
 * 50: L5_alf_luma_sum
 * 51: key_cqp_off
 * 52: L1_cqp_off
 * 53: L2_cqp_off
 * 54: L3_cqp_off
 * 55: L4_cqp_off
 * 56: L5_cqp_off
 * 57: bytes_per_qp
 */

static double ffmetric_vvenc_xgb_tree_0(const double *f)
{
    if ((float)f[22] < (float)33.5) {
        if ((float)f[57] < (float)0.112780221) {
            if ((float)f[54] < (float)-0.5) {
                if ((float)f[30] < (float)0.177077979) {
                    return 0.43819308000000001;
                } else {
                    return -0.11610663;
                }
            } else {
                if ((float)f[35] < (float)0.143828079) {
                    return -0.59851164000000001;
                } else {
                    return -0.071217820000000001;
                }
            }
        } else {
            if ((float)f[57] < (float)0.148606911) {
                if ((float)f[35] < (float)0.0970897526) {
                    return 0.42368099999999997;
                } else {
                    return 0.78141766999999995;
                }
            } else {
                if ((float)f[17] < (float)5.20095301) {
                    return 0.98866509999999996;
                } else {
                    return 1.1578865;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)36) {
            if ((float)f[52] < (float)0.5) {
                if ((float)f[27] < (float)0.535435975) {
                    return -0.92471312999999999;
                } else {
                    return -0.43912025999999998;
                }
            } else {
                if ((float)f[27] < (float)0.595537066) {
                    return -1.7477216;
                } else {
                    return -0.97878134000000006;
                }
            }
        } else {
            if ((float)f[3] < (float)2.721488) {
                if ((float)f[24] < (float)50) {
                    return -2.9021539999999999;
                } else {
                    return -4.4879470000000001;
                }
            } else {
                if ((float)f[21] < (float)39) {
                    return -1.9604771999999999;
                } else {
                    return -2.8077418999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_1(const double *f)
{
    if ((float)f[22] < (float)33.5) {
        if ((float)f[24] < (float)29.5) {
            if ((float)f[57] < (float)0.141305208) {
                if ((float)f[15] < (float)5.35050583) {
                    return 0.47021484000000002;
                } else {
                    return 0.71346160000000003;
                }
            } else {
                if ((float)f[12] < (float)90.3333359) {
                    return 0.84278450000000005;
                } else {
                    return 1.0120844;
                }
            }
        } else {
            if ((float)f[15] < (float)5.1706605) {
                if ((float)f[54] < (float)0.25) {
                    return 0.011943476;
                } else {
                    return -0.41761514999999999;
                }
            } else {
                if ((float)f[54] < (float)-0.875) {
                    return 0.47127825000000001;
                } else {
                    return 0.14104804000000001;
                }
            }
        }
    } else {
        if ((float)f[51] < (float)0) {
            if ((float)f[52] < (float)0.5) {
                if ((float)f[15] < (float)4.89602995) {
                    return -0.77671789999999996;
                } else {
                    return -0.32006612000000001;
                }
            } else {
                if ((float)f[27] < (float)0.595537066) {
                    return -1.5057993000000001;
                } else {
                    return -0.83868410000000004;
                }
            }
        } else {
            if ((float)f[21] < (float)39) {
                if ((float)f[29] < (float)0.0908025429) {
                    return -1.5525069;
                } else {
                    return -2.4135295999999999;
                }
            } else {
                if ((float)f[3] < (float)2.83496141) {
                    return -3.7899454000000001;
                } else {
                    return -2.395051;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_2(const double *f)
{
    if ((float)f[22] < (float)34.5) {
        if ((float)f[24] < (float)30.5) {
            if ((float)f[57] < (float)0.137830928) {
                if ((float)f[15] < (float)5.30404425) {
                    return 0.37493919999999997;
                } else {
                    return 0.60398333999999998;
                }
            } else {
                if ((float)f[16] < (float)5.3023448) {
                    return 0.75554889999999997;
                } else {
                    return 0.92305154;
                }
            }
        } else {
            if ((float)f[54] < (float)0.25) {
                if ((float)f[15] < (float)5.10907555) {
                    return -0.054960009999999997;
                } else {
                    return 0.31227359999999998;
                }
            } else {
                if ((float)f[29] < (float)0.164839938) {
                    return -0.193879;
                } else {
                    return -0.86018799999999995;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)37) {
            if ((float)f[22] < (float)39.5) {
                if ((float)f[29] < (float)0.144215837) {
                    return -0.56570803999999997;
                } else {
                    return -1.2406292000000001;
                }
            } else {
                if ((float)f[27] < (float)0.610849321) {
                    return -1.9085432;
                } else {
                    return -1.0805750000000001;
                }
            }
        } else {
            if ((float)f[3] < (float)2.67838168) {
                if ((float)f[23] < (float)49) {
                    return -2.6909540000000001;
                } else {
                    return -4.0117526000000003;
                }
            } else {
                if ((float)f[45] < (float)717) {
                    return -2.2190962000000001;
                } else {
                    return -1.5355715999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_3(const double *f)
{
    if ((float)f[22] < (float)32.5) {
        if ((float)f[57] < (float)0.121589683) {
            if ((float)f[56] < (float)0.0333333351) {
                if ((float)f[30] < (float)0.175965697) {
                    return 0.41337773;
                } else {
                    return 0.016593968000000001;
                }
            } else {
                if ((float)f[29] < (float)0.165524036) {
                    return 0.076509919999999995;
                } else {
                    return -0.37924015999999999;
                }
            }
        } else {
            if ((float)f[12] < (float)64.7333298) {
                if ((float)f[36] < (float)0.161161587) {
                    return 0.35740917999999999;
                } else {
                    return 0.64068239999999999;
                }
            } else {
                if ((float)f[16] < (float)5.36998367) {
                    return 0.73079777000000001;
                } else {
                    return 0.87109499999999995;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)41.5) {
            if ((float)f[52] < (float)1) {
                if ((float)f[15] < (float)4.98172808) {
                    return -0.60241409999999995;
                } else {
                    return -0.18363716999999999;
                }
            } else {
                if ((float)f[35] < (float)0.131060839) {
                    return -1.609354;
                } else {
                    return -0.8050446;
                }
            }
        } else {
            if ((float)f[3] < (float)2.70858645) {
                if ((float)f[23] < (float)49) {
                    return -2.3170766999999999;
                } else {
                    return -3.5082881000000001;
                }
            } else {
                if ((float)f[22] < (float)45.5) {
                    return -1.3728054000000001;
                } else {
                    return -2.1049017999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_4(const double *f)
{
    if ((float)f[53] < (float)1) {
        if ((float)f[12] < (float)24.583334) {
            if ((float)f[15] < (float)5.08631706) {
                if ((float)f[30] < (float)0.166464433) {
                    return -0.050073569999999998;
                } else {
                    return -0.55417912999999996;
                }
            } else {
                if ((float)f[54] < (float)-0.875) {
                    return 0.34940897999999998;
                } else {
                    return 0.070538130000000004;
                }
            }
        } else {
            if ((float)f[16] < (float)5.13693094) {
                if ((float)f[12] < (float)123.366669) {
                    return 0.44621125;
                } else {
                    return 0.72507142999999996;
                }
            } else {
                if ((float)f[17] < (float)5.30761003) {
                    return 0.68281809999999998;
                } else {
                    return 0.79811359999999998;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)37) {
            if ((float)f[22] < (float)38.5) {
                if ((float)f[28] < (float)0.137440383) {
                    return -0.30986599999999997;
                } else {
                    return -0.85662883999999995;
                }
            } else {
                if ((float)f[29] < (float)0.0895552933) {
                    return -0.78730339999999999;
                } else {
                    return -1.4711449000000001;
                }
            }
        } else {
            if ((float)f[3] < (float)2.53445196) {
                if ((float)f[23] < (float)49) {
                    return -2.4122124;
                } else {
                    return -3.6843545;
                }
            } else {
                if ((float)f[28] < (float)0.127058789) {
                    return -1.4566167999999999;
                } else {
                    return -2.1434896000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_5(const double *f)
{
    if ((float)f[22] < (float)34.5) {
        if ((float)f[22] < (float)27) {
            if ((float)f[12] < (float)47.5833321) {
                if ((float)f[15] < (float)5.38570976) {
                    return 0.24830996;
                } else {
                    return 0.46929284999999998;
                }
            } else {
                if ((float)f[16] < (float)5.24825048) {
                    return 0.54898760000000002;
                } else {
                    return 0.68617015999999997;
                }
            }
        } else {
            if ((float)f[15] < (float)5.06377602) {
                if ((float)f[29] < (float)0.165524036) {
                    return -0.12630711;
                } else {
                    return -0.58595615999999995;
                }
            } else {
                if ((float)f[12] < (float)4.2833333) {
                    return -0.13794519999999999;
                } else {
                    return 0.18638840000000001;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)43.5) {
            if ((float)f[28] < (float)0.13807638) {
                if ((float)f[36] < (float)0.106468469) {
                    return -1.3139147;
                } else {
                    return -0.47779480000000002;
                }
            } else {
                if ((float)f[22] < (float)38.5) {
                    return -0.77215699999999998;
                } else {
                    return -1.4619697;
                }
            }
        } else {
            if ((float)f[3] < (float)2.83496141) {
                if ((float)f[45] < (float)582) {
                    return -2.8431484999999999;
                } else {
                    return -1.8833051999999999;
                }
            } else {
                if ((float)f[45] < (float)590) {
                    return -1.7026737999999999;
                } else {
                    return -1.0716270999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_6(const double *f)
{
    if ((float)f[22] < (float)35.5) {
        if ((float)f[22] < (float)28) {
            if ((float)f[12] < (float)46.4166679) {
                if ((float)f[15] < (float)5.27810144) {
                    return 0.1706213;
                } else {
                    return 0.38665052999999999;
                }
            } else {
                if ((float)f[12] < (float)151.133331) {
                    return 0.51513390000000003;
                } else {
                    return 0.64914674000000006;
                }
            }
        } else {
            if ((float)f[35] < (float)0.153800622) {
                if ((float)f[12] < (float)20.583334) {
                    return -0.58707653999999998;
                } else {
                    return 0.13100813;
                }
            } else {
                if ((float)f[15] < (float)5.22433376) {
                    return -0.098542853999999999;
                } else {
                    return 0.19788021;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)38) {
            if ((float)f[35] < (float)0.118860945) {
                if ((float)f[12] < (float)8.3166666) {
                    return -1.5320997999999999;
                } else {
                    return -0.64962500000000001;
                }
            } else {
                if ((float)f[22] < (float)40) {
                    return -0.42152092000000002;
                } else {
                    return -0.87986909999999996;
                }
            }
        } else {
            if ((float)f[3] < (float)2.53177547) {
                if ((float)f[6] < (float)0.0666666701) {
                    return -2.8761022000000001;
                } else {
                    return -1.6115967;
                }
            } else {
                if ((float)f[22] < (float)47.5) {
                    return -1.3644210999999999;
                } else {
                    return -2.0767864999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_7(const double *f)
{
    if ((float)f[54] < (float)1) {
        if ((float)f[12] < (float)28.6833324) {
            if ((float)f[30] < (float)0.148477256) {
                if ((float)f[12] < (float)5.48333311) {
                    return 0.0031186819999999998;
                } else {
                    return 0.28308230000000001;
                }
            } else {
                if ((float)f[12] < (float)9.46666622) {
                    return -0.40555468;
                } else {
                    return 0.017545030999999999;
                }
            }
        } else {
            if ((float)f[16] < (float)5.16938972) {
                if ((float)f[12] < (float)143.949997) {
                    return 0.34719633999999999;
                } else {
                    return 0.56729907000000002;
                }
            } else {
                if ((float)f[0] < (float)4.28080034) {
                    return 0.51217800000000002;
                } else {
                    return 0.60023855999999998;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)40.5) {
            if ((float)f[35] < (float)0.155224115) {
                if ((float)f[12] < (float)33.0666656) {
                    return -0.82676000000000005;
                } else {
                    return 0.40066217999999998;
                }
            } else {
                if ((float)f[45] < (float)784) {
                    return -0.44900918000000001;
                } else {
                    return -0.10033443;
                }
            }
        } else {
            if ((float)f[28] < (float)0.144787341) {
                if ((float)f[22] < (float)46.5) {
                    return -0.82658166;
                } else {
                    return -1.6926774;
                }
            } else {
                if ((float)f[45] < (float)773) {
                    return -2.0059459999999998;
                } else {
                    return -1.1188153999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_8(const double *f)
{
    if ((float)f[22] < (float)36.5) {
        if ((float)f[22] < (float)27.5) {
            if ((float)f[57] < (float)0.132215068) {
                if ((float)f[35] < (float)0.140970886) {
                    return 0.05227917;
                } else {
                    return 0.28245007999999999;
                }
            } else {
                if ((float)f[12] < (float)117.849998) {
                    return 0.40580693000000001;
                } else {
                    return 0.51064240000000005;
                }
            }
        } else {
            if ((float)f[15] < (float)5.02291489) {
                if ((float)f[35] < (float)0.153800622) {
                    return -0.50947830000000005;
                } else {
                    return -0.14115237999999999;
                }
            } else {
                if ((float)f[15] < (float)5.40088511) {
                    return -0.01200152;
                } else {
                    return 0.23854907;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)38) {
            if ((float)f[28] < (float)0.14020431) {
                if ((float)f[45] < (float)709) {
                    return -0.67758660000000004;
                } else {
                    return -0.27090500000000001;
                }
            } else {
                if ((float)f[45] < (float)773) {
                    return -1.3029409999999999;
                } else {
                    return -0.72099740000000001;
                }
            }
        } else {
            if ((float)f[3] < (float)2.5030489) {
                if ((float)f[5] < (float)0.0333333351) {
                    return -2.7161498000000002;
                } else {
                    return -1.7195971999999999;
                }
            } else {
                if ((float)f[45] < (float)674) {
                    return -1.4660622000000001;
                } else {
                    return -0.82783249999999997;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_9(const double *f)
{
    if ((float)f[54] < (float)1) {
        if ((float)f[12] < (float)19.166666) {
            if ((float)f[30] < (float)0.164105505) {
                if ((float)f[12] < (float)4.08333349) {
                    return -0.060880113;
                } else {
                    return 0.18558050000000001;
                }
            } else {
                if ((float)f[12] < (float)6.33333349) {
                    return -0.54394025000000001;
                } else {
                    return -0.16284016000000001;
                }
            }
        } else {
            if ((float)f[15] < (float)5.43929815) {
                if ((float)f[12] < (float)110.699997) {
                    return 0.21153429000000001;
                } else {
                    return 0.42908278;
                }
            } else {
                if ((float)f[16] < (float)5.43771362) {
                    return 0.39616891999999998;
                } else {
                    return 0.48004696000000002;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)40.5) {
            if ((float)f[29] < (float)0.137059152) {
                if ((float)f[12] < (float)1.31666672) {
                    return -0.46310922999999998;
                } else {
                    return -0.076455495999999998;
                }
            } else {
                if ((float)f[12] < (float)5.94999981) {
                    return -0.94317483999999996;
                } else {
                    return -0.27276072000000001;
                }
            }
        } else {
            if ((float)f[1] < (float)4.82440758) {
                if ((float)f[45] < (float)628) {
                    return -1.7668341000000001;
                } else {
                    return -1.0106925;
                }
            } else {
                if ((float)f[45] < (float)567) {
                    return -1.0095748;
                } else {
                    return -0.46597393999999998;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_10(const double *f)
{
    if ((float)f[53] < (float)1) {
        if ((float)f[24] < (float)28.5) {
            if ((float)f[15] < (float)5.50954914) {
                if ((float)f[12] < (float)185.28334) {
                    return 0.24032795000000001;
                } else {
                    return 0.42233177999999999;
                }
            } else {
                if ((float)f[12] < (float)84.9000015) {
                    return 0.35379100000000002;
                } else {
                    return 0.43023230000000001;
                }
            }
        } else {
            if ((float)f[15] < (float)5.2574048) {
                if ((float)f[30] < (float)0.215685338) {
                    return -0.026508054;
                } else {
                    return -0.66691005000000003;
                }
            } else {
                if ((float)f[35] < (float)0.0983994901) {
                    return -0.035941216999999998;
                } else {
                    return 0.20568775;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)36) {
            if ((float)f[28] < (float)0.132323101) {
                if ((float)f[12] < (float)1.25) {
                    return -0.49685049999999997;
                } else {
                    return -0.13649562000000001;
                }
            } else {
                if ((float)f[12] < (float)1.36666667) {
                    return -1.1006669;
                } else {
                    return -0.48306543000000002;
                }
            }
        } else {
            if ((float)f[35] < (float)0.135243788) {
                if ((float)f[45] < (float)515) {
                    return -2.1559179999999998;
                } else {
                    return -1.2930676000000001;
                }
            } else {
                if ((float)f[45] < (float)472) {
                    return -1.1872161999999999;
                } else {
                    return -0.62237924;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_11(const double *f)
{
    if ((float)f[22] < (float)31.5) {
        if ((float)f[12] < (float)21.7000008) {
            if ((float)f[30] < (float)0.185450122) {
                if ((float)f[12] < (float)3.86666656) {
                    return -0.073133710000000005;
                } else {
                    return 0.14684420000000001;
                }
            } else {
                if ((float)f[21] < (float)22) {
                    return -0.084810159999999996;
                } else {
                    return -0.47878559999999998;
                }
            }
        } else {
            if ((float)f[12] < (float)79.7833328) {
                if ((float)f[36] < (float)0.146198496) {
                    return 0.056824225999999999;
                } else {
                    return 0.29172130000000002;
                }
            } else {
                if ((float)f[12] < (float)219.866669) {
                    return 0.34283649999999999;
                } else {
                    return 0.43164775;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)41.5) {
            if ((float)f[35] < (float)0.143828079) {
                if ((float)f[12] < (float)8.48333359) {
                    return -0.78393595999999999;
                } else {
                    return -0.20391154;
                }
            } else {
                if ((float)f[45] < (float)784) {
                    return -0.34078142;
                } else {
                    return -0.029905278;
                }
            }
        } else {
            if ((float)f[3] < (float)2.53445196) {
                if ((float)f[5] < (float)0.0333333351) {
                    return -2.0707016;
                } else {
                    return -1.1361106999999999;
                }
            } else {
                if ((float)f[28] < (float)0.129017219) {
                    return -0.56987566000000001;
                } else {
                    return -1.0667709000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_12(const double *f)
{
    if ((float)f[22] < (float)37.5) {
        if ((float)f[56] < (float)0.966666639) {
            if ((float)f[12] < (float)42.2999992) {
                if ((float)f[36] < (float)0.173090965) {
                    return -0.038867930000000002;
                } else {
                    return 0.19034229;
                }
            } else {
                if ((float)f[15] < (float)5.54669189) {
                    return 0.25881757999999999;
                } else {
                    return 0.34246300000000002;
                }
            }
        } else {
            if ((float)f[29] < (float)0.152220622) {
                if ((float)f[12] < (float)2.5999999) {
                    return -0.15804745000000001;
                } else {
                    return 0.061031914999999999;
                }
            } else {
                if ((float)f[5] < (float)0.13333334) {
                    return -0.62413079999999999;
                } else {
                    return -0.083051816000000001;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)40) {
            if ((float)f[27] < (float)0.455954432) {
                if ((float)f[5] < (float)0.0333333351) {
                    return -1.5587645999999999;
                } else {
                    return -0.70253639999999995;
                }
            } else {
                if ((float)f[28] < (float)0.187310189) {
                    return -0.34450609999999998;
                } else {
                    return -1.1464795999999999;
                }
            }
        } else {
            if ((float)f[45] < (float)506) {
                if ((float)f[28] < (float)0.0732557923) {
                    return -1.074541;
                } else {
                    return -2.0466205999999998;
                }
            } else {
                if ((float)f[35] < (float)0.146578163) {
                    return -1.3910020000000001;
                } else {
                    return -0.73877689999999996;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_13(const double *f)
{
    if ((float)f[22] < (float)36.5) {
        if ((float)f[12] < (float)14.666667) {
            if ((float)f[30] < (float)0.164105505) {
                if ((float)f[12] < (float)2.5999999) {
                    return -0.16002379999999999;
                } else {
                    return 0.057051506000000002;
                }
            } else {
                if ((float)f[6] < (float)0.100000001) {
                    return -0.74067234999999998;
                } else {
                    return -0.27523700000000001;
                }
            }
        } else {
            if ((float)f[12] < (float)60.6500015) {
                if ((float)f[13] < (float)3.2166667) {
                    return 0.21962867999999999;
                } else {
                    return 0.0039755019999999997;
                }
            } else {
                if ((float)f[12] < (float)185.28334) {
                    return 0.26551135999999997;
                } else {
                    return 0.34733180000000002;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)44.5) {
            if ((float)f[35] < (float)0.0931124166) {
                if ((float)f[28] < (float)0.191163301) {
                    return -0.81562005999999998;
                } else {
                    return -1.8498977000000001;
                }
            } else {
                if ((float)f[45] < (float)727) {
                    return -0.48739806000000002;
                } else {
                    return -0.11560213599999999;
                }
            }
        } else {
            if ((float)f[3] < (float)2.88401008) {
                if ((float)f[45] < (float)438) {
                    return -1.8521806999999999;
                } else {
                    return -1.0114357;
                }
            } else {
                if ((float)f[8] < (float)0.0500000007) {
                    return -0.47473284999999998;
                } else {
                    return -0.94350403999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_14(const double *f)
{
    if ((float)f[53] < (float)0.5) {
        if ((float)f[12] < (float)16.1499996) {
            if ((float)f[29] < (float)0.165524036) {
                if ((float)f[31] < (float)0.189690977) {
                    return 0.097285769999999994;
                } else {
                    return -0.36672774000000002;
                }
            } else {
                if ((float)f[9] < (float)0.25) {
                    return -0.08465665;
                } else {
                    return -0.39335092999999999;
                }
            }
        } else {
            if ((float)f[15] < (float)5.41977882) {
                if ((float)f[12] < (float)134.483337) {
                    return 0.11104461;
                } else {
                    return 0.28933914999999999;
                }
            } else {
                if ((float)f[16] < (float)5.48411226) {
                    return 0.23985444;
                } else {
                    return 0.30636972000000001;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)44.5) {
            if ((float)f[28] < (float)0.159983128) {
                if ((float)f[36] < (float)0.120341599) {
                    return -0.64765393999999998;
                } else {
                    return -0.13646517999999999;
                }
            } else {
                if ((float)f[12] < (float)3.0999999) {
                    return -0.85720350000000001;
                } else {
                    return -0.37241659999999999;
                }
            }
        } else {
            if ((float)f[3] < (float)2.40197659) {
                if ((float)f[6] < (float)0.0666666701) {
                    return -1.9506570999999999;
                } else {
                    return -0.64548539999999999;
                }
            } else {
                if ((float)f[28] < (float)0.121480897) {
                    return -0.55711310000000003;
                } else {
                    return -1.0342925999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_15(const double *f)
{
    if ((float)f[22] < (float)37.5) {
        if ((float)f[22] < (float)29) {
            if ((float)f[51] < (float)0) {
                if ((float)f[30] < (float)0.215685338) {
                    return 0.11464409;
                } else {
                    return -0.34434969999999998;
                }
            } else {
                if ((float)f[0] < (float)4.22688675) {
                    return 0.20574355;
                } else {
                    return 0.27366420000000002;
                }
            }
        } else {
            if ((float)f[29] < (float)0.179481506) {
                if ((float)f[29] < (float)0.0941973403) {
                    return 0.049914594999999999;
                } else {
                    return -0.12043398600000001;
                }
            } else {
                if ((float)f[12] < (float)7.63333321) {
                    return -0.68353810000000004;
                } else {
                    return 0.0089894339999999993;
                }
            }
        }
    } else {
        if ((float)f[45] < (float)735) {
            if ((float)f[28] < (float)0.0963893384) {
                if ((float)f[23] < (float)50.25) {
                    return -0.30402172;
                } else {
                    return -0.93675726999999998;
                }
            } else {
                if ((float)f[23] < (float)51) {
                    return -0.80306953000000003;
                } else {
                    return -1.7715569;
                }
            }
        } else {
            if ((float)f[36] < (float)0.148435563) {
                if ((float)f[37] < (float)0.447681904) {
                    return -0.64181750000000004;
                } else {
                    return -2.9361180999999998;
                }
            } else {
                if ((float)f[13] < (float)2.0333333) {
                    return 0.031551633000000003;
                } else {
                    return -0.45089698;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_16(const double *f)
{
    if ((float)f[52] < (float)1) {
        if ((float)f[12] < (float)12.4499998) {
            if ((float)f[29] < (float)0.138414681) {
                if ((float)f[45] < (float)835) {
                    return -0.047160815000000002;
                } else {
                    return 0.13598405;
                }
            } else {
                if ((float)f[30] < (float)0.213879615) {
                    return -0.20298743;
                } else {
                    return -0.71996563999999996;
                }
            }
        } else {
            if ((float)f[15] < (float)5.4720335) {
                if ((float)f[12] < (float)79.7833328) {
                    return 0.071650569999999997;
                } else {
                    return 0.20244077999999999;
                }
            } else {
                if ((float)f[15] < (float)5.66329956) {
                    return 0.19265418000000001;
                } else {
                    return 0.24150394;
                }
            }
        }
    } else {
        if ((float)f[12] < (float)1.2166667) {
            if ((float)f[28] < (float)0.118825711) {
                if ((float)f[19] < (float)3.11018515) {
                    return -0.47229719999999997;
                } else {
                    return -1.6084483999999999;
                }
            } else {
                if ((float)f[29] < (float)0.195409268) {
                    return -0.94503669999999995;
                } else {
                    return -2.2896245;
                }
            }
        } else {
            if ((float)f[28] < (float)0.130415201) {
                if ((float)f[22] < (float)48) {
                    return -0.114122905;
                } else {
                    return -0.98170816999999999;
                }
            } else {
                if ((float)f[45] < (float)791) {
                    return -0.68692489999999995;
                } else {
                    return -0.29636630000000003;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_17(const double *f)
{
    if ((float)f[22] < (float)31.5) {
        if ((float)f[51] < (float)0) {
            if ((float)f[30] < (float)0.209642544) {
                if ((float)f[12] < (float)4.80000019) {
                    return -0.046228006000000002;
                } else {
                    return 0.10001798000000001;
                }
            } else {
                if ((float)f[12] < (float)81.5500031) {
                    return -0.38644418000000003;
                } else {
                    return 0.33564561999999998;
                }
            }
        } else {
            if ((float)f[54] < (float)0.75) {
                if ((float)f[16] < (float)5.43771362) {
                    return 0.16164708;
                } else {
                    return 0.22145382999999999;
                }
            } else {
                if ((float)f[11] < (float)61.8666649) {
                    return 0.12478549999999999;
                } else {
                    return 0.51049774999999997;
                }
            }
        }
    } else {
        if ((float)f[51] < (float)0) {
            if ((float)f[30] < (float)0.139196292) {
                if ((float)f[12] < (float)1.23333335) {
                    return -0.32423671999999998;
                } else {
                    return -0.017303081000000001;
                }
            } else {
                if ((float)f[5] < (float)0.116666667) {
                    return -0.69232386000000001;
                } else {
                    return -0.13781697000000001;
                }
            }
        } else {
            if ((float)f[3] < (float)2.53445196) {
                if ((float)f[12] < (float)4.80000019) {
                    return -1.0938181;
                } else {
                    return -0.35621229999999998;
                }
            } else {
                if ((float)f[28] < (float)0.203878388) {
                    return -0.34986912999999997;
                } else {
                    return -1.1431038;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_18(const double *f)
{
    if ((float)f[15] < (float)4.98172808) {
        if ((float)f[52] < (float)1) {
            if ((float)f[12] < (float)38.3666649) {
                if ((float)f[29] < (float)0.115028761) {
                    return -0.011689353;
                } else {
                    return -0.216004;
                }
            } else {
                if ((float)f[21] < (float)25) {
                    return 0.15463131999999999;
                } else {
                    return 0.54310566000000005;
                }
            }
        } else {
            if ((float)f[45] < (float)628) {
                if ((float)f[16] < (float)3.74008346) {
                    return -0.47768933000000002;
                } else {
                    return -1.0155137000000001;
                }
            } else {
                if ((float)f[35] < (float)0.0701721311) {
                    return -0.76559750000000004;
                } else {
                    return -0.17666531999999999;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)5.31012392) {
            if ((float)f[45] < (float)842) {
                if ((float)f[21] < (float)20) {
                    return 0.071255184999999999;
                } else {
                    return -0.18081800000000001;
                }
            } else {
                if ((float)f[3] < (float)2.65959525) {
                    return 0.033631126999999997;
                } else {
                    return 0.19420461;
                }
            }
        } else {
            if ((float)f[15] < (float)5.57893944) {
                if ((float)f[45] < (float)749) {
                    return 0.052435543000000001;
                } else {
                    return 0.17851328999999999;
                }
            } else {
                if ((float)f[45] < (float)686) {
                    return 0.179256;
                } else {
                    return 0.23548035;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_19(const double *f)
{
    if ((float)f[53] < (float)0.5) {
        if ((float)f[15] < (float)5.39566708) {
            if ((float)f[45] < (float)880) {
                if ((float)f[51] < (float)0) {
                    return -0.11667126;
                } else {
                    return 0.066044060000000002;
                }
            } else {
                if ((float)f[3] < (float)2.65959525) {
                    return 0.03640521;
                } else {
                    return 0.1889893;
                }
            }
        } else {
            if ((float)f[15] < (float)5.61594391) {
                if ((float)f[45] < (float)727) {
                    return 0.056418705999999999;
                } else {
                    return 0.17588877999999999;
                }
            } else {
                if ((float)f[46] < (float)655) {
                    return 0.16641690000000001;
                } else {
                    return 0.2180774;
                }
            }
        }
    } else {
        if ((float)f[45] < (float)776) {
            if ((float)f[15] < (float)5.1204524) {
                if ((float)f[16] < (float)3.6477685) {
                    return -0.27513274999999998;
                } else {
                    return -0.68362062999999995;
                }
            } else {
                if ((float)f[15] < (float)5.26187181) {
                    return -0.091586000000000001;
                } else {
                    return 0.16278487;
                }
            }
        } else {
            if ((float)f[36] < (float)0.136096969) {
                if ((float)f[5] < (float)0.316666663) {
                    return -0.65846970000000005;
                } else {
                    return 0.056472219999999997;
                }
            } else {
                if ((float)f[13] < (float)2.0333333) {
                    return 0.094779186000000001;
                } else {
                    return -0.22528012;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_20(const double *f)
{
    if ((float)f[15] < (float)4.98172808) {
        if ((float)f[21] < (float)34) {
            if ((float)f[12] < (float)47.5833321) {
                if ((float)f[35] < (float)0.188642174) {
                    return -0.26568570000000002;
                } else {
                    return -0.032341987000000003;
                }
            } else {
                if ((float)f[21] < (float)21) {
                    return 0.12817506000000001;
                } else {
                    return 0.43641368000000003;
                }
            }
        } else {
            if ((float)f[45] < (float)506) {
                if ((float)f[45] < (float)68) {
                    return 0.30230912999999998;
                } else {
                    return -0.70092220000000005;
                }
            } else {
                if ((float)f[30] < (float)0.117955297) {
                    return -0.14212076000000001;
                } else {
                    return -0.56473289999999998;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)5.2574048) {
            if ((float)f[45] < (float)915) {
                if ((float)f[21] < (float)19) {
                    return 0.089699349999999997;
                } else {
                    return -0.14147443000000001;
                }
            } else {
                if ((float)f[3] < (float)2.72522211) {
                    return 0.037535810000000003;
                } else {
                    return 0.20342289;
                }
            }
        } else {
            if ((float)f[15] < (float)5.53725958) {
                if ((float)f[45] < (float)798) {
                    return 0.033162322000000001;
                } else {
                    return 0.14438529999999999;
                }
            } else {
                if ((float)f[45] < (float)632) {
                    return 0.13569709999999999;
                } else {
                    return 0.18289725000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_21(const double *f)
{
    if ((float)f[22] < (float)30.5) {
        if ((float)f[51] < (float)0) {
            if ((float)f[30] < (float)0.209642544) {
                if ((float)f[12] < (float)158.46666) {
                    return 0.053682279999999999;
                } else {
                    return 0.31307056999999999;
                }
            } else {
                if ((float)f[12] < (float)99.7666702) {
                    return -0.30392652999999997;
                } else {
                    return 0.32351600000000003;
                }
            }
        } else {
            if ((float)f[52] < (float)1) {
                if ((float)f[30] < (float)0.217569143) {
                    return 0.12823282;
                } else {
                    return 0.025966522999999998;
                }
            } else {
                if ((float)f[35] < (float)0.0336102247) {
                    return 0.92202550000000005;
                } else {
                    return 0.40006017999999999;
                }
            }
        }
    } else {
        if ((float)f[12] < (float)1.23333335) {
            if ((float)f[3] < (float)2.33246565) {
                if ((float)f[35] < (float)0.178226575) {
                    return -1.473584;
                } else {
                    return -0.4868864;
                }
            } else {
                if ((float)f[16] < (float)3.80563474) {
                    return -0.26098855999999998;
                } else {
                    return -0.65081865000000005;
                }
            }
        } else {
            if ((float)f[36] < (float)0.142104656) {
                if ((float)f[5] < (float)0.25) {
                    return -0.57968867000000002;
                } else {
                    return -0.08680322;
                }
            } else {
                if ((float)f[8] < (float)0.0833333358) {
                    return 0.039115664000000001;
                } else {
                    return -0.17031214;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_22(const double *f)
{
    if ((float)f[22] < (float)38.5) {
        if ((float)f[12] < (float)9.6833334) {
            if ((float)f[29] < (float)0.147800475) {
                if ((float)f[31] < (float)0.20252493) {
                    return 0.027584952999999999;
                } else {
                    return -0.52315646000000005;
                }
            } else {
                if ((float)f[49] < (float)170.800003) {
                    return -0.18933462000000001;
                } else {
                    return -0.52533759999999996;
                }
            }
        } else {
            if ((float)f[36] < (float)0.130330384) {
                if ((float)f[5] < (float)1) {
                    return -0.14550250000000001;
                } else {
                    return 0.115827255;
                }
            } else {
                if ((float)f[14] < (float)2.5999999) {
                    return 0.072156629999999999;
                } else {
                    return 0.13848833999999999;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)48) {
            if ((float)f[28] < (float)0.200540021) {
                if ((float)f[30] < (float)0.132182747) {
                    return -0.11382162;
                } else {
                    return -0.50351809999999997;
                }
            } else {
                if ((float)f[20] < (float)1.72209251) {
                    return -1.2443048000000001;
                } else {
                    return -0.42442184999999999;
                }
            }
        } else {
            if ((float)f[3] < (float)3.02993536) {
                if ((float)f[45] < (float)438) {
                    return -1.5342098;
                } else {
                    return -0.78791169999999999;
                }
            } else {
                if ((float)f[8] < (float)0.0500000007) {
                    return -0.020248105999999998;
                } else {
                    return -0.75834435;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_23(const double *f)
{
    if ((float)f[15] < (float)4.9400878) {
        if ((float)f[22] < (float)44.5) {
            if ((float)f[12] < (float)27.2333336) {
                if ((float)f[16] < (float)3.78290844) {
                    return -0.050389238000000003;
                } else {
                    return -0.26489636;
                }
            } else {
                if ((float)f[21] < (float)29) {
                    return 0.112372175;
                } else {
                    return 0.56447345000000004;
                }
            }
        } else {
            if ((float)f[45] < (float)438) {
                if ((float)f[14] < (float)0.150000006) {
                    return -0.47258875;
                } else {
                    return -1.1199067;
                }
            } else {
                if ((float)f[16] < (float)3.45583558) {
                    return -0.074884199999999998;
                } else {
                    return -0.45873624000000002;
                }
            }
        }
    } else {
        if ((float)f[12] < (float)1.29999995) {
            if ((float)f[35] < (float)0.299313039) {
                if ((float)f[47] < (float)431.5) {
                    return -0.45504275;
                } else {
                    return -1.3973308;
                }
            } else {
                if ((float)f[3] < (float)2.15658236) {
                    return 1.5681149999999999;
                } else {
                    return -0.095088645999999999;
                }
            }
        } else {
            if ((float)f[15] < (float)5.35050583) {
                if ((float)f[45] < (float)854) {
                    return -0.056121070000000002;
                } else {
                    return 0.077529319999999999;
                }
            } else {
                if ((float)f[22] < (float)37) {
                    return 0.099979609999999997;
                } else {
                    return 0.44323736000000002;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_24(const double *f)
{
    if ((float)f[52] < (float)1) {
        if ((float)f[15] < (float)5.21815205) {
            if ((float)f[45] < (float)937) {
                if ((float)f[29] < (float)0.212631956) {
                    return -0.064490229999999996;
                } else {
                    return -0.49817630000000002;
                }
            } else {
                if ((float)f[3] < (float)2.73623943) {
                    return -0.0032417015000000002;
                } else {
                    return 0.18207829;
                }
            }
        } else {
            if ((float)f[15] < (float)5.48194838) {
                if ((float)f[45] < (float)787) {
                    return -0.030872318999999999;
                } else {
                    return 0.09614731;
                }
            } else {
                if ((float)f[22] < (float)33) {
                    return 0.099593959999999995;
                } else {
                    return 0.31215880000000001;
                }
            }
        }
    } else {
        if ((float)f[28] < (float)0.0987536535) {
            if ((float)f[8] < (float)0.983333349) {
                if ((float)f[20] < (float)1.60273337) {
                    return -0.13306329;
                } else {
                    return 0.14301193000000001;
                }
            } else {
                if ((float)f[31] < (float)0.232601285) {
                    return -0.23462796;
                } else {
                    return -1.5177609000000001;
                }
            }
        } else {
            if ((float)f[6] < (float)0.0333333351) {
                if ((float)f[29] < (float)0.189213485) {
                    return -0.38874196999999999;
                } else {
                    return -1.4160355;
                }
            } else {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.17434978000000001;
                } else {
                    return -0.20491539;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_25(const double *f)
{
    if ((float)f[12] < (float)1.2833333) {
        if ((float)f[28] < (float)0.0867410153) {
            if ((float)f[20] < (float)1.595433) {
                if ((float)f[28] < (float)0.0333231986) {
                    return -0.15754816999999999;
                } else {
                    return -0.41271645000000001;
                }
            } else {
                if ((float)f[16] < (float)3.33450413) {
                    return 0.11457455;
                } else {
                    return -0.12444969;
                }
            }
        } else {
            if ((float)f[29] < (float)0.179481506) {
                if ((float)f[20] < (float)1.68056715) {
                    return -0.59602827000000003;
                } else {
                    return -0.22878024999999999;
                }
            } else {
                if ((float)f[35] < (float)0.0538268611) {
                    return -1.4329976;
                } else {
                    return -0.68317099999999997;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)4.82530928) {
            if ((float)f[22] < (float)47) {
                if ((float)f[36] < (float)0.148435563) {
                    return -0.25271260000000001;
                } else {
                    return -0.022636605000000001;
                }
            } else {
                if ((float)f[3] < (float)2.24306846) {
                    return -1.8086361;
                } else {
                    return -0.48712483000000001;
                }
            }
        } else {
            if ((float)f[30] < (float)0.224696741) {
                if ((float)f[15] < (float)5.17611742) {
                    return 0.014113036000000001;
                } else {
                    return 0.079457514000000007;
                }
            } else {
                if ((float)f[23] < (float)27) {
                    return -0.042239516999999997;
                } else {
                    return -0.58157455999999996;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_26(const double *f)
{
    if ((float)f[12] < (float)1.31666672) {
        if ((float)f[29] < (float)0.180251434) {
            if ((float)f[12] < (float)1) {
                if ((float)f[23] < (float)51.25) {
                    return -0.3433194;
                } else {
                    return -0.99989474;
                }
            } else {
                if ((float)f[20] < (float)1.58092022) {
                    return -0.31113954999999999;
                } else {
                    return -0.064823284999999994;
                }
            }
        } else {
            if ((float)f[52] < (float)0) {
                if ((float)f[47] < (float)477) {
                    return -0.14931034000000001;
                } else {
                    return -1.1512753;
                }
            } else {
                if ((float)f[29] < (float)0.196412817) {
                    return -0.66913794999999998;
                } else {
                    return -1.2612355;
                }
            }
        }
    } else {
        if ((float)f[12] < (float)11.1166668) {
            if ((float)f[3] < (float)2.40197659) {
                if ((float)f[12] < (float)4.80000019) {
                    return -0.47200528000000003;
                } else {
                    return -0.16726379;
                }
            } else {
                if ((float)f[13] < (float)2.2166667) {
                    return 0.065416260000000004;
                } else {
                    return -0.26087781999999998;
                }
            }
        } else {
            if ((float)f[36] < (float)0.122349717) {
                if ((float)f[5] < (float)1) {
                    return -0.13584507000000001;
                } else {
                    return 0.084122660000000002;
                }
            } else {
                if ((float)f[46] < (float)1002) {
                    return 0.071463659999999998;
                } else {
                    return 0.15301129999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_27(const double *f)
{
    if ((float)f[22] < (float)39) {
        if ((float)f[9] < (float)2.88333344) {
            if ((float)f[12] < (float)2.6500001) {
                if ((float)f[29] < (float)0.188371748) {
                    return -0.034538159999999998;
                } else {
                    return -0.5915127;
                }
            } else {
                if ((float)f[36] < (float)0.0918377861) {
                    return -0.034593596999999997;
                } else {
                    return 0.058279138000000001;
                }
            }
        } else {
            if ((float)f[3] < (float)2.38231468) {
                if ((float)f[12] < (float)4.2833333) {
                    return -1.2434951000000001;
                } else {
                    return -0.12122619;
                }
            } else {
                if ((float)f[28] < (float)0.22090286) {
                    return -0.21019099999999999;
                } else {
                    return -1.3123861999999999;
                }
            }
        }
    } else {
        if ((float)f[45] < (float)632) {
            if ((float)f[11] < (float)36.9000015) {
                if ((float)f[22] < (float)49) {
                    return -0.20295622999999999;
                } else {
                    return -0.92617685000000005;
                }
            } else {
                if ((float)f[5] < (float)0.0833333358) {
                    return -0.95379409999999998;
                } else {
                    return -0.091321079999999999;
                }
            }
        } else {
            if ((float)f[13] < (float)1.79999995) {
                if ((float)f[35] < (float)0.0795881897) {
                    return -0.62131289999999995;
                } else {
                    return 0.10912241;
                }
            } else {
                if ((float)f[46] < (float)806) {
                    return -0.26802883;
                } else {
                    return 0.84313720000000003;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_28(const double *f)
{
    if ((float)f[12] < (float)1.11666667) {
        if ((float)f[49] < (float)29.7999992) {
            if ((float)f[28] < (float)0.229298681) {
                if ((float)f[20] < (float)1.64955258) {
                    return -0.36176140000000001;
                } else {
                    return -0.097618479999999994;
                }
            } else {
                if ((float)f[38] < (float)0.221401542) {
                    return -2.0671214999999998;
                } else {
                    return -0.63433189999999995;
                }
            }
        } else {
            if ((float)f[22] < (float)32.5) {
                if ((float)f[55] < (float)0.266666681) {
                    return 0.55821200000000004;
                } else {
                    return -0.18838716;
                }
            } else {
                if ((float)f[35] < (float)0.216647744) {
                    return -1.092562;
                } else {
                    return -0.027828176;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)5.04686165) {
            if ((float)f[45] < (float)829) {
                if ((float)f[28] < (float)0.093059279) {
                    return -0.010534485999999999;
                } else {
                    return -0.23564866000000001;
                }
            } else {
                if ((float)f[13] < (float)2.0333333) {
                    return 0.099893770000000007;
                } else {
                    return -0.072556099999999998;
                }
            }
        } else {
            if ((float)f[30] < (float)0.240432858) {
                if ((float)f[28] < (float)0.280227691) {
                    return 0.057712406000000001;
                } else {
                    return -0.071093610000000002;
                }
            } else {
                if ((float)f[51] < (float)0) {
                    return -0.53381860000000003;
                } else {
                    return -0.050013849999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_29(const double *f)
{
    if ((float)f[9] < (float)0.916666687) {
        if ((float)f[30] < (float)0.217569143) {
            if ((float)f[27] < (float)0.0491992682) {
                if ((float)f[38] < (float)0.267114908) {
                    return 0.094806634000000001;
                } else {
                    return 0.28056455000000002;
                }
            } else {
                if ((float)f[36] < (float)0.0918377861) {
                    return -0.045094420000000003;
                } else {
                    return 0.057762097999999998;
                }
            }
        } else {
            if ((float)f[11] < (float)20.7833328) {
                return -1.7099564;
            } else {
                if ((float)f[36] < (float)0.0588668063) {
                    return -0.33343387000000002;
                } else {
                    return -0.029548619000000002;
                }
            }
        }
    } else {
        if ((float)f[28] < (float)0.229298681) {
            if ((float)f[35] < (float)0.195603088) {
                if ((float)f[45] < (float)933) {
                    return -0.27664246999999997;
                } else {
                    return -0.053043769999999997;
                }
            } else {
                if ((float)f[20] < (float)1.61703873) {
                    return -0.20524303999999999;
                } else {
                    return 0.054691444999999998;
                }
            }
        } else {
            if ((float)f[20] < (float)1.69220841) {
                if ((float)f[38] < (float)0.352001011) {
                    return -1.6268866;
                } else {
                    return -0.79641485000000001;
                }
            } else {
                if ((float)f[35] < (float)0.516794086) {
                    return -0.45535516999999998;
                } else {
                    return 0.022884358;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_30(const double *f)
{
    if ((float)f[12] < (float)1.08333337) {
        if ((float)f[16] < (float)3.5449934) {
            if ((float)f[20] < (float)1.63721526) {
                if ((float)f[57] < (float)0.0425027013) {
                    return -0.54140949999999999;
                } else {
                    return -0.22443948999999999;
                }
            } else {
                if ((float)f[16] < (float)2.76590538) {
                    return 0.43499779999999999;
                } else {
                    return -0.056297260000000002;
                }
            }
        } else {
            if ((float)f[31] < (float)0.146536693) {
                if ((float)f[20] < (float)1.61703873) {
                    return -0.79679299999999997;
                } else {
                    return -0.31555464999999999;
                }
            } else {
                if ((float)f[16] < (float)4.54994822) {
                    return -1.2061151000000001;
                } else {
                    return 0.29002633999999999;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)46.5) {
            if ((float)f[12] < (float)9.6833334) {
                if ((float)f[3] < (float)2.39254975) {
                    return -0.27245203000000001;
                } else {
                    return 0.0060178962999999997;
                }
            } else {
                if ((float)f[12] < (float)243.149994) {
                    return 0.039989351999999999;
                } else {
                    return 0.13775108999999999;
                }
            }
        } else {
            if ((float)f[45] < (float)381) {
                if ((float)f[6] < (float)0.0833333358) {
                    return -0.85586450000000003;
                } else {
                    return 0.63674635000000002;
                }
            } else {
                if ((float)f[3] < (float)3.12719989) {
                    return -0.33547124;
                } else {
                    return 0.12441496;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_31(const double *f)
{
    if ((float)f[22] < (float)42.5) {
        if ((float)f[12] < (float)1.33333337) {
            if ((float)f[16] < (float)3.922019) {
                if ((float)f[20] < (float)1.69758785) {
                    return -0.12432095;
                } else {
                    return 0.055644866000000001;
                }
            } else {
                if ((float)f[29] < (float)0.189213485) {
                    return -0.26357234000000002;
                } else {
                    return -0.79770160000000001;
                }
            }
        } else {
            if ((float)f[3] < (float)2.75245142) {
                if ((float)f[12] < (float)5.13333321) {
                    return -0.13157991999999999;
                } else {
                    return 0.028685757999999999;
                }
            } else {
                if ((float)f[8] < (float)0.0500000007) {
                    return 0.15572791;
                } else {
                    return -0.010603652999999999;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)49) {
            if ((float)f[30] < (float)0.135008961) {
                if ((float)f[8] < (float)0.983333349) {
                    return -0.011684286;
                } else {
                    return -0.26369484999999998;
                }
            } else {
                if ((float)f[14] < (float)1.98333335) {
                    return -0.51887934999999996;
                } else {
                    return 0.52446300000000001;
                }
            }
        } else {
            if ((float)f[3] < (float)2.24306846) {
                if ((float)f[9] < (float)1.0333333) {
                    return -2.1740249999999999;
                } else {
                    return -0.65328419999999998;
                }
            } else {
                if ((float)f[0] < (float)2.32660627) {
                    return -1.3661110000000001;
                } else {
                    return -0.42244767999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_32(const double *f)
{
    if ((float)f[12] < (float)1.08333337) {
        if ((float)f[28] < (float)0.0684531033) {
            if ((float)f[8] < (float)0.983333349) {
                if ((float)f[20] < (float)1.53276658) {
                    return -0.27586290000000002;
                } else {
                    return 0.15569884000000001;
                }
            } else {
                if ((float)f[18] < (float)1.8479569) {
                    return -0.47793780000000002;
                } else {
                    return -0.16454210999999999;
                }
            }
        } else {
            if ((float)f[31] < (float)0.227207273) {
                if ((float)f[24] < (float)50.75) {
                    return -0.25879782000000001;
                } else {
                    return -0.61591099999999999;
                }
            } else {
                if ((float)f[8] < (float)0.0166666675) {
                    return -2.7742225999999999;
                } else {
                    return -1.0967887999999999;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)45.5) {
            if ((float)f[12] < (float)38.3666649) {
                if ((float)f[13] < (float)2.2166667) {
                    return 0.021876907000000001;
                } else {
                    return -0.13863597999999999;
                }
            } else {
                if ((float)f[54] < (float)0.625) {
                    return 0.048829312999999999;
                } else {
                    return 0.35558604999999999;
                }
            }
        } else {
            if ((float)f[35] < (float)0.46881175) {
                if ((float)f[20] < (float)1.60273337) {
                    return -0.67223089999999996;
                } else {
                    return -0.23879981;
                }
            } else {
                if ((float)f[8] < (float)0.966666639) {
                    return 0.27406213000000001;
                } else {
                    return -0.35334065999999997;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_33(const double *f)
{
    if ((float)f[6] < (float)0.0666666701) {
        if ((float)f[3] < (float)2.26462603) {
            if ((float)f[35] < (float)0.18683596) {
                if ((float)f[57] < (float)0.0737689063) {
                    return -1.0508139999999999;
                } else {
                    return -0.47381052000000001;
                }
            } else {
                if ((float)f[32] < (float)0.0198618267) {
                    return -0.68729680000000004;
                } else {
                    return 0.20753684999999999;
                }
            }
        } else {
            if ((float)f[28] < (float)0.112898991) {
                if ((float)f[8] < (float)0.983333349) {
                    return 0.094019584000000003;
                } else {
                    return -0.10273267;
                }
            } else {
                if ((float)f[45] < (float)865) {
                    return -0.23678446;
                } else {
                    return -0.018074845999999999;
                }
            }
        }
    } else {
        if ((float)f[36] < (float)0.136096969) {
            if ((float)f[5] < (float)0.816666663) {
                if ((float)f[50] < (float)384.233337) {
                    return -0.13126889999999999;
                } else {
                    return -0.49072179999999999;
                }
            } else {
                if ((float)f[32] < (float)0.337945014) {
                    return 0.0099828179999999992;
                } else {
                    return 0.14065306;
                }
            }
        } else {
            if ((float)f[29] < (float)0.262833118) {
                if ((float)f[32] < (float)0.0176343154) {
                    return -0.020289740000000001;
                } else {
                    return 0.064123769999999997;
                }
            } else {
                if ((float)f[57] < (float)0.117465623) {
                    return -0.55135053000000001;
                } else {
                    return -0.05529448;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_34(const double *f)
{
    if ((float)f[20] < (float)1.68056715) {
        if ((float)f[28] < (float)0.107489884) {
            if ((float)f[8] < (float)0.983333349) {
                if ((float)f[28] < (float)0.038622804) {
                    return 0.12588531;
                } else {
                    return -0.11021697;
                }
            } else {
                if ((float)f[23] < (float)53.25) {
                    return -0.16511671;
                } else {
                    return -1.4821712;
                }
            }
        } else {
            if ((float)f[28] < (float)0.22090286) {
                if ((float)f[20] < (float)1.52384889) {
                    return -0.84653394999999998;
                } else {
                    return -0.29732459999999999;
                }
            } else {
                if ((float)f[10] < (float)0.25) {
                    return -0.66937599999999997;
                } else {
                    return -1.6682309;
                }
            }
        }
    } else {
        if ((float)f[35] < (float)0.278991789) {
            if ((float)f[6] < (float)0.100000001) {
                if ((float)f[3] < (float)2.28010297) {
                    return -0.57241785999999995;
                } else {
                    return -0.082262760000000004;
                }
            } else {
                if ((float)f[12] < (float)54.3833351) {
                    return -0.018388071999999998;
                } else {
                    return 0.047130647999999997;
                }
            }
        } else {
            if ((float)f[45] < (float)933) {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.14938900999999999;
                } else {
                    return 0.011206995000000001;
                }
            } else {
                if ((float)f[21] < (float)30) {
                    return 0.1098727;
                } else {
                    return 0.26365813999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_35(const double *f)
{
    if ((float)f[20] < (float)1.58813798) {
        if ((float)f[28] < (float)0.0535146222) {
            if ((float)f[8] < (float)0.966666639) {
                if ((float)f[28] < (float)0.0294704605) {
                    return 0.10924905;
                } else {
                    return -0.11789373;
                }
            } else {
                if ((float)f[45] < (float)749) {
                    return -0.25096664000000002;
                } else {
                    return 0.049964706999999997;
                }
            }
        } else {
            if ((float)f[23] < (float)51.25) {
                if ((float)f[28] < (float)0.214622051) {
                    return -0.27894365999999998;
                } else {
                    return -1.0124998999999999;
                }
            } else {
                if ((float)f[36] < (float)0.553611755) {
                    return -1.5761118000000001;
                } else {
                    return -0.48295933000000002;
                }
            }
        }
    } else {
        if ((float)f[28] < (float)0.0811495855) {
            if ((float)f[8] < (float)0.966666639) {
                if ((float)f[16] < (float)3.27437472) {
                    return 0.2172741;
                } else {
                    return 0.084685739999999995;
                }
            } else {
                if ((float)f[15] < (float)4.36595583) {
                    return -0.4009452;
                } else {
                    return 0.012878942000000001;
                }
            }
        } else {
            if ((float)f[6] < (float)0.0333333351) {
                if ((float)f[3] < (float)2.33246565) {
                    return -0.55135190000000001;
                } else {
                    return -0.10553086;
                }
            } else {
                if ((float)f[36] < (float)0.130330384) {
                    return -0.072202909999999995;
                } else {
                    return 0.029225958999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_36(const double *f)
{
    if ((float)f[20] < (float)1.68603182) {
        if ((float)f[28] < (float)0.120096274) {
            if ((float)f[23] < (float)54) {
                if ((float)f[45] < (float)544) {
                    return -0.13665162;
                } else {
                    return 0.016706064;
                }
            } else {
                if ((float)f[3] < (float)2.96586037) {
                    return -1.5366247;
                } else {
                    return 0.10220857999999999;
                }
            }
        } else {
            if ((float)f[3] < (float)2.721488) {
                if ((float)f[10] < (float)0.283333331) {
                    return -0.5851577;
                } else {
                    return -1.7760153000000001;
                }
            } else {
                if ((float)f[24] < (float)49.125) {
                    return -0.20927815;
                } else {
                    return -0.61380860000000004;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.84157991) {
            if ((float)f[12] < (float)5.83333349) {
                if ((float)f[27] < (float)0.349473089) {
                    return -0.29578596000000001;
                } else {
                    return -0.011801953;
                }
            } else {
                if ((float)f[31] < (float)0.27817741) {
                    return 0.023236672999999999;
                } else {
                    return -0.30897187999999998;
                }
            }
        } else {
            if ((float)f[13] < (float)2.66666675) {
                if ((float)f[8] < (float)0.0500000007) {
                    return 0.22026192;
                } else {
                    return 0.056754954000000003;
                }
            } else {
                if ((float)f[24] < (float)41) {
                    return 0.16755195000000001;
                } else {
                    return -0.18029724;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_37(const double *f)
{
    if ((float)f[22] < (float)48) {
        if ((float)f[12] < (float)1.08333337) {
            if ((float)f[16] < (float)3.74008346) {
                if ((float)f[20] < (float)1.55058873) {
                    return -0.28848094000000002;
                } else {
                    return -0.029347613000000002;
                }
            } else {
                if ((float)f[35] < (float)0.0552665591) {
                    return -0.96156894999999998;
                } else {
                    return -0.26861363999999999;
                }
            }
        } else {
            if ((float)f[45] < (float)1018) {
                if ((float)f[14] < (float)1.93333328) {
                    return -0.0389684;
                } else {
                    return 0.023968461999999999;
                }
            } else {
                if ((float)f[13] < (float)1.98333335) {
                    return 0.12072144999999999;
                } else {
                    return -0.0057324100000000003;
                }
            }
        }
    } else {
        if ((float)f[57] < (float)0.0397552513) {
            if ((float)f[37] < (float)0.230980739) {
                if ((float)f[45] < (float)289) {
                    return -2.1081462000000002;
                } else {
                    return -1.087653;
                }
            } else {
                if ((float)f[36] < (float)0.258145064) {
                    return 0.35919656999999999;
                } else {
                    return -0.91592569999999995;
                }
            }
        } else {
            if ((float)f[3] < (float)2.23297071) {
                if ((float)f[46] < (float)295) {
                    return -1.55176;
                } else {
                    return -0.22600519999999999;
                }
            } else {
                if ((float)f[3] < (float)2.95784879) {
                    return -0.39507744;
                } else {
                    return 0.0063652209999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_38(const double *f)
{
    if ((float)f[20] < (float)1.53276658) {
        if ((float)f[28] < (float)0.119480997) {
            if ((float)f[28] < (float)0.0294704605) {
                if ((float)f[8] < (float)0.966666639) {
                    return 0.052426795999999998;
                } else {
                    return -0.23389484999999999;
                }
            } else {
                if ((float)f[23] < (float)54) {
                    return -0.28543463000000002;
                } else {
                    return -1.4397523000000001;
                }
            }
        } else {
            if ((float)f[10] < (float)0.25) {
                if ((float)f[10] < (float)0.116666667) {
                    return -1.0587766999999999;
                } else {
                    return -0.45488497999999999;
                }
            } else {
                return -2.7682788;
            }
        }
    } else {
        if ((float)f[28] < (float)0.0848655775) {
            if ((float)f[8] < (float)0.983333349) {
                if ((float)f[16] < (float)2.97847486) {
                    return 0.22596367000000001;
                } else {
                    return 0.076322340000000002;
                }
            } else {
                if ((float)f[22] < (float)48.5) {
                    return -0.006188542;
                } else {
                    return -0.9578778;
                }
            }
        } else {
            if ((float)f[20] < (float)1.85005486) {
                if ((float)f[29] < (float)0.190088704) {
                    return -0.14015849999999999;
                } else {
                    return -0.73052746000000002;
                }
            } else {
                if ((float)f[36] < (float)0.130330384) {
                    return -0.089747289999999993;
                } else {
                    return 0.02617152;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_39(const double *f)
{
    if ((float)f[12] < (float)1) {
        if ((float)f[18] < (float)3.25132942) {
            if ((float)f[32] < (float)0.259224683) {
                if ((float)f[39] < (float)1) {
                    return -2.0822237000000001;
                } else {
                    return -0.17041329999999999;
                }
            } else {
                if ((float)f[3] < (float)2.56502986) {
                    return 1.1286514999999999;
                } else {
                    return 0.24394055000000001;
                }
            }
        } else {
            if ((float)f[9] < (float)0.949999988) {
                if ((float)f[1] < (float)3.81907487) {
                    return 0.76661049999999997;
                } else {
                    return 0.36222216000000002;
                }
            } else {
                if ((float)f[15] < (float)4.97585917) {
                    return -0.87974112999999998;
                } else {
                    return -0.045329645000000002;
                }
            }
        }
    } else {
        if ((float)f[45] < (float)1018) {
            if ((float)f[15] < (float)5.1706605) {
                if ((float)f[28] < (float)0.196171463) {
                    return -0.032317749999999999;
                } else {
                    return -0.24856584000000001;
                }
            } else {
                if ((float)f[21] < (float)36) {
                    return 0.016104634999999999;
                } else {
                    return 0.55517923999999996;
                }
            }
        } else {
            if ((float)f[3] < (float)2.70858645) {
                if ((float)f[14] < (float)1.7166667) {
                    return -0.061668720000000003;
                } else {
                    return 0.04692412;
                }
            } else {
                if ((float)f[21] < (float)29) {
                    return 0.115296446;
                } else {
                    return 0.23162273;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_40(const double *f)
{
    if ((float)f[20] < (float)1.55848908) {
        if ((float)f[28] < (float)0.0565246753) {
            if ((float)f[57] < (float)0.0425027013) {
                if ((float)f[3] < (float)2.71275496) {
                    return 0.48783404000000002;
                } else {
                    return -0.36480309999999999;
                }
            } else {
                if ((float)f[20] < (float)1.50017738) {
                    return -0.14395485999999999;
                } else {
                    return 0.012053747;
                }
            }
        } else {
            if ((float)f[45] < (float)282) {
                if ((float)f[17] < (float)3.05260277) {
                    return -0.72681503999999997;
                } else {
                    return -2.3156542999999998;
                }
            } else {
                if ((float)f[16] < (float)3.78290844) {
                    return -0.24450622;
                } else {
                    return -0.66917484999999999;
                }
            }
        }
    } else {
        if ((float)f[35] < (float)0.0460116714) {
            if ((float)f[6] < (float)0.850000024) {
                if ((float)f[53] < (float)1) {
                    return -0.18292621000000001;
                } else {
                    return -0.42564780000000002;
                }
            } else {
                if ((float)f[55] < (float)0.466666669) {
                    return -0.0014108896;
                } else {
                    return 0.50607663000000003;
                }
            }
        } else {
            if ((float)f[45] < (float)791) {
                if ((float)f[15] < (float)5.52808952) {
                    return -0.049867090000000003;
                } else {
                    return 0.032045990000000003;
                }
            } else {
                if ((float)f[13] < (float)1.98333335) {
                    return 0.083791400000000002;
                } else {
                    return -0.023594690000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_41(const double *f)
{
    if ((float)f[22] < (float)47) {
        if ((float)f[30] < (float)0.217569143) {
            if ((float)f[20] < (float)1.54177701) {
                if ((float)f[16] < (float)3.55885983) {
                    return -0.11802792500000001;
                } else {
                    return -0.57405949999999994;
                }
            } else {
                if ((float)f[16] < (float)3.25182009) {
                    return 0.10728615;
                } else {
                    return 0.0051790713;
                }
            }
        } else {
            if ((float)f[12] < (float)6.33333349) {
                if ((float)f[56] < (float)1) {
                    return -0.097942195999999995;
                } else {
                    return -0.75643885;
                }
            } else {
                if ((float)f[12] < (float)58.0999985) {
                    return -0.17545842;
                } else {
                    return 0.0014860870000000001;
                }
            }
        }
    } else {
        if ((float)f[35] < (float)0.464349717) {
            if ((float)f[45] < (float)303) {
                if ((float)f[57] < (float)0.0482957251) {
                    return -0.92337460000000005;
                } else {
                    return 1.0426023;
                }
            } else {
                if ((float)f[45] < (float)805) {
                    return -0.31253715999999998;
                } else {
                    return 0.055026409999999998;
                }
            }
        } else {
            if ((float)f[25] < (float)54) {
                if ((float)f[0] < (float)2.45685172) {
                    return 1.4173058000000001;
                } else {
                    return 0.47572239999999999;
                }
            } else {
                if ((float)f[15] < (float)4.62435436) {
                    return -0.35889944000000001;
                } else {
                    return 0.118020736;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_42(const double *f)
{
    if ((float)f[22] < (float)47.5) {
        if ((float)f[14] < (float)2.08333325) {
            if ((float)f[29] < (float)0.136312857) {
                if ((float)f[8] < (float)0.983333349) {
                    return 0.052464634000000003;
                } else {
                    return -0.050286587000000001;
                }
            } else {
                if ((float)f[20] < (float)1.87390828) {
                    return -0.38938469999999997;
                } else {
                    return -0.092785510000000002;
                }
            }
        } else {
            if ((float)f[52] < (float)1) {
                if ((float)f[36] < (float)0.0982110724) {
                    return -0.036444063999999998;
                } else {
                    return 0.035439808000000003;
                }
            } else {
                if ((float)f[15] < (float)4.69192076) {
                    return 0.61865820000000005;
                } else {
                    return 0.16805147000000001;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.23297071) {
            if ((float)f[35] < (float)0.184985682) {
                if ((float)f[16] < (float)3.93227506) {
                    return -1.6563920999999999;
                } else {
                    return -0.68653909999999996;
                }
            } else {
                if ((float)f[8] < (float)0.0166666675) {
                    return 1.0342292;
                } else {
                    return -0.41197109999999998;
                }
            }
        } else {
            if ((float)f[57] < (float)0.0410881042) {
                if ((float)f[38] < (float)0.312282622) {
                    return -0.91799070000000005;
                } else {
                    return -0.29514702999999998;
                }
            } else {
                if ((float)f[1] < (float)7.0944705) {
                    return -0.20703885999999999;
                } else {
                    return 0.24700080999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_43(const double *f)
{
    if ((float)f[45] < (float)738) {
        if ((float)f[15] < (float)5.44881439) {
            if ((float)f[45] < (float)68) {
                if ((float)f[0] < (float)2.20430446) {
                    return 0.1048741;
                } else {
                    return 0.47893711999999999;
                }
            } else {
                if ((float)f[28] < (float)0.0674657002) {
                    return 0.0098543520000000003;
                } else {
                    return -0.12776742999999999;
                }
            }
        } else {
            if ((float)f[15] < (float)5.68351078) {
                if ((float)f[25] < (float)39.7999992) {
                    return -0.020817278000000002;
                } else {
                    return 0.21239855999999999;
                }
            } else {
                if ((float)f[21] < (float)20) {
                    return 0.031384148000000001;
                } else {
                    return 0.12939120000000001;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.60356116) {
            if ((float)f[14] < (float)1.81666672) {
                if ((float)f[29] < (float)0.196412817) {
                    return -0.064292539999999995;
                } else {
                    return -0.29256972999999997;
                }
            } else {
                if ((float)f[56] < (float)3.0333333) {
                    return 0.019636140999999999;
                } else {
                    return 0.87641349999999996;
                }
            }
        } else {
            if ((float)f[13] < (float)2.2166667) {
                if ((float)f[31] < (float)0.0135725122) {
                    return 0.016270989999999999;
                } else {
                    return 0.1461519;
                }
            } else {
                if ((float)f[46] < (float)853) {
                    return -0.089396320000000001;
                } else {
                    return 0.1956812;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_44(const double *f)
{
    if ((float)f[20] < (float)1.68603182) {
        if ((float)f[28] < (float)0.120821394) {
            if ((float)f[28] < (float)0.0294704605) {
                if ((float)f[8] < (float)0.966666639) {
                    return 0.11869865;
                } else {
                    return -0.070947099999999999;
                }
            } else {
                if ((float)f[23] < (float)54) {
                    return -0.077420673999999995;
                } else {
                    return -1.0873109999999999;
                }
            }
        } else {
            if ((float)f[10] < (float)0.25) {
                if ((float)f[45] < (float)324) {
                    return -0.48797544999999998;
                } else {
                    return -0.17269991000000001;
                }
            } else {
                if ((float)f[28] < (float)0.226525694) {
                    return -0.44349146;
                } else {
                    return -1.2408942000000001;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)3.40689039) {
            if ((float)f[3] < (float)2.25813031) {
                if ((float)f[1] < (float)2.96225309) {
                    return 0.99950930000000004;
                } else {
                    return 0.085312499999999999;
                }
            } else {
                if ((float)f[3] < (float)3.04481602) {
                    return 0.077023596;
                } else {
                    return 0.28637812000000001;
                }
            }
        } else {
            if ((float)f[6] < (float)0.0333333351) {
                if ((float)f[3] < (float)2.33246565) {
                    return -0.45276347;
                } else {
                    return -0.031332354999999999;
                }
            } else {
                if ((float)f[30] < (float)0.240432858) {
                    return 0.01453687;
                } else {
                    return -0.22067817000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_45(const double *f)
{
    if ((float)f[20] < (float)1.62358737) {
        if ((float)f[28] < (float)0.219680309) {
            if ((float)f[28] < (float)0.0294704605) {
                if ((float)f[8] < (float)0.966666639) {
                    return 0.095848870000000003;
                } else {
                    return -0.10538;
                }
            } else {
                if ((float)f[23] < (float)52.25) {
                    return -0.11828045;
                } else {
                    return -0.60298644999999995;
                }
            }
        } else {
            if ((float)f[10] < (float)0.25) {
                if ((float)f[38] < (float)0.175992712) {
                    return -1.320757;
                } else {
                    return -0.36140220000000001;
                }
            } else {
                if ((float)f[38] < (float)0.312282622) {
                    return -2.6019247000000001;
                } else {
                    return -0.72867084000000004;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)3.04481602) {
            if ((float)f[20] < (float)1.75565505) {
                if ((float)f[16] < (float)3.71730351) {
                    return -0.036212637999999998;
                } else {
                    return -0.26689106000000001;
                }
            } else {
                if ((float)f[35] < (float)0.205020472) {
                    return -0.020009071999999999;
                } else {
                    return 0.038904857000000001;
                }
            }
        } else {
            if ((float)f[39] < (float)1) {
                return -2.9672413;
            } else {
                if ((float)f[38] < (float)0.417909354) {
                    return 0.21209397999999999;
                } else {
                    return 0.034973035999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_46(const double *f)
{
    if ((float)f[45] < (float)1092) {
        if ((float)f[15] < (float)5.1706605) {
            if ((float)f[29] < (float)0.216222525) {
                if ((float)f[8] < (float)0.983333349) {
                    return -0.0044593929999999999;
                } else {
                    return -0.10896398;
                }
            } else {
                if ((float)f[21] < (float)27) {
                    return -0.14765540999999999;
                } else {
                    return -0.65471440000000003;
                }
            }
        } else {
            if ((float)f[52] < (float)1) {
                if ((float)f[15] < (float)5.50954914) {
                    return -0.018475391000000001;
                } else {
                    return 0.026137312999999999;
                }
            } else {
                if ((float)f[44] < (float)0.266666681) {
                    return 0.068685904000000006;
                } else {
                    return 0.33073053000000002;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.60811424) {
            if ((float)f[12] < (float)101.75) {
                if ((float)f[36] < (float)0.0721180663) {
                    return -0.18657958999999999;
                } else {
                    return -0.0017116175000000001;
                }
            } else {
                if ((float)f[22] < (float)27.5) {
                    return 0.0863868;
                } else {
                    return 0.68225089999999999;
                }
            }
        } else {
            if ((float)f[21] < (float)30) {
                if ((float)f[53] < (float)0.25) {
                    return 0.1195391;
                } else {
                    return 0.0098478400000000001;
                }
            } else {
                if ((float)f[46] < (float)795.5) {
                    return 0.19752106;
                } else {
                    return 0.69417804000000005;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_47(const double *f)
{
    if ((float)f[45] < (float)674) {
        if ((float)f[32] < (float)0.0309692379) {
            if ((float)f[35] < (float)0.347852051) {
                if ((float)f[3] < (float)2.39697313) {
                    return -0.46591949999999999;
                } else {
                    return -0.13434352999999999;
                }
            } else {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.10009748;
                } else {
                    return -0.054872747999999999;
                }
            }
        } else {
            if ((float)f[23] < (float)51.75) {
                if ((float)f[28] < (float)0.0674657002) {
                    return 0.14127914999999999;
                } else {
                    return -0.00026359545999999999;
                }
            } else {
                if ((float)f[3] < (float)2.24891686) {
                    return -1.1900767999999999;
                } else {
                    return -0.37881228;
                }
            }
        }
    } else {
        if ((float)f[13] < (float)1.63333333) {
            if ((float)f[29] < (float)0.195409268) {
                if ((float)f[31] < (float)0.268665314) {
                    return 0.075759439999999997;
                } else {
                    return -0.42347200000000002;
                }
            } else {
                if ((float)f[56] < (float)3) {
                    return -0.040741842;
                } else {
                    return -0.43182817000000001;
                }
            }
        } else {
            if ((float)f[5] < (float)0.300000012) {
                if ((float)f[35] < (float)0.287688911) {
                    return -0.16642288999999999;
                } else {
                    return -0.0095679900000000002;
                }
            } else {
                if ((float)f[38] < (float)0.817632437) {
                    return 0.0099370459999999997;
                } else {
                    return 0.16419627000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_48(const double *f)
{
    if ((float)f[12] < (float)1) {
        if ((float)f[49] < (float)102.73333) {
            if ((float)f[2] < (float)42.25) {
                if ((float)f[6] < (float)0.0166666675) {
                    return 0.78927016000000005;
                } else {
                    return -0.022346785000000001;
                }
            } else {
                if ((float)f[27] < (float)0.56522584) {
                    return -0.33639148000000002;
                } else {
                    return -0.10948280000000001;
                }
            }
        } else {
            if ((float)f[45] < (float)899) {
                if ((float)f[13] < (float)0.75) {
                    return -1.4900734;
                } else {
                    return -0.23504257000000001;
                }
            } else {
                if ((float)f[13] < (float)0.216666669) {
                    return 0.066989586000000004;
                } else {
                    return -0.49435303000000003;
                }
            }
        }
    } else {
        if ((float)f[30] < (float)0.217569143) {
            if ((float)f[28] < (float)0.238741651) {
                if ((float)f[13] < (float)2.2166667) {
                    return 0.031094884;
                } else {
                    return -0.023554472;
                }
            } else {
                if ((float)f[57] < (float)0.0837104321) {
                    return -0.32489522999999998;
                } else {
                    return -0.026976487;
                }
            }
        } else {
            if ((float)f[14] < (float)1.58333337) {
                if ((float)f[13] < (float)0.166666672) {
                    return -1.0772174999999999;
                } else {
                    return -0.33415665999999999;
                }
            } else {
                if ((float)f[35] < (float)0.0523640923) {
                    return -0.17484585999999999;
                } else {
                    return -0.0048323530000000002;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_49(const double *f)
{
    if ((float)f[45] < (float)937) {
        if ((float)f[15] < (float)5.4720335) {
            if ((float)f[29] < (float)0.23550719) {
                if ((float)f[45] < (float)68) {
                    return 0.28170269999999997;
                } else {
                    return -0.039990644999999998;
                }
            } else {
                if ((float)f[21] < (float)19) {
                    return -0.051704596999999998;
                } else {
                    return -0.51212570000000002;
                }
            }
        } else {
            if ((float)f[22] < (float)31.5) {
                if ((float)f[17] < (float)5.48867846) {
                    return 0.010374138999999999;
                } else {
                    return 0.080913009999999994;
                }
            } else {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.31786140000000002;
                } else {
                    return 0.099334560000000002;
                }
            }
        }
    } else {
        if ((float)f[13] < (float)3.11666656) {
            if ((float)f[48] < (float)302.375) {
                if ((float)f[21] < (float)28) {
                    return 0.069190050000000003;
                } else {
                    return 0.16511371999999999;
                }
            } else {
                if ((float)f[12] < (float)3.9666667) {
                    return -0.33470620000000001;
                } else {
                    return 0.0095123369999999992;
                }
            }
        } else {
            if ((float)f[12] < (float)67.4666672) {
                if ((float)f[5] < (float)0.13333334) {
                    return -0.1914766;
                } else {
                    return -0.049364083000000003;
                }
            } else {
                if ((float)f[21] < (float)24) {
                    return 0.054733342999999997;
                } else {
                    return 0.3430088;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_50(const double *f)
{
    if ((float)f[45] < (float)1127) {
        if ((float)f[15] < (float)5.19768) {
            if ((float)f[28] < (float)0.159983128) {
                if ((float)f[8] < (float)0.983333349) {
                    return 0.022161008999999999;
                } else {
                    return -0.088185719999999995;
                }
            } else {
                if ((float)f[32] < (float)0.0237494912) {
                    return -0.33573987999999999;
                } else {
                    return -0.045424875000000003;
                }
            }
        } else {
            if ((float)f[22] < (float)36.5) {
                if ((float)f[15] < (float)5.62981701) {
                    return -0.0092313800000000008;
                } else {
                    return 0.030375752999999998;
                }
            } else {
                if ((float)f[44] < (float)0.266666681) {
                    return 0.068362350000000002;
                } else {
                    return 0.35463699999999998;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.73623943) {
            if ((float)f[12] < (float)170.416672) {
                if ((float)f[37] < (float)0.119753607) {
                    return -0.082840940000000002;
                } else {
                    return 0.028882314999999999;
                }
            } else {
                if ((float)f[23] < (float)27) {
                    return 0.10998788;
                } else {
                    return 0.55452215999999999;
                }
            }
        } else {
            if ((float)f[37] < (float)0.0942264274) {
                if ((float)f[21] < (float)22) {
                    return 0.12854270000000001;
                } else {
                    return 0.74971529999999997;
                }
            } else {
                if ((float)f[45] < (float)1287) {
                    return 0.09056372;
                } else {
                    return 0.18580727;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_51(const double *f)
{
    if ((float)f[20] < (float)1.53276658) {
        if ((float)f[16] < (float)3.35336947) {
            if ((float)f[13] < (float)0.283333331) {
                if ((float)f[20] < (float)1.4861635) {
                    return -0.33289607999999998;
                } else {
                    return -0.097761459999999994;
                }
            } else {
                if ((float)f[5] < (float)0.0500000007) {
                    return 0.076407719999999998;
                } else {
                    return -0.70115329999999998;
                }
            }
        } else {
            if ((float)f[45] < (float)289) {
                if ((float)f[47] < (float)175.5) {
                    return -0.74084609999999995;
                } else {
                    return -2.0438247;
                }
            } else {
                if ((float)f[16] < (float)3.84931445) {
                    return -0.22739280000000001;
                } else {
                    return -0.74650879999999997;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.89061403) {
            if ((float)f[20] < (float)1.75565505) {
                if ((float)f[16] < (float)3.67237902) {
                    return -0.059237983000000001;
                } else {
                    return -0.27043483000000001;
                }
            } else {
                if ((float)f[36] < (float)0.0918377861) {
                    return -0.064167929999999998;
                } else {
                    return 0.011073866;
                }
            }
        } else {
            if ((float)f[8] < (float)0.0500000007) {
                if ((float)f[39] < (float)1) {
                    return -2.7475770000000002;
                } else {
                    return 0.11765939;
                }
            } else {
                if ((float)f[8] < (float)0.366666675) {
                    return -0.97476434999999995;
                } else {
                    return -0.01524151;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_52(const double *f)
{
    if ((float)f[45] < (float)674) {
        if ((float)f[9] < (float)1) {
            if ((float)f[15] < (float)5.72050142) {
                if ((float)f[45] < (float)68) {
                    return 0.20025592;
                } else {
                    return -0.028217104999999999;
                }
            } else {
                if ((float)f[21] < (float)19) {
                    return 0.019101908000000001;
                } else {
                    return 0.104601495;
                }
            }
        } else {
            if ((float)f[48] < (float)109.25) {
                if ((float)f[20] < (float)1.71588326) {
                    return -0.12028071999999999;
                } else {
                    return 0.0035300849;
                }
            } else {
                if ((float)f[12] < (float)13.0666666) {
                    return -0.48119125000000001;
                } else {
                    return 0.2860029;
                }
            }
        }
    } else {
        if ((float)f[13] < (float)1.63333333) {
            if ((float)f[48] < (float)223.25) {
                if ((float)f[32] < (float)0.0178735163) {
                    return 0.0082064519999999995;
                } else {
                    return 0.11369028;
                }
            } else {
                if ((float)f[14] < (float)1.38333333) {
                    return -0.34491873000000001;
                } else {
                    return 0.0028070740000000001;
                }
            }
        } else {
            if ((float)f[12] < (float)5.83333349) {
                if ((float)f[28] < (float)0.0651226193) {
                    return 0.14613459000000001;
                } else {
                    return -0.26016545000000002;
                }
            } else {
                if ((float)f[12] < (float)219.866669) {
                    return -0.017666959999999999;
                } else {
                    return 0.10768773;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_53(const double *f)
{
    if ((float)f[8] < (float)0.0166666675) {
        if ((float)f[29] < (float)0.216222525) {
            if ((float)f[38] < (float)1.11962306) {
                if ((float)f[51] < (float)1) {
                    return 0.019882529999999999;
                } else {
                    return 0.16182998000000001;
                }
            } else {
                if ((float)f[44] < (float)0.200000003) {
                    return -0.041625056000000001;
                } else {
                    return 0.30915934;
                }
            }
        } else {
            if ((float)f[56] < (float)2.79999995) {
                if ((float)f[14] < (float)2.66666675) {
                    return -0.21171767999999999;
                } else {
                    return 0.023697395;
                }
            } else {
                if ((float)f[36] < (float)0.421739906) {
                    return -0.95164199999999999;
                } else {
                    return -0.20040642;
                }
            }
        }
    } else {
        if ((float)f[52] < (float)1.5) {
            if ((float)f[23] < (float)48.25) {
                if ((float)f[3] < (float)2.81561422) {
                    return -0.0068341890000000001;
                } else {
                    return 0.047395437999999998;
                }
            } else {
                if ((float)f[14] < (float)0.13333334) {
                    return 0.019399108000000002;
                } else {
                    return -0.23878458;
                }
            }
        } else {
            if ((float)f[3] < (float)2.59050846) {
                if ((float)f[12] < (float)5.94999981) {
                    return -0.35193427999999999;
                } else {
                    return 0.024133813;
                }
            } else {
                if ((float)f[31] < (float)0.13298735) {
                    return -0.015869637999999998;
                } else {
                    return -0.51570199999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_54(const double *f)
{
    if ((float)f[31] < (float)0.27817741) {
        if ((float)f[20] < (float)1.53276658) {
            if ((float)f[28] < (float)0.205040336) {
                if ((float)f[13] < (float)0.283333331) {
                    return -0.17222607000000001;
                } else {
                    return 0.047061989999999998;
                }
            } else {
                if ((float)f[36] < (float)0.389234245) {
                    return -1.7586107;
                } else {
                    return -0.51779264000000003;
                }
            }
        } else {
            if ((float)f[28] < (float)0.0838804916) {
                if ((float)f[16] < (float)2.76590538) {
                    return 0.16217624;
                } else {
                    return 0.036871782999999998;
                }
            } else {
                if ((float)f[20] < (float)1.87390828) {
                    return -0.095658580000000007;
                } else {
                    return 0.0044604526000000004;
                }
            }
        }
    } else {
        if ((float)f[14] < (float)1.86666667) {
            if ((float)f[13] < (float)3.58333325) {
                if ((float)f[34] < (float)0.00687933806) {
                    return -0.25171717999999998;
                } else {
                    return -0.89619314999999999;
                }
            } else {
                if ((float)f[38] < (float)0.705844223) {
                    return -0.45651039999999998;
                } else {
                    return 0.25933286999999999;
                }
            }
        } else {
            if ((float)f[14] < (float)3.2166667) {
                if ((float)f[37] < (float)0.0581227317) {
                    return 0.58193636000000004;
                } else {
                    return -0.077608040000000003;
                }
            } else {
                if ((float)f[38] < (float)0.421223879) {
                    return -0.25812750000000001;
                } else {
                    return -0.58318550000000002;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_55(const double *f)
{
    if ((float)f[23] < (float)52.25) {
        if ((float)f[35] < (float)0.0423385464) {
            if ((float)f[5] < (float)1) {
                if ((float)f[50] < (float)415.766663) {
                    return -0.15857167999999999;
                } else {
                    return -0.50063723000000004;
                }
            } else {
                if ((float)f[55] < (float)0.466666669) {
                    return 0.015229279;
                } else {
                    return 0.32594055;
                }
            }
        } else {
            if ((float)f[45] < (float)636) {
                if ((float)f[32] < (float)0.0309692379) {
                    return -0.062412059999999998;
                } else {
                    return 0.0081702240000000002;
                }
            } else {
                if ((float)f[13] < (float)1.88333333) {
                    return 0.042180549999999997;
                } else {
                    return -0.016584324000000001;
                }
            }
        }
    } else {
        if ((float)f[45] < (float)289) {
            if ((float)f[3] < (float)3.01573086) {
                if ((float)f[12] < (float)2.25) {
                    return -1.2568067000000001;
                } else {
                    return -0.45062542;
                }
            } else {
                if ((float)f[0] < (float)2.32660627) {
                    return -0.37390889999999999;
                } else {
                    return 0.55097496999999995;
                }
            }
        } else {
            if ((float)f[3] < (float)2.24306846) {
                if ((float)f[16] < (float)3.922019) {
                    return -1.3350255;
                } else {
                    return -0.59411305000000003;
                }
            } else {
                if ((float)f[46] < (float)275.5) {
                    return -0.24635937999999999;
                } else {
                    return 0.24580894;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_56(const double *f)
{
    if ((float)f[30] < (float)0.217569143) {
        if ((float)f[45] < (float)552) {
            if ((float)f[45] < (float)68) {
                if ((float)f[53] < (float)1) {
                    return 0.0043403646000000004;
                } else {
                    return 0.33081253999999999;
                }
            } else {
                if ((float)f[21] < (float)30) {
                    return -0.0057743867000000001;
                } else {
                    return -0.10456399;
                }
            }
        } else {
            if ((float)f[13] < (float)1.63333333) {
                if ((float)f[29] < (float)0.187562644) {
                    return 0.048005550000000001;
                } else {
                    return -0.035995880000000001;
                }
            } else {
                if ((float)f[12] < (float)5.83333349) {
                    return -0.19505921000000001;
                } else {
                    return 0.0056496406999999998;
                }
            }
        }
    } else {
        if ((float)f[5] < (float)0.13333334) {
            if ((float)f[35] < (float)0.0957683027) {
                if ((float)f[55] < (float)-0.866666675) {
                    return 0.44188195000000002;
                } else {
                    return -0.34292184999999997;
                }
            } else {
                if ((float)f[46] < (float)136) {
                    return -1.6594622000000001;
                } else {
                    return -0.75792899999999996;
                }
            }
        } else {
            if ((float)f[50] < (float)545.133362) {
                if ((float)f[11] < (float)293.200012) {
                    return 0.020715078000000001;
                } else {
                    return -0.082586339999999994;
                }
            } else {
                if ((float)f[34] < (float)0.111502357) {
                    return -0.52103250000000001;
                } else {
                    return 0.115479425;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_57(const double *f)
{
    if ((float)f[36] < (float)0.0918377861) {
        if ((float)f[5] < (float)0.433333337) {
            if ((float)f[3] < (float)2.07725096) {
                if ((float)f[14] < (float)1.11666667) {
                    return -1.4950194000000001;
                } else {
                    return -0.40128192000000001;
                }
            } else {
                if ((float)f[0] < (float)2.10125208) {
                    return 0.72455614999999995;
                } else {
                    return -0.15934530999999999;
                }
            }
        } else {
            if ((float)f[32] < (float)0.314962983) {
                if ((float)f[11] < (float)697.383362) {
                    return -0.022986232999999998;
                } else {
                    return -0.29656067000000003;
                }
            } else {
                if ((float)f[38] < (float)0.329122335) {
                    return 0.034266807000000003;
                } else {
                    return 0.34855193000000001;
                }
            }
        }
    } else {
        if ((float)f[32] < (float)0.022038728) {
            if ((float)f[35] < (float)0.53367728) {
                if ((float)f[3] < (float)2.72853708) {
                    return -0.14699767999999999;
                } else {
                    return -0.029953877;
                }
            } else {
                if ((float)f[38] < (float)0.881405473) {
                    return 0.00058308060000000002;
                } else {
                    return 0.14004127999999999;
                }
            }
        } else {
            if ((float)f[13] < (float)1.31666672) {
                if ((float)f[29] < (float)0.185047507) {
                    return 0.07217266;
                } else {
                    return -0.0094037159999999995;
                }
            } else {
                if ((float)f[12] < (float)8.83333302) {
                    return -0.12826712000000001;
                } else {
                    return 0.014911010000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_58(const double *f)
{
    if ((float)f[12] < (float)1.04999995) {
        if ((float)f[31] < (float)0.227207273) {
            if ((float)f[49] < (float)102.73333) {
                if ((float)f[32] < (float)0.266143322) {
                    return -0.082218369999999999;
                } else {
                    return 0.64976597000000003;
                }
            } else {
                if ((float)f[53] < (float)0.25) {
                    return 0.31506385999999997;
                } else {
                    return -0.99355983999999997;
                }
            }
        } else {
            if ((float)f[1] < (float)0.587828755) {
                return 0.093243220000000002;
            } else {
                if ((float)f[16] < (float)3.9423883) {
                    return -0.94955750000000005;
                } else {
                    return -2.1948124999999998;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.95784879) {
            if ((float)f[20] < (float)1.75565505) {
                if ((float)f[47] < (float)109.5) {
                    return -0.056207526000000001;
                } else {
                    return -0.25613466000000001;
                }
            } else {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.044438449999999997;
                } else {
                    return -0.0053092013;
                }
            }
        } else {
            if ((float)f[8] < (float)0.0500000007) {
                if ((float)f[32] < (float)0.331468612) {
                    return 0.11578101;
                } else {
                    return -0.51573426;
                }
            } else {
                if ((float)f[45] < (float)395) {
                    return -0.20785110000000001;
                } else {
                    return 0.017770983000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_59(const double *f)
{
    if ((float)f[36] < (float)0.0721180663) {
        if ((float)f[5] < (float)1) {
            if ((float)f[50] < (float)423.666656) {
                if ((float)f[14] < (float)1.64999998) {
                    return -0.32974046000000001;
                } else {
                    return -0.042247653000000003;
                }
            } else {
                if ((float)f[32] < (float)0.331468612) {
                    return -0.4676574;
                } else {
                    return 0.037655022000000003;
                }
            }
        } else {
            if ((float)f[32] < (float)0.358248413) {
                if ((float)f[55] < (float)0.466666669) {
                    return -0.032468445999999998;
                } else {
                    return 0.34608053999999999;
                }
            } else {
                if ((float)f[2] < (float)34.75) {
                    return 0.10624202000000001;
                } else {
                    return -0.21798432000000001;
                }
            }
        }
    } else {
        if ((float)f[45] < (float)1227) {
            if ((float)f[28] < (float)0.107489884) {
                if ((float)f[20] < (float)1.67465127) {
                    return -0.024441417;
                } else {
                    return 0.050544110000000003;
                }
            } else {
                if ((float)f[20] < (float)1.87390828) {
                    return -0.12109979;
                } else {
                    return -0.0013104001;
                }
            }
        } else {
            if ((float)f[21] < (float)32) {
                if ((float)f[14] < (float)2.58333325) {
                    return 0.024536428999999998;
                } else {
                    return 0.102868535;
                }
            } else {
                if ((float)f[50] < (float)20.2333336) {
                    return 0.18021439;
                } else {
                    return 0.66557639999999996;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_60(const double *f)
{
    if ((float)f[23] < (float)52.25) {
        if ((float)f[29] < (float)0.251766056) {
            if ((float)f[8] < (float)0.0166666675) {
                if ((float)f[38] < (float)1.01627147) {
                    return 0.017954596999999999;
                } else {
                    return 0.16290942999999999;
                }
            } else {
                if ((float)f[52] < (float)2) {
                    return 0.0013356901000000001;
                } else {
                    return -0.076747019999999999;
                }
            }
        } else {
            if ((float)f[57] < (float)0.122522987) {
                if ((float)f[8] < (float)0.0500000007) {
                    return -0.56943410000000005;
                } else {
                    return -0.043701965000000002;
                }
            } else {
                if ((float)f[16] < (float)5.49217463) {
                    return -0.10923289999999999;
                } else {
                    return 0.021592539000000001;
                }
            }
        }
    } else {
        if ((float)f[45] < (float)296) {
            if ((float)f[3] < (float)3.04481602) {
                if ((float)f[37] < (float)0.276384503) {
                    return -1.1859978;
                } else {
                    return -0.57236339999999997;
                }
            } else {
                if ((float)f[34] < (float)0.469959885) {
                    return 0.43021621999999998;
                } else {
                    return -0.44528679999999998;
                }
            }
        } else {
            if ((float)f[3] < (float)2.25863075) {
                if ((float)f[57] < (float)0.046845682) {
                    return -1.2720587000000001;
                } else {
                    return -0.26862675000000003;
                }
            } else {
                if ((float)f[29] < (float)0.17435047) {
                    return -0.13180059999999999;
                } else {
                    return 1.098263;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_61(const double *f)
{
    if ((float)f[28] < (float)0.0204816442) {
        if ((float)f[36] < (float)0.349375427) {
            if ((float)f[36] < (float)0.124374412) {
                if ((float)f[2] < (float)48.7000008) {
                    return 0.31074344999999998;
                } else {
                    return 0.90988570000000002;
                }
            } else {
                if ((float)f[24] < (float)49.5) {
                    return 0.21850994000000001;
                } else {
                    return 0.018829104999999999;
                }
            }
        } else {
            if ((float)f[34] < (float)0.670657992) {
                if ((float)f[7] < (float)0.0166666675) {
                    return -0.0092943525000000003;
                } else {
                    return 0.11003979;
                }
            } else {
                if ((float)f[45] < (float)552) {
                    return 0.4205776;
                } else {
                    return 0.0076254154999999997;
                }
            }
        }
    } else {
        if ((float)f[20] < (float)1.72209251) {
            if ((float)f[45] < (float)324) {
                if ((float)f[17] < (float)3.19062519) {
                    return -0.19333396999999999;
                } else {
                    return -0.97743522999999999;
                }
            } else {
                if ((float)f[16] < (float)3.80563474) {
                    return -0.020927712000000001;
                } else {
                    return -0.18887986000000001;
                }
            }
        } else {
            if ((float)f[3] < (float)2.82897639) {
                if ((float)f[14] < (float)1.64999998) {
                    return -0.030618975;
                } else {
                    return 0.011578198499999999;
                }
            } else {
                if ((float)f[32] < (float)0.40400812) {
                    return 0.072865024;
                } else {
                    return -1.1010097000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_62(const double *f)
{
    if ((float)f[45] < (float)1155) {
        if ((float)f[35] < (float)0.494594365) {
            if ((float)f[32] < (float)0.0332224704) {
                if ((float)f[28] < (float)0.0314811096) {
                    return 0.074101620000000007;
                } else {
                    return -0.075746659999999993;
                }
            } else {
                if ((float)f[30] < (float)0.132182747) {
                    return 0.045875520000000003;
                } else {
                    return -0.015684093999999999;
                }
            }
        } else {
            if ((float)f[38] < (float)0.748206079) {
                if ((float)f[21] < (float)37) {
                    return -0.0055413297;
                } else {
                    return 0.10614858000000001;
                }
            } else {
                if ((float)f[21] < (float)30) {
                    return 0.037373789999999997;
                } else {
                    return 0.31034656999999999;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.60811424) {
            if ((float)f[14] < (float)1.64999998) {
                if ((float)f[13] < (float)19.5) {
                    return -0.065874639999999998;
                } else {
                    return -0.37030044000000001;
                }
            } else {
                if ((float)f[21] < (float)32) {
                    return 0.027925321999999999;
                } else {
                    return 0.34651612999999998;
                }
            }
        } else {
            if ((float)f[21] < (float)29) {
                if ((float)f[9] < (float)2.54999995) {
                    return 0.077682890000000004;
                } else {
                    return -0.17005066999999999;
                }
            } else {
                if ((float)f[29] < (float)0.178738683) {
                    return 0.15652933999999999;
                } else {
                    return 0.58871790000000002;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_63(const double *f)
{
    if ((float)f[20] < (float)1.50017738) {
        if ((float)f[16] < (float)3.44073129) {
            if ((float)f[13] < (float)0.533333361) {
                if ((float)f[45] < (float)275) {
                    return -0.41319957000000002;
                } else {
                    return -0.15304975000000001;
                }
            } else {
                if ((float)f[30] < (float)0.0195214693) {
                    return 0.02263807;
                } else {
                    return 0.71553149999999999;
                }
            }
        } else {
            if ((float)f[45] < (float)282) {
                if ((float)f[12] < (float)1.70000005) {
                    return -1.5427953000000001;
                } else {
                    return -0.107176594;
                }
            } else {
                if ((float)f[30] < (float)0.0176941119) {
                    return -0.64887099999999998;
                } else {
                    return 0.35799199999999998;
                }
            }
        }
    } else {
        if ((float)f[28] < (float)0.0628685206) {
            if ((float)f[8] < (float)0.583333313) {
                if ((float)f[16] < (float)2.5667758) {
                    return 0.23511857999999999;
                } else {
                    return 0.062656000000000003;
                }
            } else {
                if ((float)f[13] < (float)0.349999994) {
                    return -0.047779123999999999;
                } else {
                    return 0.050948710000000001;
                }
            }
        } else {
            if ((float)f[6] < (float)0.0333333351) {
                if ((float)f[13] < (float)1.10000002) {
                    return -0.023839322999999999;
                } else {
                    return -0.21834782;
                }
            } else {
                if ((float)f[31] < (float)0.260921478) {
                    return 0.0059486805000000002;
                } else {
                    return -0.18536401999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_64(const double *f)
{
    if ((float)f[28] < (float)0.24037151) {
        if ((float)f[36] < (float)0.150645182) {
            if ((float)f[5] < (float)0.550000012) {
                if ((float)f[31] < (float)0.213762879) {
                    return -0.072332314999999994;
                } else {
                    return -0.28003410000000001;
                }
            } else {
                if ((float)f[53] < (float)0.75) {
                    return 0.0047519650000000004;
                } else {
                    return 0.25248882;
                }
            }
        } else {
            if ((float)f[20] < (float)1.8815608) {
                if ((float)f[47] < (float)347) {
                    return -0.0095186400000000001;
                } else {
                    return -0.46018648000000001;
                }
            } else {
                if ((float)f[21] < (float)30) {
                    return 0.013328174;
                } else {
                    return 0.097911230000000002;
                }
            }
        }
    } else {
        if ((float)f[56] < (float)1) {
            if ((float)f[28] < (float)0.297856629) {
                if ((float)f[35] < (float)0.259889841) {
                    return -0.051217555999999997;
                } else {
                    return 0.015838765000000001;
                }
            } else {
                if ((float)f[35] < (float)0.284784168) {
                    return -0.28113117999999998;
                } else {
                    return -0.078201703999999997;
                }
            }
        } else {
            if ((float)f[48] < (float)434.75) {
                if ((float)f[38] < (float)0.221401542) {
                    return -0.833955;
                } else {
                    return -0.16960143999999999;
                }
            } else {
                if ((float)f[45] < (float)1049) {
                    return -1.7552034999999999;
                } else {
                    return -0.30390054;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_65(const double *f)
{
    if ((float)f[35] < (float)0.354984403) {
        if ((float)f[23] < (float)51) {
            if ((float)f[32] < (float)0.0615159906) {
                if ((float)f[3] < (float)2.29584503) {
                    return -0.19872105000000001;
                } else {
                    return -0.023279065000000002;
                }
            } else {
                if ((float)f[38] < (float)1.31421304) {
                    return 0.0022758178000000001;
                } else {
                    return 0.11850621;
                }
            }
        } else {
            if ((float)f[3] < (float)2.32427621) {
                if ((float)f[14] < (float)1.0333333) {
                    return -0.81771689999999997;
                } else {
                    return 0.19093806999999999;
                }
            } else {
                if ((float)f[29] < (float)0.075109452) {
                    return -0.43664488000000001;
                } else {
                    return -0.016768483000000001;
                }
            }
        }
    } else {
        if ((float)f[31] < (float)0.0131432181) {
            if ((float)f[35] < (float)0.550793409) {
                if ((float)f[47] < (float)658.5) {
                    return -0.077416689999999996;
                } else {
                    return -2.1929085000000001;
                }
            } else {
                if ((float)f[21] < (float)31) {
                    return -0.023450766000000001;
                } else {
                    return 0.080065004999999995;
                }
            }
        } else {
            if ((float)f[9] < (float)2.9666667) {
                if ((float)f[20] < (float)1.4861635) {
                    return -0.42203321999999999;
                } else {
                    return 0.057876320000000002;
                }
            } else {
                if ((float)f[18] < (float)2.65864205) {
                    return 0.012580602;
                } else {
                    return 0.68600320000000004;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_66(const double *f)
{
    if ((float)f[12] < (float)273.100006) {
        if ((float)f[36] < (float)0.0918377861) {
            if ((float)f[6] < (float)0.13333334) {
                if ((float)f[38] < (float)0.149944842) {
                    return 0.26796910000000002;
                } else {
                    return -0.29356100000000002;
                }
            } else {
                if ((float)f[50] < (float)566.400024) {
                    return -0.015898493999999999;
                } else {
                    return -0.18839327;
                }
            }
        } else {
            if ((float)f[13] < (float)1.75) {
                if ((float)f[32] < (float)0.0237494912) {
                    return -0.019242790999999999;
                } else {
                    return 0.035331807999999999;
                }
            } else {
                if ((float)f[12] < (float)5.01666689) {
                    return -0.18068859000000001;
                } else {
                    return -0.0098354779999999999;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)11) {
            if ((float)f[38] < (float)0.13687256) {
                if ((float)f[14] < (float)4.23333311) {
                    return -0.042235952;
                } else {
                    return -0.38675340000000002;
                }
            } else {
                if ((float)f[34] < (float)0.0807669535) {
                    return -0.0086741330000000005;
                } else {
                    return 0.097957649999999993;
                }
            }
        } else {
            if ((float)f[23] < (float)27.75) {
                if ((float)f[15] < (float)5.35050583) {
                    return 0.17822985;
                } else {
                    return 0.098890679999999995;
                }
            } else {
                if ((float)f[19] < (float)4.33123732) {
                    return 0.35042697;
                } else {
                    return 0.69105786000000002;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_67(const double *f)
{
    if ((float)f[45] < (float)1063) {
        if ((float)f[35] < (float)0.494594365) {
            if ((float)f[32] < (float)0.028254386) {
                if ((float)f[28] < (float)0.14347294) {
                    return -0.011813614;
                } else {
                    return -0.11220015999999999;
                }
            } else {
                if ((float)f[35] < (float)0.195603088) {
                    return -0.023296674999999999;
                } else {
                    return 0.030576949999999999;
                }
            }
        } else {
            if ((float)f[30] < (float)0.0226065293) {
                if ((float)f[21] < (float)37) {
                    return -0.026570496999999998;
                } else {
                    return 0.095737569999999994;
                }
            } else {
                if ((float)f[22] < (float)35) {
                    return 0.026406988999999999;
                } else {
                    return 0.20668332;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)33) {
            if ((float)f[52] < (float)2) {
                if ((float)f[15] < (float)4.2345171) {
                    return -0.25372064;
                } else {
                    return 0.028781712000000001;
                }
            } else {
                if ((float)f[35] < (float)0.0621853806) {
                    return -0.8913643;
                } else {
                    return -0.21652060000000001;
                }
            }
        } else {
            if ((float)f[10] < (float)0.466666669) {
                if ((float)f[36] < (float)0.267682463) {
                    return 0.0026883860000000001;
                } else {
                    return 0.21018276999999999;
                }
            } else {
                if ((float)f[3] < (float)2.04359269) {
                    return 0.18541705999999999;
                } else {
                    return 0.78572273000000004;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_68(const double *f)
{
    if ((float)f[45] < (float)68) {
        if ((float)f[22] < (float)37.5) {
            if ((float)f[15] < (float)3.77981281) {
                if ((float)f[1] < (float)1.03749275) {
                    return 0.70418846999999996;
                } else {
                    return -0.013033295;
                }
            } else {
                if ((float)f[36] < (float)0.0982110724) {
                    return -0.21916327999999999;
                } else {
                    return 0.022652485999999999;
                }
            }
        } else {
            if ((float)f[0] < (float)2.20430446) {
                if ((float)f[39] < (float)1) {
                    return -1.2945968999999999;
                } else {
                    return 0.12444674;
                }
            } else {
                if ((float)f[31] < (float)0.171099693) {
                    return 0.58639735000000004;
                } else {
                    return -0.31105924000000001;
                }
            }
        }
    } else {
        if ((float)f[45] < (float)438) {
            if ((float)f[21] < (float)32) {
                if ((float)f[52] < (float)1) {
                    return -0.015527087;
                } else {
                    return 0.25634506000000001;
                }
            } else {
                if ((float)f[45] < (float)196) {
                    return -0.7922844;
                } else {
                    return -0.12635708000000001;
                }
            }
        } else {
            if ((float)f[29] < (float)0.244592905) {
                if ((float)f[0] < (float)2.41087842) {
                    return 0.075473299999999993;
                } else {
                    return 0.0046505579999999999;
                }
            } else {
                if ((float)f[56] < (float)3) {
                    return -0.089159059999999998;
                } else {
                    return -0.71991400000000005;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_69(const double *f)
{
    if ((float)f[56] < (float)3.0333333) {
        if ((float)f[12] < (float)1) {
            if ((float)f[15] < (float)3.77981281) {
                if ((float)f[42] < (float)0.5) {
                    return 0.10920874;
                } else {
                    return 0.86856739999999999;
                }
            } else {
                if ((float)f[39] < (float)1) {
                    return -2.4920499999999999;
                } else {
                    return -0.097434110000000004;
                }
            }
        } else {
            if ((float)f[13] < (float)1.06666672) {
                if ((float)f[31] < (float)0.239351466) {
                    return 0.018260088000000001;
                } else {
                    return -0.16925715;
                }
            } else {
                if ((float)f[6] < (float)0.13333334) {
                    return -0.080216885000000002;
                } else {
                    return 0.0038704287999999998;
                }
            }
        }
    } else {
        if ((float)f[30] < (float)0.171024382) {
            if ((float)f[19] < (float)3.36555934) {
                if ((float)f[35] < (float)0.205020472) {
                    return -0.57484999999999997;
                } else {
                    return 0.43591696000000002;
                }
            } else {
                if ((float)f[34] < (float)0.09415932) {
                    return 1.4591898000000001;
                } else {
                    return 0.68422300000000003;
                }
            }
        } else {
            if ((float)f[29] < (float)0.162257403) {
                if ((float)f[56] < (float)3.5333333) {
                    return 0.18852763;
                } else {
                    return -0.90209835999999999;
                }
            } else {
                if ((float)f[35] < (float)0.0768697932) {
                    return -0.017958535000000001;
                } else {
                    return 0.36732872999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_70(const double *f)
{
    if ((float)f[9] < (float)2.98333335) {
        if ((float)f[12] < (float)162.050003) {
            if ((float)f[13] < (float)2.5) {
                if ((float)f[31] < (float)0.217120051) {
                    return 0.0090961299999999991;
                } else {
                    return -0.12150583399999999;
                }
            } else {
                if ((float)f[5] < (float)0.0500000007) {
                    return -0.21339035000000001;
                } else {
                    return -0.029747638999999999;
                }
            }
        } else {
            if ((float)f[21] < (float)22) {
                if ((float)f[21] < (float)11) {
                    return -0.0046178319999999997;
                } else {
                    return 0.066604844999999996;
                }
            } else {
                if ((float)f[38] < (float)0.523875058) {
                    return 0.21430959999999999;
                } else {
                    return 0.59176459999999997;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.12404847) {
            if ((float)f[12] < (float)5.3499999) {
                if ((float)f[46] < (float)496.5) {
                    return -0.75083909999999998;
                } else {
                    return 0.28756204000000002;
                }
            } else {
                if ((float)f[35] < (float)0.0808769763) {
                    return 0.060062450000000003;
                } else {
                    return 1.1291857999999999;
                }
            }
        } else {
            if ((float)f[38] < (float)0.366700679) {
                if ((float)f[57] < (float)0.0475688837) {
                    return -0.85061759999999997;
                } else {
                    return 0.033625912000000001;
                }
            } else {
                if ((float)f[56] < (float)3.70000005) {
                    return 0.4401427;
                } else {
                    return -0.077971115999999993;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_71(const double *f)
{
    if ((float)f[8] < (float)0.0166666675) {
        if ((float)f[38] < (float)0.637578905) {
            if ((float)f[51] < (float)1) {
                if ((float)f[37] < (float)0.939301968) {
                    return -0.0090254930000000008;
                } else {
                    return -0.52116006999999998;
                }
            } else {
                if ((float)f[3] < (float)2.77086329) {
                    return 0.23933335;
                } else {
                    return 0.0068424469999999998;
                }
            }
        } else {
            if ((float)f[29] < (float)0.136312857) {
                if ((float)f[24] < (float)38.375) {
                    return 0.076249263999999997;
                } else {
                    return 0.36240696999999999;
                }
            } else {
                if ((float)f[12] < (float)4.6833334) {
                    return -0.1544238;
                } else {
                    return 0.066170850000000003;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)50) {
            if ((float)f[30] < (float)0.213879615) {
                if ((float)f[56] < (float)3.0333333) {
                    return -0.0042005380000000002;
                } else {
                    return 0.43468109999999999;
                }
            } else {
                if ((float)f[18] < (float)3.79303503) {
                    return -0.51922610000000002;
                } else {
                    return -0.056978729999999998;
                }
            }
        } else {
            if ((float)f[0] < (float)2.46500182) {
                if ((float)f[16] < (float)3.78290844) {
                    return -0.69833529999999999;
                } else {
                    return 0.23690059999999999;
                }
            } else {
                if ((float)f[46] < (float)331) {
                    return -0.24589900000000001;
                } else {
                    return 0.6311542;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_72(const double *f)
{
    if ((float)f[28] < (float)0.238741651) {
        if ((float)f[3] < (float)2.54762554) {
            if ((float)f[6] < (float)0.100000001) {
                if ((float)f[31] < (float)0.232601285) {
                    return -0.083802453999999998;
                } else {
                    return -0.50701152999999999;
                }
            } else {
                if ((float)f[52] < (float)1) {
                    return -7.4695909999999998e-05;
                } else {
                    return 0.11836244999999999;
                }
            }
        } else {
            if ((float)f[34] < (float)0.0769470111) {
                if ((float)f[26] < (float)55) {
                    return 0.056327879999999997;
                } else {
                    return -0.14016819;
                }
            } else {
                if ((float)f[8] < (float)0.0500000007) {
                    return 0.022759026000000002;
                } else {
                    return -0.040191967000000002;
                }
            }
        }
    } else {
        if ((float)f[57] < (float)0.0819115564) {
            if ((float)f[47] < (float)653.25) {
                if ((float)f[38] < (float)0.203459263) {
                    return -0.86986390000000002;
                } else {
                    return -0.16660279;
                }
            } else {
                if ((float)f[1] < (float)3.01777816) {
                    return -0.59593373999999999;
                } else {
                    return -2.0623586;
                }
            }
        } else {
            if ((float)f[28] < (float)0.307421833) {
                if ((float)f[35] < (float)0.312137544) {
                    return -0.039865837000000001;
                } else {
                    return 0.018337749;
                }
            } else {
                if ((float)f[37] < (float)1.27791917) {
                    return -0.15447532;
                } else {
                    return 0.092608560000000006;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_73(const double *f)
{
    if ((float)f[28] < (float)0.284812123) {
        if ((float)f[28] < (float)0.016611876) {
            if ((float)f[8] < (float)1) {
                if ((float)f[35] < (float)0.315542698) {
                    return 0.23592408000000001;
                } else {
                    return 0.070407650000000002;
                }
            } else {
                if ((float)f[34] < (float)0.29044953) {
                    return -0.25002237999999999;
                } else {
                    return -1.0708793000000001;
                }
            }
        } else {
            if ((float)f[20] < (float)1.71588326) {
                if ((float)f[3] < (float)2.72522211) {
                    return -0.18275736000000001;
                } else {
                    return -0.026707855999999999;
                }
            } else {
                if ((float)f[47] < (float)53.75) {
                    return 0.057789712999999999;
                } else {
                    return -0.00043641390000000001;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)5.56090784) {
            if ((float)f[26] < (float)29.9666672) {
                if ((float)f[17] < (float)4.23493862) {
                    return 0.073442170000000001;
                } else {
                    return -0.062015134999999999;
                }
            } else {
                if ((float)f[8] < (float)0.0500000007) {
                    return -0.39307973000000002;
                } else {
                    return -0.14881810000000001;
                }
            }
        } else {
            if ((float)f[37] < (float)1.27791917) {
                if ((float)f[3] < (float)1.96832263) {
                    return 0.61242479999999999;
                } else {
                    return -0.035465392999999998;
                }
            } else {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.42941279999999998;
                } else {
                    return 0.082663890000000004;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_74(const double *f)
{
    if ((float)f[45] < (float)884) {
        if ((float)f[15] < (float)5.5881505) {
            if ((float)f[28] < (float)0.0628685206) {
                if ((float)f[8] < (float)0.583333313) {
                    return 0.063724290000000003;
                } else {
                    return -0.034410815999999997;
                }
            } else {
                if ((float)f[45] < (float)68) {
                    return 0.19451462999999999;
                } else {
                    return -0.040030200000000002;
                }
            }
        } else {
            if ((float)f[21] < (float)19) {
                if ((float)f[17] < (float)5.48867846) {
                    return -0.0048820729999999998;
                } else {
                    return 0.060455389999999998;
                }
            } else {
                if ((float)f[38] < (float)1.23550701) {
                    return 0.037659347000000003;
                } else {
                    return 0.15351123;
                }
            }
        }
    } else {
        if ((float)f[13] < (float)3.11666656) {
            if ((float)f[49] < (float)226.600006) {
                if ((float)f[31] < (float)0.0524311326) {
                    return 0.033802934;
                } else {
                    return 0.106801964;
                }
            } else {
                if ((float)f[6] < (float)0.0833333358) {
                    return -0.29049777999999998;
                } else {
                    return -0.0078087644999999999;
                }
            }
        } else {
            if ((float)f[27] < (float)0.133775666) {
                if ((float)f[38] < (float)0.916535795) {
                    return 0.018025108000000001;
                } else {
                    return 0.35957711999999997;
                }
            } else {
                if ((float)f[36] < (float)0.210871249) {
                    return -0.11569325;
                } else {
                    return -0.011753623;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_75(const double *f)
{
    if ((float)f[30] < (float)0.213879615) {
        if ((float)f[32] < (float)0.0174097754) {
            if ((float)f[35] < (float)0.56243813) {
                if ((float)f[3] < (float)2.39254975) {
                    return -0.32018849999999999;
                } else {
                    return -0.056797344;
                }
            } else {
                if ((float)f[21] < (float)36) {
                    return -0.0027860769000000001;
                } else {
                    return 0.16865942;
                }
            }
        } else {
            if ((float)f[35] < (float)0.278991789) {
                if ((float)f[52] < (float)1.5) {
                    return 0.00067006789999999997;
                } else {
                    return -0.077778379999999994;
                }
            } else {
                if ((float)f[19] < (float)1.59119499) {
                    return -0.14512291999999999;
                } else {
                    return 0.044061374;
                }
            }
        }
    } else {
        if ((float)f[20] < (float)1.85005486) {
            if ((float)f[0] < (float)2.60646296) {
                return -1.537954;
            } else {
                return -0.36437809999999998;
            }
        } else {
            if ((float)f[56] < (float)2) {
                if ((float)f[23] < (float)46.75) {
                    return -0.025437899999999999;
                } else {
                    return -0.5383559;
                }
            } else {
                if ((float)f[32] < (float)0.0434254147) {
                    return -0.84771839999999998;
                } else {
                    return -0.1962855;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_76(const double *f)
{
    if ((float)f[28] < (float)0.229298681) {
        if ((float)f[30] < (float)0.213879615) {
            if ((float)f[56] < (float)3.0333333) {
                if ((float)f[13] < (float)2.66666675) {
                    return 0.015968328;
                } else {
                    return -0.017152536999999999;
                }
            } else {
                if ((float)f[3] < (float)2.24306846) {
                    return 0.91141099999999997;
                } else {
                    return 0.16618337999999999;
                }
            }
        } else {
            if ((float)f[20] < (float)1.8815608) {
                if ((float)f[35] < (float)0.0183131341) {
                    return -0.29636182999999999;
                } else {
                    return -1.4782846999999999;
                }
            } else {
                if ((float)f[14] < (float)1.63333333) {
                    return -0.24240337000000001;
                } else {
                    return -0.029400734000000001;
                }
            }
        }
    } else {
        if ((float)f[56] < (float)1) {
            if ((float)f[48] < (float)137.5) {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.16723916999999999;
                } else {
                    return 0.0018883318000000001;
                }
            } else {
                if ((float)f[29] < (float)0.267504394) {
                    return -0.018366402;
                } else {
                    return -0.14487096999999999;
                }
            }
        } else {
            if ((float)f[48] < (float)434.75) {
                if ((float)f[36] < (float)0.529907525) {
                    return -0.29082965999999999;
                } else {
                    return -0.051840602999999999;
                }
            } else {
                if ((float)f[45] < (float)1049) {
                    return -1.4714640000000001;
                } else {
                    return -0.21362534;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_77(const double *f)
{
    if ((float)f[20] < (float)1.4861635) {
        if ((float)f[34] < (float)0.307835996) {
            if ((float)f[45] < (float)196) {
                if ((float)f[45] < (float)158) {
                    return 0.0073503492999999996;
                } else {
                    return -1.1029591999999999;
                }
            } else {
                if ((float)f[15] < (float)4.96964407) {
                    return -0.29864639999999998;
                } else {
                    return 0.20214902000000001;
                }
            }
        } else {
            if ((float)f[28] < (float)0.00935827009) {
                if ((float)f[12] < (float)1.2833333) {
                    return 0.40841660000000002;
                } else {
                    return -0.094059840000000006;
                }
            } else {
                if ((float)f[11] < (float)6.75) {
                    return 0.16374642;
                } else {
                    return -0.24328041;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)2.76590538) {
            if ((float)f[20] < (float)1.74185312) {
                if ((float)f[8] < (float)0.0500000007) {
                    return 0.12759168000000001;
                } else {
                    return -0.050250370000000003;
                }
            } else {
                if ((float)f[51] < (float)0) {
                    return 0.30376238;
                } else {
                    return 0.87777329999999998;
                }
            }
        } else {
            if ((float)f[20] < (float)1.79071176) {
                if ((float)f[45] < (float)411) {
                    return -0.1467049;
                } else {
                    return -0.011164191;
                }
            } else {
                if ((float)f[48] < (float)111.25) {
                    return 0.030272220999999998;
                } else {
                    return -0.0078800190000000003;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_78(const double *f)
{
    if ((float)f[45] < (float)493) {
        if ((float)f[20] < (float)1.73532057) {
            if ((float)f[16] < (float)3.72856212) {
                if ((float)f[28] < (float)0.0204816442) {
                    return 0.039682391999999997;
                } else {
                    return -0.085234190000000001;
                }
            } else {
                if ((float)f[36] < (float)0.41076389) {
                    return -0.67683450000000001;
                } else {
                    return -0.24404893999999999;
                }
            }
        } else {
            if ((float)f[16] < (float)2.81898785) {
                if ((float)f[31] < (float)0.13298735) {
                    return 0.30318877;
                } else {
                    return 0.80811690000000003;
                }
            } else {
                if ((float)f[10] < (float)0.116666667) {
                    return 0.10957706;
                } else {
                    return -0.017179574999999999;
                }
            }
        }
    } else {
        if ((float)f[57] < (float)0.0552929118) {
            if ((float)f[31] < (float)0.227207273) {
                if ((float)f[13] < (float)1.48333335) {
                    return 0.091555155999999999;
                } else {
                    return -0.0380454;
                }
            } else {
                if ((float)f[3] < (float)2.51907969) {
                    return -0.61002177000000002;
                } else {
                    return -1.7910637;
                }
            }
        } else {
            if ((float)f[14] < (float)1.16666663) {
                if ((float)f[11] < (float)120.73333) {
                    return -0.017920181;
                } else {
                    return -0.34916553;
                }
            } else {
                if ((float)f[29] < (float)0.258258432) {
                    return 0.015520133;
                } else {
                    return -0.13855526000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_79(const double *f)
{
    if ((float)f[27] < (float)0.0607210211) {
        if ((float)f[38] < (float)0.317905933) {
            if ((float)f[47] < (float)116.75) {
                if ((float)f[13] < (float)3.0333333) {
                    return -0.22650150999999999;
                } else {
                    return 0.83536619999999995;
                }
            } else {
                if ((float)f[24] < (float)33.125) {
                    return 0.019656656000000002;
                } else {
                    return -0.47841230000000001;
                }
            }
        } else {
            if ((float)f[30] < (float)0.146935135) {
                if ((float)f[45] < (float)606) {
                    return 0.76737610000000001;
                } else {
                    return 0.20712454999999999;
                }
            } else {
                if ((float)f[5] < (float)0.916666687) {
                    return -0.15190248000000001;
                } else {
                    return 0.15508090999999999;
                }
            }
        }
    } else {
        if ((float)f[31] < (float)0.234627753) {
            if ((float)f[13] < (float)1.06666672) {
                if ((float)f[31] < (float)0.0172227267) {
                    return -0.019759802;
                } else {
                    return 0.027054867;
                }
            } else {
                if ((float)f[12] < (float)3.86666656) {
                    return -0.11213877;
                } else {
                    return -0.0099085030000000008;
                }
            }
        } else {
            if ((float)f[14] < (float)1.33333337) {
                if ((float)f[29] < (float)0.131113157) {
                    return -1.0821931;
                } else {
                    return -0.36818388000000002;
                }
            } else {
                if ((float)f[37] < (float)0.178049311) {
                    return -0.054718502000000002;
                } else {
                    return -0.39405699999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_80(const double *f)
{
    if ((float)f[9] < (float)2.98333335) {
        if ((float)f[12] < (float)1.01666665) {
            if ((float)f[30] < (float)0.250192732) {
                if ((float)f[18] < (float)3.30287337) {
                    return -0.066463806;
                } else {
                    return -0.36804207999999999;
                }
            } else {
                if ((float)f[0] < (float)3.45089412) {
                    return 1.2046806999999999;
                } else {
                    return 0.15683975999999999;
                }
            }
        } else {
            if ((float)f[47] < (float)81) {
                if ((float)f[34] < (float)0.0769470111) {
                    return 0.063987909999999995;
                } else {
                    return 0.0010719982000000001;
                }
            } else {
                if ((float)f[14] < (float)1.23333335) {
                    return -0.051776719999999998;
                } else {
                    return 0.0054026999999999999;
                }
            }
        }
    } else {
        if ((float)f[45] < (float)395) {
            if ((float)f[35] < (float)0.158345997) {
                if ((float)f[10] < (float)0.300000012) {
                    return -1.073177;
                } else {
                    return 0.23555993;
                }
            } else {
                if ((float)f[19] < (float)2.20065475) {
                    return -0.14886079999999999;
                } else {
                    return 0.65367699999999995;
                }
            }
        } else {
            if ((float)f[55] < (float)3.66666675) {
                if ((float)f[8] < (float)0.0500000007) {
                    return 0.40466043000000002;
                } else {
                    return 0.061571951999999999;
                }
            } else {
                if ((float)f[28] < (float)0.113607273) {
                    return -1.0929085999999999;
                } else {
                    return 0.19116079999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_81(const double *f)
{
    if ((float)f[35] < (float)0.0423385464) {
        if ((float)f[55] < (float)1.86666667) {
            if ((float)f[46] < (float)81.5) {
                if ((float)f[38] < (float)0.231505305) {
                    return 0.25500627999999997;
                } else {
                    return -1.1723612999999999;
                }
            } else {
                if ((float)f[15] < (float)4.69933462) {
                    return 0.20006847;
                } else {
                    return -0.033548016;
                }
            }
        } else {
            if ((float)f[29] < (float)0.194462448) {
                if ((float)f[56] < (float)1.93333328) {
                    return -2.2596843;
                } else {
                    return -0.095666399999999999;
                }
            } else {
                if ((float)f[14] < (float)1.61666667) {
                    return -1.0385906;
                } else {
                    return -0.41042467999999999;
                }
            }
        }
    } else {
        if ((float)f[45] < (float)567) {
            if ((float)f[45] < (float)68) {
                if ((float)f[22] < (float)35) {
                    return -0.012155785000000001;
                } else {
                    return 0.23492840000000001;
                }
            } else {
                if ((float)f[15] < (float)5.64420033) {
                    return -0.04459693;
                } else {
                    return 0.010354522;
                }
            }
        } else {
            if ((float)f[3] < (float)2.54762554) {
                if ((float)f[44] < (float)0.966666639) {
                    return -0.085735800000000001;
                } else {
                    return 0.0064057927000000002;
                }
            } else {
                if ((float)f[31] < (float)0.0108126458) {
                    return -0.017337905000000001;
                } else {
                    return 0.039557658000000002;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_82(const double *f)
{
    if ((float)f[9] < (float)2.98333335) {
        if ((float)f[12] < (float)185.28334) {
            if ((float)f[50] < (float)545.133362) {
                if ((float)f[13] < (float)2.5666666) {
                    return 0.0040439567999999999;
                } else {
                    return -0.030034041000000001;
                }
            } else {
                if ((float)f[26] < (float)24.9666672) {
                    return -0.030957720000000001;
                } else {
                    return -0.28417984000000002;
                }
            }
        } else {
            if ((float)f[21] < (float)22) {
                if ((float)f[21] < (float)12) {
                    return 0.00018734340999999999;
                } else {
                    return 0.074495329999999998;
                }
            } else {
                if ((float)f[21] < (float)26) {
                    return 0.28152509999999997;
                } else {
                    return 0.63888586000000003;
                }
            }
        }
    } else {
        if ((float)f[38] < (float)0.218990475) {
            if ((float)f[36] < (float)0.429435849) {
                if ((float)f[5] < (float)0.0500000007) {
                    return -1.0966785999999999;
                } else {
                    return -0.12782441;
                }
            } else {
                if ((float)f[17] < (float)2.82416797) {
                    return -0.30650988000000001;
                } else {
                    return 0.048836060000000001;
                }
            }
        } else {
            if ((float)f[36] < (float)0.126350328) {
                if ((float)f[50] < (float)9.16666698) {
                    return -0.55586570000000002;
                } else {
                    return 0.12084681;
                }
            } else {
                if ((float)f[8] < (float)0.0500000007) {
                    return 0.3867527;
                } else {
                    return -0.039758913;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_83(const double *f)
{
    if ((float)f[45] < (float)1127) {
        if ((float)f[28] < (float)0.0867410153) {
            if ((float)f[13] < (float)0.166666672) {
                if ((float)f[8] < (float)1) {
                    return -0.0057806964000000002;
                } else {
                    return -0.43761583999999998;
                }
            } else {
                if ((float)f[0] < (float)2.06499672) {
                    return 0.35148224;
                } else {
                    return 0.046670235999999997;
                }
            }
        } else {
            if ((float)f[20] < (float)1.93259227) {
                if ((float)f[47] < (float)257) {
                    return -0.042732473;
                } else {
                    return -0.26032444999999999;
                }
            } else {
                if ((float)f[36] < (float)0.163205102) {
                    return -0.041377669999999998;
                } else {
                    return 0.0080235949999999997;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)30) {
            if ((float)f[9] < (float)2.54999995) {
                if ((float)f[21] < (float)28) {
                    return 0.014364439;
                } else {
                    return 0.11772025999999999;
                }
            } else {
                if ((float)f[36] < (float)0.120341599) {
                    return -0.41486499999999998;
                } else {
                    return -0.05841607;
                }
            }
        } else {
            if ((float)f[27] < (float)0.123608463) {
                if ((float)f[31] < (float)0.23683171) {
                    return 0.60223550000000003;
                } else {
                    return -0.54606986000000002;
                }
            } else {
                if ((float)f[13] < (float)1.75) {
                    return 0.16498302000000001;
                } else {
                    return -0.022525143000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_84(const double *f)
{
    if ((float)f[20] < (float)1.50017738) {
        if ((float)f[13] < (float)0.533333361) {
            if ((float)f[16] < (float)3.55885983) {
                if ((float)f[48] < (float)30.875) {
                    return -0.17558014;
                } else {
                    return 0.51646787000000005;
                }
            } else {
                if ((float)f[37] < (float)0.226043254) {
                    return -1.0081642;
                } else {
                    return -0.15636364999999999;
                }
            }
        } else {
            if ((float)f[30] < (float)0.0195214693) {
                if ((float)f[30] < (float)0.0126045272) {
                    return 0.1250686;
                } else {
                    return -0.14599745;
                }
            } else {
                if ((float)f[35] < (float)0.366870224) {
                    return 0.8488521;
                } else {
                    return 0.076062775999999999;
                }
            }
        }
    } else {
        if ((float)f[28] < (float)0.0505771376) {
            if ((float)f[35] < (float)0.184985682) {
                if ((float)f[14] < (float)3.29999995) {
                    return 0.17075269000000001;
                } else {
                    return -0.26087440000000001;
                }
            } else {
                if ((float)f[8] < (float)1) {
                    return 0.037132810000000002;
                } else {
                    return -0.2448226;
                }
            }
        } else {
            if ((float)f[31] < (float)0.0115435757) {
                if ((float)f[35] < (float)0.56243813) {
                    return -0.11620013;
                } else {
                    return -0.013060189999999999;
                }
            } else {
                if ((float)f[35] < (float)0.38333416) {
                    return -0.0063372984999999996;
                } else {
                    return 0.043526832000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_85(const double *f)
{
    if ((float)f[36] < (float)0.0789789483) {
        if ((float)f[22] < (float)39) {
            if ((float)f[28] < (float)0.150956392) {
                if ((float)f[32] < (float)0.024416998) {
                    return 0.65850779999999998;
                } else {
                    return -0.021669475000000001;
                }
            } else {
                if ((float)f[56] < (float)-0.966666639) {
                    return -0.030619105000000001;
                } else {
                    return -0.72981600000000002;
                }
            }
        } else {
            if ((float)f[14] < (float)2.0333333) {
                if ((float)f[37] < (float)0.134429425) {
                    return -0.47766550000000002;
                } else {
                    return -0.0026313334000000002;
                }
            } else {
                if ((float)f[35] < (float)0.0460116714) {
                    return 0.68741894000000003;
                } else {
                    return -0.17777525;
                }
            }
        }
    } else {
        if ((float)f[28] < (float)0.197369099) {
            if ((float)f[13] < (float)2.9666667) {
                if ((float)f[45] < (float)493) {
                    return -0.016637220000000001;
                } else {
                    return 0.031661953999999999;
                }
            } else {
                if ((float)f[5] < (float)0.200000003) {
                    return -0.097736260000000005;
                } else {
                    return 0.014088438999999999;
                }
            }
        } else {
            if ((float)f[35] < (float)0.0931124166) {
                if ((float)f[56] < (float)-0.166666672) {
                    return -0.0093699814999999992;
                } else {
                    return -0.40845290000000001;
                }
            } else {
                if ((float)f[20] < (float)2.26275826) {
                    return -0.069803470000000006;
                } else {
                    return -0.00015947140000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_86(const double *f)
{
    if ((float)f[20] < (float)1.4861635) {
        if ((float)f[34] < (float)0.227037549) {
            if ((float)f[35] < (float)0.278991789) {
                if ((float)f[3] < (float)2.80933666) {
                    return -0.45418747999999998;
                } else {
                    return 0.15245112999999999;
                }
            } else {
                if ((float)f[45] < (float)342) {
                    return -0.63661354999999997;
                } else {
                    return -0.26009163000000002;
                }
            }
        } else {
            if ((float)f[31] < (float)0.00747495051) {
                if ((float)f[21] < (float)36) {
                    return -0.24324417000000001;
                } else {
                    return 0.25895553999999998;
                }
            } else {
                if ((float)f[38] < (float)0.0499886051) {
                    return -0.36853071999999998;
                } else {
                    return -0.039348830000000001;
                }
            }
        }
    } else {
        if ((float)f[48] < (float)109.25) {
            if ((float)f[34] < (float)0.0769470111) {
                if ((float)f[31] < (float)0.0142649403) {
                    return -0.00080567197000000002;
                } else {
                    return 0.057776189999999998;
                }
            } else {
                if ((float)f[31] < (float)0.218736961) {
                    return -0.0052018035000000002;
                } else {
                    return -0.41427930000000002;
                }
            }
        } else {
            if ((float)f[14] < (float)1.16666663) {
                if ((float)f[36] < (float)0.307810605) {
                    return -0.28986377000000002;
                } else {
                    return -0.073442019999999997;
                }
            } else {
                if ((float)f[29] < (float)0.251766056) {
                    return 0.0021477309999999999;
                } else {
                    return -0.079245019999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_87(const double *f)
{
    if ((float)f[8] < (float)0.0166666675) {
        if ((float)f[21] < (float)30) {
            if ((float)f[9] < (float)2.5666666) {
                if ((float)f[52] < (float)1) {
                    return 0.0025142375000000001;
                } else {
                    return 0.24804203;
                }
            } else {
                if ((float)f[48] < (float)517.875) {
                    return -0.17231418000000001;
                } else {
                    return -1.0026115;
                }
            }
        } else {
            if ((float)f[10] < (float)0.466666669) {
                if ((float)f[3] < (float)2.27340317) {
                    return -0.39121136000000001;
                } else {
                    return 0.063775540000000006;
                }
            } else {
                if ((float)f[3] < (float)1.92104018) {
                    return -0.34882649999999998;
                } else {
                    return 0.34514114000000001;
                }
            }
        }
    } else {
        if ((float)f[28] < (float)0.0314811096) {
            if ((float)f[8] < (float)1) {
                if ((float)f[57] < (float)0.0418994538) {
                    return -0.20359363999999999;
                } else {
                    return 0.071035760000000003;
                }
            } else {
                if ((float)f[12] < (float)0.933333337) {
                    return 1.1276512000000001;
                } else {
                    return -0.40613516999999999;
                }
            }
        } else {
            if ((float)f[31] < (float)0.00941436179) {
                if ((float)f[19] < (float)1.83252466) {
                    return -0.14254913999999999;
                } else {
                    return -0.043499175000000001;
                }
            } else {
                if ((float)f[3] < (float)2.721488) {
                    return -0.012645714000000001;
                } else {
                    return 0.02264789;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_88(const double *f)
{
    if ((float)f[27] < (float)0.0643179789) {
        if ((float)f[38] < (float)0.256761342) {
            if ((float)f[2] < (float)34.2833328) {
                if ((float)f[20] < (float)4.90588427) {
                    return -0.037199509999999998;
                } else {
                    return 0.054798807999999997;
                }
            } else {
                if ((float)f[11] < (float)285.299988) {
                    return -1.2052897;
                } else {
                    return 0.055674817000000001;
                }
            }
        } else {
            if ((float)f[30] < (float)0.146935135) {
                if ((float)f[45] < (float)560) {
                    return 0.67954974999999995;
                } else {
                    return 0.096061170000000001;
                }
            } else {
                if ((float)f[5] < (float)0.816666663) {
                    return -0.15108088;
                } else {
                    return 0.10365163500000001;
                }
            }
        }
    } else {
        if ((float)f[31] < (float)0.232601285) {
            if ((float)f[36] < (float)0.0961438715) {
                if ((float)f[57] < (float)0.0737689063) {
                    return -0.18705171000000001;
                } else {
                    return -0.03419254;
                }
            } else {
                if ((float)f[45] < (float)1227) {
                    return -0.0016512809000000001;
                } else {
                    return 0.052368175000000003;
                }
            }
        } else {
            if ((float)f[18] < (float)3.74070096) {
                if ((float)f[34] < (float)0.157993376) {
                    return -0.38231522000000001;
                } else {
                    return -1.2093277;
                }
            } else {
                if ((float)f[50] < (float)431.633331) {
                    return -0.031601987999999998;
                } else {
                    return -0.26776543000000003;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_89(const double *f)
{
    if ((float)f[32] < (float)0.0434254147) {
        if ((float)f[48] < (float)375) {
            if ((float)f[3] < (float)2.29584503) {
                if ((float)f[35] < (float)0.22239925) {
                    return -0.30495948;
                } else {
                    return 0.0092230699999999999;
                }
            } else {
                if ((float)f[36] < (float)0.085492678) {
                    return 0.52158040000000006;
                } else {
                    return -0.0038250226000000002;
                }
            }
        } else {
            if ((float)f[56] < (float)1.63333333) {
                if ((float)f[51] < (float)0) {
                    return -0.20301201999999999;
                } else {
                    return -0.022771874000000001;
                }
            } else {
                if ((float)f[26] < (float)41.1666679) {
                    return -0.54214907000000001;
                } else {
                    return -1.1594633000000001;
                }
            }
        }
    } else {
        if ((float)f[36] < (float)0.260449737) {
            if ((float)f[17] < (float)3.02024984) {
                if ((float)f[31] < (float)0.100455545) {
                    return 0.11477656999999999;
                } else {
                    return 0.49310765000000001;
                }
            } else {
                if ((float)f[6] < (float)0.0333333351) {
                    return -0.13620071;
                } else {
                    return -0.0014202627000000001;
                }
            }
        } else {
            if ((float)f[21] < (float)35) {
                if ((float)f[34] < (float)0.155431122) {
                    return 0.036647974999999999;
                } else {
                    return -0.024519214000000001;
                }
            } else {
                if ((float)f[12] < (float)0.916666687) {
                    return -0.79722344999999994;
                } else {
                    return 0.21646038000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_90(const double *f)
{
    if ((float)f[8] < (float)0.0166666675) {
        if ((float)f[38] < (float)0.637578905) {
            if ((float)f[51] < (float)1) {
                if ((float)f[55] < (float)3.73333335) {
                    return -0.011953405;
                } else {
                    return -1.2324535000000001;
                }
            } else {
                if ((float)f[15] < (float)3.77981281) {
                    return 0.73594444999999997;
                } else {
                    return 0.094736524000000003;
                }
            }
        } else {
            if ((float)f[29] < (float)0.216222525) {
                if ((float)f[21] < (float)28) {
                    return 0.040410126999999997;
                } else {
                    return 0.19913349999999999;
                }
            } else {
                if ((float)f[15] < (float)5.35050583) {
                    return -0.31005793999999998;
                } else {
                    return 0.025349903999999999;
                }
            }
        }
    } else {
        if ((float)f[20] < (float)4.63934517) {
            if ((float)f[36] < (float)0.0918377861) {
                if ((float)f[5] < (float)0.13333334) {
                    return -0.21719794000000001;
                } else {
                    return -0.052579044999999998;
                }
            } else {
                if ((float)f[56] < (float)3.0333333) {
                    return -0.0037578249999999998;
                } else {
                    return 0.36542790000000003;
                }
            }
        } else {
            if ((float)f[21] < (float)9) {
                if ((float)f[47] < (float)565) {
                    return -0.069404640000000004;
                } else {
                    return 0.0089408690000000006;
                }
            } else {
                if ((float)f[12] < (float)8.13333321) {
                    return -0.69739700000000004;
                } else {
                    return 0.068819630000000007;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_91(const double *f)
{
    if ((float)f[45] < (float)839) {
        if ((float)f[15] < (float)5.64865446) {
            if ((float)f[29] < (float)0.23900266) {
                if ((float)f[36] < (float)0.0918377861) {
                    return -0.092031299999999996;
                } else {
                    return -0.010244145;
                }
            } else {
                if ((float)f[8] < (float)0.0500000007) {
                    return -0.24281394000000001;
                } else {
                    return -0.0061251116000000001;
                }
            }
        } else {
            if ((float)f[21] < (float)19) {
                if ((float)f[16] < (float)5.6043911) {
                    return -0.0096602049999999998;
                } else {
                    return 0.041909045999999998;
                }
            } else {
                if ((float)f[38] < (float)0.925478041) {
                    return 0.024566754999999999;
                } else {
                    return 0.121773794;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)29) {
            if ((float)f[54] < (float)1.25) {
                if ((float)f[21] < (float)27) {
                    return 0.0025279399999999998;
                } else {
                    return 0.060824938000000002;
                }
            } else {
                if ((float)f[32] < (float)0.367175877) {
                    return -0.088008610000000001;
                } else {
                    return -0.86401269999999997;
                }
            }
        } else {
            if ((float)f[10] < (float)0.466666669) {
                if ((float)f[13] < (float)1.75) {
                    return 0.072284944000000004;
                } else {
                    return -0.053094624999999999;
                }
            } else {
                if ((float)f[36] < (float)0.134253114) {
                    return -0.020342536000000001;
                } else {
                    return 0.23193411999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_92(const double *f)
{
    if ((float)f[12] < (float)1.0333333) {
        if ((float)f[30] < (float)0.240432858) {
            if ((float)f[18] < (float)3.25132942) {
                if ((float)f[13] < (float)1.4666667) {
                    return -0.040152673;
                } else {
                    return -0.92339130000000003;
                }
            } else {
                if ((float)f[0] < (float)3.1513195) {
                    return -0.44756173999999999;
                } else {
                    return 0.34608351999999998;
                }
            }
        } else {
            if ((float)f[0] < (float)3.09249187) {
                return 1.1003845000000001;
            } else {
                return 0.20289447999999999;
            }
        }
    } else {
        if ((float)f[3] < (float)2.95784879) {
            if ((float)f[20] < (float)1.80556631) {
                if ((float)f[23] < (float)50.25) {
                    return -0.050586241999999997;
                } else {
                    return -0.33415573999999998;
                }
            } else {
                if ((float)f[57] < (float)0.0430382602) {
                    return 0.51259803999999998;
                } else {
                    return 0.0032650027000000002;
                }
            }
        } else {
            if ((float)f[1] < (float)1.28119433) {
                if ((float)f[23] < (float)41) {
                    return -0.033038789999999998;
                } else {
                    return -0.83990710000000002;
                }
            } else {
                if ((float)f[8] < (float)0.0500000007) {
                    return 0.08283227;
                } else {
                    return -0.011973943000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_93(const double *f)
{
    if ((float)f[27] < (float)0.0643179789) {
        if ((float)f[38] < (float)0.272313505) {
            if ((float)f[56] < (float)3) {
                if ((float)f[20] < (float)4.80951881) {
                    return -0.046575736;
                } else {
                    return 0.039330813999999999;
                }
            } else {
                return -1.127097;
            }
        } else {
            if ((float)f[5] < (float)0.366666675) {
                if ((float)f[12] < (float)18.2833328) {
                    return 0.10166086000000001;
                } else {
                    return -0.52628845000000002;
                }
            } else {
                if ((float)f[30] < (float)0.146935135) {
                    return 0.31199284999999999;
                } else {
                    return 0.094134969999999998;
                }
            }
        }
    } else {
        if ((float)f[31] < (float)0.232601285) {
            if ((float)f[37] < (float)0.0985014811) {
                if ((float)f[30] < (float)0.131196246) {
                    return 0.034365689999999997;
                } else {
                    return -0.091534879999999999;
                }
            } else {
                if ((float)f[1] < (float)0.587828755) {
                    return -0.67848885000000003;
                } else {
                    return 0.0030890862000000001;
                }
            }
        } else {
            if ((float)f[4] < (float)1) {
                if ((float)f[29] < (float)0.140414804) {
                    return -1.0312060000000001;
                } else {
                    return -0.037740256999999999;
                }
            } else {
                if ((float)f[11] < (float)49.1833344) {
                    return -1.1994547;
                } else {
                    return -0.076311459999999998;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_94(const double *f)
{
    if ((float)f[45] < (float)420) {
        if ((float)f[20] < (float)1.87390828) {
            if ((float)f[17] < (float)3.20395875) {
                if ((float)f[46] < (float)542.5) {
                    return -0.055446815000000003;
                } else {
                    return -1.0973662;
                }
            } else {
                if ((float)f[48] < (float)152.875) {
                    return -0.35233991999999997;
                } else {
                    return -1.1408716000000001;
                }
            }
        } else {
            if ((float)f[0] < (float)2.10125208) {
                if ((float)f[53] < (float)-0.75) {
                    return -0.5564675;
                } else {
                    return 0.44995185999999998;
                }
            } else {
                if ((float)f[5] < (float)0.0333333351) {
                    return -0.15844388000000001;
                } else {
                    return -0.0039304470000000001;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)36) {
            if ((float)f[52] < (float)2.5) {
                if ((float)f[3] < (float)2.89061403) {
                    return -0.00095719369999999998;
                } else {
                    return 0.042452650000000001;
                }
            } else {
                if ((float)f[46] < (float)1027.5) {
                    return -0.17139209999999999;
                } else {
                    return -1.7369060000000001;
                }
            }
        } else {
            if ((float)f[15] < (float)5.15359831) {
                if ((float)f[14] < (float)2.4666667) {
                    return 0.036332459999999997;
                } else {
                    return 0.71019553999999996;
                }
            } else {
                if ((float)f[10] < (float)0.233333334) {
                    return 0.13362478;
                } else {
                    return 0.79689043999999998;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_95(const double *f)
{
    if ((float)f[19] < (float)1.57700288) {
        if ((float)f[36] < (float)0.293939382) {
            if ((float)f[8] < (float)0.966666639) {
                if ((float)f[22] < (float)44.5) {
                    return 0.33120495;
                } else {
                    return -0.45990082999999998;
                }
            } else {
                if ((float)f[34] < (float)0.111502357) {
                    return 0.12067934;
                } else {
                    return -0.29388246000000001;
                }
            }
        } else {
            if ((float)f[34] < (float)0.339628965) {
                if ((float)f[3] < (float)3.21274829) {
                    return -0.111860655;
                } else {
                    return -0.30708942;
                }
            } else {
                if ((float)f[37] < (float)0.330112338) {
                    return 0.069403164000000003;
                } else {
                    return -0.30245820000000001;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)2.94303513) {
            if ((float)f[20] < (float)1.74901009) {
                if ((float)f[30] < (float)0.0317083672) {
                    return 0.066920389999999996;
                } else {
                    return -0.12490101000000001;
                }
            } else {
                if ((float)f[51] < (float)0) {
                    return 0.16899131000000001;
                } else {
                    return 0.64027160000000005;
                }
            }
        } else {
            if ((float)f[20] < (float)1.8815608) {
                if ((float)f[3] < (float)2.85407829) {
                    return -0.067768270000000005;
                } else {
                    return 0.011407372000000001;
                }
            } else {
                if ((float)f[48] < (float)82.125) {
                    return 0.035353530000000001;
                } else {
                    return -0.0041455069999999997;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_96(const double *f)
{
    if ((float)f[45] < (float)990) {
        if ((float)f[45] < (float)68) {
            if ((float)f[22] < (float)36.5) {
                if ((float)f[15] < (float)3.77981281) {
                    return 0.32830513;
                } else {
                    return -0.027067610999999998;
                }
            } else {
                if ((float)f[0] < (float)2.20430446) {
                    return 0.0050525129999999998;
                } else {
                    return 0.41800353000000001;
                }
            }
        } else {
            if ((float)f[15] < (float)5.43929815) {
                if ((float)f[45] < (float)358) {
                    return -0.105557494;
                } else {
                    return -0.011178588999999999;
                }
            } else {
                if ((float)f[21] < (float)30) {
                    return 0.0046583535000000002;
                } else {
                    return 0.2356133;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)30) {
            if ((float)f[55] < (float)2.13333344) {
                if ((float)f[21] < (float)27) {
                    return 0.0078290570000000004;
                } else {
                    return 0.087029400000000007;
                }
            } else {
                if ((float)f[13] < (float)2.88333344) {
                    return 0.0045529165999999999;
                } else {
                    return -0.14777766000000001;
                }
            }
        } else {
            if ((float)f[46] < (float)881) {
                if ((float)f[13] < (float)0.433333337) {
                    return 0.13612764999999999;
                } else {
                    return -0.002984984;
                }
            } else {
                if ((float)f[38] < (float)1.04203176) {
                    return 0.17582178000000001;
                } else {
                    return 0.65288615000000005;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_97(const double *f)
{
    if ((float)f[12] < (float)128.733337) {
        if ((float)f[50] < (float)592.666687) {
            if ((float)f[13] < (float)1.2166667) {
                if ((float)f[31] < (float)0.0169388819) {
                    return -0.018575972;
                } else {
                    return 0.018004996999999998;
                }
            } else {
                if ((float)f[5] < (float)0.0500000007) {
                    return -0.10880586;
                } else {
                    return -0.012905061000000001;
                }
            }
        } else {
            if ((float)f[57] < (float)0.158719018) {
                if ((float)f[10] < (float)1) {
                    return -0.047260266000000002;
                } else {
                    return -0.39610872000000003;
                }
            } else {
                if ((float)f[30] < (float)0.186778948) {
                    return 0.030638729999999999;
                } else {
                    return -0.21781420000000001;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)23) {
            if ((float)f[21] < (float)15) {
                if ((float)f[34] < (float)0.092049405) {
                    return -0.0054671996999999996;
                } else {
                    return 0.04719127;
                }
            } else {
                if ((float)f[38] < (float)0.352001011) {
                    return 0.035137202999999999;
                } else {
                    return 0.10595011;
                }
            }
        } else {
            if ((float)f[38] < (float)0.563377619) {
                if ((float)f[20] < (float)3.6244185) {
                    return -0.58805399999999997;
                } else {
                    return 0.21704499999999999;
                }
            } else {
                if ((float)f[15] < (float)4.66763973) {
                    return 0.28046283;
                } else {
                    return 0.61973332999999997;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_98(const double *f)
{
    if ((float)f[28] < (float)0.229298681) {
        if ((float)f[30] < (float)0.240432858) {
            if ((float)f[12] < (float)1.01666665) {
                if ((float)f[18] < (float)3.30287337) {
                    return -0.037127286000000002;
                } else {
                    return -0.33327422000000001;
                }
            } else {
                if ((float)f[8] < (float)1) {
                    return 0.0068212480000000002;
                } else {
                    return -0.14724092;
                }
            }
        } else {
            if ((float)f[15] < (float)3.95404935) {
                return -1.1921134;
            } else {
                if ((float)f[12] < (float)1.26666665) {
                    return 0.82962285999999996;
                } else {
                    return -0.11678802000000001;
                }
            }
        }
    } else {
        if ((float)f[56] < (float)2) {
            if ((float)f[38] < (float)0.113077648) {
                if ((float)f[22] < (float)43.5) {
                    return -0.29584345000000001;
                } else {
                    return -1.3836842;
                }
            } else {
                if ((float)f[46] < (float)1124.5) {
                    return -0.017574607999999999;
                } else {
                    return 0.096798114000000005;
                }
            }
        } else {
            if ((float)f[8] < (float)0.850000024) {
                if ((float)f[15] < (float)5.12561798) {
                    return -0.49947829999999999;
                } else {
                    return -0.00024114431;
                }
            } else {
                if ((float)f[34] < (float)0.126402944) {
                    return 0.10511922999999999;
                } else {
                    return -0.44665875999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_99(const double *f)
{
    if ((float)f[35] < (float)0.693304181) {
        if ((float)f[32] < (float)0.0156418979) {
            if ((float)f[38] < (float)0.269787431) {
                if ((float)f[15] < (float)4.83162022) {
                    return -0.18213038000000001;
                } else {
                    return 0.044135977;
                }
            } else {
                if ((float)f[15] < (float)5.2574048) {
                    return -0.10896029;
                } else {
                    return -0.023877290999999998;
                }
            }
        } else {
            if ((float)f[35] < (float)0.278991789) {
                if ((float)f[32] < (float)0.0659377649) {
                    return -0.033866159999999999;
                } else {
                    return 0.0048714810000000004;
                }
            } else {
                if ((float)f[9] < (float)2.9333334) {
                    return 0.017778983000000002;
                } else {
                    return 0.19373805999999999;
                }
            }
        }
    } else {
        if ((float)f[9] < (float)2.91666675) {
            if ((float)f[38] < (float)0.973571301) {
                if ((float)f[12] < (float)1.35000002) {
                    return -0.056654102999999997;
                } else {
                    return 0.019113204000000002;
                }
            } else {
                if ((float)f[56] < (float)1.36666667) {
                    return 0.042075977000000001;
                } else {
                    return 0.23519503;
                }
            }
        } else {
            if ((float)f[38] < (float)0.379001856) {
                if ((float)f[37] < (float)0.455567926) {
                    return 0.020854854999999999;
                } else {
                    return -0.46150770000000002;
                }
            } else {
                if ((float)f[28] < (float)0.100270599) {
                    return 0.38796770000000003;
                } else {
                    return 0.91327332999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_predict_raw(const double *f)
{
    double y = FFMETRIC_VVENC_XGB_BASE_SCORE;

    y += ffmetric_vvenc_xgb_tree_0(f);
    y += ffmetric_vvenc_xgb_tree_1(f);
    y += ffmetric_vvenc_xgb_tree_2(f);
    y += ffmetric_vvenc_xgb_tree_3(f);
    y += ffmetric_vvenc_xgb_tree_4(f);
    y += ffmetric_vvenc_xgb_tree_5(f);
    y += ffmetric_vvenc_xgb_tree_6(f);
    y += ffmetric_vvenc_xgb_tree_7(f);
    y += ffmetric_vvenc_xgb_tree_8(f);
    y += ffmetric_vvenc_xgb_tree_9(f);
    y += ffmetric_vvenc_xgb_tree_10(f);
    y += ffmetric_vvenc_xgb_tree_11(f);
    y += ffmetric_vvenc_xgb_tree_12(f);
    y += ffmetric_vvenc_xgb_tree_13(f);
    y += ffmetric_vvenc_xgb_tree_14(f);
    y += ffmetric_vvenc_xgb_tree_15(f);
    y += ffmetric_vvenc_xgb_tree_16(f);
    y += ffmetric_vvenc_xgb_tree_17(f);
    y += ffmetric_vvenc_xgb_tree_18(f);
    y += ffmetric_vvenc_xgb_tree_19(f);
    y += ffmetric_vvenc_xgb_tree_20(f);
    y += ffmetric_vvenc_xgb_tree_21(f);
    y += ffmetric_vvenc_xgb_tree_22(f);
    y += ffmetric_vvenc_xgb_tree_23(f);
    y += ffmetric_vvenc_xgb_tree_24(f);
    y += ffmetric_vvenc_xgb_tree_25(f);
    y += ffmetric_vvenc_xgb_tree_26(f);
    y += ffmetric_vvenc_xgb_tree_27(f);
    y += ffmetric_vvenc_xgb_tree_28(f);
    y += ffmetric_vvenc_xgb_tree_29(f);
    y += ffmetric_vvenc_xgb_tree_30(f);
    y += ffmetric_vvenc_xgb_tree_31(f);
    y += ffmetric_vvenc_xgb_tree_32(f);
    y += ffmetric_vvenc_xgb_tree_33(f);
    y += ffmetric_vvenc_xgb_tree_34(f);
    y += ffmetric_vvenc_xgb_tree_35(f);
    y += ffmetric_vvenc_xgb_tree_36(f);
    y += ffmetric_vvenc_xgb_tree_37(f);
    y += ffmetric_vvenc_xgb_tree_38(f);
    y += ffmetric_vvenc_xgb_tree_39(f);
    y += ffmetric_vvenc_xgb_tree_40(f);
    y += ffmetric_vvenc_xgb_tree_41(f);
    y += ffmetric_vvenc_xgb_tree_42(f);
    y += ffmetric_vvenc_xgb_tree_43(f);
    y += ffmetric_vvenc_xgb_tree_44(f);
    y += ffmetric_vvenc_xgb_tree_45(f);
    y += ffmetric_vvenc_xgb_tree_46(f);
    y += ffmetric_vvenc_xgb_tree_47(f);
    y += ffmetric_vvenc_xgb_tree_48(f);
    y += ffmetric_vvenc_xgb_tree_49(f);
    y += ffmetric_vvenc_xgb_tree_50(f);
    y += ffmetric_vvenc_xgb_tree_51(f);
    y += ffmetric_vvenc_xgb_tree_52(f);
    y += ffmetric_vvenc_xgb_tree_53(f);
    y += ffmetric_vvenc_xgb_tree_54(f);
    y += ffmetric_vvenc_xgb_tree_55(f);
    y += ffmetric_vvenc_xgb_tree_56(f);
    y += ffmetric_vvenc_xgb_tree_57(f);
    y += ffmetric_vvenc_xgb_tree_58(f);
    y += ffmetric_vvenc_xgb_tree_59(f);
    y += ffmetric_vvenc_xgb_tree_60(f);
    y += ffmetric_vvenc_xgb_tree_61(f);
    y += ffmetric_vvenc_xgb_tree_62(f);
    y += ffmetric_vvenc_xgb_tree_63(f);
    y += ffmetric_vvenc_xgb_tree_64(f);
    y += ffmetric_vvenc_xgb_tree_65(f);
    y += ffmetric_vvenc_xgb_tree_66(f);
    y += ffmetric_vvenc_xgb_tree_67(f);
    y += ffmetric_vvenc_xgb_tree_68(f);
    y += ffmetric_vvenc_xgb_tree_69(f);
    y += ffmetric_vvenc_xgb_tree_70(f);
    y += ffmetric_vvenc_xgb_tree_71(f);
    y += ffmetric_vvenc_xgb_tree_72(f);
    y += ffmetric_vvenc_xgb_tree_73(f);
    y += ffmetric_vvenc_xgb_tree_74(f);
    y += ffmetric_vvenc_xgb_tree_75(f);
    y += ffmetric_vvenc_xgb_tree_76(f);
    y += ffmetric_vvenc_xgb_tree_77(f);
    y += ffmetric_vvenc_xgb_tree_78(f);
    y += ffmetric_vvenc_xgb_tree_79(f);
    y += ffmetric_vvenc_xgb_tree_80(f);
    y += ffmetric_vvenc_xgb_tree_81(f);
    y += ffmetric_vvenc_xgb_tree_82(f);
    y += ffmetric_vvenc_xgb_tree_83(f);
    y += ffmetric_vvenc_xgb_tree_84(f);
    y += ffmetric_vvenc_xgb_tree_85(f);
    y += ffmetric_vvenc_xgb_tree_86(f);
    y += ffmetric_vvenc_xgb_tree_87(f);
    y += ffmetric_vvenc_xgb_tree_88(f);
    y += ffmetric_vvenc_xgb_tree_89(f);
    y += ffmetric_vvenc_xgb_tree_90(f);
    y += ffmetric_vvenc_xgb_tree_91(f);
    y += ffmetric_vvenc_xgb_tree_92(f);
    y += ffmetric_vvenc_xgb_tree_93(f);
    y += ffmetric_vvenc_xgb_tree_94(f);
    y += ffmetric_vvenc_xgb_tree_95(f);
    y += ffmetric_vvenc_xgb_tree_96(f);
    y += ffmetric_vvenc_xgb_tree_97(f);
    y += ffmetric_vvenc_xgb_tree_98(f);
    y += ffmetric_vvenc_xgb_tree_99(f);

    return y;
}

#endif /* FFMETRIC_VVENC_XGB_MODEL_H */
