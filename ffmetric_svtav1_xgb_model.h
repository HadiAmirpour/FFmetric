/* Auto-generated XGBoost model for FFmetric (libsvtav1). Do not edit by hand.
 * Target: VMAF v1 (vmaf_v1.0.16_3d0h), libsvtav1 default preset, 1080p.
 */
#ifndef FFMETRIC_SVTAV1_XGB_MODEL_H
#define FFMETRIC_SVTAV1_XGB_MODEL_H

#define FFMETRIC_SVTAV1_XGB_N_TREES 100
#define FFMETRIC_SVTAV1_XGB_N_FEATURES 78
#define FFMETRIC_SVTAV1_XGB_N_USED_FEATURES 64
#define FFMETRIC_SVTAV1_XGB_BASE_SCORE 92.729740000000007

/* Input vector filled by ffmetric_svtav1.c (entries marked unused are not read by the trees):
 * 0: log_bitrate
 * 1: bits_cv
 * 2: q_mean  (unused)
 * 3: q_std
 * 4: lf_y_mean
 * 5: lf_uv_mean
 * 6: cdef_bits
 * 7: cdef_y_pri
 * 8: cdef_y_sec
 * 9: cdef_uv_pri
 * 10: cdef_uv_sec  (unused)
 * 11: L0_log_bytes
 * 12: L1_log_bytes
 * 13: L2_log_bytes
 * 14: L3_log_bytes
 * 15: L4_log_bytes
 * 16: key_log_bytes
 * 17: L0_q
 * 18: L1_q
 * 19: L2_q
 * 20: L3_q  (unused)
 * 21: L4_q
 * 22: key_q
 * 23: L0_q_std
 * 24: L1_q_std
 * 25: L2_q_std
 * 26: L3_q_std
 * 27: L4_q_std
 * 28: key_q_std  (unused)
 * 29: L0_lf_y
 * 30: L1_lf_y
 * 31: L2_lf_y
 * 32: L3_lf_y
 * 33: L4_lf_y  (unused)
 * 34: key_lf_y
 * 35: L0_lf_uv
 * 36: L1_lf_uv
 * 37: L2_lf_uv
 * 38: L3_lf_uv
 * 39: L4_lf_uv  (unused)
 * 40: key_lf_uv  (unused)
 * 41: L0_cdef_y_pri
 * 42: L1_cdef_y_pri
 * 43: L2_cdef_y_pri
 * 44: L3_cdef_y_pri
 * 45: L4_cdef_y_pri
 * 46: key_cdef_y_pri
 * 47: L0_cdef_y_sec
 * 48: L1_cdef_y_sec
 * 49: L2_cdef_y_sec
 * 50: L3_cdef_y_sec
 * 51: L4_cdef_y_sec
 * 52: key_cdef_y_sec
 * 53: L0_cdef_uv_pri
 * 54: L1_cdef_uv_pri
 * 55: L2_cdef_uv_pri  (unused)
 * 56: L3_cdef_uv_pri
 * 57: L4_cdef_uv_pri  (unused)
 * 58: key_cdef_uv_pri
 * 59: L0_cdef_uv_sec  (unused)
 * 60: L1_cdef_uv_sec
 * 61: L2_cdef_uv_sec  (unused)
 * 62: L3_cdef_uv_sec
 * 63: L4_cdef_uv_sec  (unused)
 * 64: key_cdef_uv_sec  (unused)
 * 65: L0_share
 * 66: L1_share
 * 67: L2_share
 * 68: L3_share
 * 69: L4_share
 * 70: key_share
 * 71: L0_bytes_cv
 * 72: L1_bytes_cv
 * 73: L2_bytes_cv
 * 74: L3_bytes_cv
 * 75: L4_bytes_cv
 * 76: key_bytes_cv  (unused)
 * 77: bytes_per_q
 */

