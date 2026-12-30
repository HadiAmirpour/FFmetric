/* Auto-generated XGBoost model for FFmetric (libvvenc). Do not edit by hand.
 * Target: VMAF v1 (vmaf_v1.0.16_3d0h), libvvenc preset medium, QP 14-44, 1080p.
 */
#ifndef FFMETRIC_VVENC_XGB_MODEL_H
#define FFMETRIC_VVENC_XGB_MODEL_H

#define FFMETRIC_VVENC_XGB_N_TREES 100
#define FFMETRIC_VVENC_XGB_N_FEATURES 58
#define FFMETRIC_VVENC_XGB_N_USED_FEATURES 55
#define FFMETRIC_VVENC_XGB_BASE_SCORE 86.823234999999997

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
 * 39: key_alf_on  (unused)
 * 40: L1_alf_on
 * 41: L2_alf_on  (unused)
 * 42: L3_alf_on
 * 43: L4_alf_on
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
        if ((float)f[22] < (float)26) {
            if ((float)f[0] < (float)3.68131495) {
                if ((float)f[15] < (float)5.30293465) {
                    return 0.51595820000000003;
                } else {
                    return 0.74587904999999999;
                }
            } else {
                if ((float)f[16] < (float)5.34986639) {
                    return 0.91705599999999998;
                } else {
                    return 1.0928515999999999;
                }
            }
        } else {
            if ((float)f[15] < (float)5.18420315) {
                if ((float)f[54] < (float)0.125) {
                    return -0.0042885520000000002;
                } else {
                    return -0.40305740000000001;
                }
            } else {
                if ((float)f[54] < (float)-0.75) {
                    return 0.48318549999999999;
                } else {
                    return 0.11000790000000001;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)36) {
            if ((float)f[52] < (float)0.5) {
                if ((float)f[15] < (float)4.88139629) {
                    return -0.85350007000000006;
                } else {
                    return -0.35976213000000001;
                }
            } else {
                if ((float)f[27] < (float)0.603583038) {
                    return -1.7583647;
                } else {
                    return -0.97534673999999999;
                }
            }
        } else {
            if ((float)f[3] < (float)2.70900369) {
                if ((float)f[22] < (float)46) {
                    return -2.9895600999999998;
                } else {
                    return -4.7249618;
                }
            } else {
                if ((float)f[21] < (float)39) {
                    return -1.87897;
                } else {
                    return -2.747792;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_1(const double *f)
{
    if ((float)f[22] < (float)33.5) {
        if ((float)f[57] < (float)0.113221124) {
            if ((float)f[54] < (float)-0.5) {
                if ((float)f[15] < (float)5.16205359) {
                    return 0.17714550000000001;
                } else {
                    return 0.45447054999999997;
                }
            } else {
                if ((float)f[29] < (float)0.16715467) {
                    return -0.072482850000000001;
                } else {
                    return -0.59700089999999995;
                }
            }
        } else {
            if ((float)f[57] < (float)0.145117626) {
                if ((float)f[35] < (float)0.0968553722) {
                    return 0.30443320000000001;
                } else {
                    return 0.68118464999999995;
                }
            } else {
                if ((float)f[16] < (float)5.31166267) {
                    return 0.83920413000000005;
                } else {
                    return 0.98397933999999998;
                }
            }
        }
    } else {
        if ((float)f[51] < (float)0) {
            if ((float)f[27] < (float)0.545803845) {
                if ((float)f[22] < (float)38) {
                    return -1.0258788000000001;
                } else {
                    return -1.8247111;
                }
            } else {
                if ((float)f[23] < (float)41.25) {
                    return -0.43698316999999998;
                } else {
                    return -0.99619144000000004;
                }
            }
        } else {
            if ((float)f[21] < (float)40) {
                if ((float)f[29] < (float)0.0844076723) {
                    return -1.6095002;
                } else {
                    return -2.5720930000000002;
                }
            } else {
                if ((float)f[3] < (float)2.5277555) {
                    return -4.7692246000000003;
                } else {
                    return -2.9422402000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_2(const double *f)
{
    if ((float)f[22] < (float)34.5) {
        if ((float)f[22] < (float)26.5) {
            if ((float)f[57] < (float)0.137926549) {
                if ((float)f[35] < (float)0.136198163) {
                    return 0.25469920000000001;
                } else {
                    return 0.51212572999999995;
                }
            } else {
                if ((float)f[12] < (float)84.9499969) {
                    return 0.73982583999999996;
                } else {
                    return 0.88359516999999999;
                }
            }
        } else {
            if ((float)f[53] < (float)-0.75) {
                if ((float)f[30] < (float)0.20949845) {
                    return 0.1863303;
                } else {
                    return -0.62910723999999996;
                }
            } else {
                if ((float)f[35] < (float)0.150829047) {
                    return -0.73130744999999997;
                } else {
                    return -0.19545472999999999;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)37) {
            if ((float)f[22] < (float)39.5) {
                if ((float)f[27] < (float)0.579625666) {
                    return -1.0868717000000001;
                } else {
                    return -0.49989630000000002;
                }
            } else {
                if ((float)f[27] < (float)0.622610569) {
                    return -1.9272617000000001;
                } else {
                    return -1.0637027999999999;
                }
            }
        } else {
            if ((float)f[3] < (float)2.67753792) {
                if ((float)f[23] < (float)49.25) {
                    return -2.7858242999999998;
                } else {
                    return -4.1704955000000004;
                }
            } else {
                if ((float)f[45] < (float)587) {
                    return -2.2776852000000001;
                } else {
                    return -1.5168988999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_3(const double *f)
{
    if ((float)f[53] < (float)1) {
        if ((float)f[23] < (float)27) {
            if ((float)f[16] < (float)5.11678934) {
                if ((float)f[12] < (float)35.8166656) {
                    return 0.42814222000000002;
                } else {
                    return 0.61187259999999999;
                }
            } else {
                if ((float)f[12] < (float)70.3333359) {
                    return 0.67765059999999999;
                } else {
                    return 0.80547743999999999;
                }
            }
        } else {
            if ((float)f[15] < (float)5.13440037) {
                if ((float)f[29] < (float)0.160825297) {
                    return -0.062261629999999998;
                } else {
                    return -0.46504869999999998;
                }
            } else {
                if ((float)f[54] < (float)-0.875) {
                    return 0.37500536000000001;
                } else {
                    return 0.10361707000000001;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)41.5) {
            if ((float)f[29] < (float)0.127261475) {
                if ((float)f[45] < (float)729) {
                    return -0.79320069999999998;
                } else {
                    return -0.35279122000000002;
                }
            } else {
                if ((float)f[26] < (float)36.4333344) {
                    return 0.61138254000000003;
                } else {
                    return -1.2293518000000001;
                }
            }
        } else {
            if ((float)f[27] < (float)0.646867454) {
                if ((float)f[45] < (float)657) {
                    return -3.0355240999999999;
                } else {
                    return -1.9959974;
                }
            } else {
                if ((float)f[45] < (float)555) {
                    return -1.8477545;
                } else {
                    return -1.1252415;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_4(const double *f)
{
    if ((float)f[22] < (float)35.5) {
        if ((float)f[22] < (float)27.5) {
            if ((float)f[57] < (float)0.132432371) {
                if ((float)f[15] < (float)5.34961939) {
                    return 0.25076219999999999;
                } else {
                    return 0.46080621999999999;
                }
            } else {
                if ((float)f[16] < (float)5.39441109) {
                    return 0.60222129999999996;
                } else {
                    return 0.7387688;
                }
            }
        } else {
            if ((float)f[15] < (float)5.06550503) {
                if ((float)f[29] < (float)0.160825297) {
                    return -0.20118342;
                } else {
                    return -0.68329035999999999;
                }
            } else {
                if ((float)f[54] < (float)0.25) {
                    return 0.21030937;
                } else {
                    return -0.065286520000000001;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)38) {
            if ((float)f[35] < (float)0.131363139) {
                if ((float)f[22] < (float)40) {
                    return -1.2546145;
                } else {
                    return -1.9485387000000001;
                }
            } else {
                if ((float)f[22] < (float)40.5) {
                    return -0.56211109999999997;
                } else {
                    return -1.0651244;
                }
            }
        } else {
            if ((float)f[3] < (float)2.49881339) {
                if ((float)f[23] < (float)50) {
                    return -2.8593251999999998;
                } else {
                    return -4.1986065000000004;
                }
            } else {
                if ((float)f[27] < (float)0.757315695) {
                    return -2.2217908;
                } else {
                    return -1.5525059000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_5(const double *f)
{
    if ((float)f[22] < (float)32.5) {
        if ((float)f[23] < (float)26) {
            if ((float)f[0] < (float)3.77880716) {
                if ((float)f[15] < (float)5.39001417) {
                    return 0.37002087;
                } else {
                    return 0.51373667000000001;
                }
            } else {
                if ((float)f[0] < (float)4.21683645) {
                    return 0.58320682999999995;
                } else {
                    return 0.69140999999999997;
                }
            }
        } else {
            if ((float)f[15] < (float)5.22806931) {
                if ((float)f[29] < (float)0.181624681) {
                    return 0.023096868999999999;
                } else {
                    return -0.35104370000000001;
                }
            } else {
                if ((float)f[56] < (float)0) {
                    return 0.38323897000000001;
                } else {
                    return 0.1906291;
                }
            }
        }
    } else {
        if ((float)f[51] < (float)0) {
            if ((float)f[15] < (float)4.95118189) {
                if ((float)f[35] < (float)0.166271448) {
                    return -1.0747741;
                } else {
                    return -0.57813809999999999;
                }
            } else {
                if ((float)f[52] < (float)1) {
                    return -0.12305553;
                } else {
                    return -0.48178219999999999;
                }
            }
        } else {
            if ((float)f[21] < (float)40) {
                if ((float)f[29] < (float)0.090292424) {
                    return -1.0284111;
                } else {
                    return -1.757234;
                }
            } else {
                if ((float)f[3] < (float)2.42072034) {
                    return -3.5218257999999998;
                } else {
                    return -2.0825377;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_6(const double *f)
{
    if ((float)f[22] < (float)35.5) {
        if ((float)f[56] < (float)0.566666663) {
            if ((float)f[57] < (float)0.129268229) {
                if ((float)f[30] < (float)0.180449277) {
                    return 0.30500492000000001;
                } else {
                    return -0.049193260000000003;
                }
            } else {
                if ((float)f[12] < (float)78) {
                    return 0.46102163000000002;
                } else {
                    return 0.58439624000000001;
                }
            }
        } else {
            if ((float)f[15] < (float)5.04186249) {
                if ((float)f[29] < (float)0.149284825) {
                    return -0.15496525;
                } else {
                    return -0.56815415999999996;
                }
            } else {
                if ((float)f[29] < (float)0.22136201) {
                    return 0.06963598;
                } else {
                    return -0.57570639999999995;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)38) {
            if ((float)f[35] < (float)0.142696977) {
                if ((float)f[28] < (float)0.182683244) {
                    return -1.1400885999999999;
                } else {
                    return -2.0695055;
                }
            } else {
                if ((float)f[45] < (float)739) {
                    return -0.80051004999999997;
                } else {
                    return -0.33414754000000002;
                }
            }
        } else {
            if ((float)f[3] < (float)2.78839397) {
                if ((float)f[22] < (float)48) {
                    return -2.0094677999999999;
                } else {
                    return -3.116161;
                }
            } else {
                if ((float)f[45] < (float)587) {
                    return -1.6206583000000001;
                } else {
                    return -0.96931809999999996;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_7(const double *f)
{
    if ((float)f[53] < (float)0.75) {
        if ((float)f[57] < (float)0.115584083) {
            if ((float)f[54] < (float)-0.125) {
                if ((float)f[35] < (float)0.142696977) {
                    return -0.067003469999999996;
                } else {
                    return 0.23283532000000001;
                }
            } else {
                if ((float)f[35] < (float)0.134575263) {
                    return -0.44376474999999999;
                } else {
                    return -0.021310596000000001;
                }
            }
        } else {
            if ((float)f[57] < (float)0.153712392) {
                if ((float)f[35] < (float)0.126666725) {
                    return 0.17535592999999999;
                } else {
                    return 0.40800172000000001;
                }
            } else {
                if ((float)f[16] < (float)5.4394021) {
                    return 0.46503997000000002;
                } else {
                    return 0.56245559999999994;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)37) {
            if ((float)f[22] < (float)38.5) {
                if ((float)f[28] < (float)0.134215027) {
                    return -0.19488499000000001;
                } else {
                    return -0.57746070000000005;
                }
            } else {
                if ((float)f[29] < (float)0.0890970528) {
                    return -0.56263870000000005;
                } else {
                    return -1.158647;
                }
            }
        } else {
            if ((float)f[27] < (float)0.68412143) {
                if ((float)f[45] < (float)605) {
                    return -2.3897772000000002;
                } else {
                    return -1.4146566;
                }
            } else {
                if ((float)f[45] < (float)473) {
                    return -1.4905467999999999;
                } else {
                    return -0.8228335;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_8(const double *f)
{
    if ((float)f[22] < (float)36.5) {
        if ((float)f[22] < (float)28.5) {
            if ((float)f[12] < (float)42.5833321) {
                if ((float)f[15] < (float)5.39506054) {
                    return 0.13677782999999999;
                } else {
                    return 0.33220582999999998;
                }
            } else {
                if ((float)f[15] < (float)5.55019522) {
                    return 0.38657259999999999;
                } else {
                    return 0.48974529999999999;
                }
            }
        } else {
            if ((float)f[15] < (float)5.11151791) {
                if ((float)f[29] < (float)0.177169114) {
                    return -0.17496;
                } else {
                    return -0.66697810000000002;
                }
            } else {
                if ((float)f[35] < (float)0.121843114) {
                    return -0.24251924;
                } else {
                    return 0.093620739999999994;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)39) {
            if ((float)f[29] < (float)0.132932931) {
                if ((float)f[45] < (float)681) {
                    return -0.74224780000000001;
                } else {
                    return -0.32274849999999999;
                }
            } else {
                if ((float)f[45] < (float)774) {
                    return -1.5916706;
                } else {
                    return -0.82680920000000002;
                }
            }
        } else {
            if ((float)f[3] < (float)2.46392035) {
                if ((float)f[45] < (float)562) {
                    return -3.0663361999999998;
                } else {
                    return -1.8818454;
                }
            } else {
                if ((float)f[45] < (float)671) {
                    return -1.5917759;
                } else {
                    return -0.91565459999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_9(const double *f)
{
    if ((float)f[54] < (float)1) {
        if ((float)f[57] < (float)0.123331286) {
            if ((float)f[12] < (float)5.69999981) {
                if ((float)f[30] < (float)0.163658634) {
                    return 0.012932575999999999;
                } else {
                    return -0.47175089999999997;
                }
            } else {
                if ((float)f[35] < (float)0.162816286) {
                    return 0.0050320807000000002;
                } else {
                    return 0.23510842000000001;
                }
            }
        } else {
            if ((float)f[12] < (float)102.333336) {
                if ((float)f[15] < (float)5.48139381) {
                    return 0.24018763000000001;
                } else {
                    return 0.37866234999999998;
                }
            } else {
                if ((float)f[15] < (float)5.6353569) {
                    return 0.41290522000000002;
                } else {
                    return 0.49009696000000003;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)40.5) {
            if ((float)f[29] < (float)0.164732665) {
                if ((float)f[45] < (float)785) {
                    return -0.35534327999999998;
                } else {
                    return -0.107735924;
                }
            } else {
                if ((float)f[12] < (float)8.5666666) {
                    return -0.99322074999999999;
                } else {
                    return -0.10708423;
                }
            }
        } else {
            if ((float)f[27] < (float)0.715325892) {
                if ((float)f[45] < (float)684) {
                    return -1.633054;
                } else {
                    return -0.94788086000000005;
                }
            } else {
                if ((float)f[45] < (float)520) {
                    return -0.99180239999999997;
                } else {
                    return -0.47497826999999998;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_10(const double *f)
{
    if ((float)f[22] < (float)36.5) {
        if ((float)f[22] < (float)28) {
            if ((float)f[12] < (float)49.9833336) {
                if ((float)f[51] < (float)0) {
                    return 0.14054892999999999;
                } else {
                    return 0.28532419999999997;
                }
            } else {
                if ((float)f[12] < (float)152.433334) {
                    return 0.34424729999999998;
                } else {
                    return 0.43386736999999997;
                }
            }
        } else {
            if ((float)f[35] < (float)0.154264525) {
                if ((float)f[12] < (float)14.7833338) {
                    return -0.46736149999999999;
                } else {
                    return 0.0505532;
                }
            } else {
                if ((float)f[44] < (float)0.966666639) {
                    return -0.087568924000000006;
                } else {
                    return 0.19405085;
                }
            }
        }
    } else {
        if ((float)f[51] < (float)1) {
            if ((float)f[28] < (float)0.16041711) {
                if ((float)f[36] < (float)0.146540865) {
                    return -1.0067382;
                } else {
                    return -0.38387557999999999;
                }
            } else {
                if ((float)f[12] < (float)2.5333333) {
                    return -1.2561171;
                } else {
                    return -0.66723699999999997;
                }
            }
        } else {
            if ((float)f[35] < (float)0.35732621) {
                if ((float)f[45] < (float)580) {
                    return -2.0174289999999999;
                } else {
                    return -1.2164496;
                }
            } else {
                if ((float)f[8] < (float)0.949999988) {
                    return -0.6631958;
                } else {
                    return -1.3348960000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_11(const double *f)
{
    if ((float)f[52] < (float)1) {
        if ((float)f[9] < (float)0.25) {
            if ((float)f[15] < (float)5.45316553) {
                if ((float)f[12] < (float)53.5) {
                    return 0.10434040999999999;
                } else {
                    return 0.28339619999999999;
                }
            } else {
                if ((float)f[32] < (float)0.0232088715) {
                    return 0.22077572000000001;
                } else {
                    return 0.34281974999999998;
                }
            }
        } else {
            if ((float)f[29] < (float)0.149284825) {
                if ((float)f[20] < (float)1.77303982) {
                    return -0.19008306999999999;
                } else {
                    return 0.051137905999999997;
                }
            } else {
                if ((float)f[12] < (float)5.23333311) {
                    return -0.61227553999999995;
                } else {
                    return -0.12426769;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)44.5) {
            if ((float)f[28] < (float)0.143727615) {
                if ((float)f[45] < (float)664) {
                    return -0.5240262;
                } else {
                    return -0.23070963;
                }
            } else {
                if ((float)f[12] < (float)2.6500001) {
                    return -1.0777842;
                } else {
                    return -0.53118920000000003;
                }
            }
        } else {
            if ((float)f[3] < (float)2.84093356) {
                if ((float)f[45] < (float)451) {
                    return -2.1050026000000002;
                } else {
                    return -1.2977734999999999;
                }
            } else {
                if ((float)f[45] < (float)489) {
                    return -1.1039388000000001;
                } else {
                    return -0.61555059999999995;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_12(const double *f)
{
    if ((float)f[53] < (float)0.5) {
        if ((float)f[12] < (float)25.8999996) {
            if ((float)f[15] < (float)5.25557661) {
                if ((float)f[30] < (float)0.166630313) {
                    return 0.014883967;
                } else {
                    return -0.31518632000000002;
                }
            } else {
                if ((float)f[5] < (float)0.0166666675) {
                    return 0.42561436000000002;
                } else {
                    return 0.14177611000000001;
                }
            }
        } else {
            if ((float)f[12] < (float)114.333336) {
                if ((float)f[36] < (float)0.146540865) {
                    return 0.10679904;
                } else {
                    return 0.27417943;
                }
            } else {
                if ((float)f[22] < (float)26.5) {
                    return 0.33819929999999998;
                } else {
                    return 0.75104152999999996;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)42.5) {
            if ((float)f[28] < (float)0.137892395) {
                if ((float)f[20] < (float)1.61632538) {
                    return -0.42463050000000002;
                } else {
                    return -0.121352926;
                }
            } else {
                if ((float)f[6] < (float)0.0333333351) {
                    return -0.77818410000000005;
                } else {
                    return -0.29882534999999999;
                }
            }
        } else {
            if ((float)f[3] < (float)2.49881339) {
                if ((float)f[5] < (float)0.0333333351) {
                    return -2.0518540000000001;
                } else {
                    return -1.1677195;
                }
            } else {
                if ((float)f[45] < (float)732) {
                    return -0.84582025000000005;
                } else {
                    return -0.37575868000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_13(const double *f)
{
    if ((float)f[22] < (float)37.5) {
        if ((float)f[22] < (float)29.5) {
            if ((float)f[51] < (float)0) {
                if ((float)f[30] < (float)0.208093181) {
                    return 0.13047884000000001;
                } else {
                    return -0.25010549999999998;
                }
            } else {
                if ((float)f[0] < (float)4.15229034) {
                    return 0.23300066999999999;
                } else {
                    return 0.31800398000000002;
                }
            }
        } else {
            if ((float)f[35] < (float)0.162816286) {
                if ((float)f[12] < (float)23.3833332) {
                    return -0.39739010000000002;
                } else {
                    return 0.15050189;
                }
            } else {
                if ((float)f[44] < (float)0.733333349) {
                    return -0.098255924999999994;
                } else {
                    return 0.12632499999999999;
                }
            }
        }
    } else {
        if ((float)f[35] < (float)0.136198163) {
            if ((float)f[22] < (float)44.5) {
                if ((float)f[29] < (float)0.207224041) {
                    return -0.79766709999999996;
                } else {
                    return -1.9735857000000001;
                }
            } else {
                if ((float)f[3] < (float)2.30321574) {
                    return -2.2313580000000002;
                } else {
                    return -1.3325132;
                }
            }
        } else {
            if ((float)f[45] < (float)619) {
                if ((float)f[21] < (float)41) {
                    return -0.560778;
                } else {
                    return -1.4369375;
                }
            } else {
                if ((float)f[35] < (float)0.368230492) {
                    return -0.41202316;
                } else {
                    return -0.09104661;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_14(const double *f)
{
    if ((float)f[52] < (float)1) {
        if ((float)f[56] < (float)0.100000001) {
            if ((float)f[15] < (float)5.52291727) {
                if ((float)f[12] < (float)67.4499969) {
                    return 0.094165440000000003;
                } else {
                    return 0.22039130000000001;
                }
            } else {
                if ((float)f[32] < (float)0.0498136356) {
                    return 0.20443404000000001;
                } else {
                    return 0.27425385000000002;
                }
            }
        } else {
            if ((float)f[35] < (float)0.136198163) {
                if ((float)f[12] < (float)40.5833321) {
                    return -0.3402675;
                } else {
                    return 0.30728709999999998;
                }
            } else {
                if ((float)f[45] < (float)834) {
                    return -0.10325333;
                } else {
                    return 0.0903886;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)4.78673029) {
            if ((float)f[21] < (float)41) {
                if ((float)f[35] < (float)0.110755354) {
                    return -0.99598025999999995;
                } else {
                    return -0.49181881999999999;
                }
            } else {
                if ((float)f[3] < (float)2.21983862) {
                    return -2.6019819000000002;
                } else {
                    return -1.2703789999999999;
                }
            }
        } else {
            if ((float)f[12] < (float)1.26666665) {
                if ((float)f[28] < (float)0.184471309) {
                    return -0.41814432000000001;
                } else {
                    return -1.2762719;
                }
            } else {
                if ((float)f[35] < (float)0.360916525) {
                    return -0.29364815;
                } else {
                    return -0.04995488;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_15(const double *f)
{
    if ((float)f[22] < (float)38.5) {
        if ((float)f[15] < (float)5.25557661) {
            if ((float)f[22] < (float)30.5) {
                if ((float)f[12] < (float)81.4333344) {
                    return 0.026974636999999999;
                } else {
                    return 0.27078799999999997;
                }
            } else {
                if ((float)f[29] < (float)0.189190373) {
                    return -0.11150365;
                } else {
                    return -0.63252043999999996;
                }
            }
        } else {
            if ((float)f[15] < (float)5.55910444) {
                if ((float)f[45] < (float)749) {
                    return 0.052970400000000001;
                } else {
                    return 0.19830786;
                }
            } else {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.30551124000000002;
                } else {
                    return 0.21515413;
                }
            }
        }
    } else {
        if ((float)f[27] < (float)0.497668982) {
            if ((float)f[6] < (float)0.0333333351) {
                if ((float)f[3] < (float)2.33155704) {
                    return -1.7944983999999999;
                } else {
                    return -1.0562692;
                }
            } else {
                if ((float)f[29] < (float)0.211389557) {
                    return -0.53435319999999997;
                } else {
                    return -1.4649433999999999;
                }
            }
        } else {
            if ((float)f[45] < (float)460) {
                if ((float)f[28] < (float)0.167540595) {
                    return -0.57660659999999997;
                } else {
                    return -1.4742078999999999;
                }
            } else {
                if ((float)f[45] < (float)900) {
                    return -0.33245015;
                } else {
                    return 0.027899489;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_16(const double *f)
{
    if ((float)f[54] < (float)1) {
        if ((float)f[12] < (float)31.6166668) {
            if ((float)f[5] < (float)0.0166666675) {
                if ((float)f[15] < (float)4.79367876) {
                    return 0.11282543;
                } else {
                    return 0.33215670000000003;
                }
            } else {
                if ((float)f[30] < (float)0.165186211) {
                    return 0.078320050000000002;
                } else {
                    return -0.19399538999999999;
                }
            }
        } else {
            if ((float)f[12] < (float)144.800003) {
                if ((float)f[36] < (float)0.116570324) {
                    return 0.051192332;
                } else {
                    return 0.19208525000000001;
                }
            } else {
                if ((float)f[22] < (float)25.5) {
                    return 0.24464169999999999;
                } else {
                    return 0.64785340000000002;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)43.5) {
            if ((float)f[29] < (float)0.090292424) {
                if ((float)f[20] < (float)1.6710279) {
                    return -0.2645015;
                } else {
                    return 0.034945579999999997;
                }
            } else {
                if ((float)f[12] < (float)3.79999995) {
                    return -0.53291049999999995;
                } else {
                    return -0.17070208000000001;
                }
            }
        } else {
            if ((float)f[14] < (float)0.166666672) {
                if ((float)f[8] < (float)0.983333349) {
                    return -0.21335839000000001;
                } else {
                    return -0.63095000000000001;
                }
            } else {
                if ((float)f[45] < (float)497) {
                    return -1.3178141999999999;
                } else {
                    return -0.68718389999999996;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_17(const double *f)
{
    if ((float)f[15] < (float)4.99388552) {
        if ((float)f[21] < (float)34) {
            if ((float)f[12] < (float)22.166666) {
                if ((float)f[35] < (float)0.0780641511) {
                    return -0.56923955999999998;
                } else {
                    return -0.116256766;
                }
            } else {
                if ((float)f[12] < (float)68.8666687) {
                    return 0.081534504999999993;
                } else {
                    return 0.32589256999999999;
                }
            }
        } else {
            if ((float)f[3] < (float)2.5030489) {
                if ((float)f[6] < (float)0.0333333351) {
                    return -1.4507380999999999;
                } else {
                    return -0.62720189999999998;
                }
            } else {
                if ((float)f[45] < (float)501) {
                    return -0.64884346999999998;
                } else {
                    return -0.2717347;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)5.36013699) {
            if ((float)f[45] < (float)841) {
                if ((float)f[21] < (float)20) {
                    return 0.078649363999999999;
                } else {
                    return -0.1500157;
                }
            } else {
                if ((float)f[3] < (float)2.59394121) {
                    return 0.042082260000000003;
                } else {
                    return 0.17527023999999999;
                }
            }
        } else {
            if ((float)f[32] < (float)0.013475975) {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.27001293999999998;
                } else {
                    return 0.039857488000000003;
                }
            } else {
                if ((float)f[15] < (float)5.62655067) {
                    return 0.15070781;
                } else {
                    return 0.20864235;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_18(const double *f)
{
    if ((float)f[52] < (float)0.5) {
        if ((float)f[15] < (float)5.3186307) {
            if ((float)f[45] < (float)863) {
                if ((float)f[51] < (float)0) {
                    return -0.14975236;
                } else {
                    return 0.072101294999999996;
                }
            } else {
                if ((float)f[3] < (float)2.59394121) {
                    return -0.015935708;
                } else {
                    return 0.13788539;
                }
            }
        } else {
            if ((float)f[32] < (float)0.0136606824) {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.23643906000000001;
                } else {
                    return 0.023797240000000001;
                }
            } else {
                if ((float)f[15] < (float)5.61273098) {
                    return 0.12813224000000001;
                } else {
                    return 0.18648509999999999;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)47.5) {
            if ((float)f[28] < (float)0.202827349) {
                if ((float)f[8] < (float)0.983333349) {
                    return -0.12022140000000001;
                } else {
                    return -0.38414809999999999;
                }
            } else {
                if ((float)f[20] < (float)1.75443304) {
                    return -1.4176489000000001;
                } else {
                    return -0.56762429999999997;
                }
            }
        } else {
            if ((float)f[22] < (float)50) {
                if ((float)f[10] < (float)0.13333334) {
                    return -0.67927409999999999;
                } else {
                    return -1.4405683;
                }
            } else {
                if ((float)f[3] < (float)2.24810028) {
                    return -2.4980772;
                } else {
                    return -1.4490845000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_19(const double *f)
{
    if ((float)f[15] < (float)4.95726252) {
        if ((float)f[21] < (float)35) {
            if ((float)f[12] < (float)22.166666) {
                if ((float)f[29] < (float)0.115728274) {
                    return -0.051341730000000002;
                } else {
                    return -0.29232989999999998;
                }
            } else {
                if ((float)f[12] < (float)102.333336) {
                    return 0.093392240000000001;
                } else {
                    return 0.34743032000000001;
                }
            }
        } else {
            if ((float)f[3] < (float)2.34647226) {
                if ((float)f[6] < (float)0.0500000007) {
                    return -1.4717248999999999;
                } else {
                    return -0.5227657;
                }
            } else {
                if ((float)f[45] < (float)834) {
                    return -0.45312372000000001;
                } else {
                    return -0.039679724999999999;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)5.30293465) {
            if ((float)f[45] < (float)792) {
                if ((float)f[21] < (float)21) {
                    return 0.061954795999999999;
                } else {
                    return -0.18010556999999999;
                }
            } else {
                if ((float)f[35] < (float)0.223925024) {
                    return -0.00035222215000000001;
                } else {
                    return 0.12788562000000001;
                }
            }
        } else {
            if ((float)f[32] < (float)0.0161373205) {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.25532087999999997;
                } else {
                    return 0.02889133;
                }
            } else {
                if ((float)f[30] < (float)0.223947778) {
                    return 0.14942316999999999;
                } else {
                    return 0.017328857;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_20(const double *f)
{
    if ((float)f[22] < (float)31.5) {
        if ((float)f[51] < (float)0) {
            if ((float)f[35] < (float)0.0558928475) {
                if ((float)f[5] < (float)0.966666639) {
                    return -0.30599495999999998;
                } else {
                    return 0.14513074000000001;
                }
            } else {
                if ((float)f[12] < (float)7.25) {
                    return -0.013620159999999999;
                } else {
                    return 0.088048660000000001;
                }
            }
        } else {
            if ((float)f[53] < (float)0.75) {
                if ((float)f[12] < (float)1.13333333) {
                    return 0.27501439999999999;
                } else {
                    return 0.12386195999999999;
                }
            } else {
                if ((float)f[15] < (float)4.14488554) {
                    return 1.0897357000000001;
                } else {
                    return 0.48637710000000001;
                }
            }
        }
    } else {
        if ((float)f[45] < (float)774) {
            if ((float)f[28] < (float)0.0969782621) {
                if ((float)f[8] < (float)0.983333349) {
                    return -0.032856163000000001;
                } else {
                    return -0.32328800000000002;
                }
            } else {
                if ((float)f[15] < (float)5.14021254) {
                    return -0.56934284999999996;
                } else {
                    return -0.11474457;
                }
            }
        } else {
            if ((float)f[35] < (float)0.226233765) {
                if ((float)f[35] < (float)0.0502999201) {
                    return -0.57997005999999995;
                } else {
                    return -0.16295003999999999;
                }
            } else {
                if ((float)f[8] < (float)0.0222222228) {
                    return 0.14888582;
                } else {
                    return -0.052561370000000003;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_21(const double *f)
{
    if ((float)f[22] < (float)39.5) {
        if ((float)f[15] < (float)5.11151791) {
            if ((float)f[12] < (float)14.7833338) {
                if ((float)f[3] < (float)2.49128413) {
                    return -0.29415393000000001;
                } else {
                    return -0.030890046000000001;
                }
            } else {
                if ((float)f[12] < (float)78) {
                    return 0.043028469999999999;
                } else {
                    return 0.24353923999999999;
                }
            }
        } else {
            if ((float)f[15] < (float)5.48139381) {
                if ((float)f[45] < (float)863) {
                    return -0.0090363130000000007;
                } else {
                    return 0.11661423999999999;
                }
            } else {
                if ((float)f[45] < (float)677) {
                    return 0.10455906;
                } else {
                    return 0.17174908999999999;
                }
            }
        }
    } else {
        if ((float)f[35] < (float)0.113944791) {
            if ((float)f[29] < (float)0.202077135) {
                if ((float)f[3] < (float)2.84093356) {
                    return -0.74873482999999996;
                } else {
                    return -0.31959966000000001;
                }
            } else {
                if ((float)f[5] < (float)0.0833333358) {
                    return -1.8634856;
                } else {
                    return -0.079954919999999999;
                }
            }
        } else {
            if ((float)f[28] < (float)0.204939529) {
                if ((float)f[22] < (float)48.5) {
                    return -0.16951114;
                } else {
                    return -0.88406896999999995;
                }
            } else {
                if ((float)f[20] < (float)1.68618119) {
                    return -1.3905921999999999;
                } else {
                    return -0.53006220000000004;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_22(const double *f)
{
    if ((float)f[15] < (float)4.95726252) {
        if ((float)f[22] < (float)44.5) {
            if ((float)f[8] < (float)0.983333349) {
                if ((float)f[3] < (float)2.72693205) {
                    return -0.14197670000000001;
                } else {
                    return 0.033939230000000001;
                }
            } else {
                if ((float)f[45] < (float)867) {
                    return -0.35025172999999998;
                } else {
                    return -0.084530499999999995;
                }
            }
        } else {
            if ((float)f[48] < (float)24.25) {
                if ((float)f[23] < (float)52.25) {
                    return -0.32511489999999998;
                } else {
                    return -0.95704279999999997;
                }
            } else {
                if ((float)f[45] < (float)601) {
                    return -1.2117528;
                } else {
                    return -0.54522603999999997;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)5.41468239) {
            if ((float)f[45] < (float)923) {
                if ((float)f[15] < (float)5.11151791) {
                    return -0.13190104;
                } else {
                    return -0.0055829653999999998;
                }
            } else {
                if ((float)f[3] < (float)2.66230226) {
                    return 0.045136059999999999;
                } else {
                    return 0.16921349999999999;
                }
            }
        } else {
            if ((float)f[45] < (float)719) {
                if ((float)f[15] < (float)5.66295242) {
                    return 0.039272316000000002;
                } else {
                    return 0.12616979;
                }
            } else {
                if ((float)f[35] < (float)0.32293129) {
                    return 0.12420078;
                } else {
                    return 0.22657727999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_23(const double *f)
{
    if ((float)f[52] < (float)1) {
        if ((float)f[12] < (float)19.1499996) {
            if ((float)f[6] < (float)0.0166666675) {
                if ((float)f[28] < (float)0.199768588) {
                    return 0.2734762;
                } else {
                    return 0.15993046999999999;
                }
            } else {
                if ((float)f[27] < (float)0.375234008) {
                    return -0.20750640000000001;
                } else {
                    return 0.0212467;
                }
            }
        } else {
            if ((float)f[12] < (float)128.28334) {
                if ((float)f[36] < (float)0.136630937) {
                    return -0.02529265;
                } else {
                    return 0.094820425;
                }
            } else {
                if ((float)f[22] < (float)26) {
                    return 0.13657764;
                } else {
                    return 0.54519885999999995;
                }
            }
        }
    } else {
        if ((float)f[28] < (float)0.0995429084) {
            if ((float)f[20] < (float)1.55882001) {
                if ((float)f[45] < (float)379) {
                    return -0.61257620000000002;
                } else {
                    return -0.22841165999999999;
                }
            } else {
                if ((float)f[35] < (float)0.0968553722) {
                    return -0.39348643999999999;
                } else {
                    return 0.029859005000000001;
                }
            }
        } else {
            if ((float)f[6] < (float)0.0333333351) {
                if ((float)f[29] < (float)0.173720062) {
                    return -0.41555910000000001;
                } else {
                    return -1.0482628000000001;
                }
            } else {
                if ((float)f[12] < (float)24.5666676) {
                    return -0.16439556999999999;
                } else {
                    return 0.44567775999999998;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_24(const double *f)
{
    if ((float)f[15] < (float)4.98225307) {
        if ((float)f[45] < (float)831) {
            if ((float)f[28] < (float)0.130492553) {
                if ((float)f[8] < (float)0.983333349) {
                    return -0.053353156999999998;
                } else {
                    return -0.28657630000000001;
                }
            } else {
                if ((float)f[9] < (float)0.933333337) {
                    return -0.057904012999999997;
                } else {
                    return -0.4903903;
                }
            }
        } else {
            if ((float)f[3] < (float)2.6862278) {
                if ((float)f[5] < (float)0.316666663) {
                    return -0.17403764999999999;
                } else {
                    return 0.09799004;
                }
            } else {
                if ((float)f[45] < (float)1072) {
                    return 0.0053245764999999999;
                } else {
                    return 0.20023246;
                }
            }
        }
    } else {
        if ((float)f[32] < (float)0.0157671254) {
            if ((float)f[8] < (float)0.0166666675) {
                if ((float)f[29] < (float)0.152338192) {
                    return 0.20628798000000001;
                } else {
                    return -0.19061049999999999;
                }
            } else {
                if ((float)f[12] < (float)1.35000002) {
                    return -0.19098377;
                } else {
                    return -0.018670661000000002;
                }
            }
        } else {
            if ((float)f[35] < (float)0.35732621) {
                if ((float)f[24] < (float)29.375) {
                    return 0.083455500000000002;
                } else {
                    return -0.039481349999999998;
                }
            } else {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.25585562000000001;
                } else {
                    return 0.11450054;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_25(const double *f)
{
    if ((float)f[22] < (float)39.5) {
        if ((float)f[9] < (float)1.13333333) {
            if ((float)f[30] < (float)0.233301863) {
                if ((float)f[6] < (float)0.0166666675) {
                    return 0.21112196;
                } else {
                    return 0.060860156999999998;
                }
            } else {
                if ((float)f[51] < (float)0) {
                    return -0.44090793;
                } else {
                    return 0.0039045368;
                }
            }
        } else {
            if ((float)f[48] < (float)177.625) {
                if ((float)f[8] < (float)0.0833333358) {
                    return 0.057233649999999997;
                } else {
                    return -0.091613494000000004;
                }
            } else {
                if ((float)f[5] < (float)0.13333334) {
                    return -0.54491895000000001;
                } else {
                    return -0.029376113999999998;
                }
            }
        }
    } else {
        if ((float)f[35] < (float)0.277695864) {
            if ((float)f[28] < (float)0.228817239) {
                if ((float)f[35] < (float)0.073134385) {
                    return -0.68271493999999999;
                } else {
                    return -0.28280744000000002;
                }
            } else {
                if ((float)f[32] < (float)0.0299322214) {
                    return -1.5570287;
                } else {
                    return -0.75577229999999995;
                }
            }
        } else {
            if ((float)f[20] < (float)1.59819651) {
                if ((float)f[28] < (float)0.164307803) {
                    return -0.25645325000000002;
                } else {
                    return -1.0462111000000001;
                }
            } else {
                if ((float)f[8] < (float)0.0222222228) {
                    return 0.113751985;
                } else {
                    return -0.099749914999999995;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_26(const double *f)
{
    if ((float)f[15] < (float)4.88817406) {
        if ((float)f[22] < (float)45.5) {
            if ((float)f[28] < (float)0.204939529) {
                if ((float)f[35] < (float)0.0502999201) {
                    return -0.45497789999999999;
                } else {
                    return -0.049096760000000003;
                }
            } else {
                if ((float)f[20] < (float)1.75443304) {
                    return -0.79960529999999996;
                } else {
                    return -0.19685426;
                }
            }
        } else {
            if ((float)f[22] < (float)49) {
                if ((float)f[16] < (float)3.53906894) {
                    return -0.19890173;
                } else {
                    return -0.53579885000000005;
                }
            } else {
                if ((float)f[45] < (float)425) {
                    return -1.2636939;
                } else {
                    return -0.62759569999999998;
                }
            }
        }
    } else {
        if ((float)f[20] < (float)1.84708691) {
            if ((float)f[28] < (float)0.0969782621) {
                if ((float)f[8] < (float)0.966666639) {
                    return 0.071429199999999998;
                } else {
                    return -0.13163394;
                }
            } else {
                if ((float)f[45] < (float)967) {
                    return -0.32361075;
                } else {
                    return -0.019583702000000001;
                }
            }
        } else {
            if ((float)f[29] < (float)0.269306004) {
                if ((float)f[36] < (float)0.119203381) {
                    return -0.017434979999999999;
                } else {
                    return 0.071170579999999997;
                }
            } else {
                if ((float)f[57] < (float)0.117979906) {
                    return -0.63624084000000003;
                } else {
                    return -0.048834429999999998;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_27(const double *f)
{
    if ((float)f[22] < (float)40) {
        if ((float)f[12] < (float)14.7833338) {
            if ((float)f[3] < (float)2.42509246) {
                if ((float)f[22] < (float)22.5) {
                    return 0.15723269000000001;
                } else {
                    return -0.23264766000000001;
                }
            } else {
                if ((float)f[13] < (float)2.83333325) {
                    return 0.030041277000000002;
                } else {
                    return -0.23129988000000001;
                }
            }
        } else {
            if ((float)f[12] < (float)185.78334) {
                if ((float)f[36] < (float)0.111530535) {
                    return -0.030098677000000001;
                } else {
                    return 0.065996879999999994;
                }
            } else {
                if ((float)f[25] < (float)29.2666664) {
                    return 0.13214761;
                } else {
                    return 0.57816297000000005;
                }
            }
        }
    } else {
        if ((float)f[35] < (float)0.333133459) {
            if ((float)f[3] < (float)2.84093356) {
                if ((float)f[45] < (float)421) {
                    return -0.82455796000000003;
                } else {
                    return -0.34693623000000001;
                }
            } else {
                if ((float)f[45] < (float)962) {
                    return -0.19523135999999999;
                } else {
                    return 0.17038088000000001;
                }
            }
        } else {
            if ((float)f[20] < (float)1.55149806) {
                if ((float)f[27] < (float)0.824634075) {
                    return -0.76133496000000001;
                } else {
                    return -0.27017017999999998;
                }
            } else {
                if ((float)f[12] < (float)1.20000005) {
                    return -0.11679900999999999;
                } else {
                    return 0.097923360000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_28(const double *f)
{
    if ((float)f[54] < (float)1) {
        if ((float)f[12] < (float)57.0999985) {
            if ((float)f[30] < (float)0.217428491) {
                if ((float)f[6] < (float)0.0166666675) {
                    return 0.17211677;
                } else {
                    return 0.023125883;
                }
            } else {
                if ((float)f[23] < (float)22.25) {
                    return 0.026407907000000001;
                } else {
                    return -0.33616528000000001;
                }
            }
        } else {
            if ((float)f[27] < (float)0.0476330742) {
                if ((float)f[38] < (float)0.235472783) {
                    return 0.13649210000000001;
                } else {
                    return 0.29601561999999998;
                }
            } else {
                if ((float)f[21] < (float)22) {
                    return 0.065381209999999995;
                } else {
                    return 0.21901894;
                }
            }
        }
    } else {
        if ((float)f[12] < (float)1.23333335) {
            if ((float)f[6] < (float)0.0166666675) {
                if ((float)f[28] < (float)0.182683244) {
                    return 0.2954215;
                } else {
                    return -0.5983271;
                }
            } else {
                if ((float)f[16] < (float)3.69714689) {
                    return -0.21072984;
                } else {
                    return -0.55062102999999996;
                }
            }
        } else {
            if ((float)f[3] < (float)2.58958149) {
                if ((float)f[6] < (float)0.100000001) {
                    return -0.28436549999999999;
                } else {
                    return 0.012035061;
                }
            } else {
                if ((float)f[13] < (float)2.36666656) {
                    return 0.063965074999999996;
                } else {
                    return -0.23009335;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_29(const double *f)
{
    if ((float)f[22] < (float)43.5) {
        if ((float)f[12] < (float)5.4666667) {
            if ((float)f[6] < (float)0.0166666675) {
                if ((float)f[28] < (float)0.0608087555) {
                    return 0.42030605999999998;
                } else {
                    return 0.1662797;
                }
            } else {
                if ((float)f[27] < (float)0.402470201) {
                    return -0.36887750000000002;
                } else {
                    return -0.034524686999999998;
                }
            }
        } else {
            if ((float)f[12] < (float)55.8833351) {
                if ((float)f[36] < (float)0.131688297) {
                    return -0.13606541;
                } else {
                    return 0.04102157;
                }
            } else {
                if ((float)f[9] < (float)0.616666675) {
                    return 0.069164509999999998;
                } else {
                    return 0.51296410000000003;
                }
            }
        }
    } else {
        if ((float)f[48] < (float)76.5) {
            if ((float)f[45] < (float)408) {
                if ((float)f[45] < (float)61) {
                    return 0.53965260000000004;
                } else {
                    return -0.53216169999999996;
                }
            } else {
                if ((float)f[14] < (float)0.150000006) {
                    return 0.01800974;
                } else {
                    return -0.23251743999999999;
                }
            }
        } else {
            if ((float)f[14] < (float)1.83333337) {
                if ((float)f[45] < (float)438) {
                    return -1.2850012;
                } else {
                    return -0.75972306999999994;
                }
            } else {
                if ((float)f[56] < (float)3.0666666) {
                    return 0.1556546;
                } else {
                    return 1.6273127000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_30(const double *f)
{
    if ((float)f[12] < (float)1.31666672) {
        if ((float)f[5] < (float)0.0166666675) {
            if ((float)f[21] < (float)40) {
                if ((float)f[28] < (float)0.0608087555) {
                    return 0.39587600000000001;
                } else {
                    return 0.13884735000000001;
                }
            } else {
                if ((float)f[15] < (float)4.61740923) {
                    return -1.3537831;
                } else {
                    return 0.031609457000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)3.5522294) {
                if ((float)f[8] < (float)0.966666639) {
                    return -0.045930433999999999;
                } else {
                    return -0.23550577;
                }
            } else {
                if ((float)f[3] < (float)2.27805805) {
                    return -0.86255466999999997;
                } else {
                    return -0.33480070000000001;
                }
            }
        }
    } else {
        if ((float)f[35] < (float)0.0747243688) {
            if ((float)f[12] < (float)9.76666641) {
                if ((float)f[3] < (float)2.10568237) {
                    return -0.71523380000000003;
                } else {
                    return -0.24241314999999999;
                }
            } else {
                if ((float)f[5] < (float)1) {
                    return -0.098743940000000002;
                } else {
                    return 0.062079370000000002;
                }
            }
        } else {
            if ((float)f[8] < (float)0.300000012) {
                if ((float)f[28] < (float)0.0943415239) {
                    return 0.13037362999999999;
                } else {
                    return 0.043859582000000001;
                }
            } else {
                if ((float)f[12] < (float)10.6833334) {
                    return -0.064852439999999997;
                } else {
                    return 0.030372360000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_31(const double *f)
{
    if ((float)f[20] < (float)1.6279887) {
        if ((float)f[28] < (float)0.204939529) {
            if ((float)f[45] < (float)398) {
                if ((float)f[22] < (float)50) {
                    return -0.33269587;
                } else {
                    return -1.1976693;
                }
            } else {
                if ((float)f[12] < (float)1.14999998) {
                    return -0.26291302;
                } else {
                    return -0.025823906000000001;
                }
            }
        } else {
            if ((float)f[45] < (float)290) {
                if ((float)f[11] < (float)24.5333328) {
                    return -1.1765851000000001;
                } else {
                    return -2.4295689999999999;
                }
            } else {
                if ((float)f[28] < (float)0.247379586) {
                    return -0.60720669999999999;
                } else {
                    return -1.140258;
                }
            }
        }
    } else {
        if ((float)f[35] < (float)0.206408367) {
            if ((float)f[22] < (float)31.5) {
                if ((float)f[5] < (float)1) {
                    return -0.024406041999999999;
                } else {
                    return 0.064654980000000001;
                }
            } else {
                if ((float)f[29] < (float)0.216865703) {
                    return -0.14926724;
                } else {
                    return -0.73182475999999996;
                }
            }
        } else {
            if ((float)f[45] < (float)971) {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.10769587;
                } else {
                    return 0.0026923714;
                }
            } else {
                if ((float)f[26] < (float)45.2666664) {
                    return 0.10246543;
                } else {
                    return 0.23484157;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_32(const double *f)
{
    if ((float)f[20] < (float)1.6279887) {
        if ((float)f[28] < (float)0.0969782621) {
            if ((float)f[8] < (float)0.983333349) {
                if ((float)f[28] < (float)0.0390998162) {
                    return 0.079055405999999995;
                } else {
                    return -0.14006925000000001;
                }
            } else {
                if ((float)f[45] < (float)384) {
                    return -0.44312911999999999;
                } else {
                    return -0.14296255999999999;
                }
            }
        } else {
            if ((float)f[28] < (float)0.241056517) {
                if ((float)f[24] < (float)52.125) {
                    return -0.32524782000000002;
                } else {
                    return -0.98800546;
                }
            } else {
                if ((float)f[10] < (float)0.216666669) {
                    return -0.94462835999999994;
                } else {
                    return -1.7527455999999999;
                }
            }
        }
    } else {
        if ((float)f[36] < (float)0.146540865) {
            if ((float)f[5] < (float)0.366666675) {
                if ((float)f[54] < (float)1) {
                    return -0.10012614;
                } else {
                    return -0.38365704;
                }
            } else {
                if ((float)f[32] < (float)0.33292225) {
                    return -0.0022527153999999999;
                } else {
                    return 0.15194651000000001;
                }
            }
        } else {
            if ((float)f[45] < (float)967) {
                if ((float)f[44] < (float)1) {
                    return -0.034970744999999998;
                } else {
                    return 0.044001770000000003;
                }
            } else {
                if ((float)f[13] < (float)2.23333335) {
                    return 0.13543545000000001;
                } else {
                    return -0.01608569;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_33(const double *f)
{
    if ((float)f[22] < (float)44.5) {
        if ((float)f[12] < (float)1.35000002) {
            if ((float)f[6] < (float)0.0166666675) {
                if ((float)f[28] < (float)0.166762218) {
                    return 0.21932481000000001;
                } else {
                    return 0.070888296000000003;
                }
            } else {
                if ((float)f[48] < (float)101.625) {
                    return -0.118391864;
                } else {
                    return -0.53439665000000003;
                }
            }
        } else {
            if ((float)f[3] < (float)2.721488) {
                if ((float)f[12] < (float)10.6833334) {
                    return -0.080429650000000005;
                } else {
                    return 0.032131130000000001;
                }
            } else {
                if ((float)f[45] < (float)1042) {
                    return 0.046572506;
                } else {
                    return 0.16949321000000001;
                }
            }
        }
    } else {
        if ((float)f[4] < (float)0.13333334) {
            if ((float)f[8] < (float)0.300000012) {
                if ((float)f[20] < (float)1.52800143) {
                    return -0.13689283999999999;
                } else {
                    return 0.1583331;
                }
            } else {
                if ((float)f[45] < (float)316) {
                    return -0.49053454000000002;
                } else {
                    return -0.13544666999999999;
                }
            }
        } else {
            if ((float)f[45] < (float)421) {
                if ((float)f[45] < (float)61) {
                    return 0.56963889999999995;
                } else {
                    return -0.73738159999999997;
                }
            } else {
                if ((float)f[28] < (float)0.234145522) {
                    return -0.2074182;
                } else {
                    return -0.95925563999999997;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_34(const double *f)
{
    if ((float)f[20] < (float)1.62244892) {
        if ((float)f[28] < (float)0.0887613669) {
            if ((float)f[8] < (float)0.983333349) {
                if ((float)f[28] < (float)0.0294660088) {
                    return 0.096275319999999998;
                } else {
                    return -0.085977785000000001;
                }
            } else {
                if ((float)f[19] < (float)1.55848777) {
                    return -0.39621645;
                } else {
                    return -0.12834972;
                }
            }
        } else {
            if ((float)f[28] < (float)0.228817239) {
                if ((float)f[23] < (float)51.75) {
                    return -0.28374319999999997;
                } else {
                    return -1.0523536;
                }
            } else {
                if ((float)f[10] < (float)0.166666672) {
                    return -0.61700219999999995;
                } else {
                    return -1.305577;
                }
            }
        }
    } else {
        if ((float)f[28] < (float)0.083007291) {
            if ((float)f[0] < (float)2.46276927) {
                if ((float)f[8] < (float)0.966666639) {
                    return 0.22903266999999999;
                } else {
                    return 0.081893339999999995;
                }
            } else {
                if ((float)f[15] < (float)4.3559494) {
                    return -0.25511780000000001;
                } else {
                    return 0.061324913000000002;
                }
            }
        } else {
            if ((float)f[6] < (float)0.0500000007) {
                if ((float)f[13] < (float)1.41666663) {
                    return -0.055215260000000002;
                } else {
                    return -0.34279934000000001;
                }
            } else {
                if ((float)f[36] < (float)0.0907454789) {
                    return -0.12492238999999999;
                } else {
                    return 0.029284758000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_35(const double *f)
{
    if ((float)f[23] < (float)48.25) {
        if ((float)f[12] < (float)1.31666672) {
            if ((float)f[5] < (float)0.0166666675) {
                if ((float)f[28] < (float)0.166762218) {
                    return 0.19841443;
                } else {
                    return 0.064666009999999996;
                }
            } else {
                if ((float)f[47] < (float)119.5) {
                    return -0.093468553999999995;
                } else {
                    return -0.36683305999999999;
                }
            }
        } else {
            if ((float)f[35] < (float)0.0463290997) {
                if ((float)f[5] < (float)0.699999988) {
                    return -0.30830908000000001;
                } else {
                    return 0.0086324469999999997;
                }
            } else {
                if ((float)f[28] < (float)0.108143799) {
                    return 0.069651745000000001;
                } else {
                    return 0.0089316090000000001;
                }
            }
        }
    } else {
        if ((float)f[14] < (float)0.13333334) {
            if ((float)f[20] < (float)1.53601098) {
                if ((float)f[57] < (float)0.0406358615) {
                    return -0.74289490000000002;
                } else {
                    return -0.16829150000000001;
                }
            } else {
                if ((float)f[13] < (float)2.04999995) {
                    return 0.080800109999999994;
                } else {
                    return -0.47795992999999998;
                }
            }
        } else {
            if ((float)f[45] < (float)421) {
                if ((float)f[45] < (float)61) {
                    return 0.56315947;
                } else {
                    return -0.70928186000000004;
                }
            } else {
                if ((float)f[32] < (float)0.0183560196) {
                    return -0.46811602000000002;
                } else {
                    return -0.1646213;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_36(const double *f)
{
    if ((float)f[20] < (float)1.61042202) {
        if ((float)f[28] < (float)0.050733801) {
            if ((float)f[8] < (float)0.966666639) {
                if ((float)f[45] < (float)489) {
                    return -0.041186680000000003;
                } else {
                    return 0.10373657;
                }
            } else {
                if ((float)f[19] < (float)1.54118323) {
                    return -0.37226796000000001;
                } else {
                    return -0.11591758000000001;
                }
            }
        } else {
            if ((float)f[28] < (float)0.228817239) {
                if ((float)f[22] < (float)48) {
                    return -0.19442404999999999;
                } else {
                    return -0.73660429999999999;
                }
            } else {
                if ((float)f[10] < (float)0.183333337) {
                    return -0.62884026999999998;
                } else {
                    return -1.3784428;
                }
            }
        }
    } else {
        if ((float)f[35] < (float)0.368230492) {
            if ((float)f[9] < (float)0.983333349) {
                if ((float)f[28] < (float)0.0631341413) {
                    return 0.18134747000000001;
                } else {
                    return 0.013723175000000001;
                }
            } else {
                if ((float)f[28] < (float)0.204939529) {
                    return -0.069778789999999993;
                } else {
                    return -0.35371742;
                }
            }
        } else {
            if ((float)f[31] < (float)0.0130614005) {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.14940237000000001;
                } else {
                    return -0.042193229999999998;
                }
            } else {
                if ((float)f[45] < (float)569) {
                    return 0.022859069999999999;
                } else {
                    return 0.11905644;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_37(const double *f)
{
    if ((float)f[12] < (float)1.2833333) {
        if ((float)f[5] < (float)0.0166666675) {
            if ((float)f[22] < (float)46.5) {
                if ((float)f[28] < (float)0.0597151369) {
                    return 0.31485412000000002;
                } else {
                    return 0.096719965000000005;
                }
            } else {
                if ((float)f[15] < (float)4.37863398) {
                    return -1.5675992999999999;
                } else {
                    return -0.22800408;
                }
            }
        } else {
            if ((float)f[16] < (float)3.48481131) {
                if ((float)f[20] < (float)1.6279887) {
                    return -0.14038262000000001;
                } else {
                    return 0.023373100000000001;
                }
            } else {
                if ((float)f[31] < (float)0.152329803) {
                    return -0.23752339;
                } else {
                    return -0.79970925999999998;
                }
            }
        }
    } else {
        if ((float)f[13] < (float)2.36666656) {
            if ((float)f[45] < (float)722) {
                if ((float)f[15] < (float)5.59485435) {
                    return -0.047671433999999999;
                } else {
                    return 0.03780903;
                }
            } else {
                if ((float)f[48] < (float)222.125) {
                    return 0.10936021999999999;
                } else {
                    return -0.0055622887000000001;
                }
            }
        } else {
            if ((float)f[12] < (float)8.76666641) {
                if ((float)f[12] < (float)5) {
                    return -0.36667486999999999;
                } else {
                    return -0.18090680000000001;
                }
            } else {
                if ((float)f[12] < (float)180.083328) {
                    return -0.015588512000000001;
                } else {
                    return 0.082157900000000006;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_38(const double *f)
{
    if ((float)f[22] < (float)49) {
        if ((float)f[45] < (float)904) {
            if ((float)f[15] < (float)5.43410063) {
                if ((float)f[45] < (float)61) {
                    return 0.37302780000000002;
                } else {
                    return -0.065080285000000002;
                }
            } else {
                if ((float)f[15] < (float)5.69117451) {
                    return 0.0077160980000000002;
                } else {
                    return 0.053288217999999998;
                }
            }
        } else {
            if ((float)f[3] < (float)2.60941362) {
                if ((float)f[14] < (float)2.1500001) {
                    return -0.049879145;
                } else {
                    return 0.049268063000000001;
                }
            } else {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.19955049999999999;
                } else {
                    return 0.062446254999999999;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)4.53294516) {
            if ((float)f[3] < (float)2.87650728) {
                if ((float)f[20] < (float)1.77303982) {
                    return -1.1451028999999999;
                } else {
                    return -0.43958693999999998;
                }
            } else {
                if ((float)f[15] < (float)4.41742182) {
                    return -2.2653077000000001;
                } else {
                    return -0.9930911;
                }
            }
        } else {
            if ((float)f[3] < (float)3.05037737) {
                if ((float)f[23] < (float)53.25) {
                    return -0.30513066;
                } else {
                    return -0.61714077000000001;
                }
            } else {
                if ((float)f[56] < (float)1.0333333) {
                    return 0.20347646999999999;
                } else {
                    return -1.5075613999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_39(const double *f)
{
    if ((float)f[20] < (float)1.53601098) {
        if ((float)f[28] < (float)0.050733801) {
            if ((float)f[45] < (float)369) {
                if ((float)f[36] < (float)0.40559724) {
                    return -0.031283837000000002;
                } else {
                    return -0.3182027;
                }
            } else {
                if ((float)f[7] < (float)0.0166666675) {
                    return -0.097651260000000004;
                } else {
                    return 0.070495440000000006;
                }
            }
        } else {
            if ((float)f[28] < (float)0.203849271) {
                if ((float)f[12] < (float)1.10000002) {
                    return -0.53571919999999995;
                } else {
                    return -0.25064417999999999;
                }
            } else {
                if ((float)f[45] < (float)303) {
                    return -1.7248455;
                } else {
                    return -0.64331185999999996;
                }
            }
        }
    } else {
        if ((float)f[28] < (float)0.0631341413) {
            if ((float)f[30] < (float)0.0154409967) {
                if ((float)f[36] < (float)0.342549115) {
                    return 0.19062082;
                } else {
                    return 0.012991055;
                }
            } else {
                if ((float)f[20] < (float)1.64455938) {
                    return 0.031331267000000003;
                } else {
                    return 0.13219564;
                }
            }
        } else {
            if ((float)f[6] < (float)0.0333333351) {
                if ((float)f[5] < (float)0.0166666675) {
                    return 0.078603500000000007;
                } else {
                    return -0.12512933000000001;
                }
            } else {
                if ((float)f[36] < (float)0.136630937) {
                    return -0.046250413999999997;
                } else {
                    return 0.025070651999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_40(const double *f)
{
    if ((float)f[45] < (float)712) {
        if ((float)f[15] < (float)5.52291727) {
            if ((float)f[45] < (float)61) {
                if ((float)f[0] < (float)2.15016675) {
                    return 0.177623;
                } else {
                    return 0.45283666;
                }
            } else {
                if ((float)f[16] < (float)3.41122627) {
                    return 0.00084297154999999995;
                } else {
                    return -0.12292042;
                }
            }
        } else {
            if ((float)f[16] < (float)5.59104443) {
                if ((float)f[45] < (float)528) {
                    return -0.0044730689999999997;
                } else {
                    return 0.039449416000000001;
                }
            } else {
                if ((float)f[32] < (float)0.131254062) {
                    return 0.039489365999999998;
                } else {
                    return 0.094788276000000005;
                }
            }
        }
    } else {
        if ((float)f[29] < (float)0.241617396) {
            if ((float)f[36] < (float)0.134131536) {
                if ((float)f[5] < (float)0.866666675) {
                    return -0.14323446000000001;
                } else {
                    return 0.059600121999999998;
                }
            } else {
                if ((float)f[8] < (float)0.883333325) {
                    return 0.072078240000000002;
                } else {
                    return 0.0089015450000000003;
                }
            }
        } else {
            if ((float)f[9] < (float)0.233333334) {
                if ((float)f[51] < (float)0) {
                    return -0.20778468;
                } else {
                    return -0.041905154;
                }
            } else {
                if ((float)f[8] < (float)0.649999976) {
                    return -0.81318486000000001;
                } else {
                    return -0.41067204000000002;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_41(const double *f)
{
    if ((float)f[22] < (float)49) {
        if ((float)f[8] < (float)0.883333325) {
            if ((float)f[35] < (float)0.0889712721) {
                if ((float)f[38] < (float)0.920132935) {
                    return -0.023480520000000001;
                } else {
                    return -0.26894553999999998;
                }
            } else {
                if ((float)f[28] < (float)0.231507882) {
                    return 0.046370436000000001;
                } else {
                    return -0.051580485000000002;
                }
            }
        } else {
            if ((float)f[12] < (float)4.38333321) {
                if ((float)f[3] < (float)2.30321574) {
                    return -0.44002039999999998;
                } else {
                    return -0.079188190000000006;
                }
            } else {
                if ((float)f[6] < (float)0.0333333351) {
                    return -0.12153453;
                } else {
                    return 0.004510422;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.24262762) {
            if ((float)f[16] < (float)3.29830837) {
                return 1.7614004999999999;
            } else {
                if ((float)f[15] < (float)4.70490503) {
                    return -1.312945;
                } else {
                    return -0.43255716999999999;
                }
            }
        } else {
            if ((float)f[0] < (float)2.26130104) {
                if ((float)f[8] < (float)0.550000012) {
                    return -0.44526680000000002;
                } else {
                    return -1.1621494000000001;
                }
            } else {
                if ((float)f[22] < (float)50.5) {
                    return -0.18393023;
                } else {
                    return -0.52791569999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_42(const double *f)
{
    if ((float)f[45] < (float)1131) {
        if ((float)f[12] < (float)1.2166667) {
            if ((float)f[5] < (float)0.0166666675) {
                if ((float)f[21] < (float)40) {
                    return 0.081057420000000005;
                } else {
                    return -0.55741969999999996;
                }
            } else {
                if ((float)f[16] < (float)3.68600464) {
                    return -0.094380370000000005;
                } else {
                    return -0.30538219999999999;
                }
            }
        } else {
            if ((float)f[13] < (float)2.16666675) {
                if ((float)f[28] < (float)0.239672735) {
                    return 0.023640718000000002;
                } else {
                    return -0.061977174000000003;
                }
            } else {
                if ((float)f[12] < (float)7.25) {
                    return -0.24963711;
                } else {
                    return -0.013042534;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.66230226) {
            if ((float)f[14] < (float)1.63333333) {
                if ((float)f[13] < (float)2.5) {
                    return 0.02922516;
                } else {
                    return -0.17786503000000001;
                }
            } else {
                if ((float)f[36] < (float)0.0705575123) {
                    return -0.045728087000000001;
                } else {
                    return 0.087056554999999994;
                }
            }
        } else {
            if ((float)f[21] < (float)30) {
                if ((float)f[54] < (float)2.125) {
                    return 0.11659366;
                } else {
                    return -0.089414430000000003;
                }
            } else {
                if ((float)f[13] < (float)1.25) {
                    return 0.31287345;
                } else {
                    return 0.075854294000000003;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_43(const double *f)
{
    if ((float)f[20] < (float)1.53601098) {
        if ((float)f[28] < (float)0.050733801) {
            if ((float)f[8] < (float)0.983333349) {
                if ((float)f[28] < (float)0.0262853652) {
                    return 0.05259204;
                } else {
                    return -0.116237655;
                }
            } else {
                if ((float)f[19] < (float)1.54118323) {
                    return -0.30336770000000002;
                } else {
                    return -0.122112624;
                }
            }
        } else {
            if ((float)f[45] < (float)290) {
                if ((float)f[28] < (float)0.215843573) {
                    return -0.55011279999999996;
                } else {
                    return -1.8034327999999999;
                }
            } else {
                if ((float)f[16] < (float)3.77582431) {
                    return -0.21293497;
                } else {
                    return -0.67976576;
                }
            }
        }
    } else {
        if ((float)f[28] < (float)0.083007291) {
            if ((float)f[8] < (float)0.966666639) {
                if ((float)f[16] < (float)3.00942945) {
                    return 0.17208983999999999;
                } else {
                    return 0.063809569999999996;
                }
            } else {
                if ((float)f[30] < (float)0.0180824772) {
                    return -0.070479979999999998;
                } else {
                    return 0.046277965999999997;
                }
            }
        } else {
            if ((float)f[20] < (float)1.7994765) {
                if ((float)f[28] < (float)0.216988817) {
                    return -0.093507043999999997;
                } else {
                    return -0.48058459999999997;
                }
            } else {
                if ((float)f[36] < (float)0.0796459839) {
                    return -0.16065234;
                } else {
                    return 0.010655813;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_44(const double *f)
{
    if ((float)f[45] < (float)640) {
        if ((float)f[15] < (float)5.60829687) {
            if ((float)f[45] < (float)61) {
                if ((float)f[53] < (float)1) {
                    return 0.055982675000000003;
                } else {
                    return 0.38742915;
                }
            } else {
                if ((float)f[16] < (float)3.41122627) {
                    return -0.0088554670000000005;
                } else {
                    return -0.105392374;
                }
            }
        } else {
            if ((float)f[16] < (float)5.61236715) {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.066445749999999998;
                } else {
                    return 0.0026472792999999999;
                }
            } else {
                if ((float)f[21] < (float)11) {
                    return 0.029412272999999999;
                } else {
                    return 0.08509195;
                }
            }
        }
    } else {
        if ((float)f[35] < (float)0.394378126) {
            if ((float)f[12] < (float)36.7666664) {
                if ((float)f[13] < (float)2.16666675) {
                    return 0.0079908489999999995;
                } else {
                    return -0.13620573;
                }
            } else {
                if ((float)f[54] < (float)0.375) {
                    return 0.033497027999999998;
                } else {
                    return 0.40373110000000001;
                }
            }
        } else {
            if ((float)f[31] < (float)0.0128852986) {
                if ((float)f[8] < (float)0.933333337) {
                    return 0.063312419999999994;
                } else {
                    return -0.053697135;
                }
            } else {
                if ((float)f[21] < (float)29) {
                    return 0.073795079999999999;
                } else {
                    return 0.18891279999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_45(const double *f)
{
    if ((float)f[45] < (float)1159) {
        if ((float)f[15] < (float)5.20643997) {
            if ((float)f[29] < (float)0.197025746) {
                if ((float)f[45] < (float)451) {
                    return -0.117128395;
                } else {
                    return -0.0089804919999999996;
                }
            } else {
                if ((float)f[56] < (float)3) {
                    return -0.12840435;
                } else {
                    return -0.64960019999999996;
                }
            }
        } else {
            if ((float)f[26] < (float)43.7000008) {
                if ((float)f[29] < (float)0.256524682) {
                    return 0.0153235365;
                } else {
                    return -0.075598449999999998;
                }
            } else {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.28036758000000001;
                } else {
                    return 0.10717525;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.60941362) {
            if ((float)f[14] < (float)1.64999998) {
                if ((float)f[15] < (float)4.77229977) {
                    return -0.20329169999999999;
                } else {
                    return 0.00049090620000000001;
                }
            } else {
                if ((float)f[30] < (float)0.243923739) {
                    return 0.066825024999999996;
                } else {
                    return -0.4545245;
                }
            }
        } else {
            if ((float)f[2] < (float)43.7166672) {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.19601017000000001;
                } else {
                    return 0.092521720000000002;
                }
            } else {
                if ((float)f[29] < (float)0.177169114) {
                    return 0.25959763000000002;
                } else {
                    return 0.88418779999999997;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_46(const double *f)
{
    if ((float)f[22] < (float)48.5) {
        if ((float)f[45] < (float)1028) {
            if ((float)f[15] < (float)5.40018368) {
                if ((float)f[29] < (float)0.136386022) {
                    return -0.0044526527999999999;
                } else {
                    return -0.100500464;
                }
            } else {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.06124102;
                } else {
                    return 0.010683488;
                }
            }
        } else {
            if ((float)f[13] < (float)2.75) {
                if ((float)f[25] < (float)43.0666656) {
                    return 0.058216746999999999;
                } else {
                    return 0.20089833000000001;
                }
            } else {
                if ((float)f[5] < (float)0.283333331) {
                    return -0.14790818;
                } else {
                    return 0.055700745000000003;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.23126221) {
            if ((float)f[16] < (float)3.29830837) {
                return 1.6617165;
            } else {
                if ((float)f[0] < (float)2.56236911) {
                    return -1.3368557999999999;
                } else {
                    return -0.48155589999999998;
                }
            }
        } else {
            if ((float)f[57] < (float)0.0406358615) {
                if ((float)f[45] < (float)309) {
                    return -0.91642710000000005;
                } else {
                    return -0.40011554999999999;
                }
            } else {
                if ((float)f[3] < (float)3.37534261) {
                    return -0.15235180000000001;
                } else {
                    return -1.4432563;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_47(const double *f)
{
    if ((float)f[20] < (float)1.52800143) {
        if ((float)f[16] < (float)3.62726355) {
            if ((float)f[45] < (float)290) {
                if ((float)f[28] < (float)0.215843573) {
                    return -0.35352919999999999;
                } else {
                    return -1.7468758;
                }
            } else {
                if ((float)f[12] < (float)1.04999995) {
                    return -0.26350721999999999;
                } else {
                    return -0.045471813999999999;
                }
            }
        } else {
            if ((float)f[10] < (float)0.216666669) {
                if ((float)f[23] < (float)49.25) {
                    return -0.36905512000000001;
                } else {
                    return -1.0879715999999999;
                }
            } else {
                if ((float)f[37] < (float)0.323128372) {
                    return -2.5574233999999998;
                } else {
                    return -0.90090877000000003;
                }
            }
        }
    } else {
        if ((float)f[35] < (float)0.0393557623) {
            if ((float)f[22] < (float)33.5) {
                if ((float)f[32] < (float)0.244621679) {
                    return -0.13698536;
                } else {
                    return 0.021693298999999999;
                }
            } else {
                if ((float)f[30] < (float)0.190988481) {
                    return -0.26553853999999999;
                } else {
                    return -0.81463569999999996;
                }
            }
        } else {
            if ((float)f[28] < (float)0.247379586) {
                if ((float)f[22] < (float)50) {
                    return 0.014501052;
                } else {
                    return -0.47032020000000002;
                }
            } else {
                if ((float)f[20] < (float)1.93912745) {
                    return -0.45926331999999997;
                } else {
                    return -0.034438762999999997;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_48(const double *f)
{
    if ((float)f[45] < (float)565) {
        if ((float)f[9] < (float)0.983333349) {
            if ((float)f[15] < (float)5.71551037) {
                if ((float)f[16] < (float)3.38132095) {
                    return 0.066880720000000005;
                } else {
                    return -0.042104610000000001;
                }
            } else {
                if ((float)f[0] < (float)4.45101547) {
                    return 0.021743922999999998;
                } else {
                    return 0.079894569999999998;
                }
            }
        } else {
            if ((float)f[48] < (float)73.125) {
                if ((float)f[45] < (float)61) {
                    return 0.39191084999999998;
                } else {
                    return -0.086539889999999994;
                }
            } else {
                if ((float)f[2] < (float)27.3500004) {
                    return 0.54533069999999995;
                } else {
                    return -0.45880827000000002;
                }
            }
        }
    } else {
        if ((float)f[29] < (float)0.248096406) {
            if ((float)f[13] < (float)2.4333334) {
                if ((float)f[30] < (float)0.200758755) {
                    return 0.041317430000000002;
                } else {
                    return -0.086882699999999993;
                }
            } else {
                if ((float)f[12] < (float)7.86666679) {
                    return -0.23574565;
                } else {
                    return 0.0080588350000000003;
                }
            }
        } else {
            if ((float)f[9] < (float)0.616666675) {
                if ((float)f[51] < (float)0) {
                    return -0.20449463000000001;
                } else {
                    return -0.043858151999999997;
                }
            } else {
                if ((float)f[49] < (float)169.199997) {
                    return -0.42936187999999997;
                } else {
                    return -0.94028789999999995;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_49(const double *f)
{
    if ((float)f[12] < (float)1.20000005) {
        if ((float)f[5] < (float)0.0166666675) {
            if ((float)f[15] < (float)4.43476057) {
                if ((float)f[22] < (float)43.5) {
                    return -0.02912932;
                } else {
                    return -0.96350795;
                }
            } else {
                if ((float)f[43] < (float)0.0666666701) {
                    return 0.26171136;
                } else {
                    return 0.072133920000000004;
                }
            }
        } else {
            if ((float)f[12] < (float)1.04999995) {
                if ((float)f[49] < (float)101.599998) {
                    return -0.20403524000000001;
                } else {
                    return -0.86284159999999999;
                }
            } else {
                if ((float)f[48] < (float)349.625) {
                    return -0.053342234000000002;
                } else {
                    return -0.82165049999999995;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)3.53906894) {
            if ((float)f[8] < (float)0.966666639) {
                if ((float)f[25] < (float)26.0666676) {
                    return 0.82447479999999995;
                } else {
                    return 0.097324154999999996;
                }
            } else {
                if ((float)f[45] < (float)384) {
                    return -0.20097207;
                } else {
                    return 0.029775449999999998;
                }
            }
        } else {
            if ((float)f[12] < (float)4.38333321) {
                if ((float)f[48] < (float)285) {
                    return -0.044533881999999997;
                } else {
                    return -0.44702163;
                }
            } else {
                if ((float)f[51] < (float)1) {
                    return 0.0089405774999999996;
                } else {
                    return 0.18387632000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_50(const double *f)
{
    if ((float)f[20] < (float)1.69155145) {
        if ((float)f[16] < (float)3.66232443) {
            if ((float)f[45] < (float)384) {
                if ((float)f[45] < (float)61) {
                    return 0.12865151;
                } else {
                    return -0.17756146;
                }
            } else {
                if ((float)f[8] < (float)1) {
                    return 0.013274947;
                } else {
                    return -0.50959796000000002;
                }
            }
        } else {
            if ((float)f[45] < (float)327) {
                if ((float)f[48] < (float)37.375) {
                    return -0.59943619999999997;
                } else {
                    return -1.1739086000000001;
                }
            } else {
                if ((float)f[19] < (float)2.41271448) {
                    return -0.24603549;
                } else {
                    return 0.42030683000000002;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)3.26121306) {
            if ((float)f[32] < (float)0.0268657804) {
                if ((float)f[26] < (float)47.2999992) {
                    return 0.024552029;
                } else {
                    return 0.15540317000000001;
                }
            } else {
                if ((float)f[25] < (float)26.0666676) {
                    return 0.88732385999999996;
                } else {
                    return 0.19565545000000001;
                }
            }
        } else {
            if ((float)f[36] < (float)0.163873747) {
                if ((float)f[5] < (float)0.283333331) {
                    return -0.16263248;
                } else {
                    return 0.0054994904999999998;
                }
            } else {
                if ((float)f[32] < (float)0.0439124219) {
                    return -0.0055709929999999998;
                } else {
                    return 0.040131338000000003;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_51(const double *f)
{
    if ((float)f[45] < (float)996) {
        if ((float)f[12] < (float)1.14999998) {
            if ((float)f[5] < (float)0.0166666675) {
                if ((float)f[52] < (float)2.5) {
                    return 0.060531902999999998;
                } else {
                    return -0.41481256;
                }
            } else {
                if ((float)f[49] < (float)26.9333324) {
                    return -0.12152217999999999;
                } else {
                    return -0.47317648000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)3.48481131) {
                if ((float)f[19] < (float)1.61079895) {
                    return -0.049994190000000001;
                } else {
                    return 0.069834045999999997;
                }
            } else {
                if ((float)f[20] < (float)1.75443304) {
                    return -0.12602816999999999;
                } else {
                    return -0.0032349937;
                }
            }
        }
    } else {
        if ((float)f[13] < (float)2.75) {
            if ((float)f[21] < (float)30) {
                if ((float)f[20] < (float)1.91514027) {
                    return -0.031173401999999999;
                } else {
                    return 0.057814952000000003;
                }
            } else {
                if ((float)f[30] < (float)0.195486128) {
                    return 0.17142926;
                } else {
                    return -0.52820860000000003;
                }
            }
        } else {
            if ((float)f[5] < (float)0.150000006) {
                if ((float)f[1] < (float)0.935782731) {
                    return -1.1995939;
                } else {
                    return -0.17209399;
                }
            } else {
                if ((float)f[12] < (float)122.300003) {
                    return -0.01147253;
                } else {
                    return 0.10401398000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_52(const double *f)
{
    if ((float)f[31] < (float)0.277372658) {
        if ((float)f[8] < (float)0.0166666675) {
            if ((float)f[3] < (float)2.45242882) {
                if ((float)f[15] < (float)5.6353569) {
                    return -0.039167;
                } else {
                    return 0.069993235000000001;
                }
            } else {
                if ((float)f[38] < (float)0.760275841) {
                    return 0.060871954999999998;
                } else {
                    return 0.15594357;
                }
            }
        } else {
            if ((float)f[32] < (float)0.0217549615) {
                if ((float)f[3] < (float)2.36834121) {
                    return -0.32310766000000002;
                } else {
                    return -0.034480110000000001;
                }
            } else {
                if ((float)f[35] < (float)0.277695864) {
                    return -0.013213299;
                } else {
                    return 0.051396249999999997;
                }
            }
        }
    } else {
        if ((float)f[2] < (float)34.2166672) {
            if ((float)f[1] < (float)1.18903053) {
                if ((float)f[27] < (float)0.0411220677) {
                    return -0.063384789999999996;
                } else {
                    return -0.34421112999999998;
                }
            } else {
                if ((float)f[0] < (float)2.30210567) {
                    return 0.95241469999999995;
                } else {
                    return 0.21096285000000001;
                }
            }
        } else {
            if ((float)f[5] < (float)0.433333337) {
                if ((float)f[34] < (float)0.290932834) {
                    return -0.69282644999999998;
                } else {
                    return -1.7203652;
                }
            } else {
                if ((float)f[14] < (float)1.91666663) {
                    return -0.42489772999999997;
                } else {
                    return 0.28533646000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_53(const double *f)
{
    if ((float)f[22] < (float)47.5) {
        if ((float)f[8] < (float)0.966666639) {
            if ((float)f[28] < (float)0.0559451431) {
                if ((float)f[36] < (float)0.342549115) {
                    return 0.16560891;
                } else {
                    return 0.065197653999999994;
                }
            } else {
                if ((float)f[20] < (float)1.72387111) {
                    return -0.10822362000000001;
                } else {
                    return 0.014301497999999999;
                }
            }
        } else {
            if ((float)f[12] < (float)2.5333333) {
                if ((float)f[31] < (float)0.167022735) {
                    return -0.065765716000000002;
                } else {
                    return -0.51613503999999999;
                }
            } else {
                if ((float)f[8] < (float)1) {
                    return -0.0019062988999999999;
                } else {
                    return -0.18158326999999999;
                }
            }
        }
    } else {
        if ((float)f[57] < (float)0.0392977037) {
            if ((float)f[26] < (float)57.6333351) {
                if ((float)f[37] < (float)0.247628689) {
                    return -0.72255769999999997;
                } else {
                    return 0.010239438;
                }
            } else {
                if ((float)f[15] < (float)4.41742182) {
                    return -1.3061450999999999;
                } else {
                    return -0.60207575999999996;
                }
            }
        } else {
            if ((float)f[48] < (float)34.375) {
                if ((float)f[14] < (float)0.116666667) {
                    return 0.049505852000000003;
                } else {
                    return -0.15021054;
                }
            } else {
                if ((float)f[14] < (float)1.75) {
                    return -0.49359389999999997;
                } else {
                    return 0.82738560000000005;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_54(const double *f)
{
    if ((float)f[45] < (float)1206) {
        if ((float)f[35] < (float)0.0483578704) {
            if ((float)f[22] < (float)32) {
                if ((float)f[52] < (float)1) {
                    return -0.038833479999999997;
                } else {
                    return 0.52025900000000003;
                }
            } else {
                if ((float)f[30] < (float)0.190091908) {
                    return -0.19466546000000001;
                } else {
                    return -0.56493424999999997;
                }
            }
        } else {
            if ((float)f[8] < (float)0.966666639) {
                if ((float)f[16] < (float)3.13807011) {
                    return 0.090119279999999996;
                } else {
                    return 0.0052096453000000003;
                }
            } else {
                if ((float)f[6] < (float)0.0333333351) {
                    return -0.071973679999999998;
                } else {
                    return -0.0069717835000000002;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)29) {
            if ((float)f[54] < (float)1.25) {
                if ((float)f[49] < (float)173.666672) {
                    return 0.099137939999999994;
                } else {
                    return 0.012385772;
                }
            } else {
                if ((float)f[25] < (float)39.5333328) {
                    return -0.2808175;
                } else {
                    return -0.022879937999999999;
                }
            }
        } else {
            if ((float)f[12] < (float)40.5833321) {
                if ((float)f[13] < (float)1.75) {
                    return 0.23443794000000001;
                } else {
                    return 0.017560705999999999;
                }
            } else {
                if ((float)f[31] < (float)0.25691551) {
                    return 0.79403590000000002;
                } else {
                    return -0.36326491999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_55(const double *f)
{
    if ((float)f[45] < (float)555) {
        if ((float)f[45] < (float)61) {
            if ((float)f[53] < (float)0.5) {
                if ((float)f[35] < (float)1.01968992) {
                    return -0.00014190203999999999;
                } else {
                    return 0.91706496000000004;
                }
            } else {
                if ((float)f[0] < (float)2.17332625) {
                    return 0.15069297000000001;
                } else {
                    return 0.41768557000000001;
                }
            }
        } else {
            if ((float)f[23] < (float)28.25) {
                if ((float)f[52] < (float)1) {
                    return -0.002982916;
                } else {
                    return 0.41409965999999998;
                }
            } else {
                if ((float)f[30] < (float)0.160459727) {
                    return -0.062108357000000003;
                } else {
                    return -0.37191054000000001;
                }
            }
        }
    } else {
        if ((float)f[29] < (float)0.233378246) {
            if ((float)f[13] < (float)2.58333325) {
                if ((float)f[32] < (float)0.0183560196) {
                    return -0.010286539000000001;
                } else {
                    return 0.050667643999999998;
                }
            } else {
                if ((float)f[12] < (float)5.4666667) {
                    return -0.26434639999999998;
                } else {
                    return -0.0045120357999999996;
                }
            }
        } else {
            if ((float)f[56] < (float)0.233333334) {
                if ((float)f[57] < (float)0.125229865) {
                    return -0.14145468;
                } else {
                    return -0.020291132999999999;
                }
            } else {
                if ((float)f[49] < (float)209.800003) {
                    return -0.28860363;
                } else {
                    return -0.75162876000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_56(const double *f)
{
    if ((float)f[28] < (float)0.285620391) {
        if ((float)f[30] < (float)0.217428491) {
            if ((float)f[20] < (float)1.57221746) {
                if ((float)f[28] < (float)0.050733801) {
                    return -0.018360771000000001;
                } else {
                    return -0.17156088;
                }
            } else {
                if ((float)f[16] < (float)3.15912008) {
                    return 0.088150580000000006;
                } else {
                    return 0.0052483495999999996;
                }
            }
        } else {
            if ((float)f[51] < (float)0) {
                if ((float)f[3] < (float)2.47764015) {
                    return -0.30207032;
                } else {
                    return 0.080422370000000007;
                }
            } else {
                if ((float)f[21] < (float)35) {
                    return -0.011298361;
                } else {
                    return -0.45238590000000001;
                }
            }
        }
    } else {
        if ((float)f[12] < (float)9.98333359) {
            if ((float)f[49] < (float)182.866669) {
                if ((float)f[20] < (float)1.95561898) {
                    return -0.42996308;
                } else {
                    return -0.15320877999999999;
                }
            } else {
                if ((float)f[56] < (float)-0.5) {
                    return -0.42211514999999999;
                } else {
                    return -1.51217;
                }
            }
        } else {
            if ((float)f[15] < (float)5.56366634) {
                if ((float)f[3] < (float)2.33155704) {
                    return -0.30190687999999999;
                } else {
                    return -0.087732515999999997;
                }
            } else {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.18938568;
                } else {
                    return -0.030758364;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_57(const double *f)
{
    if ((float)f[31] < (float)0.277372658) {
        if ((float)f[45] < (float)1197) {
            if ((float)f[12] < (float)1.14999998) {
                if ((float)f[5] < (float)0.0166666675) {
                    return 0.049327426000000001;
                } else {
                    return -0.11716988;
                }
            } else {
                if ((float)f[16] < (float)3.69714689) {
                    return 0.039575635999999997;
                } else {
                    return -0.0064034180000000001;
                }
            }
        } else {
            if ((float)f[21] < (float)30) {
                if ((float)f[15] < (float)4.59832001) {
                    return -0.097741819999999993;
                } else {
                    return 0.048708880000000003;
                }
            } else {
                if ((float)f[3] < (float)1.72543287) {
                    return -2.1071787;
                } else {
                    return 0.16540273999999999;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)32.25) {
            if ((float)f[1] < (float)1.40780878) {
                if ((float)f[0] < (float)4.0502224) {
                    return -0.33656979999999997;
                } else {
                    return -0.091107439999999998;
                }
            } else {
                if ((float)f[9] < (float)-0.233333334) {
                    return 0.29029762999999997;
                } else {
                    return 0.83173770000000002;
                }
            }
        } else {
            if ((float)f[12] < (float)14.083333) {
                if ((float)f[50] < (float)165.96666) {
                    return -0.85315260000000004;
                } else {
                    return -0.41997035999999999;
                }
            } else {
                if ((float)f[3] < (float)1.60955834) {
                    return -0.71108959999999999;
                } else {
                    return 0.072551980000000002;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_58(const double *f)
{
    if ((float)f[56] < (float)3.0333333) {
        if ((float)f[36] < (float)0.0736925676) {
            if ((float)f[27] < (float)0.0681692138) {
                if ((float)f[3] < (float)2.44510341) {
                    return 0.013907166;
                } else {
                    return 0.58546759999999998;
                }
            } else {
                if ((float)f[31] < (float)0.238324746) {
                    return -0.11876198;
                } else {
                    return -0.41381945999999997;
                }
            }
        } else {
            if ((float)f[32] < (float)0.0212886371) {
                if ((float)f[47] < (float)312.5) {
                    return -0.010759658;
                } else {
                    return -0.15650517;
                }
            } else {
                if ((float)f[13] < (float)2.16666675) {
                    return 0.028419798;
                } else {
                    return -0.026474226;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.21983862) {
            if ((float)f[38] < (float)0.957621932) {
                if ((float)f[30] < (float)0.219419524) {
                    return 0.57541465999999997;
                } else {
                    return -0.093578339999999996;
                }
            } else {
                if ((float)f[8] < (float)0.983333349) {
                    return 1.8809476999999999;
                } else {
                    return 0.78619117000000005;
                }
            }
        } else {
            if ((float)f[29] < (float)0.173720062) {
                if ((float)f[55] < (float)3.86666656) {
                    return 0.29004812000000002;
                } else {
                    return -0.476192;
                }
            } else {
                if ((float)f[12] < (float)74.8833313) {
                    return 0.46659777000000002;
                } else {
                    return 1.0203769;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_59(const double *f)
{
    if ((float)f[28] < (float)0.228817239) {
        if ((float)f[30] < (float)0.214053944) {
            if ((float)f[13] < (float)2.58333325) {
                if ((float)f[45] < (float)633) {
                    return -0.0079200985000000002;
                } else {
                    return 0.039775326999999999;
                }
            } else {
                if ((float)f[5] < (float)0.150000006) {
                    return -0.14474092;
                } else {
                    return 0.0074192694999999998;
                }
            }
        } else {
            if ((float)f[21] < (float)27) {
                if ((float)f[52] < (float)0) {
                    return -0.11394004000000001;
                } else {
                    return 0.0076381909999999999;
                }
            } else {
                if ((float)f[12] < (float)10.1833334) {
                    return -0.56323354999999997;
                } else {
                    return 0.28025684000000001;
                }
            }
        }
    } else {
        if ((float)f[20] < (float)2.16779518) {
            if ((float)f[36] < (float)0.717030466) {
                if ((float)f[9] < (float)2.5666666) {
                    return -0.26301274000000002;
                } else {
                    return -0.72560449999999999;
                }
            } else {
                if ((float)f[31] < (float)0.0228672475) {
                    return -0.16380006;
                } else {
                    return 0.19095709999999999;
                }
            }
        } else {
            if ((float)f[49] < (float)253.800003) {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.08476504;
                } else {
                    return -0.014914589000000001;
                }
            } else {
                if ((float)f[56] < (float)1) {
                    return -0.09804802;
                } else {
                    return -0.92978126000000005;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_60(const double *f)
{
    if ((float)f[20] < (float)1.69155145) {
        if ((float)f[16] < (float)3.71996474) {
            if ((float)f[45] < (float)309) {
                if ((float)f[45] < (float)61) {
                    return 0.109015025;
                } else {
                    return -0.25408235000000001;
                }
            } else {
                if ((float)f[8] < (float)1) {
                    return 0.00072171433999999998;
                } else {
                    return -0.4556481;
                }
            }
        } else {
            if ((float)f[45] < (float)421) {
                if ((float)f[47] < (float)41.75) {
                    return -0.14340517999999999;
                } else {
                    return -0.60692626000000005;
                }
            } else {
                if ((float)f[19] < (float)2.41271448) {
                    return -0.19731860000000001;
                } else {
                    return 0.4108214;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.74834299) {
            if ((float)f[12] < (float)5.23333311) {
                if ((float)f[13] < (float)1.45000005) {
                    return -0.036628479999999998;
                } else {
                    return -0.22713164999999999;
                }
            } else {
                if ((float)f[51] < (float)1) {
                    return 0.0033784125000000001;
                } else {
                    return 0.211369;
                }
            }
        } else {
            if ((float)f[0] < (float)2.37953758) {
                if ((float)f[13] < (float)2.58333325) {
                    return 0.17997903000000001;
                } else {
                    return -0.071488200000000002;
                }
            } else {
                if ((float)f[15] < (float)4.083395) {
                    return -0.36311752000000003;
                } else {
                    return 0.036179999999999997;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_61(const double *f)
{
    if ((float)f[22] < (float)50.5) {
        if ((float)f[8] < (float)1) {
            if ((float)f[28] < (float)0.274089694) {
                if ((float)f[35] < (float)0.195936531) {
                    return -0.014251764;
                } else {
                    return 0.016866200000000001;
                }
            } else {
                if ((float)f[20] < (float)1.89930379) {
                    return -0.37863546999999997;
                } else {
                    return -0.056021112999999997;
                }
            }
        } else {
            if ((float)f[5] < (float)0.100000001) {
                if ((float)f[29] < (float)0.174599513) {
                    return -0.35035482000000001;
                } else {
                    return -2.5678797000000002;
                }
            } else {
                if ((float)f[35] < (float)0.0463290997) {
                    return -0.80735159999999995;
                } else {
                    return -0.020315122000000001;
                }
            }
        }
    } else {
        if ((float)f[38] < (float)0.304538965) {
            if ((float)f[23] < (float)54.75) {
                if ((float)f[46] < (float)458) {
                    return -0.76987874999999995;
                } else {
                    return 1.0054373999999999;
                }
            } else {
                if ((float)f[1] < (float)7.06608677) {
                    return -1.4966396;
                } else {
                    return -0.20231667;
                }
            }
        } else {
            if ((float)f[3] < (float)2.20169425) {
                if ((float)f[12] < (float)1.0333333) {
                    return -0.30983060000000001;
                } else {
                    return -1.1722433999999999;
                }
            } else {
                if ((float)f[34] < (float)0.46732378) {
                    return -0.18139140000000001;
                } else {
                    return -1.6346432;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_62(const double *f)
{
    if ((float)f[20] < (float)1.50894892) {
        if ((float)f[30] < (float)0.0523618534) {
            if ((float)f[28] < (float)0.050733801) {
                if ((float)f[3] < (float)3.21261644) {
                    return -0.038142151999999999;
                } else {
                    return -0.20826170999999999;
                }
            } else {
                if ((float)f[45] < (float)220) {
                    return -0.79555005000000001;
                } else {
                    return -0.26193096999999999;
                }
            }
        } else {
            if ((float)f[2] < (float)51.1833344) {
                if ((float)f[3] < (float)2.98962426) {
                    return 1.9333062999999999;
                } else {
                    return 0.73469209999999996;
                }
            } else {
                return -0.64144354999999997;
            }
        }
    } else {
        if ((float)f[28] < (float)0.0961070284) {
            if ((float)f[31] < (float)0.277372658) {
                if ((float)f[13] < (float)0.233333334) {
                    return 0.0084427159999999994;
                } else {
                    return 0.058486400000000001;
                }
            } else {
                if ((float)f[10] < (float)0.533333361) {
                    return -0.57497290000000001;
                } else {
                    return -0.16562566000000001;
                }
            }
        } else {
            if ((float)f[20] < (float)1.86878633) {
                if ((float)f[47] < (float)475) {
                    return -0.081451653999999998;
                } else {
                    return -0.82764939999999998;
                }
            } else {
                if ((float)f[36] < (float)0.09612526) {
                    return -0.10888558;
                } else {
                    return 0.0083163709999999995;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_63(const double *f)
{
    if ((float)f[8] < (float)0.0166666675) {
        if ((float)f[3] < (float)2.38705301) {
            if ((float)f[15] < (float)5.68167257) {
                if ((float)f[15] < (float)3.84472561) {
                    return 0.3581606;
                } else {
                    return -0.049102015999999998;
                }
            } else {
                if ((float)f[38] < (float)1.17876887) {
                    return 0.048123285000000002;
                } else {
                    return 0.21774831;
                }
            }
        } else {
            if ((float)f[36] < (float)0.78418982) {
                if ((float)f[32] < (float)0.0608582199) {
                    return 0.017276237;
                } else {
                    return 0.108464055;
                }
            } else {
                if ((float)f[47] < (float)363) {
                    return 0.15832181000000001;
                } else {
                    return -0.087530634999999996;
                }
            }
        }
    } else {
        if ((float)f[32] < (float)0.0224691238) {
            if ((float)f[3] < (float)2.36834121) {
                if ((float)f[44] < (float)0.5) {
                    return -0.45058998;
                } else {
                    return -0.16199205999999999;
                }
            } else {
                if ((float)f[7] < (float)0.0166666675) {
                    return -0.061928440000000001;
                } else {
                    return 0.0069672414;
                }
            }
        } else {
            if ((float)f[35] < (float)0.277695864) {
                if ((float)f[9] < (float)0.983333349) {
                    return 0.0040399655999999997;
                } else {
                    return -0.071621110000000002;
                }
            } else {
                if ((float)f[20] < (float)1.52800143) {
                    return -0.18996407000000001;
                } else {
                    return 0.047228836000000003;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_64(const double *f)
{
    if ((float)f[45] < (float)1067) {
        if ((float)f[15] < (float)5.44830418) {
            if ((float)f[28] < (float)0.219255701) {
                if ((float)f[30] < (float)0.159647435) {
                    return 0.0039668535;
                } else {
                    return -0.081174129999999997;
                }
            } else {
                if ((float)f[56] < (float)1) {
                    return -0.035236127999999999;
                } else {
                    return -0.25021212999999998;
                }
            }
        } else {
            if ((float)f[25] < (float)36.4000015) {
                if ((float)f[16] < (float)5.56275511) {
                    return 0.00068303890000000005;
                } else {
                    return 0.046826359999999997;
                }
            } else {
                if ((float)f[38] < (float)0.747513771) {
                    return 0.028700132;
                } else {
                    return 0.15370728;
                }
            }
        }
    } else {
        if ((float)f[25] < (float)44.3333321) {
            if ((float)f[53] < (float)2.75) {
                if ((float)f[2] < (float)40.8499985) {
                    return 0.018875007999999999;
                } else {
                    return 0.105052374;
                }
            } else {
                if ((float)f[5] < (float)0.0833333358) {
                    return -0.43233368;
                } else {
                    return -0.053369906000000002;
                }
            }
        } else {
            if ((float)f[46] < (float)988.5) {
                if ((float)f[13] < (float)1.25) {
                    return 0.17099194000000001;
                } else {
                    return 0.011017456;
                }
            } else {
                if ((float)f[46] < (float)1257) {
                    return 1.2946937000000001;
                } else {
                    return 0.31358006999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_65(const double *f)
{
    if ((float)f[45] < (float)524) {
        if ((float)f[45] < (float)61) {
            if ((float)f[53] < (float)1) {
                if ((float)f[34] < (float)0.824647844) {
                    return -0.0059035034000000002;
                } else {
                    return 0.71998700000000004;
                }
            } else {
                if ((float)f[19] < (float)1.75501263) {
                    return 0.11870356999999999;
                } else {
                    return 0.39775628000000002;
                }
            }
        } else {
            if ((float)f[57] < (float)0.0996414572) {
                if ((float)f[48] < (float)83.25) {
                    return -0.050031364000000002;
                } else {
                    return -0.29252896;
                }
            } else {
                if ((float)f[52] < (float)1) {
                    return -0.0073434049999999999;
                } else {
                    return 0.37633175000000002;
                }
            }
        }
    } else {
        if ((float)f[48] < (float)173.5) {
            if ((float)f[10] < (float)0.366666675) {
                if ((float)f[47] < (float)121.75) {
                    return 0.027779235999999999;
                } else {
                    return -0.063547409999999999;
                }
            } else {
                if ((float)f[21] < (float)30) {
                    return 0.048097479999999998;
                } else {
                    return 0.18740591000000001;
                }
            }
        } else {
            if ((float)f[14] < (float)1.35000002) {
                if ((float)f[48] < (float)368.875) {
                    return -0.15188736;
                } else {
                    return -0.55314739999999996;
                }
            } else {
                if ((float)f[12] < (float)198.066666) {
                    return -0.0092786080000000007;
                } else {
                    return 0.07587663;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_66(const double *f)
{
    if ((float)f[45] < (float)1197) {
        if ((float)f[12] < (float)1.08333337) {
            if ((float)f[5] < (float)0.0166666675) {
                if ((float)f[15] < (float)4.3559494) {
                    return -0.22737673;
                } else {
                    return 0.063230954000000006;
                }
            } else {
                if ((float)f[49] < (float)23.7999992) {
                    return -0.11389717000000001;
                } else {
                    return -0.39345136000000003;
                }
            }
        } else {
            if ((float)f[48] < (float)111.375) {
                if ((float)f[13] < (float)2.58333325) {
                    return 0.025548828999999999;
                } else {
                    return -0.060922999999999998;
                }
            } else {
                if ((float)f[12] < (float)5.58333349) {
                    return -0.17112369999999999;
                } else {
                    return -0.0027273507000000002;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.54335284) {
            if ((float)f[32] < (float)0.076532796) {
                if ((float)f[3] < (float)1.86553633) {
                    return -1.7750208000000001;
                } else {
                    return -0.093004229999999993;
                }
            } else {
                if ((float)f[38] < (float)1.39005601) {
                    return 0.028644902999999999;
                } else {
                    return 0.38434220000000002;
                }
            }
        } else {
            if ((float)f[21] < (float)29) {
                if ((float)f[54] < (float)1.125) {
                    return 0.079999275999999994;
                } else {
                    return -0.055094626000000001;
                }
            } else {
                if ((float)f[29] < (float)0.178932786) {
                    return 0.13840008000000001;
                } else {
                    return 0.62575080000000005;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_67(const double *f)
{
    if ((float)f[32] < (float)0.0185594801) {
        if ((float)f[15] < (float)5.14021254) {
            if ((float)f[28] < (float)0.169217587) {
                if ((float)f[31] < (float)0.0313972346) {
                    return -0.044069896999999997;
                } else {
                    return 0.32639059999999998;
                }
            } else {
                if ((float)f[8] < (float)0.583333313) {
                    return -0.47358151999999998;
                } else {
                    return -0.071354429999999996;
                }
            }
        } else {
            if ((float)f[26] < (float)43.1333351) {
                if ((float)f[15] < (float)5.37976789) {
                    return -0.064460139999999999;
                } else {
                    return -0.0019810017999999999;
                }
            } else {
                if ((float)f[8] < (float)0.0222222228) {
                    return 0.14094464000000001;
                } else {
                    return -0.0038700935;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)2.59394121) {
            if ((float)f[14] < (float)1.68333328) {
                if ((float)f[30] < (float)0.190988481) {
                    return -0.03752109;
                } else {
                    return -0.31491107000000002;
                }
            } else {
                if ((float)f[51] < (float)1) {
                    return 0.0037854805000000001;
                } else {
                    return 0.21673687;
                }
            }
        } else {
            if ((float)f[45] < (float)384) {
                if ((float)f[45] < (float)61) {
                    return 0.19533132;
                } else {
                    return -0.11290071;
                }
            } else {
                if ((float)f[13] < (float)2.58333325) {
                    return 0.061741064999999998;
                } else {
                    return -0.022516152000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_68(const double *f)
{
    if ((float)f[56] < (float)3.0333333) {
        if ((float)f[29] < (float)0.251958013) {
            if ((float)f[6] < (float)0.0333333351) {
                if ((float)f[13] < (float)2.2833333) {
                    return -0.011953617999999999;
                } else {
                    return -0.18388489;
                }
            } else {
                if ((float)f[21] < (float)29) {
                    return 0.0026116346;
                } else {
                    return 0.070331803999999998;
                }
            }
        } else {
            if ((float)f[56] < (float)1.9666667) {
                if ((float)f[34] < (float)0.707106769) {
                    return -0.056075104000000001;
                } else {
                    return 0.81633675000000006;
                }
            } else {
                if ((float)f[49] < (float)220.666672) {
                    return -0.3027416;
                } else {
                    return -0.89294560000000001;
                }
            }
        }
    } else {
        if ((float)f[38] < (float)1.00906527) {
            if ((float)f[35] < (float)0.0367512964) {
                if ((float)f[36] < (float)0.0517281853) {
                    return -0.016251564;
                } else {
                    return -0.93841695999999997;
                }
            } else {
                if ((float)f[56] < (float)4.0666666) {
                    return 0.2882981;
                } else {
                    return -0.35450290000000001;
                }
            }
        } else {
            if ((float)f[3] < (float)2.24262762) {
                if ((float)f[8] < (float)0.983333349) {
                    return 1.6834038;
                } else {
                    return 0.76829784999999995;
                }
            } else {
                if ((float)f[46] < (float)552.5) {
                    return 0.29672684999999999;
                } else {
                    return 0.75411830000000002;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_69(const double *f)
{
    if ((float)f[8] < (float)0.0166666675) {
        if ((float)f[3] < (float)2.39697313) {
            if ((float)f[20] < (float)1.79267251) {
                if ((float)f[35] < (float)0.0417477377) {
                    return 1.3095009;
                } else {
                    return -0.24880087000000001;
                }
            } else {
                if ((float)f[15] < (float)3.99418521) {
                    return 0.36014344999999998;
                } else {
                    return -0.0140154185;
                }
            }
        } else {
            if ((float)f[38] < (float)0.760275841) {
                if ((float)f[47] < (float)133.25) {
                    return 0.063299164000000005;
                } else {
                    return -0.0032786194000000001;
                }
            } else {
                if ((float)f[29] < (float)0.211389557) {
                    return 0.13870767000000001;
                } else {
                    return -0.025944182999999999;
                }
            }
        }
    } else {
        if ((float)f[32] < (float)0.0278256014) {
            if ((float)f[3] < (float)2.33155704) {
                if ((float)f[47] < (float)226.75) {
                    return -0.089807390000000001;
                } else {
                    return -0.29459223000000001;
                }
            } else {
                if ((float)f[13] < (float)0.0166666675) {
                    return -0.046722649999999998;
                } else {
                    return 0.0051638572000000001;
                }
            }
        } else {
            if ((float)f[35] < (float)0.235851198) {
                if ((float)f[52] < (float)1) {
                    return -0.00050524990000000002;
                } else {
                    return -0.092370359999999999;
                }
            } else {
                if ((float)f[24] < (float)54) {
                    return 0.042553413999999998;
                } else {
                    return -0.52467920000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_70(const double *f)
{
    if ((float)f[8] < (float)1) {
        if ((float)f[45] < (float)451) {
            if ((float)f[45] < (float)61) {
                if ((float)f[53] < (float)1) {
                    return 0.0027860338000000001;
                } else {
                    return 0.24446108999999999;
                }
            } else {
                if ((float)f[21] < (float)31) {
                    return -0.010382733;
                } else {
                    return -0.10286384;
                }
            }
        } else {
            if ((float)f[0] < (float)2.34856963) {
                if ((float)f[26] < (float)41.8666649) {
                    return -0.0097000530000000001;
                } else {
                    return 0.11776932;
                }
            } else {
                if ((float)f[31] < (float)0.277372658) {
                    return 0.0044055683999999996;
                } else {
                    return -0.22450477999999999;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)5.08886242) {
            if ((float)f[28] < (float)0.165139258) {
                if ((float)f[36] < (float)0.0736925676) {
                    return -1.5405768;
                } else {
                    return -0.33069584000000002;
                }
            } else {
                if ((float)f[1] < (float)4.70436144) {
                    return -2.7921486;
                } else {
                    return -0.039190676000000001;
                }
            }
        } else {
            if ((float)f[46] < (float)800.5) {
                if ((float)f[34] < (float)0.396294951) {
                    return -0.035208891999999999;
                } else {
                    return -0.37462469999999998;
                }
            } else {
                if ((float)f[29] < (float)0.122110114) {
                    return -0.8503501;
                } else {
                    return -0.23127785000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_71(const double *f)
{
    if ((float)f[22] < (float)49.5) {
        if ((float)f[28] < (float)0.234145522) {
            if ((float)f[36] < (float)0.0736925676) {
                if ((float)f[32] < (float)0.232274368) {
                    return -0.16763446000000001;
                } else {
                    return -0.0071552480000000003;
                }
            } else {
                if ((float)f[20] < (float)1.4973067) {
                    return -0.13251244000000001;
                } else {
                    return 0.0093779169999999995;
                }
            }
        } else {
            if ((float)f[20] < (float)1.95561898) {
                if ((float)f[47] < (float)598.75) {
                    return -0.2260751;
                } else {
                    return -1.4428536999999999;
                }
            } else {
                if ((float)f[48] < (float)531.625) {
                    return -0.013455096;
                } else {
                    return -0.22732136999999999;
                }
            }
        }
    } else {
        if ((float)f[45] < (float)290) {
            if ((float)f[14] < (float)0.116666667) {
                if ((float)f[23] < (float)54.5) {
                    return 0.1333773;
                } else {
                    return -1.0075133999999999;
                }
            } else {
                if ((float)f[8] < (float)0.0166666675) {
                    return -0.33070665999999999;
                } else {
                    return -0.89686613999999998;
                }
            }
        } else {
            if ((float)f[38] < (float)0.255883247) {
                if ((float)f[17] < (float)2.55634499) {
                    return -0.20324664000000001;
                } else {
                    return -0.77453280000000002;
                }
            } else {
                if ((float)f[3] < (float)2.23126221) {
                    return -0.57026940000000004;
                } else {
                    return -0.036706111999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_72(const double *f)
{
    if ((float)f[27] < (float)0.0476330742) {
        if ((float)f[38] < (float)0.190243781) {
            if ((float)f[2] < (float)34.2166672) {
                if ((float)f[3] < (float)1.9077599) {
                    return 0.064472935999999995;
                } else {
                    return -0.094954179999999999;
                }
            } else {
                if ((float)f[36] < (float)0.0420185775) {
                    return -0.32843897;
                } else {
                    return -1.1488947;
                }
            }
        } else {
            if ((float)f[30] < (float)0.145528778) {
                if ((float)f[45] < (float)605) {
                    return 0.72041339999999998;
                } else {
                    return 0.26261909999999999;
                }
            } else {
                if ((float)f[31] < (float)0.277372658) {
                    return 0.12495494;
                } else {
                    return -0.071892485000000006;
                }
            }
        }
    } else {
        if ((float)f[31] < (float)0.251236737) {
            if ((float)f[13] < (float)2.58333325) {
                if ((float)f[45] < (float)885) {
                    return -0.0056492955999999997;
                } else {
                    return 0.035455494999999997;
                }
            } else {
                if ((float)f[5] < (float)0.0500000007) {
                    return -0.23407836000000001;
                } else {
                    return -0.015628774000000002;
                }
            }
        } else {
            if ((float)f[12] < (float)10.9333334) {
                if ((float)f[9] < (float)0.766666651) {
                    return -0.12088879;
                } else {
                    return -0.63885029999999998;
                }
            } else {
                if ((float)f[50] < (float)625.866638) {
                    return -0.04786282;
                } else {
                    return -0.50856464999999995;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_73(const double *f)
{
    if ((float)f[32] < (float)0.0445675589) {
        if ((float)f[48] < (float)357.25) {
            if ((float)f[45] < (float)605) {
                if ((float)f[28] < (float)0.0310581308) {
                    return 0.043244783000000002;
                } else {
                    return -0.051211310000000003;
                }
            } else {
                if ((float)f[44] < (float)0.266666681) {
                    return -0.015350254000000001;
                } else {
                    return 0.03926197;
                }
            }
        } else {
            if ((float)f[55] < (float)1.60000002) {
                if ((float)f[51] < (float)0) {
                    return -0.27854227999999998;
                } else {
                    return -0.029658779999999999;
                }
            } else {
                if ((float)f[47] < (float)878.75) {
                    return -0.82114379999999998;
                } else {
                    return -2.2706528000000001;
                }
            }
        }
    } else {
        if ((float)f[30] < (float)0.125860378) {
            if ((float)f[26] < (float)41.1333351) {
                if ((float)f[19] < (float)1.86396801) {
                    return -0.102872334;
                } else {
                    return 0.038354742999999997;
                }
            } else {
                if ((float)f[36] < (float)0.103927895) {
                    return -0.124293946;
                } else {
                    return 0.12291225;
                }
            }
        } else {
            if ((float)f[14] < (float)1.68333328) {
                if ((float)f[10] < (float)0.13333334) {
                    return 0.13746974000000001;
                } else {
                    return -0.099284339999999999;
                }
            } else {
                if ((float)f[51] < (float)1) {
                    return 0.0071068084999999998;
                } else {
                    return 0.18850671999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_74(const double *f)
{
    if ((float)f[56] < (float)3.0333333) {
        if ((float)f[8] < (float)1) {
            if ((float)f[28] < (float)0.0868900716) {
                if ((float)f[13] < (float)0.383333325) {
                    return 0.0034583308999999998;
                } else {
                    return 0.056193071999999997;
                }
            } else {
                if ((float)f[20] < (float)1.73576856) {
                    return -0.084362543999999998;
                } else {
                    return -0.00011028878;
                }
            }
        } else {
            if ((float)f[15] < (float)4.62726355) {
                if ((float)f[1] < (float)4.9469471) {
                    return -2.5234225000000001;
                } else {
                    return -0.53243410000000002;
                }
            } else {
                if ((float)f[15] < (float)5.17308998) {
                    return -0.31569606;
                } else {
                    return -0.045594706999999998;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)35) {
            if ((float)f[32] < (float)0.1915133) {
                if ((float)f[6] < (float)0.266666681) {
                    return 0.25745489999999999;
                } else {
                    return 0.68723789999999996;
                }
            } else {
                if ((float)f[13] < (float)24.666666) {
                    return -0.34805077000000001;
                } else {
                    return 0.29354975;
                }
            }
        } else {
            if ((float)f[47] < (float)205.25) {
                if ((float)f[37] < (float)0.050616283) {
                    return -0.47910172000000001;
                } else {
                    return 0.54104319999999995;
                }
            } else {
                if ((float)f[30] < (float)0.170352519) {
                    return 1.404971;
                } else {
                    return 0.66001520000000002;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_75(const double *f)
{
    if ((float)f[29] < (float)0.251958013) {
        if ((float)f[23] < (float)53.75) {
            if ((float)f[36] < (float)0.163873747) {
                if ((float)f[5] < (float)1) {
                    return -0.060040860000000001;
                } else {
                    return 0.023474610999999999;
                }
            } else {
                if ((float)f[32] < (float)0.0408695266) {
                    return -0.0068516319999999999;
                } else {
                    return 0.030492176999999999;
                }
            }
        } else {
            if ((float)f[38] < (float)0.705599904) {
                if ((float)f[40] < (float)0.5) {
                    return 0.27455449999999998;
                } else {
                    return -0.59378189999999997;
                }
            } else {
                if ((float)f[48] < (float)15.125) {
                    return 0.20383826999999999;
                } else {
                    return -0.45969796000000002;
                }
            }
        }
    } else {
        if ((float)f[56] < (float)1.9666667) {
            if ((float)f[34] < (float)0.707106769) {
                if ((float)f[15] < (float)5.73617983) {
                    return -0.086308493999999999;
                } else {
                    return 0.0056394376;
                }
            } else {
                if ((float)f[1] < (float)3.20037746) {
                    return 0.72755444000000002;
                } else {
                    return -0.064472580000000002;
                }
            }
        } else {
            if ((float)f[8] < (float)0.75) {
                if ((float)f[38] < (float)0.590332866) {
                    return 0.23220463;
                } else {
                    return -0.80500024999999997;
                }
            } else {
                if ((float)f[3] < (float)2.27805805) {
                    return -0.52334725999999998;
                } else {
                    return 0.031332407;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_76(const double *f)
{
    if ((float)f[48] < (float)117.375) {
        if ((float)f[8] < (float)0.966666639) {
            if ((float)f[16] < (float)2.5446806) {
                if ((float)f[19] < (float)1.79560578) {
                    return 0.15252442999999999;
                } else {
                    return 0.6522715;
                }
            } else {
                if ((float)f[10] < (float)0.366666675) {
                    return 0.0095734470000000006;
                } else {
                    return 0.063932740000000002;
                }
            }
        } else {
            if ((float)f[30] < (float)0.0196574312) {
                if ((float)f[12] < (float)1.01666665) {
                    return -0.22798967000000001;
                } else {
                    return -0.054438687999999999;
                }
            } else {
                if ((float)f[15] < (float)3.84472561) {
                    return -0.71596439999999995;
                } else {
                    return 0.0065405230000000003;
                }
            }
        }
    } else {
        if ((float)f[14] < (float)1.2166667) {
            if ((float)f[52] < (float)0.5) {
                if ((float)f[48] < (float)426.875) {
                    return -0.068766229999999998;
                } else {
                    return -0.60306035999999996;
                }
            } else {
                if ((float)f[49] < (float)144.333328) {
                    return -0.32235910000000001;
                } else {
                    return -1.1563349000000001;
                }
            }
        } else {
            if ((float)f[14] < (float)1.91666663) {
                if ((float)f[49] < (float)156.53334) {
                    return -0.010734204000000001;
                } else {
                    return -0.14572996999999999;
                }
            } else {
                if ((float)f[7] < (float)0.200000003) {
                    return 0.023070449;
                } else {
                    return -0.01158065;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_77(const double *f)
{
    if ((float)f[45] < (float)1234) {
        if ((float)f[35] < (float)0.489987999) {
            if ((float)f[32] < (float)0.0278256014) {
                if ((float)f[28] < (float)0.0294660088) {
                    return 0.075425010000000001;
                } else {
                    return -0.057375575999999998;
                }
            } else {
                if ((float)f[36] < (float)0.2061712) {
                    return -0.024768423000000001;
                } else {
                    return 0.016894243999999999;
                }
            }
        } else {
            if ((float)f[30] < (float)0.0245006513) {
                if ((float)f[24] < (float)41.125) {
                    return -0.057619641999999999;
                } else {
                    return 0.029350925;
                }
            } else {
                if ((float)f[21] < (float)30) {
                    return 0.02532628;
                } else {
                    return 0.16480300000000001;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)28) {
            if ((float)f[15] < (float)4.33175135) {
                if ((float)f[35] < (float)0.173091173) {
                    return -0.4837361;
                } else {
                    return 0.020816457999999999;
                }
            } else {
                if ((float)f[10] < (float)1) {
                    return 0.048581609999999997;
                } else {
                    return -0.038439429999999997;
                }
            }
        } else {
            if ((float)f[12] < (float)40.5833321) {
                if ((float)f[13] < (float)3.5) {
                    return 0.1721538;
                } else {
                    return -0.011377452;
                }
            } else {
                if ((float)f[29] < (float)0.106695525) {
                    return -0.21991479999999999;
                } else {
                    return 0.62951773;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_78(const double *f)
{
    if ((float)f[27] < (float)0.0560349301) {
        if ((float)f[38] < (float)0.258577198) {
            if ((float)f[10] < (float)0.333333343) {
                if ((float)f[2] < (float)44) {
                    return 0.91012919999999997;
                } else {
                    return -0.79103509999999999;
                }
            } else {
                if ((float)f[14] < (float)4.51666689) {
                    return 0.024988336;
                } else {
                    return -0.23497987000000001;
                }
            }
        } else {
            if ((float)f[31] < (float)0.277372658) {
                if ((float)f[21] < (float)38) {
                    return 0.15461704000000001;
                } else {
                    return 0.76334029999999997;
                }
            } else {
                if ((float)f[34] < (float)0.0458380207) {
                    return 0.077888070000000004;
                } else {
                    return -0.20263512;
                }
            }
        }
    } else {
        if ((float)f[31] < (float)0.235271201) {
            if ((float)f[13] < (float)2.75) {
                if ((float)f[28] < (float)0.19782944) {
                    return 0.015932575000000001;
                } else {
                    return -0.023483222000000002;
                }
            } else {
                if ((float)f[5] < (float)0.116666667) {
                    return -0.11858492;
                } else {
                    return -0.0074049750000000003;
                }
            }
        } else {
            if ((float)f[0] < (float)3.1395781) {
                if ((float)f[28] < (float)0.125863567) {
                    return -0.48554720000000001;
                } else {
                    return -1.8722117;
                }
            } else {
                if ((float)f[50] < (float)548.299988) {
                    return -0.053870269999999998;
                } else {
                    return -0.36864989999999997;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_79(const double *f)
{
    if ((float)f[56] < (float)3.0333333) {
        if ((float)f[19] < (float)1.57391751) {
            if ((float)f[28] < (float)0.0294660088) {
                if ((float)f[8] < (float)0.966666639) {
                    return 0.037149995999999998;
                } else {
                    return -0.10543623000000001;
                }
            } else {
                if ((float)f[36] < (float)0.268804818) {
                    return 0.28941545000000002;
                } else {
                    return -0.21804388;
                }
            }
        } else {
            if ((float)f[16] < (float)2.97809196) {
                if ((float)f[35] < (float)0.134575263) {
                    return 0.43810470000000001;
                } else {
                    return 0.063439289999999995;
                }
            } else {
                if ((float)f[20] < (float)1.80624032) {
                    return -0.032613304000000003;
                } else {
                    return 0.0041356264;
                }
            }
        }
    } else {
        if ((float)f[38] < (float)0.967529058) {
            if ((float)f[56] < (float)3.5333333) {
                if ((float)f[21] < (float)29) {
                    return -0.026391244000000001;
                } else {
                    return 0.42824832000000002;
                }
            } else {
                if ((float)f[32] < (float)0.16564396) {
                    return 0.30862924000000003;
                } else {
                    return -0.53328865999999997;
                }
            }
        } else {
            if ((float)f[31] < (float)0.206264466) {
                if ((float)f[46] < (float)461.5) {
                    return 0.091969480000000006;
                } else {
                    return 0.56131169999999997;
                }
            } else {
                if ((float)f[1] < (float)1.14756906) {
                    return 0.71966313999999998;
                } else {
                    return 1.5268492;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_80(const double *f)
{
    if ((float)f[45] < (float)451) {
        if ((float)f[15] < (float)5.69117451) {
            if ((float)f[45] < (float)61) {
                if ((float)f[0] < (float)2.12379932) {
                    return -0.00040322300000000003;
                } else {
                    return 0.22457932;
                }
            } else {
                if ((float)f[45] < (float)290) {
                    return -0.10970099;
                } else {
                    return -0.035429812999999998;
                }
            }
        } else {
            if ((float)f[21] < (float)20) {
                if ((float)f[47] < (float)327.5) {
                    return -0.012398242;
                } else {
                    return 0.036272029999999997;
                }
            } else {
                if ((float)f[38] < (float)1.22801161) {
                    return 0.031350475000000003;
                } else {
                    return 0.15517905000000001;
                }
            }
        }
    } else {
        if ((float)f[57] < (float)0.0543363728) {
            if ((float)f[12] < (float)1.20000005) {
                if ((float)f[5] < (float)0.0166666675) {
                    return 0.18390186;
                } else {
                    return -0.043311078000000003;
                }
            } else {
                if ((float)f[7] < (float)0.0333333351) {
                    return 0.116308115;
                } else {
                    return -0.03398375;
                }
            }
        } else {
            if ((float)f[42] < (float)0.875) {
                if ((float)f[48] < (float)25.875) {
                    return -0.047645510000000002;
                } else {
                    return -0.18544672000000001;
                }
            } else {
                if ((float)f[47] < (float)226.75) {
                    return 0.036495781999999997;
                } else {
                    return -0.0080552469999999998;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_81(const double *f)
{
    if ((float)f[29] < (float)0.227157861) {
        if ((float)f[6] < (float)0.0333333351) {
            if ((float)f[7] < (float)0.0333333351) {
                if ((float)f[45] < (float)369) {
                    return -0.089652270000000006;
                } else {
                    return 0.0050887629999999996;
                }
            } else {
                if ((float)f[31] < (float)0.222374231) {
                    return -0.10710453;
                } else {
                    return -1.0879455;
                }
            }
        } else {
            if ((float)f[21] < (float)30) {
                if ((float)f[12] < (float)3.9000001) {
                    return -0.081714809999999999;
                } else {
                    return 0.0082584830000000005;
                }
            } else {
                if ((float)f[13] < (float)1.10000002) {
                    return 0.13752687999999999;
                } else {
                    return 0.0097557860000000007;
                }
            }
        }
    } else {
        if ((float)f[9] < (float)2.08333325) {
            if ((float)f[32] < (float)0.0688466802) {
                if ((float)f[48] < (float)531.625) {
                    return -0.035907596;
                } else {
                    return -0.24538656;
                }
            } else {
                if ((float)f[54] < (float)0.375) {
                    return 0.007429232;
                } else {
                    return 0.34069988000000001;
                }
            }
        } else {
            if ((float)f[45] < (float)698) {
                if ((float)f[38] < (float)0.902719021) {
                    return -0.104780845;
                } else {
                    return -0.81993170000000004;
                }
            } else {
                if ((float)f[8] < (float)0.983333349) {
                    return -0.50337580000000004;
                } else {
                    return -0.063575709999999994;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_82(const double *f)
{
    if ((float)f[56] < (float)3.0333333) {
        if ((float)f[28] < (float)0.050733801) {
            if ((float)f[8] < (float)0.966666639) {
                if ((float)f[35] < (float)0.428713381) {
                    return 0.10263497000000001;
                } else {
                    return 0.037164032;
                }
            } else {
                if ((float)f[13] < (float)0.400000006) {
                    return -0.061190540000000002;
                } else {
                    return 0.085568060000000001;
                }
            }
        } else {
            if ((float)f[20] < (float)1.77946043) {
                if ((float)f[47] < (float)505) {
                    return -0.046914919999999999;
                } else {
                    return -0.88600440000000003;
                }
            } else {
                if ((float)f[0] < (float)2.33781862) {
                    return 0.121135585;
                } else {
                    return 0.00012625086000000001;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)36) {
            if ((float)f[29] < (float)0.1663533) {
                if ((float)f[30] < (float)0.122038789) {
                    return 0.34021780000000001;
                } else {
                    return -0.18145615000000001;
                }
            } else {
                if ((float)f[50] < (float)181.699997) {
                    return 0.29666262999999998;
                } else {
                    return 0.78679929999999998;
                }
            }
        } else {
            if ((float)f[47] < (float)35) {
                if ((float)f[28] < (float)0.0718538016) {
                    return -0.36993714999999999;
                } else {
                    return 0.34615610000000002;
                }
            } else {
                if ((float)f[28] < (float)0.128146172) {
                    return 0.60649629999999999;
                } else {
                    return 1.1221337;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_83(const double *f)
{
    if ((float)f[50] < (float)625.866638) {
        if ((float)f[45] < (float)1234) {
            if ((float)f[28] < (float)0.108958013) {
                if ((float)f[12] < (float)1.35000002) {
                    return -0.016324137999999998;
                } else {
                    return 0.026343566999999998;
                }
            } else {
                if ((float)f[20] < (float)1.90732503) {
                    return -0.06703808;
                } else {
                    return -0.0020450695999999998;
                }
            }
        } else {
            if ((float)f[21] < (float)32) {
                if ((float)f[15] < (float)4.27341795) {
                    return -0.21606004000000001;
                } else {
                    return 0.039664699999999997;
                }
            } else {
                if ((float)f[3] < (float)1.72543287) {
                    return -1.7798849000000001;
                } else {
                    return 0.18019416999999999;
                }
            }
        }
    } else {
        if ((float)f[5] < (float)1) {
            if ((float)f[37] < (float)0.140762329) {
                if ((float)f[10] < (float)1) {
                    return -0.24901353000000001;
                } else {
                    return -0.67461700000000002;
                }
            } else {
                if ((float)f[32] < (float)0.114239655) {
                    return -0.89506023999999995;
                } else {
                    return -0.14181365000000001;
                }
            }
        } else {
            if ((float)f[56] < (float)-0.966666639) {
                if ((float)f[30] < (float)0.199668199) {
                    return -0.088526540000000001;
                } else {
                    return -0.37624034000000001;
                }
            } else {
                if ((float)f[21] < (float)11) {
                    return -0.012258042;
                } else {
                    return 0.12687588999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_84(const double *f)
{
    if ((float)f[3] < (float)2.43537951) {
        if ((float)f[14] < (float)1.64999998) {
            if ((float)f[56] < (float)1.23333335) {
                if ((float)f[32] < (float)0.147622377) {
                    return -0.050258614;
                } else {
                    return 0.089442540000000001;
                }
            } else {
                if ((float)f[49] < (float)162.866669) {
                    return -0.11874087;
                } else {
                    return -0.67735100000000004;
                }
            }
        } else {
            if ((float)f[52] < (float)0.5) {
                if ((float)f[16] < (float)5.48592901) {
                    return -0.016170396;
                } else {
                    return 0.029372444000000001;
                }
            } else {
                if ((float)f[12] < (float)10.4666662) {
                    return -0.020471208000000001;
                } else {
                    return 0.22550164;
                }
            }
        }
    } else {
        if ((float)f[8] < (float)0.0166666675) {
            if ((float)f[38] < (float)0.760275841) {
                if ((float)f[28] < (float)0.159688562) {
                    return 0.046515457000000003;
                } else {
                    return -0.038344916;
                }
            } else {
                if ((float)f[37] < (float)0.227444887) {
                    return 0.32962449999999999;
                } else {
                    return 0.083348340000000007;
                }
            }
        } else {
            if ((float)f[31] < (float)0.0135880671) {
                if ((float)f[28] < (float)0.0494307205) {
                    return 0.014752902;
                } else {
                    return -0.04694487;
                }
            } else {
                if ((float)f[13] < (float)2.66666675) {
                    return 0.022960499999999998;
                } else {
                    return -0.039339962999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_85(const double *f)
{
    if ((float)f[20] < (float)1.4973067) {
        if ((float)f[30] < (float)0.0533102937) {
            if ((float)f[28] < (float)0.050733801) {
                if ((float)f[3] < (float)3.21261644) {
                    return -0.030276689999999998;
                } else {
                    return -0.19622748000000001;
                }
            } else {
                if ((float)f[37] < (float)0.0565782264) {
                    return -1.7259552;
                } else {
                    return -0.26285362000000001;
                }
            }
        } else {
            return 1.6820412;
        }
    } else {
        if ((float)f[47] < (float)65.5) {
            if ((float)f[30] < (float)0.168100595) {
                if ((float)f[20] < (float)1.72989583) {
                    return -0.0022544824000000001;
                } else {
                    return 0.057893824000000003;
                }
            } else {
                if ((float)f[46] < (float)740) {
                    return -0.20278762;
                } else {
                    return 0.35149365999999999;
                }
            }
        } else {
            if ((float)f[44] < (float)0.266666681) {
                if ((float)f[47] < (float)475) {
                    return -0.057503875000000003;
                } else {
                    return -0.51788040000000002;
                }
            } else {
                if ((float)f[48] < (float)139.25) {
                    return 0.026470786;
                } else {
                    return -0.0061610876999999998;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_86(const double *f)
{
    if ((float)f[45] < (float)774) {
        if ((float)f[16] < (float)3.41122627) {
            if ((float)f[30] < (float)0.0701966137) {
                if ((float)f[45] < (float)297) {
                    return -0.10783215;
                } else {
                    return 0.029761243999999999;
                }
            } else {
                if ((float)f[38] < (float)0.174585775) {
                    return 0.40418902000000001;
                } else {
                    return 0.12505135000000001;
                }
            }
        } else {
            if ((float)f[15] < (float)5.25557661) {
                if ((float)f[22] < (float)19.5) {
                    return 0.074601290000000001;
                } else {
                    return -0.070225090000000004;
                }
            } else {
                if ((float)f[22] < (float)35.5) {
                    return -0.0063738509999999998;
                } else {
                    return 0.14996424;
                }
            }
        }
    } else {
        if ((float)f[48] < (float)310.5) {
            if ((float)f[13] < (float)2.16666675) {
                if ((float)f[30] < (float)0.0858962983) {
                    return 0.015458754;
                } else {
                    return 0.094928280000000004;
                }
            } else {
                if ((float)f[6] < (float)0.0666666701) {
                    return -0.1315046;
                } else {
                    return 0.010094604;
                }
            }
        } else {
            if ((float)f[4] < (float)1) {
                if ((float)f[56] < (float)-0.200000003) {
                    return -0.061085175999999998;
                } else {
                    return -0.29501978000000001;
                }
            } else {
                if ((float)f[27] < (float)0.0820587426) {
                    return 0.049646799999999998;
                } else {
                    return -0.022319166000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_87(const double *f)
{
    if ((float)f[36] < (float)0.0736925676) {
        if ((float)f[27] < (float)0.0681692138) {
            if ((float)f[3] < (float)2.39225435) {
                if ((float)f[14] < (float)4.41666651) {
                    return 0.022491751000000001;
                } else {
                    return -0.15658330000000001;
                }
            } else {
                if ((float)f[11] < (float)49.9666672) {
                    return 1.4729041;
                } else {
                    return 0.34898220000000002;
                }
            }
        } else {
            if ((float)f[50] < (float)425.966675) {
                if ((float)f[22] < (float)36.5) {
                    return -0.026424242000000001;
                } else {
                    return -0.27468312;
                }
            } else {
                if ((float)f[5] < (float)0.966666639) {
                    return -0.52892375000000003;
                } else {
                    return -0.16275959000000001;
                }
            }
        }
    } else {
        if ((float)f[32] < (float)0.0204114895) {
            if ((float)f[47] < (float)430.5) {
                if ((float)f[4] < (float)0.416666657) {
                    return -0.033842289999999997;
                } else {
                    return 0.0077606710000000002;
                }
            } else {
                if ((float)f[54] < (float)1.875) {
                    return -0.082555710000000004;
                } else {
                    return -0.75211760000000005;
                }
            }
        } else {
            if ((float)f[35] < (float)0.300795376) {
                if ((float)f[46] < (float)29) {
                    return 0.16304842999999999;
                } else {
                    return -0.0036161744999999999;
                }
            } else {
                if ((float)f[19] < (float)1.63133562) {
                    return -0.089560020000000004;
                } else {
                    return 0.037958066999999998;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_88(const double *f)
{
    if ((float)f[8] < (float)1) {
        if ((float)f[28] < (float)0.285620391) {
            if ((float)f[30] < (float)0.214053944) {
                if ((float)f[45] < (float)451) {
                    return -0.016005235;
                } else {
                    return 0.0090979630000000006;
                }
            } else {
                if ((float)f[3] < (float)2.66786695) {
                    return -0.060177099999999997;
                } else {
                    return 0.19021171000000001;
                }
            }
        } else {
            if ((float)f[12] < (float)9.98333359) {
                if ((float)f[49] < (float)182.866669) {
                    return -0.11989824;
                } else {
                    return -0.78750770000000003;
                }
            } else {
                if ((float)f[7] < (float)0.683333337) {
                    return -0.028476220999999999;
                } else {
                    return -0.21741255000000001;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)4.53294516) {
            if ((float)f[1] < (float)5.77767658) {
                if ((float)f[2] < (float)46.7000008) {
                    return -2.8313299999999999;
                } else {
                    return -1.458939;
                }
            } else {
                if ((float)f[27] < (float)0.780538261) {
                    return 0.10169919600000001;
                } else {
                    return -0.61029860000000002;
                }
            }
        } else {
            if ((float)f[15] < (float)5.08886242) {
                if ((float)f[1] < (float)4.08701897) {
                    return -1.8003366999999999;
                } else {
                    return -0.23460531000000001;
                }
            } else {
                if ((float)f[15] < (float)5.67696238) {
                    return -0.094788860000000003;
                } else {
                    return 0.032271170000000002;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_89(const double *f)
{
    if ((float)f[23] < (float)53.75) {
        if ((float)f[57] < (float)0.0523724183) {
            if ((float)f[45] < (float)369) {
                if ((float)f[45] < (float)61) {
                    return 0.17761894;
                } else {
                    return -0.10233579;
                }
            } else {
                if ((float)f[48] < (float)2.375) {
                    return 0.020908767000000002;
                } else {
                    return 0.107027255;
                }
            }
        } else {
            if ((float)f[44] < (float)0.13333334) {
                if ((float)f[47] < (float)261.25) {
                    return -0.023570677000000002;
                } else {
                    return -0.23919040999999999;
                }
            } else {
                if ((float)f[48] < (float)101.625) {
                    return 0.026649180000000001;
                } else {
                    return -0.004416672;
                }
            }
        }
    } else {
        if ((float)f[38] < (float)0.299011678) {
            if ((float)f[0] < (float)2.00846386) {
                return 1.1397225;
            } else {
                if ((float)f[20] < (float)1.55882001) {
                    return -0.47480603999999998;
                } else {
                    return -1.0664290000000001;
                }
            }
        } else {
            if ((float)f[3] < (float)2.20169425) {
                if ((float)f[44] < (float)0.300000012) {
                    return -1.0208162999999999;
                } else {
                    return -0.12690939000000001;
                }
            } else {
                if ((float)f[40] < (float)0.5) {
                    return 0.68239753999999997;
                } else {
                    return -0.14613300000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_90(const double *f)
{
    if ((float)f[5] < (float)0.0166666675) {
        if ((float)f[15] < (float)4.43476057) {
            if ((float)f[20] < (float)2.68955636) {
                if ((float)f[22] < (float)43.5) {
                    return 0.0090450019999999999;
                } else {
                    return -0.59111480000000005;
                }
            } else {
                if ((float)f[3] < (float)2.38189983) {
                    return 0.19915345000000001;
                } else {
                    return -1.3558665999999999;
                }
            }
        } else {
            if ((float)f[3] < (float)2.96586037) {
                if ((float)f[1] < (float)0.435179502) {
                    return 0.696712;
                } else {
                    return 0.039813787000000003;
                }
            } else {
                if ((float)f[52] < (float)0.5) {
                    return 0.082491670000000003;
                } else {
                    return 0.27934365999999999;
                }
            }
        }
    } else {
        if ((float)f[12] < (float)1.0333333) {
            if ((float)f[18] < (float)3.4061954) {
                if ((float)f[0] < (float)1.83135784) {
                    return 0.21956181999999999;
                } else {
                    return -0.11147246500000001;
                }
            } else {
                if ((float)f[15] < (float)4.79367876) {
                    return -0.7099588;
                } else {
                    return -0.19304603000000001;
                }
            }
        } else {
            if ((float)f[57] < (float)0.0548251197) {
                if ((float)f[48] < (float)94.25) {
                    return 0.040953233999999998;
                } else {
                    return -0.25464174000000001;
                }
            } else {
                if ((float)f[12] < (float)2.58333325) {
                    return -0.049675736999999998;
                } else {
                    return 0.0022497569999999998;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_91(const double *f)
{
    if ((float)f[12] < (float)169.266663) {
        if ((float)f[50] < (float)582.599976) {
            if ((float)f[7] < (float)0.949999988) {
                if ((float)f[8] < (float)0.0166666675) {
                    return 0.024487423000000001;
                } else {
                    return -0.0056362184999999999;
                }
            } else {
                if ((float)f[12] < (float)3.38333344) {
                    return -1.9835122000000001;
                } else {
                    return -0.055631229999999997;
                }
            }
        } else {
            if ((float)f[57] < (float)0.16892001) {
                if ((float)f[10] < (float)1) {
                    return -0.11232602;
                } else {
                    return -0.43035308;
                }
            } else {
                if ((float)f[32] < (float)0.393424124) {
                    return -0.10222667000000001;
                } else {
                    return 0.1230334;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)27) {
            if ((float)f[21] < (float)12) {
                if ((float)f[14] < (float)4.4666667) {
                    return 0.0083300509999999998;
                } else {
                    return -0.21779942999999999;
                }
            } else {
                if ((float)f[12] < (float)247.833328) {
                    return 0.043546717999999998;
                } else {
                    return 0.11633027999999999;
                }
            }
        } else {
            if ((float)f[38] < (float)0.523977101) {
                if ((float)f[53] < (float)0.25) {
                    return 0.27669704000000001;
                } else {
                    return -0.39860010000000001;
                }
            } else {
                if ((float)f[21] < (float)24) {
                    return 0.37524304000000003;
                } else {
                    return 0.73004173999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_92(const double *f)
{
    if ((float)f[45] < (float)1028) {
        if ((float)f[15] < (float)5.64921618) {
            if ((float)f[3] < (float)2.39225435) {
                if ((float)f[56] < (float)3) {
                    return -0.027764354000000002;
                } else {
                    return -0.14844147999999999;
                }
            } else {
                if ((float)f[32] < (float)0.0364151001) {
                    return -0.012175871;
                } else {
                    return 0.027103728000000001;
                }
            }
        } else {
            if ((float)f[21] < (float)19) {
                if ((float)f[47] < (float)411.25) {
                    return -0.0096479400000000007;
                } else {
                    return 0.040847432000000003;
                }
            } else {
                if ((float)f[38] < (float)1.22801161) {
                    return 0.030151844000000001;
                } else {
                    return 0.15154776;
                }
            }
        }
    } else {
        if ((float)f[21] < (float)31) {
            if ((float)f[54] < (float)2.5) {
                if ((float)f[21] < (float)28) {
                    return 0.0048578023000000001;
                } else {
                    return 0.083500950000000004;
                }
            } else {
                if ((float)f[11] < (float)287.016663) {
                    return -0.086995589999999998;
                } else {
                    return -0.76259463999999999;
                }
            }
        } else {
            if ((float)f[5] < (float)0.0166666675) {
                if ((float)f[1] < (float)0.435179502) {
                    return 1.8198756;
                } else {
                    return 0.27080599999999999;
                }
            } else {
                if ((float)f[12] < (float)25.2000008) {
                    return 0.059868693000000001;
                } else {
                    return 0.40757236000000002;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_93(const double *f)
{
    if ((float)f[8] < (float)1) {
        if ((float)f[45] < (float)512) {
            if ((float)f[15] < (float)5.75796127) {
                if ((float)f[45] < (float)61) {
                    return 0.11031301;
                } else {
                    return -0.032278336999999997;
                }
            } else {
                if ((float)f[21] < (float)20) {
                    return 0.010567877;
                } else {
                    return 0.075384699999999999;
                }
            }
        } else {
            if ((float)f[48] < (float)245) {
                if ((float)f[14] < (float)1.56666672) {
                    return 0.0079296969999999994;
                } else {
                    return 0.048852901999999997;
                }
            } else {
                if ((float)f[14] < (float)1.2833333) {
                    return -0.24534117;
                } else {
                    return -0.0062314183000000004;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)4.62726355) {
            if ((float)f[47] < (float)59.75) {
                if ((float)f[45] < (float)364) {
                    return -0.11509899;
                } else {
                    return -0.63442620000000005;
                }
            } else {
                if ((float)f[2] < (float)46.7000008) {
                    return -2.5744845999999999;
                } else {
                    return -1.3633816999999999;
                }
            }
        } else {
            if ((float)f[15] < (float)5.17308998) {
                if ((float)f[27] < (float)0.4587695) {
                    return -1.5543152;
                } else {
                    return -0.18550522999999999;
                }
            } else {
                if ((float)f[36] < (float)0.09612526) {
                    return -0.37621232999999998;
                } else {
                    return -0.021078154000000002;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_94(const double *f)
{
    if ((float)f[12] < (float)134.483337) {
        if ((float)f[50] < (float)425.966675) {
            if ((float)f[38] < (float)0.20140931) {
                if ((float)f[19] < (float)1.66897309) {
                    return -0.013373751999999999;
                } else {
                    return 0.054287995999999998;
                }
            } else {
                if ((float)f[45] < (float)1267) {
                    return -0.0082600910000000007;
                } else {
                    return 0.049480084000000001;
                }
            }
        } else {
            if ((float)f[57] < (float)0.153712392) {
                if ((float)f[12] < (float)53.5) {
                    return -0.35428798;
                } else {
                    return -0.12374748000000001;
                }
            } else {
                if ((float)f[56] < (float)-0.966666639) {
                    return -0.067386390000000004;
                } else {
                    return 0.088928400000000005;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)27) {
            if ((float)f[38] < (float)0.277361095) {
                if ((float)f[8] < (float)0.0166666675) {
                    return -0.079916509999999996;
                } else {
                    return 0.011405408000000001;
                }
            } else {
                if ((float)f[27] < (float)0.0751904026) {
                    return 0.10015327;
                } else {
                    return 0.029356895000000001;
                }
            }
        } else {
            if ((float)f[38] < (float)0.56282258) {
                if ((float)f[53] < (float)0.25) {
                    return 0.24880509000000001;
                } else {
                    return -0.27814758000000001;
                }
            } else {
                if ((float)f[22] < (float)32) {
                    return 0.48683019999999999;
                } else {
                    return 0.84949315000000003;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_95(const double *f)
{
    if ((float)f[20] < (float)1.48401296) {
        if ((float)f[1] < (float)7.41247463) {
            if ((float)f[3] < (float)3.21261644) {
                if ((float)f[3] < (float)2.73003793) {
                    return -0.68704580000000004;
                } else {
                    return -0.090196009999999993;
                }
            } else {
                if ((float)f[12] < (float)1.31666672) {
                    return -0.45823795;
                } else {
                    return -0.15844812999999999;
                }
            }
        } else {
            if ((float)f[45] < (float)512) {
                if ((float)f[0] < (float)2.6665554) {
                    return 0.12964992;
                } else {
                    return 0.62595590000000001;
                }
            } else {
                if ((float)f[15] < (float)4.926332) {
                    return -0.2198387;
                } else {
                    return 0.085994459999999995;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)2.87352324) {
            if ((float)f[35] < (float)0.133018225) {
                if ((float)f[1] < (float)5.58867311) {
                    return 0.85366819999999999;
                } else {
                    return 0.34467252999999998;
                }
            } else {
                if ((float)f[13] < (float)0.150000006) {
                    return 0.016446993;
                } else {
                    return 0.14302175;
                }
            }
        } else {
            if ((float)f[35] < (float)0.494203746) {
                if ((float)f[32] < (float)0.0439124219) {
                    return -0.027449016999999999;
                } else {
                    return 0.0054616179999999997;
                }
            } else {
                if ((float)f[21] < (float)32) {
                    return -0.0033944657;
                } else {
                    return 0.077764650000000005;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_96(const double *f)
{
    if ((float)f[45] < (float)671) {
        if ((float)f[28] < (float)0.0294660088) {
            if ((float)f[8] < (float)0.966666639) {
                if ((float)f[35] < (float)0.428713381) {
                    return 0.15945541999999999;
                } else {
                    return 0.051038273000000002;
                }
            } else {
                if ((float)f[40] < (float)0.5) {
                    return -0.094660599999999998;
                } else {
                    return 0.026340889999999999;
                }
            }
        } else {
            if ((float)f[55] < (float)2.33333325) {
                if ((float)f[31] < (float)0.017031651) {
                    return -0.040602119999999998;
                } else {
                    return 0.0025916480000000002;
                }
            } else {
                if ((float)f[48] < (float)90.5) {
                    return -0.0320012;
                } else {
                    return -0.32099387000000001;
                }
            }
        }
    } else {
        if ((float)f[48] < (float)255.875) {
            if ((float)f[10] < (float)0.433333337) {
                if ((float)f[47] < (float)239.75) {
                    return 0.011507432;
                } else {
                    return -0.068107570000000006;
                }
            } else {
                if ((float)f[21] < (float)29) {
                    return 0.030793315000000002;
                } else {
                    return 0.13949244;
                }
            }
        } else {
            if ((float)f[14] < (float)2.58333325) {
                if ((float)f[56] < (float)-0.233333334) {
                    return -0.02289472;
                } else {
                    return -0.13675049;
                }
            } else {
                if ((float)f[57] < (float)0.0759347156) {
                    return 0.44137436000000002;
                } else {
                    return 0.010898911000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_97(const double *f)
{
    if ((float)f[32] < (float)0.393424124) {
        if ((float)f[37] < (float)0.0922916606) {
            if ((float)f[51] < (float)1) {
                if ((float)f[0] < (float)4.38075209) {
                    return -0.077021115000000001;
                } else {
                    return 0.025853306;
                }
            } else {
                if ((float)f[34] < (float)0.0165444985) {
                    return 0.53770580000000001;
                } else {
                    return 0.078771784999999997;
                }
            }
        } else {
            if ((float)f[32] < (float)0.0664141327) {
                if ((float)f[48] < (float)492.375) {
                    return -0.0030306738000000001;
                } else {
                    return -0.21105504;
                }
            } else {
                if ((float)f[19] < (float)2.7357142) {
                    return 0.10320070000000001;
                } else {
                    return 0.0095596080000000007;
                }
            }
        }
    } else {
        if ((float)f[5] < (float)0.266666681) {
            if ((float)f[12] < (float)14.7833338) {
                if ((float)f[45] < (float)443) {
                    return 0.81564426000000001;
                } else {
                    return -0.17085712;
                }
            } else {
                if ((float)f[31] < (float)0.22959283) {
                    return -0.945909;
                } else {
                    return -0.17415174999999999;
                }
            }
        } else {
            if ((float)f[49] < (float)223.333328) {
                if ((float)f[15] < (float)4.87484694) {
                    return 0.40840252999999999;
                } else {
                    return 0.12104576;
                }
            } else {
                if ((float)f[38] < (float)0.190243781) {
                    return 0.013435647;
                } else {
                    return 0.14680260000000001;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_98(const double *f)
{
    if ((float)f[5] < (float)0.0166666675) {
        if ((float)f[15] < (float)4.33175135) {
            if ((float)f[30] < (float)0.214053944) {
                if ((float)f[17] < (float)3.27377129) {
                    return -0.071524959999999999;
                } else {
                    return -0.76753629999999995;
                }
            } else {
                if ((float)f[36] < (float)0.144300967) {
                    return 0.98228245999999997;
                } else {
                    return 0.29538103999999998;
                }
            }
        } else {
            if ((float)f[3] < (float)2.96586037) {
                if ((float)f[30] < (float)0.101651065) {
                    return -0.026962698;
                } else {
                    return 0.082429269999999999;
                }
            } else {
                if ((float)f[32] < (float)0.0310883466) {
                    return 0.24705629000000001;
                } else {
                    return 0.043579485000000001;
                }
            }
        }
    } else {
        if ((float)f[12] < (float)1.0333333) {
            if ((float)f[49] < (float)22.0666676) {
                if ((float)f[15] < (float)3.99418521) {
                    return 0.20596991000000001;
                } else {
                    return -0.099505869999999996;
                }
            } else {
                if ((float)f[22] < (float)32.5) {
                    return 0.12419573;
                } else {
                    return -0.38748937999999999;
                }
            }
        } else {
            if ((float)f[57] < (float)0.0543363728) {
                if ((float)f[48] < (float)107.25) {
                    return 0.036344509999999997;
                } else {
                    return -0.26336591999999998;
                }
            } else {
                if ((float)f[10] < (float)0.166666672) {
                    return -0.049191440000000003;
                } else {
                    return 0.0014278477999999999;
                }
            }
        }
    }
}

static double ffmetric_vvenc_xgb_tree_99(const double *f)
{
    if ((float)f[36] < (float)0.163873747) {
        if ((float)f[5] < (float)0.899999976) {
            if ((float)f[49] < (float)321.200012) {
                if ((float)f[22] < (float)37) {
                    return 0.0034936572999999999;
                } else {
                    return -0.11224357;
                }
            } else {
                if ((float)f[57] < (float)0.163748413) {
                    return -0.2182298;
                } else {
                    return 0.083054654000000006;
                }
            }
        } else {
            if ((float)f[21] < (float)21) {
                if ((float)f[3] < (float)1.9077599) {
                    return 0.056741060000000003;
                } else {
                    return -0.015117021;
                }
            } else {
                if ((float)f[38] < (float)0.523977101) {
                    return 0.10444303000000001;
                } else {
                    return 0.40323827000000001;
                }
            }
        }
    } else {
        if ((float)f[32] < (float)0.0439124219) {
            if ((float)f[48] < (float)408.25) {
                if ((float)f[3] < (float)2.31697249) {
                    return -0.087835944999999999;
                } else {
                    return 0.0004802707;
                }
            } else {
                if ((float)f[9] < (float)0.233333334) {
                    return -0.10180654;
                } else {
                    return -0.60366070000000005;
                }
            }
        } else {
            if ((float)f[21] < (float)28) {
                if ((float)f[52] < (float)1) {
                    return 0.0096788819999999998;
                } else {
                    return 0.20971007999999999;
                }
            } else {
                if ((float)f[31] < (float)0.168845713) {
                    return 0.087504769999999996;
                } else {
                    return -0.20436789999999999;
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