static double ffmetric_svtav1_xgb_tree_0(const double *f)
{
    if ((float)f[21] < (float)128) {
        if ((float)f[0] < (float)3.82545185) {
            if ((float)f[16] < (float)5.38445902) {
                if ((float)f[0] < (float)2.87396049) {
                    return -0.41914020000000002;
                } else {
                    return -0.073007580000000002;
                }
            } else {
                if ((float)f[15] < (float)3.04707265) {
                    return 0.070211209999999996;
                } else {
                    return 0.20357560999999999;
                }
            }
        } else {
            if ((float)f[0] < (float)4.15326405) {
                if ((float)f[16] < (float)5.56898975) {
                    return 0.20059100999999999;
                } else {
                    return 0.35274373999999997;
                }
            } else {
                if ((float)f[3] < (float)14.3181763) {
                    return 0.53189370000000002;
                } else {
                    return 0.31028020000000001;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)5.31143379) {
            if ((float)f[18] < (float)128.75) {
                if ((float)f[58] < (float)5.625) {
                    return -0.50179034;
                } else {
                    return -0.27115270000000002;
                }
            } else {
                if ((float)f[67] < (float)0.209778652) {
                    return -0.74507104999999996;
                } else {
                    return -1.7116956999999999;
                }
            }
        } else {
            if ((float)f[19] < (float)136.428574) {
                if ((float)f[16] < (float)5.47377729) {
                    return -0.12692247000000001;
                } else {
                    return 0.015107008999999999;
                }
            } else {
                if ((float)f[6] < (float)0.216666669) {
                    return -0.29456958;
                } else {
                    return -0.13839023;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_1(const double *f)
{
    if ((float)f[77] < (float)0.0317205042) {
        if ((float)f[16] < (float)5.28222322) {
            if ((float)f[18] < (float)122) {
                if ((float)f[16] < (float)4.80778503) {
                    return -0.52392715000000001;
                } else {
                    return -0.28659812000000001;
                }
            } else {
                if ((float)f[67] < (float)0.209778652) {
                    return -0.61972590000000005;
                } else {
                    return -1.4648212;
                }
            }
        } else {
            if ((float)f[19] < (float)133.857147) {
                if ((float)f[16] < (float)5.45979929) {
                    return -0.11645716;
                } else {
                    return 0.0079750050000000003;
                }
            } else {
                if ((float)f[16] < (float)5.431108) {
                    return -0.30264755999999998;
                } else {
                    return -0.14052503;
                }
            }
        }
    } else {
        if ((float)f[11] < (float)5.33304691) {
            if ((float)f[11] < (float)4.99770403) {
                if ((float)f[73] < (float)0.083977893) {
                    return -0.24470407999999999;
                } else {
                    return 0.0099041519999999994;
                }
            } else {
                if ((float)f[49] < (float)1.5) {
                    return 0.08326923;
                } else {
                    return 0.18889497;
                }
            }
        } else {
            if ((float)f[0] < (float)4.19294214) {
                if ((float)f[15] < (float)3.64689136) {
                    return 0.18539773000000001;
                } else {
                    return 0.33331904000000001;
                }
            } else {
                if ((float)f[3] < (float)14.1218567) {
                    return 0.49229000000000001;
                } else {
                    return 0.29523715;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_2(const double *f)
{
    if ((float)f[77] < (float)0.0302642863) {
        if ((float)f[16] < (float)5.26914644) {
            if ((float)f[18] < (float)131.75) {
                if ((float)f[22] < (float)50) {
                    return -0.25207671999999998;
                } else {
                    return -0.45489636;
                }
            } else {
                if ((float)f[58] < (float)5.625) {
                    return -0.93447760000000002;
                } else {
                    return -0.53597680000000003;
                }
            }
        } else {
            if ((float)f[19] < (float)140.428574) {
                if ((float)f[6] < (float)0.25) {
                    return -0.1150698;
                } else {
                    return 0.00029820108000000001;
                }
            } else {
                if ((float)f[70] < (float)0.32138595) {
                    return -0.32671394999999998;
                } else {
                    return -0.15406264;
                }
            }
        }
    } else {
        if ((float)f[11] < (float)5.32175541) {
            if ((float)f[16] < (float)5.36028671) {
                if ((float)f[32] < (float)0.666666687) {
                    return -0.065517805999999998;
                } else {
                    return 0.25745240000000003;
                }
            } else {
                if ((float)f[77] < (float)0.0403000601) {
                    return 0.060718517999999999;
                } else {
                    return 0.15135135999999999;
                }
            }
        } else {
            if ((float)f[0] < (float)4.11686134) {
                if ((float)f[50] < (float)0.100000001) {
                    return 0.18973044;
                } else {
                    return 0.30778680000000003;
                }
            } else {
                if ((float)f[0] < (float)4.31107044) {
                    return 0.35494512;
                } else {
                    return 0.46833586999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_3(const double *f)
{
    if ((float)f[77] < (float)0.0291947555) {
        if ((float)f[16] < (float)5.24041462) {
            if ((float)f[3] < (float)20.6971703) {
                if ((float)f[77] < (float)0.0223090127) {
                    return -0.77230613999999997;
                } else {
                    return -0.39216839999999997;
                }
            } else {
                if ((float)f[0] < (float)2.39219475) {
                    return -0.64922610000000003;
                } else {
                    return -0.25111612999999999;
                }
            }
        } else {
            if ((float)f[16] < (float)5.42544603) {
                if ((float)f[48] < (float)0.875) {
                    return -0.28485290000000002;
                } else {
                    return -0.0976881;
                }
            } else {
                if ((float)f[6] < (float)0.216666669) {
                    return -0.13834588;
                } else {
                    return 0.021605648000000002;
                }
            }
        }
    } else {
        if ((float)f[11] < (float)5.29244566) {
            if ((float)f[11] < (float)4.67861748) {
                if ((float)f[66] < (float)0.106048822) {
                    return 0.034948225999999999;
                } else {
                    return -0.33100298;
                }
            } else {
                if ((float)f[77] < (float)0.0381154567) {
                    return -0.010127827000000001;
                } else {
                    return 0.099446350000000003;
                }
            }
        } else {
            if ((float)f[0] < (float)4.08268595) {
                if ((float)f[69] < (float)0.0428883657) {
                    return 0.10145116999999999;
                } else {
                    return 0.23464255000000001;
                }
            } else {
                if ((float)f[3] < (float)14.6859694) {
                    return 0.36995475999999999;
                } else {
                    return 0.16110298000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_4(const double *f)
{
    if ((float)f[77] < (float)0.0333248042) {
        if ((float)f[16] < (float)5.34620047) {
            if ((float)f[18] < (float)117) {
                if ((float)f[58] < (float)5.625) {
                    return -0.26113315999999998;
                } else {
                    return -0.065959290000000004;
                }
            } else {
                if ((float)f[67] < (float)0.168828562) {
                    return -0.38315939999999998;
                } else {
                    return -0.80008155000000003;
                }
            }
        } else {
            if ((float)f[19] < (float)132.714279) {
                if ((float)f[8] < (float)0.649999976) {
                    return -0.037485164000000001;
                } else {
                    return 0.074803339999999996;
                }
            } else {
                if ((float)f[58] < (float)5.625) {
                    return -0.18075189;
                } else {
                    return -0.048531596000000003;
                }
            }
        }
    } else {
        if ((float)f[11] < (float)5.39054537) {
            if ((float)f[38] < (float)0.13333334) {
                if ((float)f[68] < (float)0.216988951) {
                    return 0.046149082000000001;
                } else {
                    return -0.25806907000000001;
                }
            } else {
                if ((float)f[56] < (float)0.5) {
                    return 0.11003407;
                } else {
                    return 0.29207223999999998;
                }
            }
        } else {
            if ((float)f[15] < (float)4.05515194) {
                if ((float)f[67] < (float)0.175698623) {
                    return 0.20171259999999999;
                } else {
                    return 0.029305607000000001;
                }
            } else {
                if ((float)f[3] < (float)14.1218567) {
                    return 0.34658489999999997;
                } else {
                    return 0.21997388000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_5(const double *f)
{
    if ((float)f[77] < (float)0.028054459) {
        if ((float)f[16] < (float)5.18516541) {
            if ((float)f[3] < (float)20.9687958) {
                if ((float)f[77] < (float)0.0200252533) {
                    return -0.85864514000000003;
                } else {
                    return -0.41488661999999998;
                }
            } else {
                if ((float)f[0] < (float)2.48555303) {
                    return -0.49122413999999998;
                } else {
                    return -0.19822885000000001;
                }
            }
        } else {
            if ((float)f[70] < (float)0.300728202) {
                if ((float)f[9] < (float)0.21875) {
                    return -0.43816256999999997;
                } else {
                    return -0.1672428;
                }
            } else {
                if ((float)f[46] < (float)5.625) {
                    return -0.11548068;
                } else {
                    return -0.010951649000000001;
                }
            }
        }
    } else {
        if ((float)f[11] < (float)5.26716185) {
            if ((float)f[16] < (float)5.44284487) {
                if ((float)f[69] < (float)0.355609834) {
                    return -0.051564600000000002;
                } else {
                    return 0.30992609999999998;
                }
            } else {
                if ((float)f[69] < (float)0.021575721) {
                    return 0.013622651;
                } else {
                    return 0.11436831;
                }
            }
        } else {
            if ((float)f[11] < (float)5.49648666) {
                if ((float)f[50] < (float)0.100000001) {
                    return 0.09059536;
                } else {
                    return 0.21810678;
                }
            } else {
                if ((float)f[69] < (float)0.103181362) {
                    return 0.19107077;
                } else {
                    return 0.32731932000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_6(const double *f)
{
    if ((float)f[77] < (float)0.0342845656) {
        if ((float)f[16] < (float)5.33116627) {
            if ((float)f[17] < (float)80.3333359) {
                if ((float)f[16] < (float)4.75135612) {
                    return -0.32460842000000001;
                } else {
                    return -0.12316866;
                }
            } else {
                if ((float)f[58] < (float)5.625) {
                    return -0.47148656999999999;
                } else {
                    return -0.18274625;
                }
            }
        } else {
            if ((float)f[6] < (float)0.25) {
                if ((float)f[16] < (float)5.57929754) {
                    return -0.15906565;
                } else {
                    return -0.0125903925;
                }
            } else {
                if ((float)f[16] < (float)5.50635481) {
                    return -0.014562967;
                } else {
                    return 0.10792816;
                }
            }
        }
    } else {
        if ((float)f[11] < (float)5.38643694) {
            if ((float)f[38] < (float)0.13333334) {
                if ((float)f[68] < (float)0.223480746) {
                    return 0.040574121999999997;
                } else {
                    return -0.25169979999999997;
                }
            } else {
                if ((float)f[9] < (float)0.59375) {
                    return 0.088931075999999998;
                } else {
                    return 0.25383139999999998;
                }
            }
        } else {
            if ((float)f[69] < (float)0.085303694) {
                if ((float)f[67] < (float)0.216056481) {
                    return 0.14441768999999999;
                } else {
                    return -0.28708598000000002;
                }
            } else {
                if ((float)f[0] < (float)4.35564089) {
                    return 0.23917761000000001;
                } else {
                    return 0.33417583000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_7(const double *f)
{
    if ((float)f[77] < (float)0.0356850326) {
        if ((float)f[16] < (float)5.3708868) {
            if ((float)f[18] < (float)130.25) {
                if ((float)f[58] < (float)5.625) {
                    return -0.22838966999999999;
                } else {
                    return -0.057883377999999999;
                }
            } else {
                if ((float)f[67] < (float)0.216056481) {
                    return -0.39512765;
                } else {
                    return -1.2289717;
                }
            }
        } else {
            if ((float)f[6] < (float)0.200000003) {
                if ((float)f[16] < (float)5.67370176) {
                    return -0.15746093999999999;
                } else {
                    return 0.0012319911;
                }
            } else {
                if ((float)f[16] < (float)5.5245285) {
                    return -0.022925599000000001;
                } else {
                    return 0.09031488;
                }
            }
        }
    } else {
        if ((float)f[11] < (float)5.41080189) {
            if ((float)f[11] < (float)4.76862907) {
                if ((float)f[66] < (float)0.105221756) {
                    return 0.089281379999999994;
                } else {
                    return -0.21337631000000001;
                }
            } else {
                if ((float)f[47] < (float)1.16666663) {
                    return 0.1018327;
                } else {
                    return -0.070675254000000007;
                }
            }
        } else {
            if ((float)f[15] < (float)4.03242111) {
                if ((float)f[6] < (float)0.216666669) {
                    return 0.11856343;
                } else {
                    return 0.21150267;
                }
            } else {
                if ((float)f[67] < (float)0.177953079) {
                    return 0.26130112999999999;
                } else {
                    return 0.13134654000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_8(const double *f)
{
    if ((float)f[77] < (float)0.026864944) {
        if ((float)f[1] < (float)2.75064969) {
            if ((float)f[77] < (float)0.0204520226) {
                if ((float)f[58] < (float)5.625) {
                    return -0.73739666000000004;
                } else {
                    return -0.33205950000000001;
                }
            } else {
                if ((float)f[58] < (float)5.625) {
                    return -0.32579875000000003;
                } else {
                    return -0.12364828;
                }
            }
        } else {
            if ((float)f[0] < (float)2.553689) {
                if ((float)f[66] < (float)0.088445425) {
                    return -0.22475282999999999;
                } else {
                    return -0.55943180000000003;
                }
            } else {
                if ((float)f[26] < (float)3.3565855) {
                    return -0.0079295100000000007;
                } else {
                    return -0.108605795;
                }
            }
        }
    } else {
        if ((float)f[11] < (float)5.24229908) {
            if ((float)f[67] < (float)0.18365857) {
                if ((float)f[69] < (float)0.36580655) {
                    return 0.0046234704000000003;
                } else {
                    return 0.29104868;
                }
            } else {
                if ((float)f[44] < (float)3.75) {
                    return -0.32252976;
                } else {
                    return 0.28824319999999998;
                }
            }
        } else {
            if ((float)f[3] < (float)14.3181763) {
                if ((float)f[24] < (float)3) {
                    return 0.13891039999999999;
                } else {
                    return 0.23469344;
                }
            } else {
                if ((float)f[50] < (float)0.100000001) {
                    return 0.026800451999999999;
                } else {
                    return 0.13505935999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_9(const double *f)
{
    if ((float)f[77] < (float)0.0262295119) {
        if ((float)f[67] < (float)0.119124733) {
            if ((float)f[16] < (float)4.94731092) {
                if ((float)f[26] < (float)4.11732674) {
                    return -0.070112859999999999;
                } else {
                    return -0.34244945999999998;
                }
            } else {
                if ((float)f[6] < (float)0.200000003) {
                    return -0.14213223999999999;
                } else {
                    return -0.044964403;
                }
            }
        } else {
            if ((float)f[0] < (float)3.19348478) {
                if ((float)f[58] < (float)5.625) {
                    return -0.75316260000000002;
                } else {
                    return -0.3226929;
                }
            } else {
                if ((float)f[9] < (float)0.3125) {
                    return -0.47061762000000001;
                } else {
                    return -0.18810840000000001;
                }
            }
        }
    } else {
        if ((float)f[77] < (float)0.0454512239) {
            if ((float)f[16] < (float)5.49530554) {
                if ((float)f[58] < (float)5.625) {
                    return -0.087054594999999999;
                } else {
                    return 0.072261210000000006;
                }
            } else {
                if ((float)f[6] < (float)0.216666669) {
                    return 0.013551882499999999;
                } else {
                    return 0.11495514;
                }
            }
        } else {
            if ((float)f[5] < (float)0.166666672) {
                if ((float)f[68] < (float)0.211379588) {
                    return 0.075899995999999997;
                } else {
                    return -0.10914501;
                }
            } else {
                if ((float)f[15] < (float)4.77149248) {
                    return 0.15925226000000001;
                } else {
                    return 0.25420320000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_10(const double *f)
{
    if ((float)f[11] < (float)5.18542099) {
        if ((float)f[22] < (float)49) {
            if ((float)f[16] < (float)4.87588835) {
                if ((float)f[35] < (float)0.333333343) {
                    return -0.30544588;
                } else {
                    return -0.010040617;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return 0.13828220999999999;
                } else {
                    return -0.0055819685000000003;
                }
            }
        } else {
            if ((float)f[16] < (float)5.20873976) {
                if ((float)f[70] < (float)0.0563826561) {
                    return -0.0049302959999999998;
                } else {
                    return -0.32698628000000002;
                }
            } else {
                if ((float)f[48] < (float)1.375) {
                    return -0.13243250000000001;
                } else {
                    return -0.0017118140000000001;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)14.4097033) {
            if ((float)f[67] < (float)0.209778652) {
                if ((float)f[24] < (float)3.36650157) {
                    return 0.11679762;
                } else {
                    return 0.20475118;
                }
            } else {
                if ((float)f[5] < (float)1.01666665) {
                    return -0.10489165;
                } else {
                    return -0.75320816000000002;
                }
            }
        } else {
            if ((float)f[6] < (float)0.216666669) {
                if ((float)f[16] < (float)5.71569347) {
                    return -0.090291485000000005;
                } else {
                    return 0.043218125000000003;
                }
            } else {
                if ((float)f[16] < (float)5.57929754) {
                    return 0.048218127;
                } else {
                    return 0.13945033000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_11(const double *f)
{
    if ((float)f[77] < (float)0.0376469083) {
        if ((float)f[16] < (float)5.38768673) {
            if ((float)f[6] < (float)0.200000003) {
                if ((float)f[1] < (float)2.9809134) {
                    return -0.44980540000000002;
                } else {
                    return -0.16281209999999999;
                }
            } else {
                if ((float)f[72] < (float)0.186973348) {
                    return -0.17605356999999999;
                } else {
                    return -0.035535780000000003;
                }
            }
        } else {
            if ((float)f[6] < (float)0.200000003) {
                if ((float)f[16] < (float)5.68242502) {
                    return -0.10921504;
                } else {
                    return 0.012973423;
                }
            } else {
                if ((float)f[16] < (float)5.60255146) {
                    return 0.010939056000000001;
                } else {
                    return 0.10773545;
                }
            }
        }
    } else {
        if ((float)f[38] < (float)0.13333334) {
            if ((float)f[74] < (float)0.0861359388) {
                if ((float)f[16] < (float)5.29087353) {
                    return -0.47795500000000002;
                } else {
                    return 0.023958746;
                }
            } else {
                if ((float)f[29] < (float)5) {
                    return 0.052009355;
                } else {
                    return -0.080484260000000002;
                }
            }
        } else {
            if ((float)f[3] < (float)13.2392159) {
                if ((float)f[32] < (float)0.600000024) {
                    return 0.13630337000000001;
                } else {
                    return 0.21522067;
                }
            } else {
                if ((float)f[9] < (float)0.53125) {
                    return 0.062712870000000004;
                } else {
                    return 0.14227259;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_12(const double *f)
{
    if ((float)f[77] < (float)0.0251663737) {
        if ((float)f[70] < (float)0.324036777) {
            if ((float)f[11] < (float)4.63372278) {
                if ((float)f[58] < (float)5.625) {
                    return -0.54197072999999996;
                } else {
                    return -0.17304865999999999;
                }
            } else {
                if ((float)f[9] < (float)0.21875) {
                    return -0.33652925;
                } else {
                    return -0.13459265000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)4.63458824) {
                if ((float)f[69] < (float)0.0458516367) {
                    return -0.41299364;
                } else {
                    return 0.051201223999999997;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return 0.075774565000000002;
                } else {
                    return -0.061188050000000001;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)5.52976894) {
            if ((float)f[9] < (float)0.53125) {
                if ((float)f[67] < (float)0.182115659) {
                    return -0.033959817000000003;
                } else {
                    return -0.26863345999999999;
                }
            } else {
                if ((float)f[38] < (float)0.13333334) {
                    return -0.024413230000000001;
                } else {
                    return 0.13693865;
                }
            }
        } else {
            if ((float)f[69] < (float)0.0268032011) {
                if ((float)f[71] < (float)0.110740304) {
                    return -0.019824195999999999;
                } else {
                    return 0.047803810000000002;
                }
            } else {
                if ((float)f[11] < (float)5.52305841) {
                    return 0.097774890000000003;
                } else {
                    return 0.16634260000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_13(const double *f)
{
    if ((float)f[77] < (float)0.0376469083) {
        if ((float)f[16] < (float)5.17258835) {
            if ((float)f[73] < (float)0.0631490648) {
                if ((float)f[58] < (float)5.625) {
                    return -0.50424259999999999;
                } else {
                    return -0.15341009;
                }
            } else {
                if ((float)f[48] < (float)1.625) {
                    return -0.17877772;
                } else {
                    return 0.0077783777000000002;
                }
            }
        } else {
            if ((float)f[18] < (float)126.5) {
                if ((float)f[49] < (float)1.5) {
                    return -0.026839524999999999;
                } else {
                    return 0.061396091999999999;
                }
            } else {
                if ((float)f[6] < (float)0.216666669) {
                    return -0.19295698;
                } else {
                    return -0.060138162000000002;
                }
            }
        }
    } else {
        if ((float)f[38] < (float)0.13333334) {
            if ((float)f[68] < (float)0.218047187) {
                if ((float)f[0] < (float)3.09353471) {
                    return -0.14370221;
                } else {
                    return 0.048547470000000002;
                }
            } else {
                if ((float)f[73] < (float)0.0927343667) {
                    return -0.26926220000000001;
                } else {
                    return 0.022122368;
                }
            }
        } else {
            if ((float)f[3] < (float)11.7464266) {
                if ((float)f[24] < (float)3.46410155) {
                    return 0.12547757000000001;
                } else {
                    return 0.20389083;
                }
            } else {
                if ((float)f[50] < (float)0.100000001) {
                    return 0.045779694000000003;
                } else {
                    return 0.11588373;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_14(const double *f)
{
    if ((float)f[77] < (float)0.0251663737) {
        if ((float)f[1] < (float)2.90823245) {
            if ((float)f[77] < (float)0.0189399086) {
                if ((float)f[66] < (float)0.184769347) {
                    return -0.3619773;
                } else {
                    return -0.89245319999999995;
                }
            } else {
                if ((float)f[67] < (float)0.209778652) {
                    return -0.16105662000000001;
                } else {
                    return -0.64418330000000001;
                }
            }
        } else {
            if ((float)f[6] < (float)0.183333337) {
                if ((float)f[1] < (float)4.71216726) {
                    return -0.18292801;
                } else {
                    return -0.023885896;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return 0.118471436;
                } else {
                    return -0.032074917000000001;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)5.55857801) {
            if ((float)f[48] < (float)0.875) {
                if ((float)f[71] < (float)0.109472089) {
                    return -0.079641946000000005;
                } else {
                    return 0.032922935;
                }
            } else {
                if ((float)f[31] < (float)1.71428573) {
                    return 0.0033521976000000001;
                } else {
                    return 0.11520898;
                }
            }
        } else {
            if ((float)f[69] < (float)0.0284336973) {
                if ((float)f[23] < (float)3.21455026) {
                    return -0.0040165883999999999;
                } else {
                    return 0.061983406999999997;
                }
            } else {
                if ((float)f[67] < (float)0.191931829) {
                    return 0.11091109;
                } else {
                    return -0.062369615000000003;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_15(const double *f)
{
    if ((float)f[16] < (float)5.45979929) {
        if ((float)f[18] < (float)108.25) {
            if ((float)f[70] < (float)0.0477160774) {
                if ((float)f[31] < (float)1.14285719) {
                    return 0.033738600000000001;
                } else {
                    return 0.22746146;
                }
            } else {
                if ((float)f[16] < (float)4.75135612) {
                    return -0.30348765999999999;
                } else {
                    return -0.018368911000000002;
                }
            }
        } else {
            if ((float)f[67] < (float)0.20113346) {
                if ((float)f[48] < (float)1.375) {
                    return -0.17319556;
                } else {
                    return -0.021222647000000001;
                }
            } else {
                if ((float)f[9] < (float)5.4124999) {
                    return -0.69348264000000004;
                } else {
                    return 0.31325550000000002;
                }
            }
        }
    } else {
        if ((float)f[69] < (float)0.0212576706) {
            if ((float)f[71] < (float)0.140231922) {
                if ((float)f[32] < (float)0.333333343) {
                    return 0.115770794;
                } else {
                    return -0.061964023999999999;
                }
            } else {
                if ((float)f[30] < (float)1) {
                    return 0.25068523999999998;
                } else {
                    return 0.01443764;
                }
            }
        } else {
            if ((float)f[67] < (float)0.173748389) {
                if ((float)f[12] < (float)5.31755495) {
                    return 0.072477819999999998;
                } else {
                    return 0.14027837000000001;
                }
            } else {
                if ((float)f[16] < (float)5.6942215) {
                    return -0.063132199999999999;
                } else {
                    return 0.063130975000000006;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_16(const double *f)
{
    if ((float)f[77] < (float)0.0405403748) {
        if ((float)f[16] < (float)5.40075541) {
            if ((float)f[48] < (float)1.625) {
                if ((float)f[67] < (float)0.18750453) {
                    return -0.105430774;
                } else {
                    return -0.35975412000000001;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return 0.1869239;
                } else {
                    return -0.017307904999999998;
                }
            }
        } else {
            if ((float)f[6] < (float)0.233333334) {
                if ((float)f[16] < (float)5.65118408) {
                    return -0.064544649999999995;
                } else {
                    return 0.018508684000000001;
                }
            } else {
                if ((float)f[58] < (float)5.625) {
                    return 0.028337938999999999;
                } else {
                    return 0.088528745000000006;
                }
            }
        }
    } else {
        if ((float)f[26] < (float)2.02837014) {
            if ((float)f[27] < (float)0.691491783) {
                if ((float)f[68] < (float)0.267967016) {
                    return 0.101462565;
                } else {
                    return -0.098077044000000002;
                }
            } else {
                if ((float)f[35] < (float)1) {
                    return -0.97178995999999995;
                } else {
                    return 0.20161357999999999;
                }
            }
        } else {
            if ((float)f[11] < (float)4.60330677) {
                if ((float)f[66] < (float)0.112881273) {
                    return 0.034313499999999997;
                } else {
                    return -0.26899895000000001;
                }
            } else {
                if ((float)f[71] < (float)0.107262127) {
                    return 0.028417561000000001;
                } else {
                    return 0.096665219999999996;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_17(const double *f)
{
    if ((float)f[18] < (float)98.5) {
        if ((float)f[16] < (float)5.61061096) {
            if ((float)f[58] < (float)3.75) {
                if ((float)f[9] < (float)0.0625) {
                    return 0.12970935;
                } else {
                    return -0.040813285999999997;
                }
            } else {
                if ((float)f[49] < (float)1.5) {
                    return 0.019009752000000001;
                } else {
                    return 0.1108218;
                }
            }
        } else {
            if ((float)f[6] < (float)0.200000003) {
                if ((float)f[11] < (float)5.67924118) {
                    return 0.031101747999999999;
                } else {
                    return 0.12955067000000001;
                }
            } else {
                if ((float)f[11] < (float)5.54081202) {
                    return 0.091141219999999995;
                } else {
                    return 0.16385817999999999;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)5.00294733) {
            if ((float)f[70] < (float)0.0577278808) {
                if ((float)f[44] < (float)14.75) {
                    return -0.056460666999999999;
                } else {
                    return 0.38281103999999999;
                }
            } else {
                if ((float)f[3] < (float)21.6140976) {
                    return -0.42143389999999997;
                } else {
                    return -0.10918137;
                }
            }
        } else {
            if ((float)f[67] < (float)0.18365857) {
                if ((float)f[26] < (float)2.79965973) {
                    return 0.015788915000000001;
                } else {
                    return -0.065979293999999994;
                }
            } else {
                if ((float)f[9] < (float)0.1875) {
                    return -0.51672450000000003;
                } else {
                    return -0.12828653000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_18(const double *f)
{
    if ((float)f[16] < (float)5.48204422) {
        if ((float)f[49] < (float)1.5) {
            if ((float)f[18] < (float)135.75) {
                if ((float)f[6] < (float)0.183333337) {
                    return -0.16681146999999999;
                } else {
                    return -0.049087454000000003;
                }
            } else {
                if ((float)f[16] < (float)4.75135612) {
                    return -0.79389290000000001;
                } else {
                    return -0.26055747000000001;
                }
            }
        } else {
            if ((float)f[4] < (float)0.200000003) {
                if ((float)f[16] < (float)4.67848206) {
                    return -0.45394889999999999;
                } else {
                    return -0.081169955000000002;
                }
            } else {
                if ((float)f[67] < (float)0.227558956) {
                    return 0.035351958000000003;
                } else {
                    return -1.077437;
                }
            }
        }
    } else {
        if ((float)f[69] < (float)0.0206374247) {
            if ((float)f[71] < (float)0.165975153) {
                if ((float)f[32] < (float)0.333333343) {
                    return 0.095838779999999998;
                } else {
                    return -0.048737254000000001;
                }
            } else {
                if ((float)f[30] < (float)1) {
                    return 0.23238020000000001;
                } else {
                    return 0.022413261;
                }
            }
        } else {
            if ((float)f[67] < (float)0.168828562) {
                if ((float)f[8] < (float)1.01666665) {
                    return 0.056491225999999999;
                } else {
                    return 0.11238348500000001;
                }
            } else {
                if ((float)f[54] < (float)1.40625) {
                    return -0.049011942000000003;
                } else {
                    return 0.065007700000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_19(const double *f)
{
    if ((float)f[77] < (float)0.0241829287) {
        if ((float)f[67] < (float)0.1229183) {
            if ((float)f[66] < (float)0.197143391) {
                if ((float)f[0] < (float)2.39219475) {
                    return -0.22897524999999999;
                } else {
                    return -0.029715259000000001;
                }
            } else {
                if ((float)f[11] < (float)3.94093442) {
                    return -1.1365694;
                } else {
                    return -0.30513537000000002;
                }
            }
        } else {
            if ((float)f[58] < (float)5.625) {
                if ((float)f[11] < (float)4.59296513) {
                    return -0.50615980000000005;
                } else {
                    return -0.24896276000000001;
                }
            } else {
                if ((float)f[52] < (float)1.5) {
                    return -0.12781471;
                } else {
                    return 0.35553864000000002;
                }
            }
        }
    } else {
        if ((float)f[77] < (float)0.047846891) {
            if ((float)f[68] < (float)0.267967016) {
                if ((float)f[24] < (float)3.36650157) {
                    return -0.024056722999999999;
                } else {
                    return 0.046638890000000002;
                }
            } else {
                if ((float)f[74] < (float)0.165846646) {
                    return -0.34869242;
                } else {
                    return 0.13794832000000001;
                }
            }
        } else {
            if ((float)f[24] < (float)3.36650157) {
                if ((float)f[47] < (float)1.08333337) {
                    return 0.053066540000000002;
                } else {
                    return -0.044783259999999998;
                }
            } else {
                if ((float)f[43] < (float)0.535714269) {
                    return 0.099602096000000001;
                } else {
                    return 0.34998133999999997;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_20(const double *f)
{
    if ((float)f[16] < (float)5.41321421) {
        if ((float)f[48] < (float)1.625) {
            if ((float)f[18] < (float)132.25) {
                if ((float)f[70] < (float)0.0461918637) {
                    return 0.076860170000000005;
                } else {
                    return -0.07141103;
                }
            } else {
                if ((float)f[67] < (float)0.176838636) {
                    return -0.17133854000000001;
                } else {
                    return -0.53671603999999995;
                }
            }
        } else {
            if ((float)f[32] < (float)2.66666675) {
                if ((float)f[9] < (float)0.0625) {
                    return 0.16532530000000001;
                } else {
                    return -0.012268321;
                }
            } else {
                if ((float)f[25] < (float)1.57359159) {
                    return 0.15292354;
                } else {
                    return 0.35766667000000002;
                }
            }
        }
    } else {
        if ((float)f[69] < (float)0.0178723708) {
            if ((float)f[71] < (float)0.192891449) {
                if ((float)f[72] < (float)0.216784582) {
                    return -0.14063218;
                } else {
                    return -0.04072812;
                }
            } else {
                if ((float)f[30] < (float)1) {
                    return 0.20104085999999999;
                } else {
                    return 0.018729446;
                }
            }
        } else {
            if ((float)f[67] < (float)0.176838636) {
                if ((float)f[49] < (float)1.5) {
                    return 0.040561567999999999;
                } else {
                    return 0.096160490000000001;
                }
            } else {
                if ((float)f[9] < (float)0.25) {
                    return -0.14286418000000001;
                } else {
                    return -0.0069751500000000003;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_21(const double *f)
{
    if ((float)f[16] < (float)5.51666355) {
        if ((float)f[49] < (float)1.5) {
            if ((float)f[22] < (float)56) {
                if ((float)f[71] < (float)0.131572887) {
                    return -0.051167644999999998;
                } else {
                    return 0.020955247999999999;
                }
            } else {
                if ((float)f[58] < (float)5.625) {
                    return -0.16008227999999999;
                } else {
                    return -0.032617606;
                }
            }
        } else {
            if ((float)f[9] < (float)0.0625) {
                if ((float)f[67] < (float)0.182115659) {
                    return 0.15549904000000001;
                } else {
                    return -0.29241517;
                }
            } else {
                if ((float)f[58] < (float)3.75) {
                    return -0.068946690000000005;
                } else {
                    return 0.055153538000000002;
                }
            }
        }
    } else {
        if ((float)f[11] < (float)5.47228193) {
            if ((float)f[41] < (float)5.625) {
                if ((float)f[65] < (float)0.402035356) {
                    return 0.018184265000000002;
                } else {
                    return -0.046870302000000003;
                }
            } else {
                if ((float)f[67] < (float)0.166784242) {
                    return 0.062483173000000003;
                } else {
                    return -0.018426912;
                }
            }
        } else {
            if ((float)f[9] < (float)0.40625) {
                if ((float)f[3] < (float)10.412549) {
                    return 0.098032380000000002;
                } else {
                    return 0.01524352;
                }
            } else {
                if ((float)f[32] < (float)5.13333321) {
                    return 0.085548369999999999;
                } else {
                    return 0.15303810000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_22(const double *f)
{
    if ((float)f[26] < (float)2.25726342) {
        if ((float)f[68] < (float)0.271823823) {
            if ((float)f[9] < (float)0.59375) {
                if ((float)f[16] < (float)5.63192558) {
                    return 0.0036072829000000002;
                } else {
                    return 0.063387109999999997;
                }
            } else {
                if ((float)f[7] < (float)2.4083333) {
                    return 0.096903320000000001;
                } else {
                    return 0.23785233;
                }
            }
        } else {
            if ((float)f[0] < (float)3.68836641) {
                if ((float)f[72] < (float)0.130578637) {
                    return -0.83659773999999998;
                } else {
                    return -0.30016490000000001;
                }
            } else {
                if ((float)f[74] < (float)0.16861926) {
                    return -0.19559188;
                } else {
                    return 0.25279388000000003;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)5.02719879) {
            if ((float)f[45] < (float)1.86666667) {
                if ((float)f[71] < (float)0.0462122485) {
                    return -0.20479824999999999;
                } else {
                    return 0.014259549;
                }
            } else {
                if ((float)f[11] < (float)4.55831528) {
                    return -0.28808435999999998;
                } else {
                    return -0.095526959999999994;
                }
            }
        } else {
            if ((float)f[22] < (float)45) {
                if ((float)f[47] < (float)1.16666663) {
                    return 0.029217937999999999;
                } else {
                    return -0.11231795999999999;
                }
            } else {
                if ((float)f[74] < (float)0.154577374) {
                    return -0.16471039000000001;
                } else {
                    return -0.036239504999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_23(const double *f)
{
    if ((float)f[16] < (float)5.11421061) {
        if ((float)f[70] < (float)0.0477160774) {
            if ((float)f[32] < (float)1.33333337) {
                if ((float)f[74] < (float)0.0644556284) {
                    return -0.50122327;
                } else {
                    return 0.048139974000000002;
                }
            } else {
                if ((float)f[68] < (float)0.277515709) {
                    return 0.31204327999999998;
                } else {
                    return -0.37101915000000002;
                }
            }
        } else {
            if ((float)f[16] < (float)4.58291531) {
                if ((float)f[42] < (float)10.3125) {
                    return -0.41452264999999999;
                } else {
                    return -0.041869919999999998;
                }
            } else {
                if ((float)f[73] < (float)0.0847523734) {
                    return -0.23667079999999999;
                } else {
                    return -0.042797795999999999;
                }
            }
        }
    } else {
        if ((float)f[9] < (float)0.46875) {
            if ((float)f[16] < (float)5.59986687) {
                if ((float)f[9] < (float)0.0625) {
                    return 0.068046049999999997;
                } else {
                    return -0.063938750000000003;
                }
            } else {
                if ((float)f[6] < (float)0.183333337) {
                    return 0.0040938755999999996;
                } else {
                    return 0.061849173;
                }
            }
        } else {
            if ((float)f[32] < (float)1.13333333) {
                if ((float)f[32] < (float)0.400000006) {
                    return 0.055400796000000002;
                } else {
                    return 0.011755557;
                }
            } else {
                if ((float)f[26] < (float)2.55790091) {
                    return 0.097257844999999996;
                } else {
                    return 0.01858841;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_24(const double *f)
{
    if ((float)f[17] < (float)54) {
        if ((float)f[24] < (float)3.36650157) {
            if ((float)f[16] < (float)4.89642715) {
                if ((float)f[74] < (float)0.0885117948) {
                    return -0.53399735999999998;
                } else {
                    return -0.092628719999999998;
                }
            } else {
                if ((float)f[47] < (float)1.08333337) {
                    return 0.023432850000000002;
                } else {
                    return -0.064649490000000004;
                }
            }
        } else {
            if ((float)f[3] < (float)11.3807249) {
                if ((float)f[0] < (float)3.3441906) {
                    return -0.45871040000000002;
                } else {
                    return 0.10710283;
                }
            } else {
                if ((float)f[4] < (float)0.0500000007) {
                    return -0.068202700000000005;
                } else {
                    return 0.04580074;
                }
            }
        }
    } else {
        if ((float)f[58] < (float)5.625) {
            if ((float)f[16] < (float)5.35689735) {
                if ((float)f[3] < (float)20.2984715) {
                    return -0.17026902999999999;
                } else {
                    return -0.041314967000000001;
                }
            } else {
                if ((float)f[67] < (float)0.216056481) {
                    return -0.015794552999999999;
                } else {
                    return -0.3340091;
                }
            }
        } else {
            if ((float)f[26] < (float)2.55790091) {
                if ((float)f[68] < (float)0.277515709) {
                    return 0.10347959;
                } else {
                    return -0.43152294000000002;
                }
            } else {
                if ((float)f[74] < (float)0.154577374) {
                    return -0.14244576;
                } else {
                    return 0.012169533;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_25(const double *f)
{
    if ((float)f[18] < (float)134.25) {
        if ((float)f[3] < (float)13.1870079) {
            if ((float)f[24] < (float)4) {
                if ((float)f[67] < (float)0.197535455) {
                    return 0.034410469999999999;
                } else {
                    return -0.18538794;
                }
            } else {
                if ((float)f[7] < (float)1.91666663) {
                    return 0.085068545999999995;
                } else {
                    return 0.23784727999999999;
                }
            }
        } else {
            if ((float)f[74] < (float)0.121726543) {
                if ((float)f[38] < (float)0.13333334) {
                    return -0.32672795999999998;
                } else {
                    return -0.05421248;
                }
            } else {
                if ((float)f[66] < (float)0.221831962) {
                    return 0.0051409439999999997;
                } else {
                    return -0.12882867000000001;
                }
            }
        }
    } else {
        if ((float)f[67] < (float)0.209778652) {
            if ((float)f[5] < (float)0.383333325) {
                if ((float)f[51] < (float)0.566666663) {
                    return 0.081842914000000003;
                } else {
                    return -0.41014123000000002;
                }
            } else {
                if ((float)f[48] < (float)0.875) {
                    return -0.13065867;
                } else {
                    return 0.0032467574;
                }
            }
        } else {
            if ((float)f[34] < (float)5) {
                if ((float)f[0] < (float)3.07777762) {
                    return -0.98210330000000001;
                } else {
                    return 0.20859340000000001;
                }
            } else {
                if ((float)f[17] < (float)111.666664) {
                    return 0.32108622999999997;
                } else {
                    return -0.69649099999999997;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_26(const double *f)
{
    if ((float)f[18] < (float)108) {
        if ((float)f[44] < (float)5) {
            if ((float)f[67] < (float)0.191931829) {
                if ((float)f[47] < (float)1.16666663) {
                    return 0.02336498;
                } else {
                    return -0.054365706;
                }
            } else {
                if ((float)f[11] < (float)5.04929399) {
                    return -0.33154879999999998;
                } else {
                    return -0.063238340000000004;
                }
            }
        } else {
            if ((float)f[35] < (float)0.333333343) {
                if ((float)f[9] < (float)0.0625) {
                    return 0.36767255999999998;
                } else {
                    return -0.23803678;
                }
            } else {
                if ((float)f[31] < (float)0.857142866) {
                    return 0.16883202;
                } else {
                    return 0.35790253;
                }
            }
        }
    } else {
        if ((float)f[58] < (float)5.625) {
            if ((float)f[67] < (float)0.16427809) {
                if ((float)f[66] < (float)0.0838584229) {
                    return -0.0066204593000000001;
                } else {
                    return -0.089560769999999998;
                }
            } else {
                if ((float)f[31] < (float)0.714285731) {
                    return -0.44440857;
                } else {
                    return -0.16166850999999999;
                }
            }
        } else {
            if ((float)f[26] < (float)2.79965973) {
                if ((float)f[65] < (float)0.305858821) {
                    return 0.0227499;
                } else {
                    return 0.15096235;
                }
            } else {
                if ((float)f[67] < (float)0.10862644) {
                    return 0.0034903958000000001;
                } else {
                    return -0.092291129999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_27(const double *f)
{
    if ((float)f[26] < (float)2.02837014) {
        if ((float)f[68] < (float)0.277515709) {
            if ((float)f[70] < (float)0.0477160774) {
                if ((float)f[56] < (float)0.25) {
                    return 0.035173836999999999;
                } else {
                    return 0.1623636;
                }
            } else {
                if ((float)f[67] < (float)0.227558956) {
                    return 0.039825603000000001;
                } else {
                    return -0.34171711999999999;
                }
            }
        } else {
            if ((float)f[34] < (float)2) {
                if ((float)f[4] < (float)0.716666639) {
                    return -0.28166590000000002;
                } else {
                    return -0.077219880000000005;
                }
            } else {
                if ((float)f[4] < (float)1.14999998) {
                    return -0.99062203999999998;
                } else {
                    return -0.29398307000000001;
                }
            }
        }
    } else {
        if ((float)f[66] < (float)0.217159376) {
            if ((float)f[74] < (float)0.159971565) {
                if ((float)f[11] < (float)4.9593935) {
                    return -0.19489115000000001;
                } else {
                    return -0.025204002999999999;
                }
            } else {
                if ((float)f[49] < (float)1.5) {
                    return -0.012801656999999999;
                } else {
                    return 0.045986096999999997;
                }
            }
        } else {
            if ((float)f[12] < (float)3.92501259) {
                if ((float)f[68] < (float)0.165159255) {
                    return -0.68240299999999998;
                } else {
                    return -1.6233991000000001;
                }
            } else {
                if ((float)f[71] < (float)0.0955282673) {
                    return -0.15319318000000001;
                } else {
                    return 0.050679486000000003;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_28(const double *f)
{
    if ((float)f[16] < (float)5.04874086) {
        if ((float)f[70] < (float)0.0477160774) {
            if ((float)f[31] < (float)0.714285731) {
                if ((float)f[74] < (float)0.0703992546) {
                    return -0.68749755999999995;
                } else {
                    return 0.019466219999999999;
                }
            } else {
                if ((float)f[68] < (float)0.277515709) {
                    return 0.24602477;
                } else {
                    return -0.23028867;
                }
            }
        } else {
            if ((float)f[16] < (float)4.45241499) {
                if ((float)f[43] < (float)10.1785717) {
                    return -0.42865799999999998;
                } else {
                    return -0.028778293999999999;
                }
            } else {
                if ((float)f[68] < (float)0.271823823) {
                    return -0.077479290000000006;
                } else {
                    return -0.55582830000000005;
                }
            }
        }
    } else {
        if ((float)f[9] < (float)0.46875) {
            if ((float)f[16] < (float)5.63745975) {
                if ((float)f[9] < (float)0.0625) {
                    return 0.064170099999999994;
                } else {
                    return -0.050636649999999998;
                }
            } else {
                if ((float)f[6] < (float)0.183333337) {
                    return 0.003280739;
                } else {
                    return 0.061839449999999997;
                }
            }
        } else {
            if ((float)f[31] < (float)3.28571439) {
                if ((float)f[32] < (float)0.400000006) {
                    return 0.04135018;
                } else {
                    return -0.0012503307;
                }
            } else {
                if ((float)f[26] < (float)2.55790091) {
                    return 0.075698420000000002;
                } else {
                    return 0.020129072000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_29(const double *f)
{
    if ((float)f[67] < (float)0.191931829) {
        if ((float)f[26] < (float)2.02837014) {
            if ((float)f[65] < (float)0.0736295506) {
                if ((float)f[47] < (float)1.25) {
                    return 0.24133794;
                } else {
                    return 0.89360850000000003;
                }
            } else {
                if ((float)f[58] < (float)5.625) {
                    return 0.031554106999999998;
                } else {
                    return 0.09492304;
                }
            }
        } else {
            if ((float)f[22] < (float)43) {
                if ((float)f[47] < (float)1.08333337) {
                    return 0.018475998;
                } else {
                    return -0.081689419999999999;
                }
            } else {
                if ((float)f[58] < (float)5.625) {
                    return -0.057557999999999998;
                } else {
                    return 0.011901315000000001;
                }
            }
        }
    } else {
        if ((float)f[56] < (float)10.1166668) {
            if ((float)f[11] < (float)4.7546134) {
                if ((float)f[45] < (float)1.93333328) {
                    return 0.014463246000000001;
                } else {
                    return -0.55264729999999995;
                }
            } else {
                if ((float)f[53] < (float)3.125) {
                    return -0.22811666;
                } else {
                    return -0.043125585000000001;
                }
            }
        } else {
            if ((float)f[44] < (float)14.25) {
                if ((float)f[6] < (float)0.449999988) {
                    return -0.057919289999999998;
                } else {
                    return 0.38131546999999999;
                }
            } else {
                if ((float)f[65] < (float)0.20565863) {
                    return 0.52911269999999999;
                } else {
                    return 0.031643610000000003;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_30(const double *f)
{
    if ((float)f[18] < (float)132.25) {
        if ((float)f[44] < (float)5.25) {
            if ((float)f[16] < (float)4.99034786) {
                if ((float)f[45] < (float)1.86666667) {
                    return 0.018971254999999999;
                } else {
                    return -0.15920581;
                }
            } else {
                if ((float)f[67] < (float)0.179283306) {
                    return 0.013392213;
                } else {
                    return -0.072167460000000003;
                }
            }
        } else {
            if ((float)f[35] < (float)0.333333343) {
                if ((float)f[3] < (float)20.4318562) {
                    return -0.32440665000000002;
                } else {
                    return 0.084901534000000001;
                }
            } else {
                if ((float)f[67] < (float)0.227558956) {
                    return 0.18482199999999999;
                } else {
                    return -1.0681432;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)5.14457417) {
            if ((float)f[41] < (float)11.25) {
                if ((float)f[16] < (float)4.75135612) {
                    return -0.37021442999999998;
                } else {
                    return -0.16211918;
                }
            } else {
                if ((float)f[47] < (float)1.08333337) {
                    return 0.092752699999999993;
                } else {
                    return 0.52484920000000002;
                }
            }
        } else {
            if ((float)f[67] < (float)0.227558956) {
                if ((float)f[6] < (float)0.233333334) {
                    return -0.10307883499999999;
                } else {
                    return 0.0052989046000000003;
                }
            } else {
                if ((float)f[73] < (float)0.106714576) {
                    return -0.78954893000000004;
                } else {
                    return 0.55208440000000003;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_31(const double *f)
{
    if ((float)f[18] < (float)138.5) {
        if ((float)f[6] < (float)0.183333337) {
            if ((float)f[7] < (float)1.49583328) {
                if ((float)f[16] < (float)5.74228668) {
                    return -0.049117415999999997;
                } else {
                    return 0.018749966999999999;
                }
            } else {
                if ((float)f[48] < (float)1.875) {
                    return -0.21800770999999999;
                } else {
                    return 0.50023234000000005;
                }
            }
        } else {
            if ((float)f[32] < (float)1) {
                if ((float)f[53] < (float)1.25) {
                    return 0.095939120000000003;
                } else {
                    return -0.0086280839999999994;
                }
            } else {
                if ((float)f[56] < (float)0.25) {
                    return 0.023099668;
                } else {
                    return 0.091768680000000005;
                }
            }
        }
    } else {
        if ((float)f[0] < (float)3.02439857) {
            if ((float)f[67] < (float)0.163680077) {
                if ((float)f[45] < (float)1.16666663) {
                    return 0.17635187999999999;
                } else {
                    return -0.36800115999999999;
                }
            } else {
                if ((float)f[24] < (float)5.73730469) {
                    return -0.75861590000000001;
                } else {
                    return -1.9910713;
                }
            }
        } else {
            if ((float)f[53] < (float)3.125) {
                if ((float)f[70] < (float)0.15566273) {
                    return -0.40420386000000003;
                } else {
                    return -0.14020785999999999;
                }
            } else {
                if ((float)f[44] < (float)14.75) {
                    return -0.094073989999999996;
                } else {
                    return 0.16738568000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_32(const double *f)
{
    if ((float)f[16] < (float)5.20295668) {
        if ((float)f[70] < (float)0.0338943489) {
            if ((float)f[31] < (float)0.714285731) {
                if ((float)f[11] < (float)3.82410002) {
                    return -1.0992135000000001;
                } else {
                    return 0.043296315000000002;
                }
            } else {
                if ((float)f[75] < (float)0.330585688) {
                    return 0.26293834999999999;
                } else {
                    return 0.11781388499999999;
                }
            }
        } else {
            if ((float)f[16] < (float)4.52386332) {
                if ((float)f[41] < (float)8.75) {
                    return -0.28926688;
                } else {
                    return 0.16080581999999999;
                }
            } else {
                if ((float)f[74] < (float)0.126688451) {
                    return -0.17044840999999999;
                } else {
                    return -0.02247358;
                }
            }
        }
    } else {
        if ((float)f[48] < (float)1.6875) {
            if ((float)f[56] < (float)0.25) {
                if ((float)f[16] < (float)5.56104994) {
                    return -0.034467876000000001;
                } else {
                    return 0.011098166;
                }
            } else {
                if ((float)f[31] < (float)1.57142854) {
                    return 0.01322221;
                } else {
                    return 0.054010857000000002;
                }
            }
        } else {
            if ((float)f[9] < (float)0.0625) {
                if ((float)f[22] < (float)84) {
                    return 0.17941294999999999;
                } else {
                    return -0.89678365000000004;
                }
            } else {
                if ((float)f[67] < (float)0.173748389) {
                    return 0.063957416000000003;
                } else {
                    return -0.12812916999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_33(const double *f)
{
    if ((float)f[66] < (float)0.230525285) {
        if ((float)f[67] < (float)0.216056481) {
            if ((float)f[49] < (float)1.92857146) {
                if ((float)f[16] < (float)5.44284487) {
                    return -0.024017112;
                } else {
                    return 0.015465728999999999;
                }
            } else {
                if ((float)f[8] < (float)2.0666666) {
                    return 0.084491899999999995;
                } else {
                    return -0.032809768000000003;
                }
            }
        } else {
            if ((float)f[11] < (float)4.79473972) {
                if ((float)f[7] < (float)0.858333349) {
                    return 0.10206943;
                } else {
                    return -0.59925280000000003;
                }
            } else {
                if ((float)f[37] < (float)3.85714293) {
                    return -0.047559112000000001;
                } else {
                    return -0.37795854000000001;
                }
            }
        }
    } else {
        if ((float)f[12] < (float)3.92501259) {
            if ((float)f[58] < (float)5.625) {
                if ((float)f[1] < (float)2.26081824) {
                    return -1.0057676;
                } else {
                    return -0.40719090000000002;
                }
            } else {
                return 0.44100951999999999;
            }
        } else {
            if ((float)f[71] < (float)0.0981907025) {
                if ((float)f[15] < (float)3.26157904) {
                    return -0.23252495000000001;
                } else {
                    return -0.044639416000000001;
                }
            } else {
                if ((float)f[36] < (float)1.75) {
                    return 0.039341439999999998;
                } else {
                    return 0.33090999999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_34(const double *f)
{
    if ((float)f[68] < (float)0.261312008) {
        if ((float)f[70] < (float)0.0629740506) {
            if ((float)f[41] < (float)10) {
                if ((float)f[11] < (float)4.49049616) {
                    return -0.11326289;
                } else {
                    return 0.073772619999999997;
                }
            } else {
                if ((float)f[11] < (float)4.67861748) {
                    return 0.13318933999999999;
                } else {
                    return 0.57183914999999996;
                }
            }
        } else {
            if ((float)f[16] < (float)4.67848206) {
                if ((float)f[51] < (float)0.666666687) {
                    return 0.031841155000000003;
                } else {
                    return -0.24964479000000001;
                }
            } else {
                if ((float)f[66] < (float)0.230525285) {
                    return 0.0030277423;
                } else {
                    return -0.11944206;
                }
            }
        }
    } else {
        if ((float)f[74] < (float)0.186695561) {
            if ((float)f[38] < (float)0.13333334) {
                if ((float)f[3] < (float)13.5107822) {
                    return -0.19224706;
                } else {
                    return -0.78145439999999999;
                }
            } else {
                if ((float)f[27] < (float)0.691491783) {
                    return -0.14425905;
                } else {
                    return 0.066160776000000004;
                }
            }
        } else {
            if ((float)f[67] < (float)0.20113346) {
                if ((float)f[24] < (float)2.5) {
                    return -0.0094802470000000007;
                } else {
                    return 0.24597253999999999;
                }
            } else {
                if ((float)f[72] < (float)0.127651796) {
                    return -0.78866190000000003;
                } else {
                    return -0.034995075;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_35(const double *f)
{
    if ((float)f[18] < (float)135.75) {
        if ((float)f[43] < (float)4.82142878) {
            if ((float)f[16] < (float)4.97676706) {
                if ((float)f[45] < (float)2.0999999) {
                    return 0.0021440496000000001;
                } else {
                    return -0.1545299;
                }
            } else {
                if ((float)f[47] < (float)1.16666663) {
                    return 0.011037923999999999;
                } else {
                    return -0.059587117000000002;
                }
            }
        } else {
            if ((float)f[35] < (float)0.333333343) {
                if ((float)f[3] < (float)21.5455379) {
                    return -0.23445938999999999;
                } else {
                    return 0.096484034999999996;
                }
            } else {
                if ((float)f[67] < (float)0.227558956) {
                    return 0.15662192999999999;
                } else {
                    return -0.90213929999999998;
                }
            }
        }
    } else {
        if ((float)f[53] < (float)6.875) {
            if ((float)f[1] < (float)3.07358456) {
                if ((float)f[11] < (float)4.02218246) {
                    return -0.98029995000000003;
                } else {
                    return -0.19318906999999999;
                }
            } else {
                if ((float)f[16] < (float)4.58291531) {
                    return 0.620641;
                } else {
                    return -0.0054154946000000001;
                }
            }
        } else {
            if ((float)f[31] < (float)0.714285731) {
                if ((float)f[73] < (float)0.276022524) {
                    return -0.25023659999999998;
                } else {
                    return 0.13519584000000001;
                }
            } else {
                if ((float)f[66] < (float)0.166098028) {
                    return -0.036199879999999997;
                } else {
                    return 0.096958359999999993;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_36(const double *f)
{
    if ((float)f[6] < (float)0.200000003) {
        if ((float)f[7] < (float)1.79166663) {
            if ((float)f[65] < (float)0.367686003) {
                if ((float)f[67] < (float)0.179283306) {
                    return 0.0096502549999999999;
                } else {
                    return -0.081805550000000005;
                }
            } else {
                if ((float)f[77] < (float)0.0221235026) {
                    return -0.11976524;
                } else {
                    return -0.041953456;
                }
            }
        } else {
            if ((float)f[43] < (float)14.4642859) {
                if ((float)f[70] < (float)0.209612027) {
                    return -0.42437910000000001;
                } else {
                    return -0.11749778;
                }
            } else {
                if ((float)f[11] < (float)4.65254688) {
                    return -0.02191653;
                } else {
                    return 0.42842275000000002;
                }
            }
        }
    } else {
        if ((float)f[73] < (float)0.0689556226) {
            if ((float)f[36] < (float)0.5) {
                if ((float)f[72] < (float)0.149788335) {
                    return -0.31174109999999999;
                } else {
                    return -0.030068371;
                }
            } else {
                if ((float)f[11] < (float)5.4360404) {
                    return -0.028071229999999999;
                } else {
                    return 0.044881467000000001;
                }
            }
        } else {
            if ((float)f[31] < (float)1.57142854) {
                if ((float)f[9] < (float)0.0625) {
                    return 0.099673054999999997;
                } else {
                    return 0.0030335342000000001;
                }
            } else {
                if ((float)f[30] < (float)12.5) {
                    return 0.06643338;
                } else {
                    return -0.12657814000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_37(const double *f)
{
    if ((float)f[71] < (float)0.105133779) {
        if ((float)f[11] < (float)5.05695868) {
            if ((float)f[3] < (float)18.1862297) {
                if ((float)f[22] < (float)26) {
                    return 0.0056494804999999999;
                } else {
                    return -0.12911739999999999;
                }
            } else {
                if ((float)f[66] < (float)0.242349774) {
                    return -0.0017668618000000001;
                } else {
                    return -0.38904866999999999;
                }
            }
        } else {
            if ((float)f[69] < (float)0.0176081546) {
                if ((float)f[34] < (float)2) {
                    return -0.038827803000000001;
                } else {
                    return -0.11685188000000001;
                }
            } else {
                if ((float)f[9] < (float)0.46875) {
                    return -0.011002174;
                } else {
                    return 0.02930255;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)2.82177162) {
            if ((float)f[65] < (float)0.266439736) {
                if ((float)f[66] < (float)0.189245909) {
                    return 0.060858240000000001;
                } else {
                    return -0.52588650000000003;
                }
            } else {
                if ((float)f[0] < (float)2.60592413) {
                    return -0.13992289999999999;
                } else {
                    return -0.0026036563999999999;
                }
            }
        } else {
            if ((float)f[71] < (float)0.209108397) {
                if ((float)f[70] < (float)0.0629740506) {
                    return 0.12398247;
                } else {
                    return 0.032228782999999997;
                }
            } else {
                if ((float)f[72] < (float)0.985932231) {
                    return 0.10403223;
                } else {
                    return -0.21427202000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_38(const double *f)
{
    if ((float)f[6] < (float)0.183333337) {
        if ((float)f[7] < (float)1.49583328) {
            if ((float)f[65] < (float)0.370197922) {
                if ((float)f[12] < (float)5.5760951) {
                    return -0.0063286970000000003;
                } else {
                    return 0.081710555000000004;
                }
            } else {
                if ((float)f[77] < (float)0.0218529552) {
                    return -0.16137460000000001;
                } else {
                    return -0.044962883000000002;
                }
            }
        } else {
            if ((float)f[42] < (float)14.0625) {
                if ((float)f[6] < (float)0.150000006) {
                    return -0.41715774;
                } else {
                    return -0.13406942999999999;
                }
            } else {
                if ((float)f[37] < (float)0.285714298) {
                    return 0.14290017999999999;
                } else {
                    return 0.46414952999999998;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)5.66233826) {
            if ((float)f[72] < (float)0.130578637) {
                if ((float)f[31] < (float)1.57142854) {
                    return -0.060786254999999997;
                } else {
                    return 0.0081199289999999997;
                }
            } else {
                if ((float)f[53] < (float)1.25) {
                    return 0.078983046000000001;
                } else {
                    return 0.012321844;
                }
            }
        } else {
            if ((float)f[32] < (float)9) {
                if ((float)f[53] < (float)8.75) {
                    return 0.046254203000000001;
                } else {
                    return -0.088159459999999995;
                }
            } else {
                if ((float)f[65] < (float)0.223727286) {
                    return -0.0087353250000000004;
                } else {
                    return 0.19041892999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_39(const double *f)
{
    if ((float)f[71] < (float)0.196711347) {
        if ((float)f[77] < (float)0.0426634848) {
            if ((float)f[58] < (float)5.625) {
                if ((float)f[68] < (float)0.20898743) {
                    return -0.025055040000000001;
                } else {
                    return -0.120357625;
                }
            } else {
                if ((float)f[26] < (float)3.2877841) {
                    return 0.042536310000000001;
                } else {
                    return -0.020204982;
                }
            }
        } else {
            if ((float)f[3] < (float)9.62592697) {
                if ((float)f[35] < (float)1) {
                    return -0.16803536999999999;
                } else {
                    return 0.068466410000000005;
                }
            } else {
                if ((float)f[24] < (float)4.42530584) {
                    return 0.0026401562999999999;
                } else {
                    return 0.051908385000000001;
                }
            }
        }
    } else {
        if ((float)f[0] < (float)2.553689) {
            if ((float)f[45] < (float)1.86666667) {
                if ((float)f[69] < (float)0.0664764792) {
                    return -0.035968076000000002;
                } else {
                    return 0.41329454999999998;
                }
            } else {
                if ((float)f[24] < (float)8.26639748) {
                    return -0.32437243999999998;
                } else {
                    return -0.85678863999999999;
                }
            }
        } else {
            if ((float)f[15] < (float)3.44506526) {
                if ((float)f[69] < (float)0.245659322) {
                    return 0.039017558000000001;
                } else {
                    return -0.83377679999999998;
                }
            } else {
                if ((float)f[74] < (float)0.114527889) {
                    return -0.016236592000000001;
                } else {
                    return 0.13162486000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_40(const double *f)
{
    if ((float)f[49] < (float)1.92857146) {
        if ((float)f[16] < (float)5.5245285) {
            if ((float)f[44] < (float)0.75) {
                if ((float)f[72] < (float)0.200068206) {
                    return -0.059454689999999998;
                } else {
                    return -0.0024946737;
                }
            } else {
                if ((float)f[35] < (float)0.333333343) {
                    return -0.071615410000000004;
                } else {
                    return 0.075839089999999998;
                }
            }
        } else {
            if ((float)f[51] < (float)0.866666675) {
                if ((float)f[16] < (float)5.75687408) {
                    return -0.014305471;
                } else {
                    return 0.023758851000000001;
                }
            } else {
                if ((float)f[9] < (float)0.40625) {
                    return 0.0058259143999999999;
                } else {
                    return 0.04427093;
                }
            }
        }
    } else {
        if ((float)f[8] < (float)2) {
            if ((float)f[7] < (float)9.85000038) {
                if ((float)f[54] < (float)6.5625) {
                    return 0.089772664000000002;
                } else {
                    return -0.0018807838000000001;
                }
            } else {
                if ((float)f[13] < (float)4.28332663) {
                    return 0.072785539999999996;
                } else {
                    return 0.41628155;
                }
            }
        } else {
            if ((float)f[9] < (float)0.59375) {
                if ((float)f[73] < (float)0.0902717784) {
                    return -0.16487747;
                } else {
                    return 0.016243836000000001;
                }
            } else {
                if ((float)f[11] < (float)4.44145393) {
                    return -0.27011487000000001;
                } else {
                    return 0.073598650000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_41(const double *f)
{
    if ((float)f[68] < (float)0.258605957) {
        if ((float)f[70] < (float)0.0589531064) {
            if ((float)f[67] < (float)0.185405925) {
                if ((float)f[11] < (float)4.53246593) {
                    return -0.085979453999999997;
                } else {
                    return 0.063024010000000005;
                }
            } else {
                if ((float)f[44] < (float)12.25) {
                    return 0.13229893000000001;
                } else {
                    return 0.38218203000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)4.80778503) {
                if ((float)f[3] < (float)20.3631649) {
                    return -0.1862924;
                } else {
                    return -0.032441232;
                }
            } else {
                if ((float)f[47] < (float)1.16666663) {
                    return 0.0060214092999999998;
                } else {
                    return -0.060135136999999998;
                }
            }
        }
    } else {
        if ((float)f[24] < (float)1.5) {
            if ((float)f[77] < (float)0.0385715514) {
                if ((float)f[30] < (float)3.5) {
                    return -0.81083196000000002;
                } else {
                    return -0.36942405;
                }
            } else {
                if ((float)f[16] < (float)4.97676706) {
                    return -0.41663804999999998;
                } else {
                    return -0.031601980000000002;
                }
            }
        } else {
            if ((float)f[72] < (float)0.133664325) {
                if ((float)f[8] < (float)2.0666666) {
                    return -0.077561060000000001;
                } else {
                    return -0.38820472;
                }
            } else {
                if ((float)f[70] < (float)0.0641985238) {
                    return 0.097425029999999996;
                } else {
                    return -0.14833558999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_42(const double *f)
{
    if ((float)f[49] < (float)1.5) {
        if ((float)f[16] < (float)5.66792727) {
            if ((float)f[43] < (float)11.25) {
                if ((float)f[66] < (float)0.0998010263) {
                    return 0.0073669553000000002;
                } else {
                    return -0.035471181999999997;
                }
            } else {
                if ((float)f[45] < (float)9.13333321) {
                    return 0.24550428999999999;
                } else {
                    return 0.069652450000000005;
                }
            }
        } else {
            if ((float)f[52] < (float)0.5) {
                if ((float)f[65] < (float)0.332659185) {
                    return 0.0087733659999999995;
                } else {
                    return -0.046101294000000001;
                }
            } else {
                if ((float)f[23] < (float)2.30940104) {
                    return 0.0096420700000000008;
                } else {
                    return 0.057242359999999999;
                }
            }
        }
    } else {
        if ((float)f[9] < (float)0.0625) {
            if ((float)f[4] < (float)0.0500000007) {
                if ((float)f[69] < (float)0.0698830336) {
                    return -0.23987169999999999;
                } else {
                    return 0.47326459999999998;
                }
            } else {
                if ((float)f[67] < (float)0.174684361) {
                    return 0.12328515;
                } else {
                    return -0.072438169999999996;
                }
            }
        } else {
            if ((float)f[58] < (float)3.75) {
                if ((float)f[46] < (float)5.625) {
                    return 0.019602016999999999;
                } else {
                    return -0.077143654000000006;
                }
            } else {
                if ((float)f[22] < (float)34) {
                    return 0.091701560000000001;
                } else {
                    return 0.020341308999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_43(const double *f)
{
    if ((float)f[6] < (float)0.166666672) {
        if ((float)f[7] < (float)1.31666672) {
            if ((float)f[65] < (float)0.335222602) {
                if ((float)f[31] < (float)6.42857122) {
                    return 0.011718769;
                } else {
                    return -0.054673569999999998;
                }
            } else {
                if ((float)f[16] < (float)5.72220612) {
                    return -0.092468419999999996;
                } else {
                    return -0.011656879;
                }
            }
        } else {
            if ((float)f[66] < (float)0.198100418) {
                if ((float)f[48] < (float)1.375) {
                    return -0.16482113000000001;
                } else {
                    return 0.093651815999999999;
                }
            } else {
                if ((float)f[24] < (float)5.47722578) {
                    return -0.28146470000000001;
                } else {
                    return -0.77178400000000003;
                }
            }
        }
    } else {
        if ((float)f[53] < (float)8.75) {
            if ((float)f[73] < (float)0.050656952) {
                if ((float)f[36] < (float)0.5) {
                    return -0.20298214000000001;
                } else {
                    return -0.022849939999999999;
                }
            } else {
                if ((float)f[44] < (float)0.75) {
                    return 0.011358727000000001;
                } else {
                    return 0.084099859999999999;
                }
            }
        } else {
            if ((float)f[41] < (float)8.75) {
                if ((float)f[72] < (float)0.266681105) {
                    return -0.1751538;
                } else {
                    return -0.044692660000000002;
                }
            } else {
                if ((float)f[73] < (float)0.194356531) {
                    return 0.011598309500000001;
                } else {
                    return 0.33248696;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_44(const double *f)
{
    if ((float)f[71] < (float)0.0946311578) {
        if ((float)f[16] < (float)5.21982527) {
            if ((float)f[9] < (float)0.0625) {
                if ((float)f[48] < (float)0.4375) {
                    return -0.12283496000000001;
                } else {
                    return 0.13342898;
                }
            } else {
                if ((float)f[58] < (float)3.75) {
                    return -0.13257852000000001;
                } else {
                    return -0.027647732000000001;
                }
            }
        } else {
            if ((float)f[6] < (float)0.200000003) {
                if ((float)f[3] < (float)15.1521378) {
                    return -0.0026222178999999999;
                } else {
                    return -0.066920300000000002;
                }
            } else {
                if ((float)f[47] < (float)1.16666663) {
                    return 0.016215070000000002;
                } else {
                    return -0.042527914;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)2.82177162) {
            if ((float)f[51] < (float)1.5) {
                if ((float)f[69] < (float)0.0687984079) {
                    return 0.0019301175;
                } else {
                    return 0.21089632999999999;
                }
            } else {
                if ((float)f[58] < (float)3.75) {
                    return -0.27543329999999999;
                } else {
                    return -0.0076595926999999996;
                }
            }
        } else {
            if ((float)f[73] < (float)0.096750088) {
                if ((float)f[44] < (float)1.75) {
                    return -0.0049436719999999996;
                } else {
                    return 0.12518768;
                }
            } else {
                if ((float)f[36] < (float)1.5) {
                    return 0.044361245000000001;
                } else {
                    return 0.092947594999999994;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_45(const double *f)
{
    if ((float)f[19] < (float)158.142853) {
        if ((float)f[44] < (float)0.75) {
            if ((float)f[16] < (float)5.06860495) {
                if ((float)f[45] < (float)2.0999999) {
                    return 0.015055908999999999;
                } else {
                    return -0.10822137;
                }
            } else {
                if ((float)f[65] < (float)0.438098073) {
                    return 0.0067603806999999997;
                } else {
                    return -0.049562139999999998;
                }
            }
        } else {
            if ((float)f[4] < (float)0.0166666675) {
                if ((float)f[65] < (float)0.267792404) {
                    return 0.14712252000000001;
                } else {
                    return -0.33746034000000003;
                }
            } else {
                if ((float)f[73] < (float)0.0293265842) {
                    return -0.18993929000000001;
                } else {
                    return 0.074512300000000004;
                }
            }
        }
    } else {
        if ((float)f[19] < (float)160.714279) {
            if ((float)f[4] < (float)1.43333328) {
                if ((float)f[72] < (float)0.170408636) {
                    return -0.25636419999999999;
                } else {
                    return -0.052862287000000001;
                }
            } else {
                if ((float)f[31] < (float)14.2857141) {
                    return 0.075211100000000003;
                } else {
                    return -0.063144599999999995;
                }
            }
        } else {
            if ((float)f[75] < (float)0.507552028) {
                if ((float)f[72] < (float)0.0810352489) {
                    return -0.056894069999999998;
                } else {
                    return -0.24703436000000001;
                }
            } else {
                if ((float)f[71] < (float)0.0725064129) {
                    return -0.55481510000000001;
                } else {
                    return -0.064781055000000004;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_46(const double *f)
{
    if ((float)f[18] < (float)127) {
        if ((float)f[7] < (float)4.4708333) {
            if ((float)f[71] < (float)0.122354083) {
                if ((float)f[16] < (float)5.30311823) {
                    return -0.036755715000000001;
                } else {
                    return 0.0026337344000000001;
                }
            } else {
                if ((float)f[69] < (float)0.0664764792) {
                    return 0.013642288000000001;
                } else {
                    return 0.06301959;
                }
            }
        } else {
            if ((float)f[11] < (float)4.77517462) {
                if ((float)f[67] < (float)0.216056481) {
                    return 0.049330708000000001;
                } else {
                    return -0.69994299999999998;
                }
            } else {
                if ((float)f[66] < (float)0.151868463) {
                    return 0.104006164;
                } else {
                    return 0.27678922;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)2.64575124) {
            if ((float)f[16] < (float)5.14457417) {
                if ((float)f[15] < (float)4.54949713) {
                    return -0.13306831;
                } else {
                    return -1.6937544;
                }
            } else {
                if ((float)f[75] < (float)0.70936358) {
                    return -0.033236175999999999;
                } else {
                    return -0.26648769999999999;
                }
            }
        } else {
            if ((float)f[26] < (float)4.10342503) {
                if ((float)f[74] < (float)0.267069519) {
                    return -0.033380646;
                } else {
                    return 0.06643143;
                }
            } else {
                if ((float)f[67] < (float)0.18750453) {
                    return -0.068050645000000007;
                } else {
                    return -1.4583227999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_47(const double *f)
{
    if ((float)f[49] < (float)1.92857146) {
        if ((float)f[71] < (float)0.173813418) {
            if ((float)f[11] < (float)5.10192776) {
                if ((float)f[51] < (float)0.933333337) {
                    return -0.00085417580000000004;
                } else {
                    return -0.070311299999999993;
                }
            } else {
                if ((float)f[6] < (float)0.216666669) {
                    return -0.017715597999999999;
                } else {
                    return 0.019781921000000001;
                }
            }
        } else {
            if ((float)f[26] < (float)4.10342503) {
                if ((float)f[6] < (float)0.333333343) {
                    return 0.037574653;
                } else {
                    return 0.11561829;
                }
            } else {
                if ((float)f[67] < (float)0.119869865) {
                    return 0.0047771725999999999;
                } else {
                    return -0.23825972000000001;
                }
            }
        }
    } else {
        if ((float)f[51] < (float)2.13333344) {
            if ((float)f[45] < (float)6.66666651) {
                if ((float)f[74] < (float)0.669137776) {
                    return 0.095033960000000001;
                } else {
                    return 0.027601331;
                }
            } else {
                if ((float)f[1] < (float)1.15915) {
                    return 0.34674808000000001;
                } else {
                    return -0.050224602;
                }
            }
        } else {
            if ((float)f[6] < (float)0.283333331) {
                if ((float)f[31] < (float)3.14285707) {
                    return -0.106240824;
                } else {
                    return 0.064687333999999999;
                }
            } else {
                if ((float)f[22] < (float)32) {
                    return 0.14263447000000001;
                } else {
                    return 0.049110800000000003;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_48(const double *f)
{
    if ((float)f[6] < (float)0.166666672) {
        if ((float)f[7] < (float)1.49583328) {
            if ((float)f[16] < (float)5.73553514) {
                if ((float)f[65] < (float)0.322532356) {
                    return -0.011637452;
                } else {
                    return -0.080557580000000004;
                }
            } else {
                if ((float)f[12] < (float)5.5760951) {
                    return -0.0069770750000000001;
                } else {
                    return 0.063250650000000005;
                }
            }
        } else {
            if ((float)f[42] < (float)10.3125) {
                if ((float)f[16] < (float)4.20016623) {
                    return -0.73049562999999995;
                } else {
                    return -0.23453672;
                }
            } else {
                if ((float)f[12] < (float)4.70932198) {
                    return 0.013898618499999999;
                } else {
                    return 0.56833599999999995;
                }
            }
        }
    } else {
        if ((float)f[9] < (float)0.0625) {
            if ((float)f[67] < (float)0.185405925) {
                if ((float)f[65] < (float)0.166420013) {
                    return -0.070088499999999998;
                } else {
                    return 0.086737185999999994;
                }
            } else {
                if ((float)f[32] < (float)0.666666687) {
                    return 0.18619830000000001;
                } else {
                    return -0.3270245;
                }
            }
        } else {
            if ((float)f[31] < (float)1.42857146) {
                if ((float)f[67] < (float)0.159545183) {
                    return -0.0026788864999999999;
                } else {
                    return -0.092918420000000002;
                }
            } else {
                if ((float)f[9] < (float)0.1875) {
                    return -0.11023773000000001;
                } else {
                    return 0.030525237;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_49(const double *f)
{
    if ((float)f[68] < (float)0.258605957) {
        if ((float)f[44] < (float)0.75) {
            if ((float)f[17] < (float)49.6666679) {
                if ((float)f[25] < (float)2.26778674) {
                    return 0.0082853010000000001;
                } else {
                    return 0.048785615999999997;
                }
            } else {
                if ((float)f[23] < (float)3.21455026) {
                    return -0.028211419000000001;
                } else {
                    return 0.016329221000000001;
                }
            }
        } else {
            if ((float)f[26] < (float)4.37198877) {
                if ((float)f[34] < (float)5) {
                    return 0.10839056;
                } else {
                    return 0.0019422144;
                }
            } else {
                if ((float)f[68] < (float)0.229428351) {
                    return -0.11768265;
                } else {
                    return 0.54356519999999997;
                }
            }
        }
    } else {
        if ((float)f[24] < (float)1.5) {
            if ((float)f[22] < (float)34) {
                if ((float)f[74] < (float)0.0673981681) {
                    return -0.27074102;
                } else {
                    return 0.0056275142999999998;
                }
            } else {
                if ((float)f[36] < (float)0.5) {
                    return -0.69001659999999998;
                } else {
                    return -0.31334135000000002;
                }
            }
        } else {
            if ((float)f[26] < (float)3.61873436) {
                if ((float)f[31] < (float)1.42857146) {
                    return -0.16139534;
                } else {
                    return -0.026391202999999998;
                }
            } else {
                if ((float)f[5] < (float)0.0666666701) {
                    return 0.55108625;
                } else {
                    return 0.16208784000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_50(const double *f)
{
    if ((float)f[66] < (float)0.230525285) {
        if ((float)f[68] < (float)0.258605957) {
            if ((float)f[70] < (float)0.0577278808) {
                if ((float)f[67] < (float)0.185405925) {
                    return 0.048930775000000003;
                } else {
                    return 0.20398246;
                }
            } else {
                if ((float)f[16] < (float)4.45241499) {
                    return -0.16946778000000001;
                } else {
                    return 0.0012332558;
                }
            }
        } else {
            if ((float)f[24] < (float)1.5) {
                if ((float)f[77] < (float)0.0369703285) {
                    return -0.39878007999999998;
                } else {
                    return -0.090870655999999994;
                }
            } else {
                if ((float)f[70] < (float)0.029854944) {
                    return 0.18250284;
                } else {
                    return -0.062806114999999996;
                }
            }
        }
    } else {
        if ((float)f[5] < (float)0.0166666675) {
            if ((float)f[22] < (float)47) {
                if ((float)f[70] < (float)0.131573319) {
                    return -0.47387766999999997;
                } else {
                    return -0.13402185999999999;
                }
            } else {
                if ((float)f[23] < (float)3.60555124) {
                    return -1.0502937000000001;
                } else {
                    return -0.123851694;
                }
            }
        } else {
            if ((float)f[53] < (float)1.875) {
                if ((float)f[16] < (float)5.61061096) {
                    return -0.23856388000000001;
                } else {
                    return 0.020453435999999998;
                }
            } else {
                if ((float)f[71] < (float)0.109472089) {
                    return -0.052307338000000002;
                } else {
                    return 0.045999999999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_51(const double *f)
{
    if ((float)f[56] < (float)0.25) {
        if ((float)f[74] < (float)0.192837745) {
            if ((float)f[34] < (float)3) {
                if ((float)f[43] < (float)0.535714269) {
                    return -0.037989896000000002;
                } else {
                    return 0.29457255999999998;
                }
            } else {
                if ((float)f[31] < (float)1.71428573) {
                    return -0.32557370000000002;
                } else {
                    return -0.10243503;
                }
            }
        } else {
            if ((float)f[48] < (float)1.125) {
                if ((float)f[37] < (float)0.285714298) {
                    return -0.015070551999999999;
                } else {
                    return 0.085914105000000004;
                }
            } else {
                if ((float)f[47] < (float)1.16666663) {
                    return 0.047247923999999997;
                } else {
                    return -0.10161115;
                }
            }
        }
    } else {
        if ((float)f[31] < (float)1.42857146) {
            if ((float)f[3] < (float)19.7224808) {
                if ((float)f[22] < (float)39) {
                    return 0.0075300610000000002;
                } else {
                    return -0.1041589;
                }
            } else {
                if ((float)f[69] < (float)0.0482102595) {
                    return 0.016427311999999999;
                } else {
                    return 0.10639186;
                }
            }
        } else {
            if ((float)f[43] < (float)13.3928576) {
                if ((float)f[30] < (float)13) {
                    return 0.037281136999999999;
                } else {
                    return -0.16798684999999999;
                }
            } else {
                if ((float)f[30] < (float)12) {
                    return 0.19765252999999999;
                } else {
                    return 0.018387179999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_52(const double *f)
{
    if ((float)f[6] < (float)0.166666672) {
        if ((float)f[7] < (float)1.49583328) {
            if ((float)f[29] < (float)6) {
                if ((float)f[71] < (float)0.116937317) {
                    return -0.015587788999999999;
                } else {
                    return 0.026610786000000001;
                }
            } else {
                if ((float)f[23] < (float)3.78593898) {
                    return -0.074659210000000004;
                } else {
                    return 0.00037344317999999998;
                }
            }
        } else {
            if ((float)f[48] < (float)1.125) {
                if ((float)f[32] < (float)5.13333321) {
                    return -0.33965793;
                } else {
                    return 0.0077929334000000003;
                }
            } else {
                if ((float)f[45] < (float)1.39999998) {
                    return 0.60356180000000004;
                } else {
                    return 0.0053200916999999997;
                }
            }
        }
    } else {
        if ((float)f[9] < (float)0.0625) {
            if ((float)f[67] < (float)0.209778652) {
                if ((float)f[65] < (float)0.164939627) {
                    return -0.083685999999999997;
                } else {
                    return 0.074704624999999997;
                }
            } else {
                if ((float)f[38] < (float)0.600000024) {
                    return -0.13544286999999999;
                } else {
                    return -0.56827753999999997;
                }
            }
        } else {
            if ((float)f[31] < (float)1.57142854) {
                if ((float)f[67] < (float)0.132190719) {
                    return 0.0036131981999999998;
                } else {
                    return -0.049401584999999998;
                }
            } else {
                if ((float)f[9] < (float)0.1875) {
                    return -0.094693415000000003;
                } else {
                    return 0.026727562999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_53(const double *f)
{
    if ((float)f[18] < (float)135.75) {
        if ((float)f[43] < (float)10.1785717) {
            if ((float)f[16] < (float)4.93096924) {
                if ((float)f[71] < (float)0.370285779) {
                    return -0.065504049999999994;
                } else {
                    return 0.093654829999999994;
                }
            } else {
                if ((float)f[32] < (float)0.400000006) {
                    return 0.027286810000000002;
                } else {
                    return -0.0035553492999999999;
                }
            }
        } else {
            if ((float)f[67] < (float)0.227558956) {
                if ((float)f[72] < (float)0.383846611) {
                    return 0.1174713;
                } else {
                    return -0.058524846999999998;
                }
            } else {
                if ((float)f[69] < (float)0.0711037889) {
                    return -0.74958866999999996;
                } else {
                    return -0.13838731000000001;
                }
            }
        }
    } else {
        if ((float)f[31] < (float)0.714285731) {
            if ((float)f[22] < (float)77) {
                if ((float)f[66] < (float)0.137481362) {
                    return 0.054762650000000003;
                } else {
                    return -0.19641570999999999;
                }
            } else {
                if ((float)f[41] < (float)13.75) {
                    return -0.21850410000000001;
                } else {
                    return 0.48980745999999997;
                }
            }
        } else {
            if ((float)f[31] < (float)16.8571434) {
                if ((float)f[30] < (float)10.5) {
                    return 0.088018075000000001;
                } else {
                    return -0.041300703000000001;
                }
            } else {
                if ((float)f[75] < (float)0.499535084) {
                    return -0.14726241000000001;
                } else {
                    return -0.43157067999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_54(const double *f)
{
    if ((float)f[23] < (float)2.88675141) {
        if ((float)f[22] < (float)33) {
            if ((float)f[48] < (float)1.6875) {
                if ((float)f[65] < (float)0.410808951) {
                    return 0.0089220870000000004;
                } else {
                    return -0.044493329999999998;
                }
            } else {
                if ((float)f[47] < (float)1) {
                    return 0.14787902;
                } else {
                    return 0.041275630000000001;
                }
            }
        } else {
            if ((float)f[74] < (float)0.214114457) {
                if ((float)f[31] < (float)0.714285731) {
                    return -0.16371176000000001;
                } else {
                    return -0.023307425999999999;
                }
            } else {
                if ((float)f[6] < (float)0.166666672) {
                    return -0.06380624;
                } else {
                    return -0.00045101746000000001;
                }
            }
        }
    } else {
        if ((float)f[32] < (float)1) {
            if ((float)f[66] < (float)0.190911487) {
                if ((float)f[68] < (float)0.267967016) {
                    return 0.015312048;
                } else {
                    return -0.22688274;
                }
            } else {
                if ((float)f[11] < (float)4.31514883) {
                    return -0.44543811999999999;
                } else {
                    return -0.046443592999999998;
                }
            }
        } else {
            if ((float)f[74] < (float)0.14059867) {
                if ((float)f[54] < (float)0.9375) {
                    return -0.059033809999999999;
                } else {
                    return 0.03104519;
                }
            } else {
                if ((float)f[16] < (float)5.32707882) {
                    return 0.1383848;
                } else {
                    return 0.044609669999999997;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_55(const double *f)
{
    if ((float)f[3] < (float)10.247488) {
        if ((float)f[51] < (float)2.23333335) {
            if ((float)f[14] < (float)4.1755023) {
                if ((float)f[19] < (float)62.7142868) {
                    return -0.031377059999999998;
                } else {
                    return -1.1240382;
                }
            } else {
                if ((float)f[3] < (float)9.00374985) {
                    return 0.071518294999999996;
                } else {
                    return 0.029665474000000001;
                }
            }
        } else {
            if ((float)f[5] < (float)0.0166666675) {
                if ((float)f[7] < (float)1.97916663) {
                    return -0.16702386999999999;
                } else {
                    return 0.41143647;
                }
            } else {
                if ((float)f[9] < (float)1.85416663) {
                    return 0.21486573;
                } else {
                    return -0.014216303;
                }
            }
        }
    } else {
        if ((float)f[74] < (float)0.146434262) {
            if ((float)f[54] < (float)1.875) {
                if ((float)f[34] < (float)3) {
                    return -0.041763179999999997;
                } else {
                    return -0.1511092;
                }
            } else {
                if ((float)f[4] < (float)1.11666667) {
                    return -0.071733645999999998;
                } else {
                    return 0.019234556999999999;
                }
            }
        } else {
            if ((float)f[49] < (float)1.5) {
                if ((float)f[37] < (float)0.285714298) {
                    return -0.0068246560000000001;
                } else {
                    return 0.074069590000000005;
                }
            } else {
                if ((float)f[29] < (float)1.66666663) {
                    return -0.078671000000000005;
                } else {
                    return 0.032959404999999997;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_56(const double *f)
{
    if ((float)f[26] < (float)1.80739224) {
        if ((float)f[67] < (float)0.227558956) {
            if ((float)f[36] < (float)1) {
                if ((float)f[3] < (float)9.80827522) {
                    return 0.052436829999999997;
                } else {
                    return -0.0047272;
                }
            } else {
                if ((float)f[74] < (float)0.100036524) {
                    return -0.0054155940000000001;
                } else {
                    return 0.070032759999999999;
                }
            }
        } else {
            if ((float)f[54] < (float)0.9375) {
                if ((float)f[5] < (float)0.800000012) {
                    return -0.19278471;
                } else {
                    return -0.50799360000000005;
                }
            } else {
                if ((float)f[75] < (float)0.717749774) {
                    return 0.27059414999999998;
                } else {
                    return -0.39026543000000002;
                }
            }
        }
    } else {
        if ((float)f[67] < (float)0.132190719) {
            if ((float)f[65] < (float)0.431917369) {
                if ((float)f[16] < (float)4.35621691) {
                    return -0.16392003999999999;
                } else {
                    return 0.011441339;
                }
            } else {
                if ((float)f[71] < (float)0.355124593) {
                    return -0.044142636999999998;
                } else {
                    return 0.088736350000000006;
                }
            }
        } else {
            if ((float)f[35] < (float)0.333333343) {
                if ((float)f[45] < (float)1.16666663) {
                    return 0.51110259999999996;
                } else {
                    return -0.18092732;
                }
            } else {
                if ((float)f[9] < (float)0.53125) {
                    return -0.046592469999999997;
                } else {
                    return 0.017743564999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_57(const double *f)
{
    if ((float)f[53] < (float)8.75) {
        if ((float)f[9] < (float)0.53125) {
            if ((float)f[45] < (float)2.33333325) {
                if ((float)f[6] < (float)0.166666672) {
                    return -0.019305780000000002;
                } else {
                    return 0.0081773990000000001;
                }
            } else {
                if ((float)f[11] < (float)4.94129753) {
                    return -0.10105522;
                } else {
                    return -0.0098799060000000008;
                }
            }
        } else {
            if ((float)f[42] < (float)1.40625) {
                if ((float)f[18] < (float)143.25) {
                    return -0.0095802649999999993;
                } else {
                    return -1.1919265999999999;
                }
            } else {
                if ((float)f[67] < (float)0.227558956) {
                    return 0.028280696000000001;
                } else {
                    return -0.48311981999999998;
                }
            }
        }
    } else {
        if ((float)f[47] < (float)1.16666663) {
            if ((float)f[66] < (float)0.255336821) {
                if ((float)f[29] < (float)2) {
                    return 0.055065870000000003;
                } else {
                    return -0.081875950000000003;
                }
            } else {
                if ((float)f[14] < (float)3.38608146) {
                    return -0.76940509999999995;
                } else {
                    return -0.10973423;
                }
            }
        } else {
            if ((float)f[70] < (float)0.0959375277) {
                if ((float)f[41] < (float)6.875) {
                    return -0.1239565;
                } else {
                    return 0.33589311999999999;
                }
            } else {
                if ((float)f[73] < (float)0.383505613) {
                    return -0.053346373000000002;
                } else {
                    return 0.16125829999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_58(const double *f)
{
    if ((float)f[71] < (float)0.21347712) {
        if ((float)f[65] < (float)0.445210367) {
            if ((float)f[9] < (float)0.0625) {
                if ((float)f[48] < (float)0.375) {
                    return -0.028521055;
                } else {
                    return 0.080788399999999996;
                }
            } else {
                if ((float)f[11] < (float)4.92789745) {
                    return -0.029073274;
                } else {
                    return 0.0043299654;
                }
            }
        } else {
            if ((float)f[48] < (float)1.625) {
                if ((float)f[23] < (float)7.76745367) {
                    return -0.054473510000000003;
                } else {
                    return -0.33815952999999999;
                }
            } else {
                if ((float)f[4] < (float)0.0500000007) {
                    return -0.26496472999999998;
                } else {
                    return 0.06129076;
                }
            }
        }
    } else {
        if ((float)f[0] < (float)2.553689) {
            if ((float)f[51] < (float)0.800000012) {
                if ((float)f[74] < (float)0.427179396) {
                    return 0.25668010000000002;
                } else {
                    return -0.043810109999999999;
                }
            } else {
                if ((float)f[25] < (float)2.82842708) {
                    return -0.26053159999999997;
                } else {
                    return -0.60280769999999995;
                }
            }
        } else {
            if ((float)f[36] < (float)1.5) {
                if ((float)f[56] < (float)6.5) {
                    return 0.030484273999999999;
                } else {
                    return -0.12190201000000001;
                }
            } else {
                if ((float)f[70] < (float)0.22519578) {
                    return 0.18679759000000001;
                } else {
                    return 0.037271656;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_59(const double *f)
{
    if ((float)f[58] < (float)3.75) {
        if ((float)f[45] < (float)2.33333325) {
            if ((float)f[25] < (float)5.53774929) {
                if ((float)f[12] < (float)5.49944878) {
                    return -0.0060088559999999999;
                } else {
                    return 0.044022317999999998;
                }
            } else {
                if ((float)f[16] < (float)3.58983803) {
                    return 0.20531837999999999;
                } else {
                    return 0.072796040000000006;
                }
            }
        } else {
            if ((float)f[34] < (float)2) {
                if ((float)f[29] < (float)2.66666675) {
                    return -0.27043309999999998;
                } else {
                    return 0.0065846339999999998;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return 0.044235136000000001;
                } else {
                    return -0.12388028;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)62) {
            if ((float)f[69] < (float)0.0414438769) {
                if ((float)f[67] < (float)0.10679239) {
                    return 0.010336301000000001;
                } else {
                    return -0.061449666;
                }
            } else {
                if ((float)f[6] < (float)0.216666669) {
                    return -0.014259467;
                } else {
                    return 0.054341162999999998;
                }
            }
        } else {
            if ((float)f[16] < (float)5.59735966) {
                if ((float)f[36] < (float)1.25) {
                    return -0.095519279999999998;
                } else {
                    return -0.0129692005;
                }
            } else {
                if ((float)f[69] < (float)0.0173301585) {
                    return -0.0122041805;
                } else {
                    return 0.11835476;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_60(const double *f)
{
    if ((float)f[71] < (float)0.0946311578) {
        if ((float)f[66] < (float)0.238144696) {
            if ((float)f[36] < (float)0.5) {
                if ((float)f[73] < (float)0.0831668079) {
                    return -0.14776597999999999;
                } else {
                    return -0.012447781;
                }
            } else {
                if ((float)f[9] < (float)0.53125) {
                    return -0.0099899399999999992;
                } else {
                    return 0.019808756;
                }
            }
        } else {
            if ((float)f[12] < (float)3.79448009) {
                return -0.92563677;
            } else {
                if ((float)f[9] < (float)0.59375) {
                    return -0.072143009999999994;
                } else {
                    return -0.27715172999999999;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)2.73449183) {
            if ((float)f[65] < (float)0.27049154) {
                if ((float)f[66] < (float)0.187682092) {
                    return 0.044089696999999997;
                } else {
                    return -0.40778293999999998;
                }
            } else {
                if ((float)f[51] < (float)1.89999998) {
                    return -0.011365427000000001;
                } else {
                    return -0.18483077000000001;
                }
            }
        } else {
            if ((float)f[66] < (float)0.112881273) {
                if ((float)f[75] < (float)0.13378118) {
                    return -0.005941071;
                } else {
                    return 0.064516820000000002;
                }
            } else {
                if ((float)f[73] < (float)0.0951244533) {
                    return -0.025966117;
                } else {
                    return 0.028612711999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_61(const double *f)
{
    if ((float)f[44] < (float)0.75) {
        if ((float)f[47] < (float)1.08333337) {
            if ((float)f[16] < (float)4.96267223) {
                if ((float)f[45] < (float)1.93333328) {
                    return 0.007527176;
                } else {
                    return -0.099033040000000003;
                }
            } else {
                if ((float)f[32] < (float)0.400000006) {
                    return 0.026942003999999999;
                } else {
                    return -0.0027806279999999998;
                }
            }
        } else {
            if ((float)f[16] < (float)5.49288034) {
                if ((float)f[8] < (float)0.649999976) {
                    return -0.013258814000000001;
                } else {
                    return -0.15106929999999999;
                }
            } else {
                if ((float)f[53] < (float)6.875) {
                    return -0.024813319;
                } else {
                    return 0.046368214999999997;
                }
            }
        }
    } else {
        if ((float)f[34] < (float)5) {
            if ((float)f[35] < (float)0.333333343) {
                if ((float)f[3] < (float)21.6140976) {
                    return -0.13156346999999999;
                } else {
                    return 0.081368960000000004;
                }
            } else {
                if ((float)f[72] < (float)0.599859536) {
                    return 0.097392339999999994;
                } else {
                    return -0.22142780000000001;
                }
            }
        } else {
            if ((float)f[66] < (float)0.156483889) {
                if ((float)f[31] < (float)0.714285731) {
                    return -0.20241205000000001;
                } else {
                    return -0.048221941999999997;
                }
            } else {
                if ((float)f[73] < (float)0.0349613465) {
                    return -0.34468219999999999;
                } else {
                    return 0.081614300000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_62(const double *f)
{
    if ((float)f[19] < (float)160.714279) {
        if ((float)f[43] < (float)9.10714245) {
            if ((float)f[53] < (float)8.75) {
                if ((float)f[47] < (float)1.08333337) {
                    return 0.0036964953999999999;
                } else {
                    return -0.038590434999999999;
                }
            } else {
                if ((float)f[29] < (float)4) {
                    return 0.046995299999999997;
                } else {
                    return -0.081054810000000005;
                }
            }
        } else {
            if ((float)f[3] < (float)17.0418148) {
                if ((float)f[31] < (float)0.714285731) {
                    return -0.083511379999999996;
                } else {
                    return 0.084548159999999997;
                }
            } else {
                if ((float)f[54] < (float)5.5) {
                    return 0.24385445;
                } else {
                    return 0.054712034999999999;
                }
            }
        }
    } else {
        if ((float)f[72] < (float)0.0702115595) {
            if ((float)f[14] < (float)4.48465967) {
                if ((float)f[22] < (float)81) {
                    return 0.39153801999999999;
                } else {
                    return -0.120726265;
                }
            } else {
                if ((float)f[14] < (float)4.6145072) {
                    return 0.51035887000000002;
                } else {
                    return 0.093763849999999996;
                }
            }
        } else {
            if ((float)f[53] < (float)1.875) {
                if ((float)f[72] < (float)0.340116829) {
                    return -0.47858634999999999;
                } else {
                    return 0.20558129;
                }
            } else {
                if ((float)f[3] < (float)16.4649525) {
                    return -0.079187653999999996;
                } else {
                    return -0.27079287000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_63(const double *f)
{
    if ((float)f[23] < (float)2.08166599) {
        if ((float)f[34] < (float)3) {
            if ((float)f[58] < (float)3.75) {
                if ((float)f[9] < (float)0.0625) {
                    return 0.046423725999999998;
                } else {
                    return -0.020402192999999999;
                }
            } else {
                if ((float)f[69] < (float)0.0435761847) {
                    return -0.00093725324;
                } else {
                    return 0.03953011;
                }
            }
        } else {
            if ((float)f[74] < (float)0.201761946) {
                if ((float)f[36] < (float)1.5) {
                    return -0.22782027999999999;
                } else {
                    return -0.067937070000000002;
                }
            } else {
                if ((float)f[38] < (float)3) {
                    return -0.021438628000000001;
                } else {
                    return 0.44041767999999998;
                }
            }
        }
    } else {
        if ((float)f[53] < (float)9.375) {
            if ((float)f[44] < (float)4.25) {
                if ((float)f[67] < (float)0.18365857) {
                    return 0.011107672000000001;
                } else {
                    return -0.04993533;
                }
            } else {
                if ((float)f[22] < (float)82) {
                    return 0.12800101999999999;
                } else {
                    return 0.011331600000000001;
                }
            }
        } else {
            if ((float)f[47] < (float)1.08333337) {
                if ((float)f[72] < (float)0.213882491) {
                    return -0.23020446;
                } else {
                    return -0.042167794000000001;
                }
            } else {
                if ((float)f[16] < (float)4.87588835) {
                    return 0.31447360000000002;
                } else {
                    return 0.035310454999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_64(const double *f)
{
    if ((float)f[27] < (float)0.691491783) {
        if ((float)f[68] < (float)0.254210949) {
            if ((float)f[6] < (float)0.166666672) {
                if ((float)f[7] < (float)1.58124995) {
                    return -0.017145161999999999;
                } else {
                    return -0.16809218000000001;
                }
            } else {
                if ((float)f[36] < (float)1.5) {
                    return -0.0004133877;
                } else {
                    return 0.026181409999999999;
                }
            }
        } else {
            if ((float)f[8] < (float)2.0666666) {
                if ((float)f[11] < (float)3.94093442) {
                    return -0.97890849999999996;
                } else {
                    return -0.036468470000000003;
                }
            } else {
                if ((float)f[3] < (float)12.6104164) {
                    return -0.041076139999999997;
                } else {
                    return -0.39066390000000001;
                }
            }
        }
    } else {
        if ((float)f[35] < (float)1) {
            if ((float)f[0] < (float)3.49217796) {
                if ((float)f[1] < (float)0.749428868) {
                    return -1.2055353;
                } else {
                    return -0.54772359999999998;
                }
            } else {
                if ((float)f[0] < (float)3.64472795) {
                    return 0.061014560000000002;
                } else {
                    return -0.015384673999999999;
                }
            }
        } else {
            if ((float)f[65] < (float)0.0736295506) {
                if ((float)f[47] < (float)1.25) {
                    return 0.13387688;
                } else {
                    return 0.67496199999999995;
                }
            } else {
                if ((float)f[22] < (float)120) {
                    return 0.052812453000000002;
                } else {
                    return 0.50695217000000004;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_65(const double *f)
{
    if ((float)f[49] < (float)1.92857146) {
        if ((float)f[16] < (float)5.6913414) {
            if ((float)f[6] < (float)0.216666669) {
                if ((float)f[7] < (float)1.79166663) {
                    return -0.016951634;
                } else {
                    return -0.11565526;
                }
            } else {
                if ((float)f[3] < (float)19.2372932) {
                    return -0.011264622;
                } else {
                    return 0.029128691000000002;
                }
            }
        } else {
            if ((float)f[52] < (float)0.5) {
                if ((float)f[73] < (float)0.738141119) {
                    return -0.0090237359999999992;
                } else {
                    return 0.07223048;
                }
            } else {
                if ((float)f[32] < (float)8.9333334) {
                    return 0.020880315;
                } else {
                    return 0.10610884399999999;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)17.5207386) {
            if ((float)f[11] < (float)4.34024763) {
                if ((float)f[30] < (float)4) {
                    return -0.35919719999999999;
                } else {
                    return 0.050823319999999998;
                }
            } else {
                if ((float)f[4] < (float)2.20000005) {
                    return 0.0032312755999999998;
                } else {
                    return 0.090817110000000006;
                }
            }
        } else {
            if ((float)f[72] < (float)0.255902112) {
                if ((float)f[4] < (float)0.0500000007) {
                    return -0.089102749999999994;
                } else {
                    return 0.11555997;
                }
            } else {
                if ((float)f[24] < (float)5) {
                    return 0.011777769;
                } else {
                    return 0.090210360000000003;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_66(const double *f)
{
    if ((float)f[22] < (float)32) {
        if ((float)f[48] < (float)1.6875) {
            if ((float)f[65] < (float)0.402035356) {
                if ((float)f[66] < (float)0.115051135) {
                    return 0.041428926999999997;
                } else {
                    return 0.0036505123;
                }
            } else {
                if ((float)f[67] < (float)0.0057236976) {
                    return 0.1205603;
                } else {
                    return -0.030582834;
                }
            }
        } else {
            if ((float)f[74] < (float)0.587406933) {
                if ((float)f[58] < (float)3.75) {
                    return 0.047578953;
                } else {
                    return 0.11528629;
                }
            } else {
                if ((float)f[68] < (float)0.111251645) {
                    return 0.022318818000000001;
                } else {
                    return -0.12549108;
                }
            }
        }
    } else {
        if ((float)f[38] < (float)0.13333334) {
            if ((float)f[3] < (float)18.7029343) {
                if ((float)f[66] < (float)0.185425088) {
                    return -0.16600792;
                } else {
                    return -0.034207445000000003;
                }
            } else {
                if ((float)f[22] < (float)62) {
                    return 0.011504344;
                } else {
                    return -0.063303865000000001;
                }
            }
        } else {
            if ((float)f[9] < (float)0.21875) {
                if ((float)f[67] < (float)0.182115659) {
                    return -0.020842810999999999;
                } else {
                    return -0.12673186;
                }
            } else {
                if ((float)f[37] < (float)0.285714298) {
                    return 0.0076497869999999999;
                } else {
                    return 0.059395562999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_67(const double *f)
{
    if ((float)f[44] < (float)0.75) {
        if ((float)f[71] < (float)0.125278533) {
            if ((float)f[16] < (float)5.14457417) {
                if ((float)f[53] < (float)1.25) {
                    return 0.053698040000000002;
                } else {
                    return -0.064230873999999993;
                }
            } else {
                if ((float)f[66] < (float)0.267701387) {
                    return -0.0027537554999999998;
                } else {
                    return -0.25672551999999998;
                }
            }
        } else {
            if ((float)f[26] < (float)3.53486037) {
                if ((float)f[69] < (float)0.0170510504) {
                    return 0.0025589392000000002;
                } else {
                    return 0.043165486000000003;
                }
            } else {
                if ((float)f[67] < (float)0.136153847) {
                    return -0.00096808880000000003;
                } else {
                    return -0.16392660000000001;
                }
            }
        }
    } else {
        if ((float)f[34] < (float)5) {
            if ((float)f[35] < (float)0.333333343) {
                if ((float)f[51] < (float)0.699999988) {
                    return 0.14007101999999999;
                } else {
                    return -0.089646009999999998;
                }
            } else {
                if ((float)f[68] < (float)0.21018137) {
                    return 0.12296370399999999;
                } else {
                    return 0.028007219;
                }
            }
        } else {
            if ((float)f[58] < (float)3.75) {
                if ((float)f[72] < (float)0.100842707) {
                    return -0.47487099999999999;
                } else {
                    return 0.041089000000000001;
                }
            } else {
                if ((float)f[66] < (float)0.156483889) {
                    return -0.042738523;
                } else {
                    return 0.082801219999999995;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_68(const double *f)
{
    if ((float)f[56] < (float)0.25) {
        if ((float)f[68] < (float)0.147587448) {
            if ((float)f[50] < (float)0.716666639) {
                if ((float)f[16] < (float)5.56643295) {
                    return -0.021129115;
                } else {
                    return 0.011747568;
                }
            } else {
                if ((float)f[29] < (float)1.66666663) {
                    return -0.11150676;
                } else {
                    return 0.036870809999999997;
                }
            }
        } else {
            if ((float)f[34] < (float)3) {
                if ((float)f[43] < (float)0.535714269) {
                    return -0.016310597;
                } else {
                    return 0.26673838;
                }
            } else {
                if ((float)f[36] < (float)1.5) {
                    return -0.19435261000000001;
                } else {
                    return -0.050116653999999997;
                }
            }
        }
    } else {
        if ((float)f[70] < (float)0.0691339672) {
            if ((float)f[24] < (float)1.63299322) {
                if ((float)f[36] < (float)0.5) {
                    return -0.24167137;
                } else {
                    return -0.0076033969999999996;
                }
            } else {
                if ((float)f[29] < (float)1) {
                    return 0.64404552999999998;
                } else {
                    return 0.046691492000000001;
                }
            }
        } else {
            if ((float)f[68] < (float)0.202598423) {
                if ((float)f[69] < (float)0.0826365501) {
                    return -0.0019994244999999998;
                } else {
                    return 0.030877238000000001;
                }
            } else {
                if ((float)f[38] < (float)0.13333334) {
                    return -0.13924268000000001;
                } else {
                    return -0.001110284;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_69(const double *f)
{
    if ((float)f[71] < (float)0.388782561) {
        if ((float)f[26] < (float)1.80739224) {
            if ((float)f[24] < (float)5) {
                if ((float)f[3] < (float)9.89778233) {
                    return 0.036923985999999999;
                } else {
                    return -0.00089509314;
                }
            } else {
                if ((float)f[68] < (float)0.277515709) {
                    return 0.059891242999999997;
                } else {
                    return -0.089062719999999998;
                }
            }
        } else {
            if ((float)f[74] < (float)0.13508898) {
                if ((float)f[54] < (float)1.875) {
                    return -0.086434849999999994;
                } else {
                    return -0.013757129;
                }
            } else {
                if ((float)f[6] < (float)0.166666672) {
                    return -0.028862992000000001;
                } else {
                    return 0.0027395913000000001;
                }
            }
        }
    } else {
        if ((float)f[6] < (float)0.266666681) {
            if ((float)f[0] < (float)2.22347212) {
                if ((float)f[58] < (float)3.75) {
                    return -0.30866571999999998;
                } else {
                    return 0.58909789999999995;
                }
            } else {
                if ((float)f[68] < (float)0.247777268) {
                    return 0.02355983;
                } else {
                    return 0.27979870000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)5.09704542) {
                if ((float)f[24] < (float)2.51661158) {
                    return 0.37376589999999998;
                } else {
                    return 0.19339899999999999;
                }
            } else {
                if ((float)f[73] < (float)0.53904283) {
                    return 0.11030167;
                } else {
                    return -0.094656309999999994;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_70(const double *f)
{
    if ((float)f[41] < (float)10) {
        if ((float)f[18] < (float)126.25) {
            if ((float)f[58] < (float)3.75) {
                if ((float)f[45] < (float)2.33333325) {
                    return 1.1712461e-05;
                } else {
                    return -0.036374579999999997;
                }
            } else {
                if ((float)f[66] < (float)0.267701387) {
                    return 0.014418547;
                } else {
                    return -0.23598683000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)4.80778503) {
                if ((float)f[66] < (float)0.0872688815) {
                    return 0.080440570000000003;
                } else {
                    return -0.15834899999999999;
                }
            } else {
                if ((float)f[11] < (float)5.45372057) {
                    return -0.020899017999999998;
                } else {
                    return 0.22838342;
                }
            }
        }
    } else {
        if ((float)f[45] < (float)12.333333) {
            if ((float)f[73] < (float)0.037868157) {
                return 0.78041950000000004;
            } else {
                if ((float)f[35] < (float)3) {
                    return 0.40601182000000002;
                } else {
                    return 0.11491282999999999;
                }
            }
        } else {
            if ((float)f[11] < (float)4.67861748) {
                if ((float)f[24] < (float)3.41565037) {
                    return 0.077493430000000002;
                } else {
                    return -0.17157172000000001;
                }
            } else {
                if ((float)f[75] < (float)0.446099132) {
                    return 0.21720824999999999;
                } else {
                    return -0.12001263;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_71(const double *f)
{
    if ((float)f[43] < (float)13.3928576) {
        if ((float)f[67] < (float)0.132190719) {
            if ((float)f[41] < (float)3.125) {
                if ((float)f[16] < (float)5.6913414) {
                    return -0.034273974999999998;
                } else {
                    return 0.0062625342999999998;
                }
            } else {
                if ((float)f[26] < (float)3.3565855) {
                    return 0.025206630000000001;
                } else {
                    return -0.0016995361;
                }
            }
        } else {
            if ((float)f[3] < (float)13.1870079) {
                if ((float)f[0] < (float)2.79377651) {
                    return -0.54445606000000002;
                } else {
                    return 0.013502225;
                }
            } else {
                if ((float)f[35] < (float)0.333333343) {
                    return -0.14536431;
                } else {
                    return -0.026184846000000001;
                }
            }
        }
    } else {
        if ((float)f[73] < (float)0.0204942562) {
            if ((float)f[0] < (float)3.8427248) {
                if ((float)f[67] < (float)0.165494084) {
                    return -0.16359825;
                } else {
                    return -0.41511039999999999;
                }
            } else {
                return -0.97546670000000002;
            }
        } else {
            if ((float)f[9] < (float)0.0625) {
                if ((float)f[67] < (float)0.194620311) {
                    return 0.48135376000000002;
                } else {
                    return -0.56667259999999997;
                }
            } else {
                if ((float)f[69] < (float)0.0711037889) {
                    return -0.1226893;
                } else {
                    return 0.074420440000000004;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_72(const double *f)
{
    if ((float)f[51] < (float)0.13333334) {
        if ((float)f[16] < (float)4.20016623) {
            if ((float)f[66] < (float)0.238144696) {
                if ((float)f[52] < (float)0.5) {
                    return 0.24576096;
                } else {
                    return 0.60825956000000003;
                }
            } else {
                if ((float)f[1] < (float)2.21439147) {
                    return -0.74124409999999996;
                } else {
                    return 0.084675096000000005;
                }
            }
        } else {
            if ((float)f[32] < (float)0.333333343) {
                if ((float)f[72] < (float)0.536126792) {
                    return 0.147337;
                } else {
                    return 0.024067295999999998;
                }
            } else {
                if ((float)f[26] < (float)5.35590458) {
                    return 0.025261272000000001;
                } else {
                    return -0.073938320000000002;
                }
            }
        }
    } else {
        if ((float)f[29] < (float)1) {
            if ((float)f[66] < (float)0.0906940624) {
                if ((float)f[26] < (float)4.37198877) {
                    return 0.12964796000000001;
                } else {
                    return -0.020925038;
                }
            } else {
                if ((float)f[67] < (float)0.180622384) {
                    return -0.12706450999999999;
                } else {
                    return 0.48083725999999999;
                }
            }
        } else {
            if ((float)f[30] < (float)1.25) {
                if ((float)f[56] < (float)9) {
                    return 0.060486252999999997;
                } else {
                    return -0.11961251000000001;
                }
            } else {
                if ((float)f[11] < (float)3.82410002) {
                    return -0.59138579999999996;
                } else {
                    return -0.0023888198000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_73(const double *f)
{
    if ((float)f[25] < (float)2.26778674) {
        if ((float)f[47] < (float)1.16666663) {
            if ((float)f[53] < (float)9.375) {
                if ((float)f[49] < (float)1) {
                    return -0.0065971950000000001;
                } else {
                    return 0.013367090999999999;
                }
            } else {
                if ((float)f[68] < (float)0.250584036) {
                    return -0.075779369999999999;
                } else {
                    return -0.2803563;
                }
            }
        } else {
            if ((float)f[38] < (float)0.13333334) {
                if ((float)f[51] < (float)1.0333333) {
                    return -0.032780150000000001;
                } else {
                    return -0.19997746;
                }
            } else {
                if ((float)f[71] < (float)0.222967565) {
                    return -0.014696628;
                } else {
                    return 0.24643297;
                }
            }
        }
    } else {
        if ((float)f[77] < (float)0.0204520226) {
            if ((float)f[66] < (float)0.16316624) {
                if ((float)f[51] < (float)0.899999976) {
                    return 0.010926378;
                } else {
                    return -0.1456518;
                }
            } else {
                if ((float)f[5] < (float)0.0666666701) {
                    return -0.486402;
                } else {
                    return -0.090183429999999995;
                }
            }
        } else {
            if ((float)f[30] < (float)1.25) {
                if ((float)f[23] < (float)7.76745367) {
                    return 0.079735500000000001;
                } else {
                    return 0.54131720000000005;
                }
            } else {
                if ((float)f[22] < (float)78) {
                    return 0.020706510000000001;
                } else {
                    return 0.089846599999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_74(const double *f)
{
    if ((float)f[18] < (float)141) {
        if ((float)f[43] < (float)5.35714293) {
            if ((float)f[47] < (float)1.08333337) {
                if ((float)f[53] < (float)8.75) {
                    return 0.0030781039999999999;
                } else {
                    return -0.050491492999999998;
                }
            } else {
                if ((float)f[51] < (float)1.0333333) {
                    return -0.0021524270000000002;
                } else {
                    return -0.080900990000000006;
                }
            }
        } else {
            if ((float)f[3] < (float)17.2536411) {
                if ((float)f[67] < (float)0.227558956) {
                    return 0.026230276;
                } else {
                    return -0.53675839999999997;
                }
            } else {
                if ((float)f[4] < (float)0.0166666675) {
                    return -0.20679893999999999;
                } else {
                    return 0.13512425;
                }
            }
        }
    } else {
        if ((float)f[72] < (float)0.344699234) {
            if ((float)f[47] < (float)1.66666663) {
                if ((float)f[72] < (float)0.0746019408) {
                    return -0.027436523000000001;
                } else {
                    return -0.14301823;
                }
            } else {
                if ((float)f[72] < (float)0.0692717209) {
                    return 0.016715621999999999;
                } else {
                    return 0.54908734999999997;
                }
            }
        } else {
            if ((float)f[68] < (float)0.254210949) {
                if ((float)f[69] < (float)0.0341414995) {
                    return -0.0076458524;
                } else {
                    return 0.34820997999999997;
                }
            } else {
                if ((float)f[3] < (float)11.8902702) {
                    return -0.015589753;
                } else {
                    return -0.45531693000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_75(const double *f)
{
    if ((float)f[49] < (float)1.92857146) {
        if ((float)f[74] < (float)0.095235087) {
            if ((float)f[77] < (float)0.0421201363) {
                if ((float)f[26] < (float)2.79965973) {
                    return -0.054387049999999999;
                } else {
                    return -0.17554747000000001;
                }
            } else {
                if ((float)f[69] < (float)0.378801525) {
                    return -0.0011972948000000001;
                } else {
                    return 0.078000860000000005;
                }
            }
        } else {
            if ((float)f[37] < (float)0.285714298) {
                if ((float)f[44] < (float)0.75) {
                    return -0.003925347;
                } else {
                    return 0.032275520000000002;
                }
            } else {
                if ((float)f[9] < (float)0.1875) {
                    return -0.059307735;
                } else {
                    return 0.074181764999999997;
                }
            }
        }
    } else {
        if ((float)f[8] < (float)2) {
            if ((float)f[74] < (float)0.669137776) {
                if ((float)f[38] < (float)0.266666681) {
                    return 0.050721873000000001;
                } else {
                    return 0.11322162;
                }
            } else {
                if ((float)f[65] < (float)0.345052749) {
                    return -0.086782046000000002;
                } else {
                    return 0.034546661999999999;
                }
            }
        } else {
            if ((float)f[6] < (float)0.283333331) {
                if ((float)f[4] < (float)1.41666663) {
                    return -0.093577460000000001;
                } else {
                    return 0.036494233000000001;
                }
            } else {
                if ((float)f[22] < (float)37) {
                    return 0.099872340000000004;
                } else {
                    return 0.01944773;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_76(const double *f)
{
    if ((float)f[23] < (float)3.21455026) {
        if ((float)f[34] < (float)3) {
            if ((float)f[58] < (float)3.75) {
                if ((float)f[9] < (float)0.0625) {
                    return 0.034206609999999998;
                } else {
                    return -0.011261617999999999;
                }
            } else {
                if ((float)f[69] < (float)0.0363664925) {
                    return -0.0078744360000000003;
                } else {
                    return 0.035619686999999997;
                }
            }
        } else {
            if ((float)f[74] < (float)0.295462936) {
                if ((float)f[36] < (float)1.5) {
                    return -0.14638023;
                } else {
                    return -0.033803239999999998;
                }
            } else {
                if ((float)f[6] < (float)0.166666672) {
                    return -0.055551200000000002;
                } else {
                    return 0.0091220060000000002;
                }
            }
        }
    } else {
        if ((float)f[36] < (float)1.5) {
            if ((float)f[66] < (float)0.190911487) {
                if ((float)f[68] < (float)0.264408886) {
                    return 0.01257199;
                } else {
                    return -0.16035353999999999;
                }
            } else {
                if ((float)f[11] < (float)4.31514883) {
                    return -0.39370725000000001;
                } else {
                    return -0.046621825999999998;
                }
            }
        } else {
            if ((float)f[16] < (float)5.26914644) {
                if ((float)f[66] < (float)0.160782054) {
                    return 0.05961081;
                } else {
                    return 0.20266178000000001;
                }
            } else {
                if ((float)f[26] < (float)2.59670115) {
                    return 0.03715152;
                } else {
                    return -0.024041943;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_77(const double *f)
{
    if ((float)f[73] < (float)0.0412856042) {
        if ((float)f[36] < (float)0.5) {
            if ((float)f[5] < (float)0.13333334) {
                if ((float)f[74] < (float)0.278068244) {
                    return -0.17086075000000001;
                } else {
                    return 0.063536570000000001;
                }
            } else {
                if ((float)f[66] < (float)0.186908558) {
                    return -0.44105299999999997;
                } else {
                    return -1.0021905;
                }
            }
        } else {
            if ((float)f[68] < (float)0.152956918) {
                if ((float)f[3] < (float)17.6841393) {
                    return 0.007402924;
                } else {
                    return 0.08562707;
                }
            } else {
                if ((float)f[3] < (float)10.8276043) {
                    return 0.023174427000000001;
                } else {
                    return -0.044779050000000001;
                }
            }
        }
    } else {
        if ((float)f[36] < (float)1.5) {
            if ((float)f[22] < (float)64) {
                if ((float)f[3] < (float)19.0557537) {
                    return -0.0052291200000000003;
                } else {
                    return 0.015965785999999999;
                }
            } else {
                if ((float)f[51] < (float)0.933333337) {
                    return -0.0066951249999999997;
                } else {
                    return -0.10222418599999999;
                }
            }
        } else {
            if ((float)f[53] < (float)1.875) {
                if ((float)f[71] < (float)0.036042247) {
                    return -0.16293753999999999;
                } else {
                    return -0.015801870999999999;
                }
            } else {
                if ((float)f[71] < (float)0.217758402) {
                    return 0.025777637999999999;
                } else {
                    return 0.11076664999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_78(const double *f)
{
    if ((float)f[56] < (float)0.25) {
        if ((float)f[74] < (float)0.201761946) {
            if ((float)f[69] < (float)0.0264386591) {
                if ((float)f[16] < (float)5.19714546) {
                    return 0.53816900000000001;
                } else {
                    return 0.104896925;
                }
            } else {
                if ((float)f[22] < (float)67) {
                    return -0.026388073000000001;
                } else {
                    return -0.097333169999999997;
                }
            }
        } else {
            if ((float)f[49] < (float)1.5) {
                if ((float)f[32] < (float)7) {
                    return -0.0088489229999999999;
                } else {
                    return 0.039908635999999997;
                }
            } else {
                if ((float)f[47] < (float)1.33333337) {
                    return 0.030183299;
                } else {
                    return -0.14497346;
                }
            }
        }
    } else {
        if ((float)f[70] < (float)0.0787848011) {
            if ((float)f[68] < (float)0.271823823) {
                if ((float)f[29] < (float)1) {
                    return 0.45092827000000002;
                } else {
                    return 0.034934333999999997;
                }
            } else {
                if ((float)f[3] < (float)17.3039551) {
                    return -0.048477109999999997;
                } else {
                    return -0.69852429999999999;
                }
            }
        } else {
            if ((float)f[68] < (float)0.202598423) {
                if ((float)f[69] < (float)0.0826365501) {
                    return -0.0027297072000000001;
                } else {
                    return 0.026380016999999999;
                }
            } else {
                if ((float)f[16] < (float)5.09704542) {
                    return -0.15636233999999999;
                } else {
                    return -0.018931547;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_79(const double *f)
{
    if ((float)f[34] < (float)1) {
        if ((float)f[31] < (float)3.28571439) {
            if ((float)f[22] < (float)39) {
                if ((float)f[3] < (float)20.2357502) {
                    return 0.0063633494999999997;
                } else {
                    return 0.051289525000000002;
                }
            } else {
                if ((float)f[51] < (float)0.466666669) {
                    return 0.086350990000000002;
                } else {
                    return -0.073870160000000004;
                }
            }
        } else {
            if ((float)f[16] < (float)5.20873976) {
                if ((float)f[66] < (float)0.17490609) {
                    return 0.19368716999999999;
                } else {
                    return 0.49459170000000002;
                }
            } else {
                if ((float)f[16] < (float)5.35334492) {
                    return 0.11668866;
                } else {
                    return 0.057014549999999997;
                }
            }
        }
    } else {
        if ((float)f[68] < (float)0.1733886) {
            if ((float)f[7] < (float)2.1833334) {
                if ((float)f[69] < (float)0.0167708788) {
                    return -0.019609445999999999;
                } else {
                    return 0.0057620652999999999;
                }
            } else {
                if ((float)f[24] < (float)4) {
                    return 0.1300549;
                } else {
                    return -0.00067901609999999999;
                }
            }
        } else {
            if ((float)f[24] < (float)3.94757318) {
                if ((float)f[30] < (float)2.5) {
                    return -0.21073206;
                } else {
                    return -0.03338696;
                }
            } else {
                if ((float)f[73] < (float)0.238289014) {
                    return 0.013286403;
                } else {
                    return 0.12660468;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_80(const double *f)
{
    if ((float)f[3] < (float)9.34116364) {
        if ((float)f[15] < (float)4.21167421) {
            if ((float)f[65] < (float)0.0978177786) {
                if ((float)f[5] < (float)0.0833333358) {
                    return -0.91478409999999999;
                } else {
                    return -0.068476229999999999;
                }
            } else {
                if ((float)f[53] < (float)3.125) {
                    return 0.073340303999999995;
                } else {
                    return -0.02893335;
                }
            }
        } else {
            if ((float)f[11] < (float)5.30339956) {
                if ((float)f[71] < (float)0.297866553) {
                    return 0.11761754000000001;
                } else {
                    return 0.27435133;
                }
            } else {
                if ((float)f[75] < (float)0.524756432) {
                    return 0.046271435999999999;
                } else {
                    return -0.048666793999999999;
                }
            }
        }
    } else {
        if ((float)f[68] < (float)0.241627052) {
            if ((float)f[38] < (float)1.93333328) {
                if ((float)f[44] < (float)12) {
                    return -0.00057356309999999995;
                } else {
                    return 0.068140619999999999;
                }
            } else {
                if ((float)f[66] < (float)0.203702658) {
                    return 0.15312065;
                } else {
                    return 0.54250973000000002;
                }
            }
        } else {
            if ((float)f[26] < (float)4.53557348) {
                if ((float)f[31] < (float)0.714285731) {
                    return -0.114560485;
                } else {
                    return -0.012853593;
                }
            } else {
                if ((float)f[0] < (float)3.21647429) {
                    return 0.40698319999999999;
                } else {
                    return 0.1425989;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_81(const double *f)
{
    if ((float)f[18] < (float)138.5) {
        if ((float)f[44] < (float)4.25) {
            if ((float)f[17] < (float)47.6666679) {
                if ((float)f[42] < (float)0.46875) {
                    return -0.012249596999999999;
                } else {
                    return 0.013350300000000001;
                }
            } else {
                if ((float)f[36] < (float)1.5) {
                    return -0.016184417999999999;
                } else {
                    return 0.012392755;
                }
            }
        } else {
            if ((float)f[3] < (float)16.5107746) {
                if ((float)f[69] < (float)0.111313865) {
                    return -0.21258895;
                } else {
                    return 0.024850752;
                }
            } else {
                if ((float)f[29] < (float)3.33333325) {
                    return -0.088965699999999995;
                } else {
                    return 0.12846379999999999;
                }
            }
        }
    } else {
        if ((float)f[75] < (float)0.950705051) {
            if ((float)f[51] < (float)0.13333334) {
                if ((float)f[48] < (float)0.125) {
                    return -0.11495133;
                } else {
                    return 0.44963446000000001;
                }
            } else {
                if ((float)f[73] < (float)0.48479113) {
                    return -0.054663099999999999;
                } else {
                    return 0.31706770000000001;
                }
            }
        } else {
            if ((float)f[1] < (float)1.68801618) {
                if ((float)f[71] < (float)0.0336106308) {
                    return -0.28563430000000001;
                } else {
                    return -0.65347093000000001;
                }
            } else {
                if ((float)f[74] < (float)1.23044431) {
                    return 0.014266859;
                } else {
                    return -0.62716649999999996;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_82(const double *f)
{
    if ((float)f[70] < (float)0.594070613) {
        if ((float)f[29] < (float)1) {
            if ((float)f[69] < (float)0.0772529915) {
                if ((float)f[26] < (float)4.22238922) {
                    return -0.0030814006;
                } else {
                    return -0.14131611999999999;
                }
            } else {
                if ((float)f[71] < (float)0.084562771) {
                    return -0.100362375;
                } else {
                    return 0.26515393999999998;
                }
            }
        } else {
            if ((float)f[4] < (float)0.283333331) {
                if ((float)f[9] < (float)2.19583344) {
                    return 0.068643756;
                } else {
                    return -0.051789905999999997;
                }
            } else {
                if ((float)f[36] < (float)0.5) {
                    return -0.02320521;
                } else {
                    return 0.0013600959000000001;
                }
            }
        }
    } else {
        if ((float)f[69] < (float)0.0134950103) {
            if ((float)f[23] < (float)9.01849937) {
                if ((float)f[41] < (float)1.875) {
                    return -0.031955893999999999;
                } else {
                    return 0.015564384000000001;
                }
            } else {
                if ((float)f[72] < (float)0.88522613) {
                    return 0.015744069999999999;
                } else {
                    return 0.11344244000000001;
                }
            }
        } else {
            if ((float)f[72] < (float)0.566666484) {
                if ((float)f[4] < (float)0.433333337) {
                    return 0.18806044999999999;
                } else {
                    return 0.095522850000000006;
                }
            } else {
                if ((float)f[68] < (float)0.0156496707) {
                    return -0.13433028999999999;
                } else {
                    return 0.06929304;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_83(const double *f)
{
    if ((float)f[25] < (float)5.39841223) {
        if ((float)f[66] < (float)0.238144696) {
            if ((float)f[34] < (float)1) {
                if ((float)f[31] < (float)3.28571439) {
                    return 0.0051906460000000001;
                } else {
                    return 0.074704826000000002;
                }
            } else {
                if ((float)f[68] < (float)0.184365675) {
                    return 0.0018331305;
                } else {
                    return -0.019862747;
                }
            }
        } else {
            if ((float)f[71] < (float)0.0530565307) {
                if ((float)f[9] < (float)0.59375) {
                    return -0.072664686000000006;
                } else {
                    return -0.33719197000000001;
                }
            } else {
                if ((float)f[11] < (float)4.31514883) {
                    return -0.32260119999999998;
                } else {
                    return 0.021473844999999998;
                }
            }
        }
    } else {
        if ((float)f[70] < (float)0.000198032867) {
            if ((float)f[69] < (float)0.00937702879) {
                if ((float)f[72] < (float)0.985932231) {
                    return 0.42975851999999998;
                } else {
                    return 0.22869399000000001;
                }
            } else {
                if ((float)f[68] < (float)0.0234076306) {
                    return -0.054477073000000001;
                } else {
                    return 0.16552708999999999;
                }
            }
        } else {
            if ((float)f[0] < (float)2.22347212) {
                if ((float)f[66] < (float)0.0958188325) {
                    return -0.43139582999999998;
                } else {
                    return -0.14399533;
                }
            } else {
                if ((float)f[23] < (float)13.5769415) {
                    return 0.045527007000000001;
                } else {
                    return 0.17314409;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_84(const double *f)
{
    if ((float)f[25] < (float)1.63299322) {
        if ((float)f[47] < (float)1.16666663) {
            if ((float)f[3] < (float)20.1066647) {
                if ((float)f[0] < (float)3.23770714) {
                    return -0.068215735;
                } else {
                    return -0.00063134770000000001;
                }
            } else {
                if ((float)f[69] < (float)0.0369825587) {
                    return 0.0049646635999999996;
                } else {
                    return 0.071185574000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)5.29087353) {
                if ((float)f[9] < (float)1.28750002) {
                    return -0.18767916000000001;
                } else {
                    return 0.089193900000000007;
                }
            } else {
                if ((float)f[9] < (float)0.46875) {
                    return -0.042783399999999999;
                } else {
                    return 0.027012913;
                }
            }
        }
    } else {
        if ((float)f[19] < (float)130.142853) {
            if ((float)f[22] < (float)69) {
                if ((float)f[48] < (float)1.6875) {
                    return 0.011917689;
                } else {
                    return 0.050053294999999998;
                }
            } else {
                if ((float)f[68] < (float)0.271823823) {
                    return 0.095538659999999997;
                } else {
                    return -0.20613371999999999;
                }
            }
        } else {
            if ((float)f[66] < (float)0.165099785) {
                if ((float)f[65] < (float)0.266439736) {
                    return 0.031255673999999997;
                } else {
                    return -0.019365897;
                }
            } else {
                if ((float)f[26] < (float)4.10342503) {
                    return 0.0083315820000000006;
                } else {
                    return -0.18917742000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_85(const double *f)
{
    if ((float)f[31] < (float)16.8571434) {
        if ((float)f[31] < (float)1.42857146) {
            if ((float)f[22] < (float)67) {
                if ((float)f[3] < (float)18.8815823) {
                    return -0.012762615999999999;
                } else {
                    return 0.014723175999999999;
                }
            } else {
                if ((float)f[74] < (float)0.165846646) {
                    return -0.2244765;
                } else {
                    return -0.03884406;
                }
            }
        } else {
            if ((float)f[69] < (float)0.0157064144) {
                if ((float)f[66] < (float)0.215013668) {
                    return -0.035044400000000003;
                } else {
                    return -0.16621221999999999;
                }
            } else {
                if ((float)f[72] < (float)0.326457083) {
                    return 0.0085141809999999991;
                } else {
                    return 0.075750254000000003;
                }
            }
        }
    } else {
        if ((float)f[75] < (float)0.499535084) {
            if ((float)f[72] < (float)0.0702115595) {
                if ((float)f[53] < (float)3.125) {
                    return 0.22605543;
                } else {
                    return -0.067151520000000006;
                }
            } else {
                if ((float)f[66] < (float)0.179549038) {
                    return -0.17386518000000001;
                } else {
                    return 0.064444509999999997;
                }
            }
        } else {
            if ((float)f[24] < (float)5.4390564) {
                if ((float)f[58] < (float)3.75) {
                    return -0.44530730000000002;
                } else {
                    return -0.14823386;
                }
            } else {
                return -0.91269224999999998;
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_86(const double *f)
{
    if ((float)f[17] < (float)47.6666679) {
        if ((float)f[58] < (float)3.75) {
            if ((float)f[46] < (float)5.625) {
                if ((float)f[24] < (float)4.42530584) {
                    return 0.0015021036000000001;
                } else {
                    return 0.026666483000000001;
                }
            } else {
                if ((float)f[7] < (float)1.88541663) {
                    return -0.041014786999999997;
                } else {
                    return 0.014241755;
                }
            }
        } else {
            if ((float)f[74] < (float)0.629775941) {
                if ((float)f[0] < (float)2.48555303) {
                    return 0.57252950000000002;
                } else {
                    return 0.042516273;
                }
            } else {
                if ((float)f[16] < (float)4.20016623) {
                    return -0.36361044999999997;
                } else {
                    return -0.0041580009999999997;
                }
            }
        }
    } else {
        if ((float)f[38] < (float)0.13333334) {
            if ((float)f[3] < (float)18.7029343) {
                if ((float)f[30] < (float)3) {
                    return -0.21238080000000001;
                } else {
                    return -0.069669499999999995;
                }
            } else {
                if ((float)f[22] < (float)62) {
                    return 0.0074266986999999996;
                } else {
                    return -0.054367314999999999;
                }
            }
        } else {
            if ((float)f[9] < (float)0.1875) {
                if ((float)f[67] < (float)0.16427809) {
                    return -0.01595456;
                } else {
                    return -0.104724124;
                }
            } else {
                if ((float)f[75] < (float)0.138721719) {
                    return -0.023544766000000002;
                } else {
                    return 0.013468735000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_87(const double *f)
{
    if ((float)f[43] < (float)12.3214283) {
        if ((float)f[17] < (float)49.6666679) {
            if ((float)f[42] < (float)0.46875) {
                if ((float)f[30] < (float)1) {
                    return 0.13007262;
                } else {
                    return -0.014946355499999999;
                }
            } else {
                if ((float)f[47] < (float)1) {
                    return 0.037583449999999997;
                } else {
                    return 0.0057355649999999998;
                }
            }
        } else {
            if ((float)f[74] < (float)0.267069519) {
                if ((float)f[30] < (float)3.25) {
                    return -0.10654893;
                } else {
                    return -0.020029567000000002;
                }
            } else {
                if ((float)f[6] < (float)0.166666672) {
                    return -0.028459492999999999;
                } else {
                    return 0.0075884643000000002;
                }
            }
        }
    } else {
        if ((float)f[34] < (float)1) {
            if ((float)f[65] < (float)0.353837788) {
                if ((float)f[3] < (float)19.2950916) {
                    return 0.12594520000000001;
                } else {
                    return 0.42581173999999999;
                }
            } else {
                if ((float)f[73] < (float)0.159995005) {
                    return 0.055506643000000001;
                } else {
                    return -0.45452809999999999;
                }
            }
        } else {
            if ((float)f[23] < (float)7.37111473) {
                if ((float)f[36] < (float)0.75) {
                    return -0.071583770000000005;
                } else {
                    return 0.042265847000000002;
                }
            } else {
                if ((float)f[58] < (float)5.625) {
                    return 0.52203029999999995;
                } else {
                    return 0.2516043;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_88(const double *f)
{
    if ((float)f[41] < (float)10) {
        if ((float)f[53] < (float)8.125) {
            if ((float)f[47] < (float)1) {
                if ((float)f[6] < (float)0.183333337) {
                    return -0.0058121826000000001;
                } else {
                    return 0.029859159999999999;
                }
            } else {
                if ((float)f[23] < (float)1.73205078) {
                    return -0.0130215855;
                } else {
                    return 0.0044002290000000003;
                }
            }
        } else {
            if ((float)f[66] < (float)0.247843772) {
                if ((float)f[29] < (float)2) {
                    return 0.049788094999999997;
                } else {
                    return -0.043770179999999999;
                }
            } else {
                if ((float)f[0] < (float)3.50972652) {
                    return -0.44779226;
                } else {
                    return 0.13797388999999999;
                }
            }
        }
    } else {
        if ((float)f[5] < (float)0.150000006) {
            if ((float)f[23] < (float)3.46410155) {
                if ((float)f[45] < (float)5.26666689) {
                    return 0.25055506999999999;
                } else {
                    return -0.19430861999999999;
                }
            } else {
                if ((float)f[66] < (float)0.10683234) {
                    return -0.034642220000000001;
                } else {
                    return 0.47285205000000002;
                }
            }
        } else {
            if ((float)f[73] < (float)0.037868157) {
                if ((float)f[0] < (float)3.19348478) {
                    return -0.16479492000000001;
                } else {
                    return 0.65368749999999998;
                }
            } else {
                if ((float)f[24] < (float)3.69684553) {
                    return 0.10585137;
                } else {
                    return -0.021121107;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_89(const double *f)
{
    if ((float)f[56] < (float)0.25) {
        if ((float)f[74] < (float)0.192837745) {
            if ((float)f[15] < (float)2.43472505) {
                if ((float)f[16] < (float)5.38115835) {
                    return 0.42584416000000003;
                } else {
                    return 0.10825659;
                }
            } else {
                if ((float)f[11] < (float)4.13987541) {
                    return -0.76595530000000001;
                } else {
                    return -0.03373309;
                }
            }
        } else {
            if ((float)f[54] < (float)2.8125) {
                if ((float)f[38] < (float)0.600000024) {
                    return -0.00014417290000000001;
                } else {
                    return 0.088742769999999999;
                }
            } else {
                if ((float)f[45] < (float)1.16666663) {
                    return 0.0082698349999999997;
                } else {
                    return -0.24917674000000001;
                }
            }
        }
    } else {
        if ((float)f[42] < (float)0.46875) {
            if ((float)f[11] < (float)5.65592241) {
                if ((float)f[16] < (float)5.15911579) {
                    return 0.04797705;
                } else {
                    return -0.035055111999999999;
                }
            } else {
                if ((float)f[6] < (float)0.150000006) {
                    return -0.010548129;
                } else {
                    return 0.054692596000000003;
                }
            }
        } else {
            if ((float)f[71] < (float)0.388782561) {
                if ((float)f[62] < (float)0.733333349) {
                    return 0.010769608999999999;
                } else {
                    return -0.041483920000000001;
                }
            } else {
                if ((float)f[68] < (float)0.0368921869) {
                    return 0.0071411034999999999;
                } else {
                    return 0.13494591;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_90(const double *f)
{
    if ((float)f[49] < (float)2) {
        if ((float)f[11] < (float)5.59367132) {
            if ((float)f[67] < (float)0.132190719) {
                if ((float)f[65] < (float)0.204134136) {
                    return 0.039151814;
                } else {
                    return -0.0011412705;
                }
            } else {
                if ((float)f[74] < (float)0.0584254675) {
                    return -0.084644979999999995;
                } else {
                    return -0.012051909;
                }
            }
        } else {
            if ((float)f[36] < (float)1.5) {
                if ((float)f[6] < (float)0.150000006) {
                    return -0.0039424235000000002;
                } else {
                    return 0.030213245999999999;
                }
            } else {
                if ((float)f[22] < (float)74) {
                    return 0.065315880000000007;
                } else {
                    return 0.21510549000000001;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)17.0949497) {
            if ((float)f[4] < (float)2.20000005) {
                if ((float)f[22] < (float)30) {
                    return 0.040015604000000003;
                } else {
                    return -0.042605829999999997;
                }
            } else {
                if ((float)f[74] < (float)0.348525733) {
                    return 0.057904219999999999;
                } else {
                    return 0.37449884;
                }
            }
        } else {
            if ((float)f[1] < (float)2.0051558) {
                if ((float)f[60] < (float)0.875) {
                    return 0.14517759;
                } else {
                    return -0.0042009309999999998;
                }
            } else {
                if ((float)f[30] < (float)2.5) {
                    return 0.0048743733000000001;
                } else {
                    return 0.058541155999999997;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_91(const double *f)
{
    if ((float)f[25] < (float)5.74041653) {
        if ((float)f[65] < (float)0.440364987) {
            if ((float)f[9] < (float)0.0625) {
                if ((float)f[48] < (float)0.375) {
                    return -0.021000656999999999;
                } else {
                    return 0.053692709999999998;
                }
            } else {
                if ((float)f[58] < (float)3.75) {
                    return -0.00830439;
                } else {
                    return 0.0082420059999999996;
                }
            }
        } else {
            if ((float)f[71] < (float)0.307856828) {
                if ((float)f[0] < (float)2.60592413) {
                    return -0.20388994999999999;
                } else {
                    return -0.031196801;
                }
            } else {
                if ((float)f[31] < (float)8.85714245) {
                    return 0.025243139000000001;
                } else {
                    return 0.24279396;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)3.58983803) {
            if ((float)f[29] < (float)2.33333325) {
                if ((float)f[3] < (float)25.0534973) {
                    return -0.019801458000000001;
                } else {
                    return -0.2098999;
                }
            } else {
                if ((float)f[6] < (float)0.183333337) {
                    return 0.23645917999999999;
                } else {
                    return 0.13432922999999999;
                }
            }
        } else {
            if ((float)f[0] < (float)2.48555303) {
                return -0.39973593000000002;
            } else {
                if ((float)f[65] < (float)0.495180458) {
                    return 0.057504292999999998;
                } else {
                    return -0.25703257000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_92(const double *f)
{
    if ((float)f[26] < (float)1.54919338) {
        if ((float)f[67] < (float)0.20113346) {
            if ((float)f[77] < (float)0.034108296) {
                if ((float)f[74] < (float)0.10483481) {
                    return -0.045396369999999998;
                } else {
                    return 0.096254069999999997;
                }
            } else {
                if ((float)f[3] < (float)14.2713318) {
                    return 0.026806185;
                } else {
                    return -0.01047147;
                }
            }
        } else {
            if ((float)f[3] < (float)16.8248196) {
                if ((float)f[53] < (float)5.625) {
                    return -0.16985007999999999;
                } else {
                    return 0.0093463209999999994;
                }
            } else {
                if ((float)f[73] < (float)0.0550369099) {
                    return 0.47174048000000002;
                } else {
                    return -0.062477347000000003;
                }
            }
        }
    } else {
        if ((float)f[34] < (float)1) {
            if ((float)f[31] < (float)2.85714293) {
                if ((float)f[16] < (float)4.20016623) {
                    return -0.22550139999999999;
                } else {
                    return 0.0055908592999999998;
                }
            } else {
                if ((float)f[16] < (float)5.29508734) {
                    return 0.17120964999999999;
                } else {
                    return 0.043465499999999997;
                }
            }
        } else {
            if ((float)f[68] < (float)0.1733886) {
                if ((float)f[7] < (float)2.1833334) {
                    return -0.0035731778000000001;
                } else {
                    return 0.093168970000000004;
                }
            } else {
                if ((float)f[25] < (float)1.79947078) {
                    return -0.036464526999999997;
                } else {
                    return 0.018574513000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_93(const double *f)
{
    if ((float)f[3] < (float)9.53819275) {
        if ((float)f[70] < (float)0.125759467) {
            if ((float)f[13] < (float)4.29919004) {
                if ((float)f[65] < (float)0.128410295) {
                    return -0.56050633999999999;
                } else {
                    return -0.014564633;
                }
            } else {
                if ((float)f[11] < (float)5.32175541) {
                    return 0.096192749999999994;
                } else {
                    return 0.034726079999999999;
                }
            }
        } else {
            if ((float)f[54] < (float)1.75) {
                if ((float)f[74] < (float)0.530596018) {
                    return 0.064760490000000004;
                } else {
                    return -0.0037162100000000002;
                }
            } else {
                if ((float)f[77] < (float)0.0732890218) {
                    return -0.075031120000000007;
                } else {
                    return -0.014767895;
                }
            }
        }
    } else {
        if ((float)f[68] < (float)0.242754936) {
            if ((float)f[70] < (float)0.0763661414) {
                if ((float)f[67] < (float)0.165494084) {
                    return 0.013079070999999999;
                } else {
                    return 0.081926739999999998;
                }
            } else {
                if ((float)f[68] < (float)0.201396361) {
                    return 0.00083838402999999995;
                } else {
                    return -0.028765916999999998;
                }
            }
        } else {
            if ((float)f[26] < (float)4.37198877) {
                if ((float)f[70] < (float)0.0429146178) {
                    return 0.021191726000000001;
                } else {
                    return -0.059034120000000002;
                }
            } else {
                if ((float)f[13] < (float)4.20679092) {
                    return 0.33003247000000002;
                } else {
                    return 0.113949895;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_94(const double *f)
{
    if ((float)f[31] < (float)1.42857146) {
        if ((float)f[22] < (float)67) {
            if ((float)f[3] < (float)19.2372932) {
                if ((float)f[22] < (float)31) {
                    return 0.0037638147000000001;
                } else {
                    return -0.039258550000000003;
                }
            } else {
                if ((float)f[69] < (float)0.032533139) {
                    return -0.00039949175000000001;
                } else {
                    return 0.052536136999999997;
                }
            }
        } else {
            if ((float)f[73] < (float)0.3156358) {
                if ((float)f[51] < (float)0.966666639) {
                    return -0.023049070000000001;
                } else {
                    return -0.12321848000000001;
                }
            } else {
                if ((float)f[3] < (float)14.6859694) {
                    return 0.35711061999999999;
                } else {
                    return 0.027722239999999999;
                }
            }
        }
    } else {
        if ((float)f[9] < (float)0.21875) {
            if ((float)f[30] < (float)6.5) {
                if ((float)f[52] < (float)0.5) {
                    return -0.033455792999999998;
                } else {
                    return 0.036061490000000002;
                }
            } else {
                if ((float)f[72] < (float)0.0408120267) {
                    return 0.057536553999999997;
                } else {
                    return -0.050935859999999999;
                }
            }
        } else {
            if ((float)f[30] < (float)11.75) {
                if ((float)f[16] < (float)5.17884445) {
                    return 0.074799649999999995;
                } else {
                    return 0.014052059;
                }
            } else {
                if ((float)f[11] < (float)5.31081772) {
                    return -0.048305973000000002;
                } else {
                    return 0.137153;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_95(const double *f)
{
    if ((float)f[51] < (float)0.13333334) {
        if ((float)f[16] < (float)4.20016623) {
            if ((float)f[74] < (float)1.07287061) {
                if ((float)f[52] < (float)0.5) {
                    return 0.20884578000000001;
                } else {
                    return 0.47873378;
                }
            } else {
                return -0.55767506;
            }
        } else {
            if ((float)f[41] < (float)3.75) {
                if ((float)f[16] < (float)5.68242502) {
                    return -0.029769575;
                } else {
                    return 0.027091388000000001;
                }
            } else {
                if ((float)f[72] < (float)0.543720067) {
                    return 0.1115249;
                } else {
                    return 0.0012947428;
                }
            }
        }
    } else {
        if ((float)f[29] < (float)1) {
            if ((float)f[68] < (float)0.246455014) {
                if ((float)f[65] < (float)0.208623454) {
                    return 0.12400772;
                } else {
                    return -0.065276614999999996;
                }
            } else {
                if ((float)f[0] < (float)3.09353471) {
                    return -0.81548209999999999;
                } else {
                    return -0.23681282000000001;
                }
            }
        } else {
            if ((float)f[30] < (float)1.25) {
                if ((float)f[56] < (float)4.69999981) {
                    return 0.04990493;
                } else {
                    return -0.048187072999999997;
                }
            } else {
                if ((float)f[36] < (float)0.5) {
                    return -0.022245853999999999;
                } else {
                    return 0.0015692652000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_96(const double *f)
{
    if ((float)f[49] < (float)1.78571427) {
        if ((float)f[53] < (float)9.375) {
            if ((float)f[70] < (float)0.555976689) {
                if ((float)f[11] < (float)3.65569568) {
                    return -0.23502004000000001;
                } else {
                    return -0.0034562820000000002;
                }
            } else {
                if ((float)f[69] < (float)0.0129258055) {
                    return 0.0025102903999999998;
                } else {
                    return 0.066102830000000001;
                }
            }
        } else {
            if ((float)f[45] < (float)1.86666667) {
                if ((float)f[70] < (float)0.0799894929) {
                    return 0.31944418000000002;
                } else {
                    return -0.015749712999999999;
                }
            } else {
                if ((float)f[70] < (float)0.0811846256) {
                    return 0.015012409000000001;
                } else {
                    return -0.15786813;
                }
            }
        }
    } else {
        if ((float)f[52] < (float)1.5) {
            if ((float)f[3] < (float)17.5774002) {
                if ((float)f[0] < (float)3.40151906) {
                    return -0.050069625999999999;
                } else {
                    return 0.013991194;
                }
            } else {
                if ((float)f[26] < (float)3.24844289) {
                    return 0.072833590000000004;
                } else {
                    return 0.015387814;
                }
            }
        } else {
            if ((float)f[32] < (float)0.933333337) {
                if ((float)f[8] < (float)1.9666667) {
                    return -0.086252905000000005;
                } else {
                    return -0.31049046000000002;
                }
            } else {
                if ((float)f[50] < (float)1.91666663) {
                    return -0.014948370000000001;
                } else {
                    return 0.16603457999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_97(const double *f)
{
    if ((float)f[11] < (float)5.63553429) {
        if ((float)f[6] < (float)0.200000003) {
            if ((float)f[71] < (float)0.0591586418) {
                if ((float)f[11] < (float)3.94093442) {
                    return -0.28974800000000001;
                } else {
                    return -0.027616505;
                }
            } else {
                if ((float)f[24] < (float)13.3790884) {
                    return -0.0031714022999999999;
                } else {
                    return 0.11949491499999999;
                }
            }
        } else {
            if ((float)f[52] < (float)1) {
                if ((float)f[51] < (float)2.16666675) {
                    return 0.018434716;
                } else {
                    return 0.11786987;
                }
            } else {
                if ((float)f[3] < (float)17.4710331) {
                    return -0.011872928;
                } else {
                    return 0.012387127;
                }
            }
        }
    } else {
        if ((float)f[36] < (float)1.5) {
            if ((float)f[73] < (float)0.0958746374) {
                if ((float)f[67] < (float)0.18750453) {
                    return 0.040357450000000003;
                } else {
                    return -0.068978810000000002;
                }
            } else {
                if ((float)f[68] < (float)0.0727986768) {
                    return 0.11716425;
                } else {
                    return -0.012147150000000001;
                }
            }
        } else {
            if ((float)f[72] < (float)0.132117555) {
                if ((float)f[71] < (float)0.0946311578) {
                    return 0.069178000000000003;
                } else {
                    return -0.31379035;
                }
            } else {
                if ((float)f[65] < (float)0.316155136) {
                    return 0.2084539;
                } else {
                    return -0.031543876999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_98(const double *f)
{
    if ((float)f[26] < (float)1.80739224) {
        if ((float)f[77] < (float)0.0310597066) {
            if ((float)f[74] < (float)0.274718076) {
                if ((float)f[72] < (float)0.0648409277) {
                    return 0.15073097999999999;
                } else {
                    return -0.017897980000000001;
                }
            } else {
                if ((float)f[16] < (float)5.23561192) {
                    return 0.29577467000000002;
                } else {
                    return 0.08122124;
                }
            }
        } else {
            if ((float)f[24] < (float)4.42530584) {
                if ((float)f[3] < (float)10.247488) {
                    return 0.020918814000000001;
                } else {
                    return -0.014197609;
                }
            } else {
                if ((float)f[75] < (float)0.914317191) {
                    return 0.037640936999999999;
                } else {
                    return -0.038032494;
                }
            }
        }
    } else {
        if ((float)f[4] < (float)0.416666657) {
            if ((float)f[66] < (float)0.114328422) {
                if ((float)f[72] < (float)0.551745713) {
                    return 0.069409299999999993;
                } else {
                    return -0.0046702222999999996;
                }
            } else {
                if ((float)f[29] < (float)2.33333325) {
                    return -0.074466586000000001;
                } else {
                    return 0.0075804293000000002;
                }
            }
        } else {
            if ((float)f[36] < (float)0.5) {
                if ((float)f[51] < (float)0.866666675) {
                    return 0.0021297034999999999;
                } else {
                    return -0.10641607;
                }
            } else {
                if ((float)f[69] < (float)0.0111519136) {
                    return -0.029428382999999999;
                } else {
                    return 0.00012953007999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_99(const double *f)
{
    if ((float)f[31] < (float)16.8571434) {
        if ((float)f[44] < (float)0.75) {
            if ((float)f[31] < (float)1.42857146) {
                if ((float)f[22] < (float)68) {
                    return -0.0028481444000000001;
                } else {
                    return -0.056422795999999997;
                }
            } else {
                if ((float)f[9] < (float)0.25) {
                    return -0.020758022000000001;
                } else {
                    return 0.013906979999999999;
                }
            }
        } else {
            if ((float)f[3] < (float)16.9880238) {
                if ((float)f[24] < (float)2.36290789) {
                    return -0.033701620000000002;
                } else {
                    return 0.043707725000000003;
                }
            } else {
                if ((float)f[24] < (float)3.5939765) {
                    return 0.10297566;
                } else {
                    return -0.019177911999999998;
                }
            }
        }
    } else {
        if ((float)f[66] < (float)0.233968988) {
            if ((float)f[58] < (float)3.75) {
                if ((float)f[38] < (float)9.0666666) {
                    return -0.28045179999999997;
                } else {
                    return 0.49033116999999998;
                }
            } else {
                if ((float)f[14] < (float)3.89982939) {
                    return 0.13098112000000001;
                } else {
                    return -0.089253440000000003;
                }
            }
        } else {
            if ((float)f[6] < (float)0.200000003) {
                if ((float)f[0] < (float)3.8427248) {
                    return -0.67220544999999998;
                } else {
                    return 0.27593309999999999;
                }
            } else {
                if ((float)f[54] < (float)0.9375) {
                    return -0.10923716;
                } else {
                    return 0.21940290000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_predict_raw(const double *f)
{
    double y = FFMETRIC_SVTAV1_XGB_BASE_SCORE;

    y += ffmetric_svtav1_xgb_tree_0(f);
    y += ffmetric_svtav1_xgb_tree_1(f);
    y += ffmetric_svtav1_xgb_tree_2(f);
    y += ffmetric_svtav1_xgb_tree_3(f);
    y += ffmetric_svtav1_xgb_tree_4(f);
    y += ffmetric_svtav1_xgb_tree_5(f);
    y += ffmetric_svtav1_xgb_tree_6(f);
    y += ffmetric_svtav1_xgb_tree_7(f);
    y += ffmetric_svtav1_xgb_tree_8(f);
    y += ffmetric_svtav1_xgb_tree_9(f);
    y += ffmetric_svtav1_xgb_tree_10(f);
    y += ffmetric_svtav1_xgb_tree_11(f);
    y += ffmetric_svtav1_xgb_tree_12(f);
    y += ffmetric_svtav1_xgb_tree_13(f);
    y += ffmetric_svtav1_xgb_tree_14(f);
    y += ffmetric_svtav1_xgb_tree_15(f);
    y += ffmetric_svtav1_xgb_tree_16(f);
    y += ffmetric_svtav1_xgb_tree_17(f);
    y += ffmetric_svtav1_xgb_tree_18(f);
    y += ffmetric_svtav1_xgb_tree_19(f);
    y += ffmetric_svtav1_xgb_tree_20(f);
    y += ffmetric_svtav1_xgb_tree_21(f);
    y += ffmetric_svtav1_xgb_tree_22(f);
    y += ffmetric_svtav1_xgb_tree_23(f);
    y += ffmetric_svtav1_xgb_tree_24(f);
    y += ffmetric_svtav1_xgb_tree_25(f);
    y += ffmetric_svtav1_xgb_tree_26(f);
    y += ffmetric_svtav1_xgb_tree_27(f);
    y += ffmetric_svtav1_xgb_tree_28(f);
    y += ffmetric_svtav1_xgb_tree_29(f);
    y += ffmetric_svtav1_xgb_tree_30(f);
    y += ffmetric_svtav1_xgb_tree_31(f);
    y += ffmetric_svtav1_xgb_tree_32(f);
    y += ffmetric_svtav1_xgb_tree_33(f);
    y += ffmetric_svtav1_xgb_tree_34(f);
    y += ffmetric_svtav1_xgb_tree_35(f);
    y += ffmetric_svtav1_xgb_tree_36(f);
    y += ffmetric_svtav1_xgb_tree_37(f);
    y += ffmetric_svtav1_xgb_tree_38(f);
    y += ffmetric_svtav1_xgb_tree_39(f);
    y += ffmetric_svtav1_xgb_tree_40(f);
    y += ffmetric_svtav1_xgb_tree_41(f);
    y += ffmetric_svtav1_xgb_tree_42(f);
    y += ffmetric_svtav1_xgb_tree_43(f);
    y += ffmetric_svtav1_xgb_tree_44(f);
    y += ffmetric_svtav1_xgb_tree_45(f);
    y += ffmetric_svtav1_xgb_tree_46(f);
    y += ffmetric_svtav1_xgb_tree_47(f);
    y += ffmetric_svtav1_xgb_tree_48(f);
    y += ffmetric_svtav1_xgb_tree_49(f);
    y += ffmetric_svtav1_xgb_tree_50(f);
    y += ffmetric_svtav1_xgb_tree_51(f);
    y += ffmetric_svtav1_xgb_tree_52(f);
    y += ffmetric_svtav1_xgb_tree_53(f);
    y += ffmetric_svtav1_xgb_tree_54(f);
    y += ffmetric_svtav1_xgb_tree_55(f);
    y += ffmetric_svtav1_xgb_tree_56(f);
    y += ffmetric_svtav1_xgb_tree_57(f);
    y += ffmetric_svtav1_xgb_tree_58(f);
    y += ffmetric_svtav1_xgb_tree_59(f);
    y += ffmetric_svtav1_xgb_tree_60(f);
    y += ffmetric_svtav1_xgb_tree_61(f);
    y += ffmetric_svtav1_xgb_tree_62(f);
    y += ffmetric_svtav1_xgb_tree_63(f);
    y += ffmetric_svtav1_xgb_tree_64(f);
    y += ffmetric_svtav1_xgb_tree_65(f);
    y += ffmetric_svtav1_xgb_tree_66(f);
    y += ffmetric_svtav1_xgb_tree_67(f);
    y += ffmetric_svtav1_xgb_tree_68(f);
    y += ffmetric_svtav1_xgb_tree_69(f);
    y += ffmetric_svtav1_xgb_tree_70(f);
    y += ffmetric_svtav1_xgb_tree_71(f);
    y += ffmetric_svtav1_xgb_tree_72(f);
    y += ffmetric_svtav1_xgb_tree_73(f);
    y += ffmetric_svtav1_xgb_tree_74(f);
    y += ffmetric_svtav1_xgb_tree_75(f);
    y += ffmetric_svtav1_xgb_tree_76(f);
    y += ffmetric_svtav1_xgb_tree_77(f);
    y += ffmetric_svtav1_xgb_tree_78(f);
    y += ffmetric_svtav1_xgb_tree_79(f);
    y += ffmetric_svtav1_xgb_tree_80(f);
    y += ffmetric_svtav1_xgb_tree_81(f);
    y += ffmetric_svtav1_xgb_tree_82(f);
    y += ffmetric_svtav1_xgb_tree_83(f);
    y += ffmetric_svtav1_xgb_tree_84(f);
    y += ffmetric_svtav1_xgb_tree_85(f);
    y += ffmetric_svtav1_xgb_tree_86(f);
    y += ffmetric_svtav1_xgb_tree_87(f);
    y += ffmetric_svtav1_xgb_tree_88(f);
    y += ffmetric_svtav1_xgb_tree_89(f);
    y += ffmetric_svtav1_xgb_tree_90(f);
    y += ffmetric_svtav1_xgb_tree_91(f);
    y += ffmetric_svtav1_xgb_tree_92(f);
    y += ffmetric_svtav1_xgb_tree_93(f);
    y += ffmetric_svtav1_xgb_tree_94(f);
    y += ffmetric_svtav1_xgb_tree_95(f);
    y += ffmetric_svtav1_xgb_tree_96(f);
    y += ffmetric_svtav1_xgb_tree_97(f);
    y += ffmetric_svtav1_xgb_tree_98(f);
    y += ffmetric_svtav1_xgb_tree_99(f);

    return y;
}

#endif /* FFMETRIC_SVTAV1_XGB_MODEL_H */
