/* Auto-generated XGBoost model for FFmetric (libsvtav1). Do not edit by hand.
 * Target: VMAF v1 (vmaf_v1.0.16_3d0h), libsvtav1 default preset, 1080p.
 */
#ifndef FFMETRIC_SVTAV1_XGB_MODEL_H
#define FFMETRIC_SVTAV1_XGB_MODEL_H

#define FFMETRIC_SVTAV1_XGB_N_TREES 100
#define FFMETRIC_SVTAV1_XGB_N_FEATURES 78
#define FFMETRIC_SVTAV1_XGB_N_USED_FEATURES 66
#define FFMETRIC_SVTAV1_XGB_BASE_SCORE 88.086590000000001

/* Input vector filled by ffmetric_svtav1.c (entries marked unused are not read by the trees):
 * 0: log_bitrate
 * 1: bits_cv
 * 2: q_mean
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
 * 20: L3_q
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
 * 40: key_lf_uv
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
 * 55: L2_cdef_uv_pri
 * 56: L3_cdef_uv_pri
 * 57: L4_cdef_uv_pri  (unused)
 * 58: key_cdef_uv_pri
 * 59: L0_cdef_uv_sec  (unused)
 * 60: L1_cdef_uv_sec  (unused)
 * 61: L2_cdef_uv_sec  (unused)
 * 62: L3_cdef_uv_sec  (unused)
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
    if ((float)f[17] < (float)127.333336) {
        if ((float)f[77] < (float)0.0262582153) {
            if ((float)f[16] < (float)5.23489189) {
                if ((float)f[17] < (float)100.333336) {
                    return -0.054341614000000003;
                } else {
                    return -0.42754631999999998;
                }
            } else {
                if ((float)f[18] < (float)135.25) {
                    return 0.26792650000000001;
                } else {
                    return 0.0069921426;
                }
            }
        } else {
            if ((float)f[0] < (float)3.87997103) {
                if ((float)f[16] < (float)5.41015768) {
                    return 0.35798501999999999;
                } else {
                    return 0.59397800000000001;
                }
            } else {
                if ((float)f[77] < (float)0.0399785526) {
                    return 0.60188779999999997;
                } else {
                    return 0.88813704000000004;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)143) {
            if ((float)f[3] < (float)24.366291) {
                if ((float)f[16] < (float)5.05295563) {
                    return -1.3769865999999999;
                } else {
                    return -0.79785910000000004;
                }
            } else {
                if ((float)f[16] < (float)5.05937767) {
                    return -0.77952580000000005;
                } else {
                    return -0.38172479999999998;
                }
            }
        } else {
            if ((float)f[3] < (float)17.4960442) {
                if ((float)f[22] < (float)180) {
                    return -2.6985313999999998;
                } else {
                    return -3.9819442999999999;
                }
            } else {
                if ((float)f[3] < (float)20.9340096) {
                    return -1.9851063;
                } else {
                    return -1.3139479999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_1(const double *f)
{
    if ((float)f[17] < (float)131) {
        if ((float)f[77] < (float)0.0252975412) {
            if ((float)f[16] < (float)5.20726013) {
                if ((float)f[17] < (float)104.666664) {
                    return -0.097638150000000007;
                } else {
                    return -0.45688793;
                }
            } else {
                if ((float)f[18] < (float)142.5) {
                    return 0.19502227;
                } else {
                    return -0.064139050000000003;
                }
            }
        } else {
            if ((float)f[11] < (float)5.30831623) {
                if ((float)f[77] < (float)0.0333561413) {
                    return 0.31376198;
                } else {
                    return 0.49664846000000001;
                }
            } else {
                if ((float)f[15] < (float)3.92724156) {
                    return 0.60885449999999997;
                } else {
                    return 0.81406414999999999;
                }
            }
        }
    } else {
        if ((float)f[17] < (float)173.333328) {
            if ((float)f[3] < (float)23.3379498) {
                if ((float)f[16] < (float)4.99084902) {
                    return -1.5063789000000001;
                } else {
                    return -0.92507552999999998;
                }
            } else {
                if ((float)f[16] < (float)4.99084902) {
                    return -0.85077219999999998;
                } else {
                    return -0.45785673999999998;
                }
            }
        } else {
            if ((float)f[3] < (float)16.8447456) {
                if ((float)f[29] < (float)37.3333321) {
                    return -2.9087082999999998;
                } else {
                    return -4.1964483000000001;
                }
            } else {
                if ((float)f[70] < (float)0.455698669) {
                    return -2.2049669999999999;
                } else {
                    return -1.5484955;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_2(const double *f)
{
    if ((float)f[17] < (float)134) {
        if ((float)f[77] < (float)0.0242525935) {
            if ((float)f[16] < (float)5.16798449) {
                if ((float)f[22] < (float)74) {
                    return -0.077487505999999998;
                } else {
                    return -0.43765710000000002;
                }
            } else {
                if ((float)f[29] < (float)9) {
                    return 0.14125106000000001;
                } else {
                    return -0.105808735;
                }
            }
        } else {
            if ((float)f[11] < (float)5.26722574) {
                if ((float)f[16] < (float)5.3272872) {
                    return 0.24065088000000001;
                } else {
                    return 0.41430250000000002;
                }
            } else {
                if ((float)f[0] < (float)4.12142277) {
                    return 0.57292133999999995;
                } else {
                    return 0.78493809999999997;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)153) {
            if ((float)f[3] < (float)22.8865795) {
                if ((float)f[58] < (float)3.75) {
                    return -1.4731128;
                } else {
                    return -0.97215503000000003;
                }
            } else {
                if ((float)f[6] < (float)0.116666667) {
                    return -0.84593220000000002;
                } else {
                    return -0.47277360000000002;
                }
            }
        } else {
            if ((float)f[3] < (float)17.0626869) {
                if ((float)f[22] < (float)185) {
                    return -2.4227628999999999;
                } else {
                    return -3.4672208000000002;
                }
            } else {
                if ((float)f[1] < (float)3.925457) {
                    return -1.9603280000000001;
                } else {
                    return -1.3782531;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_3(const double *f)
{
    if ((float)f[17] < (float)124.333336) {
        if ((float)f[77] < (float)0.029076118) {
            if ((float)f[16] < (float)5.29449034) {
                if ((float)f[17] < (float)92.6666641) {
                    return 0.028817637;
                } else {
                    return -0.23565069999999999;
                }
            } else {
                if ((float)f[18] < (float)130) {
                    return 0.24900667000000001;
                } else {
                    return 0.058594226999999999;
                }
            }
        } else {
            if ((float)f[11] < (float)5.36380005) {
                if ((float)f[11] < (float)4.97632551) {
                    return 0.27666004999999999;
                } else {
                    return 0.43742799999999998;
                }
            } else {
                if ((float)f[0] < (float)4.22182417) {
                    return 0.582426;
                } else {
                    return 0.75118684999999996;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)141) {
            if ((float)f[16] < (float)5.09669113) {
                if ((float)f[3] < (float)24.9495029) {
                    return -0.94162743999999998;
                } else {
                    return -0.48629584999999997;
                }
            } else {
                if ((float)f[29] < (float)13) {
                    return -0.23005059999999999;
                } else {
                    return -0.57792149999999998;
                }
            }
        } else {
            if ((float)f[3] < (float)18.1328659) {
                if ((float)f[22] < (float)177) {
                    return -1.8793042;
                } else {
                    return -2.8294429999999999;
                }
            } else {
                if ((float)f[3] < (float)21.2650738) {
                    return -1.3919324;
                } else {
                    return -0.89308880000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_4(const double *f)
{
    if ((float)f[17] < (float)136.333328) {
        if ((float)f[77] < (float)0.0270745065) {
            if ((float)f[16] < (float)5.26990271) {
                if ((float)f[17] < (float)110.666664) {
                    return -0.068509379999999995;
                } else {
                    return -0.36955475999999998;
                }
            } else {
                if ((float)f[29] < (float)8.66666698) {
                    return 0.16696243;
                } else {
                    return -0.042948383999999999;
                }
            }
        } else {
            if ((float)f[11] < (float)5.34490442) {
                if ((float)f[77] < (float)0.0373089314) {
                    return 0.26071813999999999;
                } else {
                    return 0.40059795999999998;
                }
            } else {
                if ((float)f[15] < (float)3.63292027) {
                    return 0.41119146000000001;
                } else {
                    return 0.59930640000000002;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)21.4696217) {
            if ((float)f[34] < (float)24) {
                if ((float)f[58] < (float)3.75) {
                    return -1.5252907;
                } else {
                    return -0.9536924;
                }
            } else {
                if ((float)f[29] < (float)37) {
                    return -2.0796172999999998;
                } else {
                    return -3.2736350999999999;
                }
            }
        } else {
            if ((float)f[16] < (float)4.89937162) {
                if ((float)f[3] < (float)23.7927971) {
                    return -1.0076748;
                } else {
                    return -0.66445385999999995;
                }
            } else {
                if ((float)f[3] < (float)23.9228745) {
                    return -0.6439047;
                } else {
                    return -0.35557183999999997;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_5(const double *f)
{
    if ((float)f[17] < (float)122.666664) {
        if ((float)f[77] < (float)0.0305600837) {
            if ((float)f[77] < (float)0.0200504772) {
                if ((float)f[70] < (float)0.351175159) {
                    return -0.35915970000000003;
                } else {
                    return -0.0010008413;
                }
            } else {
                if ((float)f[70] < (float)0.270581633) {
                    return 0.0063040170000000003;
                } else {
                    return 0.21422878000000001;
                }
            }
        } else {
            if ((float)f[0] < (float)3.98856425) {
                if ((float)f[11] < (float)5.15542841) {
                    return 0.26550414999999999;
                } else {
                    return 0.40600997;
                }
            } else {
                if ((float)f[3] < (float)14.1038418) {
                    return 0.58100739999999995;
                } else {
                    return 0.40692884000000001;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)139) {
            if ((float)f[58] < (float)5.625) {
                if ((float)f[3] < (float)25.1472225) {
                    return -0.74153334000000004;
                } else {
                    return -0.34828229999999999;
                }
            } else {
                if ((float)f[17] < (float)141.333328) {
                    return -0.13422969000000001;
                } else {
                    return -0.42573309999999998;
                }
            }
        } else {
            if ((float)f[3] < (float)18.4759045) {
                if ((float)f[22] < (float)175) {
                    return -1.4664541;
                } else {
                    return -2.2552601999999999;
                }
            } else {
                if ((float)f[1] < (float)3.75842142) {
                    return -1.2185357999999999;
                } else {
                    return -0.79454530000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_6(const double *f)
{
    if ((float)f[17] < (float)137.333328) {
        if ((float)f[77] < (float)0.0232649669) {
            if ((float)f[16] < (float)5.05295563) {
                if ((float)f[1] < (float)3.33262396) {
                    return -0.43323645;
                } else {
                    return -0.15784322000000001;
                }
            } else {
                if ((float)f[18] < (float)145.75) {
                    return 0.081166000000000002;
                } else {
                    return -0.090608455000000004;
                }
            }
        } else {
            if ((float)f[77] < (float)0.0391913839) {
                if ((float)f[16] < (float)5.37334585) {
                    return 0.093529189999999998;
                } else {
                    return 0.26448157;
                }
            } else {
                if ((float)f[38] < (float)0.13333334) {
                    return 0.28983320000000001;
                } else {
                    return 0.47406917999999998;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)20.4003983) {
            if ((float)f[22] < (float)171) {
                if ((float)f[77] < (float)0.01578792) {
                    return -1.2094123000000001;
                } else {
                    return -0.54236830000000003;
                }
            } else {
                if ((float)f[3] < (float)14.4180813) {
                    return -2.3676286000000002;
                } else {
                    return -1.5230299;
                }
            }
        } else {
            if ((float)f[16] < (float)4.91753721) {
                if ((float)f[1] < (float)4.03377008) {
                    return -0.95201780000000003;
                } else {
                    return -0.60093350000000001;
                }
            } else {
                if ((float)f[3] < (float)23.8586884) {
                    return -0.53924894000000001;
                } else {
                    return -0.28698649999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_7(const double *f)
{
    if ((float)f[17] < (float)122.666664) {
        if ((float)f[77] < (float)0.0293177497) {
            if ((float)f[16] < (float)5.34682608) {
                if ((float)f[6] < (float)0.200000003) {
                    return -0.18489347;
                } else {
                    return 0.019068277000000002;
                }
            } else {
                if ((float)f[6] < (float)0.200000003) {
                    return 0.057188388;
                } else {
                    return 0.23141602;
                }
            }
        } else {
            if ((float)f[11] < (float)5.40310049) {
                if ((float)f[11] < (float)4.67887831) {
                    return 0.050397556000000003;
                } else {
                    return 0.28187867999999999;
                }
            } else {
                if ((float)f[15] < (float)4.27735138) {
                    return 0.37378365000000002;
                } else {
                    return 0.49211593999999997;
                }
            }
        }
    } else {
        if ((float)f[29] < (float)17) {
            if ((float)f[16] < (float)5.12521124) {
                if ((float)f[3] < (float)23.7927971) {
                    return -0.68464559999999997;
                } else {
                    return -0.37214074000000003;
                }
            } else {
                if ((float)f[9] < (float)0.125) {
                    return -0.39301153999999999;
                } else {
                    return -0.12760732999999999;
                }
            }
        } else {
            if ((float)f[70] < (float)0.348020881) {
                if ((float)f[44] < (float)0.25) {
                    return -2.1586273;
                } else {
                    return -1.3141947;
                }
            } else {
                if ((float)f[6] < (float)0.100000001) {
                    return -0.97123749999999998;
                } else {
                    return -0.52897364000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_8(const double *f)
{
    if ((float)f[18] < (float)163.75) {
        if ((float)f[18] < (float)116.25) {
            if ((float)f[0] < (float)3.66357422) {
                if ((float)f[16] < (float)5.02640676) {
                    return 0.0013994385;
                } else {
                    return 0.20240457000000001;
                }
            } else {
                if ((float)f[3] < (float)14.1881123) {
                    return 0.39545983000000001;
                } else {
                    return 0.26342096999999998;
                }
            }
        } else {
            if ((float)f[16] < (float)5.14175367) {
                if ((float)f[66] < (float)0.126353756) {
                    return -0.10267267400000001;
                } else {
                    return -0.38017824;
                }
            } else {
                if ((float)f[58] < (float)5.625) {
                    return -0.038247593000000003;
                } else {
                    return 0.115603305;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)21.7971134) {
            if ((float)f[16] < (float)4.78215694) {
                if ((float)f[30] < (float)28) {
                    return -1.0134174;
                } else {
                    return -1.7632871999999999;
                }
            } else {
                if ((float)f[24] < (float)4.34932947) {
                    return -0.56283176000000001;
                } else {
                    return -0.98255840000000005;
                }
            }
        } else {
            if ((float)f[6] < (float)0.13333334) {
                if ((float)f[1] < (float)4.16668797) {
                    return -0.77659476000000005;
                } else {
                    return -0.38779992000000002;
                }
            } else {
                if ((float)f[1] < (float)4.03377008) {
                    return -0.36080416999999998;
                } else {
                    return -0.063473514999999994;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_9(const double *f)
{
    if ((float)f[22] < (float)112) {
        if ((float)f[18] < (float)112.75) {
            if ((float)f[11] < (float)5.18273926) {
                if ((float)f[16] < (float)4.91753721) {
                    return -0.024230585999999998;
                } else {
                    return 0.17424315000000001;
                }
            } else {
                if ((float)f[69] < (float)0.0345676988) {
                    return 0.18211437999999999;
                } else {
                    return 0.33620420000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)4.83967924) {
                if ((float)f[58] < (float)5.625) {
                    return -0.40970529999999999;
                } else {
                    return -0.08866098;
                }
            } else {
                if ((float)f[16] < (float)5.42419386) {
                    return -0.063714444999999995;
                } else {
                    return 0.098934019999999998;
                }
            }
        }
    } else {
        if ((float)f[29] < (float)21) {
            if ((float)f[9] < (float)0.125) {
                if ((float)f[1] < (float)3.39483619) {
                    return -1.0097001000000001;
                } else {
                    return -0.48637166999999998;
                }
            } else {
                if ((float)f[16] < (float)5.15768337) {
                    return -0.41834749999999998;
                } else {
                    return -0.13158402999999999;
                }
            }
        } else {
            if ((float)f[66] < (float)0.0954221413) {
                if ((float)f[18] < (float)229) {
                    return -0.57268136999999997;
                } else {
                    return -0.99321234000000003;
                }
            } else {
                if ((float)f[43] < (float)0.535714269) {
                    return -1.8841908000000001;
                } else {
                    return -1.1479075999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_10(const double *f)
{
    if ((float)f[17] < (float)140.333328) {
        if ((float)f[18] < (float)123.25) {
            if ((float)f[77] < (float)0.0416437499) {
                if ((float)f[16] < (float)5.44196701) {
                    return 0.062697349999999999;
                } else {
                    return 0.19411597999999999;
                }
            } else {
                if ((float)f[26] < (float)2.02837014) {
                    return 0.35756642;
                } else {
                    return 0.23234415;
                }
            }
        } else {
            if ((float)f[16] < (float)5.09669113) {
                if ((float)f[66] < (float)0.168496445) {
                    return -0.17756079;
                } else {
                    return -0.50902570000000003;
                }
            } else {
                if ((float)f[46] < (float)5.625) {
                    return -0.072505555999999999;
                } else {
                    return 0.083157345999999993;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)19.8647976) {
            if ((float)f[9] < (float)0.0625) {
                if ((float)f[66] < (float)0.151462302) {
                    return -1.0284712;
                } else {
                    return -1.7347659;
                }
            } else {
                if ((float)f[77] < (float)0.0148897674) {
                    return -0.81980704999999998;
                } else {
                    return -0.32092377999999999;
                }
            }
        } else {
            if ((float)f[24] < (float)4) {
                if ((float)f[6] < (float)0.100000001) {
                    return -0.48211566;
                } else {
                    return -0.18373200000000001;
                }
            } else {
                if ((float)f[70] < (float)0.518837929) {
                    return -0.74918200000000001;
                } else {
                    return -0.37746194;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_11(const double *f)
{
    if ((float)f[17] < (float)118) {
        if ((float)f[77] < (float)0.0333561413) {
            if ((float)f[16] < (float)5.38078642) {
                if ((float)f[58] < (float)5.625) {
                    return -0.083935164000000007;
                } else {
                    return 0.093398534000000005;
                }
            } else {
                if ((float)f[6] < (float)0.216666669) {
                    return 0.063116119999999998;
                } else {
                    return 0.20835302999999999;
                }
            }
        } else {
            if ((float)f[38] < (float)0.13333334) {
                if ((float)f[68] < (float)0.223186597) {
                    return 0.16927096;
                } else {
                    return -0.10707145;
                }
            } else {
                if ((float)f[15] < (float)4.76380491) {
                    return 0.25282785000000002;
                } else {
                    return 0.39038250000000002;
                }
            }
        }
    } else {
        if ((float)f[29] < (float)15) {
            if ((float)f[58] < (float)5.625) {
                if ((float)f[1] < (float)3.84154224) {
                    return -0.4406332;
                } else {
                    return -0.18581499000000001;
                }
            } else {
                if ((float)f[46] < (float)5.625) {
                    return -0.20875046999999999;
                } else {
                    return 0.0001161684;
                }
            }
        } else {
            if ((float)f[16] < (float)4.63389254) {
                if ((float)f[30] < (float)43.75) {
                    return -0.89009850000000001;
                } else {
                    return -1.8465836;
                }
            } else {
                if ((float)f[45] < (float)1.86666667) {
                    return -0.35623837000000003;
                } else {
                    return -0.66030489999999997;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_12(const double *f)
{
    if ((float)f[17] < (float)141.333328) {
        if ((float)f[17] < (float)89.6666641) {
            if ((float)f[16] < (float)5.52233744) {
                if ((float)f[48] < (float)1.6875) {
                    return 0.067622860000000007;
                } else {
                    return 0.21849103;
                }
            } else {
                if ((float)f[69] < (float)0.0263163708) {
                    return 0.12985901999999999;
                } else {
                    return 0.26166221000000001;
                }
            }
        } else {
            if ((float)f[58] < (float)5.625) {
                if ((float)f[16] < (float)5.14175367) {
                    return -0.27228886000000002;
                } else {
                    return -0.056917500000000003;
                }
            } else {
                if ((float)f[26] < (float)4.62704277) {
                    return 0.10093637;
                } else {
                    return -0.043095555000000001;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)19.4093285) {
            if ((float)f[58] < (float)3.75) {
                if ((float)f[29] < (float)38.3333321) {
                    return -0.90243846000000005;
                } else {
                    return -1.9343041000000001;
                }
            } else {
                if ((float)f[47] < (float)1.08333337) {
                    return -0.54366159999999997;
                } else {
                    return 0.007956177;
                }
            }
        } else {
            if ((float)f[16] < (float)4.87053251) {
                if ((float)f[48] < (float)0.375) {
                    return -0.58741087000000003;
                } else {
                    return -0.29381457;
                }
            } else {
                if ((float)f[24] < (float)3.78593898) {
                    return -0.13512325;
                } else {
                    return -0.35369432000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_13(const double *f)
{
    if ((float)f[17] < (float)120) {
        if ((float)f[77] < (float)0.0349140204) {
            if ((float)f[16] < (float)4.81776381) {
                if ((float)f[70] < (float)0.054553315) {
                    return 0.10815509399999999;
                } else {
                    return -0.22841945;
                }
            } else {
                if ((float)f[48] < (float)0.375) {
                    return 0.020263782000000001;
                } else {
                    return 0.12320844;
                }
            }
        } else {
            if ((float)f[15] < (float)4.58411694) {
                if ((float)f[16] < (float)5.48775482) {
                    return 0.11312079;
                } else {
                    return 0.20339572;
                }
            } else {
                if ((float)f[3] < (float)14.3438311) {
                    return 0.31547662999999998;
                } else {
                    return 0.13372147000000001;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)4.78215694) {
            if ((float)f[30] < (float)27.5) {
                if ((float)f[66] < (float)0.109234698) {
                    return -0.33606132999999999;
                } else {
                    return -0.63809055000000003;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return -1.4851235;
                } else {
                    return -0.87651330000000005;
                }
            }
        } else {
            if ((float)f[35] < (float)7) {
                if ((float)f[24] < (float)3.20156217) {
                    return -0.017545788;
                } else {
                    return -0.18006551000000001;
                }
            } else {
                if ((float)f[66] < (float)0.221309334) {
                    return -0.31670097000000003;
                } else {
                    return -1.3728427000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_14(const double *f)
{
    if ((float)f[17] < (float)145.666672) {
        if ((float)f[18] < (float)127) {
            if ((float)f[26] < (float)2.25726342) {
                if ((float)f[67] < (float)0.184855029) {
                    return 0.21645934999999999;
                } else {
                    return -0.021093275000000002;
                }
            } else {
                if ((float)f[67] < (float)0.159731969) {
                    return 0.098517194000000002;
                } else {
                    return -0.057485590000000003;
                }
            }
        } else {
            if ((float)f[70] < (float)0.403560787) {
                if ((float)f[26] < (float)4.88242722) {
                    return -0.11247522;
                } else {
                    return -0.41779699999999997;
                }
            } else {
                if ((float)f[6] < (float)0.183333337) {
                    return -0.067125920000000006;
                } else {
                    return 0.12273659000000001;
                }
            }
        }
    } else {
        if ((float)f[66] < (float)0.0998591781) {
            if ((float)f[6] < (float)0.100000001) {
                if ((float)f[9] < (float)0.0625) {
                    return -0.58722059999999998;
                } else {
                    return -0.34119987000000002;
                }
            } else {
                if ((float)f[1] < (float)4.37797642) {
                    return -0.27094457;
                } else {
                    return -0.048212968000000002;
                }
            }
        } else {
            if ((float)f[44] < (float)0.25) {
                if ((float)f[1] < (float)1.81554914) {
                    return -2.1380224000000001;
                } else {
                    return -1.0521574;
                }
            } else {
                if ((float)f[41] < (float)8.75) {
                    return -0.65352535;
                } else {
                    return -0.21689168;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_15(const double *f)
{
    if ((float)f[18] < (float)154.25) {
        if ((float)f[16] < (float)5.45963383) {
            if ((float)f[6] < (float)0.200000003) {
                if ((float)f[7] < (float)1.61249995) {
                    return -0.037850707999999997;
                } else {
                    return -0.26044879999999998;
                }
            } else {
                if ((float)f[48] < (float)1.625) {
                    return 0.028908257999999999;
                } else {
                    return 0.1650903;
                }
            }
        } else {
            if ((float)f[69] < (float)0.0205881763) {
                if ((float)f[23] < (float)3.21455026) {
                    return 0.040888927999999998;
                } else {
                    return 0.118880585;
                }
            } else {
                if ((float)f[11] < (float)5.56899643) {
                    return 0.16736081;
                } else {
                    return 0.25834560000000001;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)22.3114834) {
            if ((float)f[9] < (float)0.0625) {
                if ((float)f[66] < (float)0.186738998) {
                    return -0.62585829999999998;
                } else {
                    return -1.2759822999999999;
                }
            } else {
                if ((float)f[16] < (float)4.59601402) {
                    return -0.54778075000000004;
                } else {
                    return -0.26673865000000002;
                }
            }
        } else {
            if ((float)f[24] < (float)3.78593898) {
                if ((float)f[6] < (float)0.166666672) {
                    return -0.081498139999999997;
                } else {
                    return 0.095432623999999994;
                }
            } else {
                if ((float)f[1] < (float)3.94732618) {
                    return -0.38960597000000002;
                } else {
                    return -0.1287065;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_16(const double *f)
{
    if ((float)f[18] < (float)173.5) {
        if ((float)f[16] < (float)5.36155415) {
            if ((float)f[48] < (float)0.375) {
                if ((float)f[29] < (float)8) {
                    return -0.023406064000000001;
                } else {
                    return -0.19207750000000001;
                }
            } else {
                if ((float)f[70] < (float)0.0523308478) {
                    return 0.22386268000000001;
                } else {
                    return 0.016447624000000001;
                }
            }
        } else {
            if ((float)f[69] < (float)0.0178067926) {
                if ((float)f[70] < (float)0.429336369) {
                    return -0.031237233;
                } else {
                    return 0.063586119999999996;
                }
            } else {
                if ((float)f[67] < (float)0.179015532) {
                    return 0.15882763;
                } else {
                    return -0.0094688889999999994;
                }
            }
        }
    } else {
        if ((float)f[1] < (float)2.97482204) {
            if ((float)f[50] < (float)0.0333333351) {
                if ((float)f[41] < (float)3.125) {
                    return -1.9525132999999999;
                } else {
                    return -1.0254836000000001;
                }
            } else {
                if ((float)f[11] < (float)4.35263872) {
                    return -0.67193360000000002;
                } else {
                    return -0.33131381999999998;
                }
            }
        } else {
            if ((float)f[6] < (float)0.100000001) {
                if ((float)f[1] < (float)4.47710991) {
                    return -0.56084149999999999;
                } else {
                    return -0.27461454000000002;
                }
            } else {
                if ((float)f[1] < (float)4.3295908) {
                    return -0.22536384000000001;
                } else {
                    return -0.022750006999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_17(const double *f)
{
    if ((float)f[18] < (float)177.25) {
        if ((float)f[16] < (float)5.45963383) {
            if ((float)f[6] < (float)0.183333337) {
                if ((float)f[1] < (float)4.09957123) {
                    return -0.24239258;
                } else {
                    return -0.025038738000000001;
                }
            } else {
                if ((float)f[48] < (float)1.625) {
                    return 0.0038907826;
                } else {
                    return 0.14608182;
                }
            }
        } else {
            if ((float)f[6] < (float)0.216666669) {
                if ((float)f[16] < (float)5.69203758) {
                    return 0.033247944000000001;
                } else {
                    return 0.14112763;
                }
            } else {
                if ((float)f[16] < (float)5.62156343) {
                    return 0.14074913999999999;
                } else {
                    return 0.21968170000000001;
                }
            }
        }
    } else {
        if ((float)f[1] < (float)2.97482204) {
            if ((float)f[44] < (float)0.25) {
                if ((float)f[41] < (float)3.125) {
                    return -1.8398239999999999;
                } else {
                    return -0.95227099999999998;
                }
            } else {
                if ((float)f[41] < (float)8.75) {
                    return -0.56762020000000002;
                } else {
                    return -0.20625236999999999;
                }
            }
        } else {
            if ((float)f[50] < (float)0.0333333351) {
                if ((float)f[66] < (float)0.0650720224) {
                    return -0.21102488;
                } else {
                    return -0.52079240000000004;
                }
            } else {
                if ((float)f[1] < (float)4.25803185) {
                    return -0.14075109999999999;
                } else {
                    return 0.047059532000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_18(const double *f)
{
    if ((float)f[17] < (float)116) {
        if ((float)f[77] < (float)0.0359056741) {
            if ((float)f[67] < (float)0.132269472) {
                if ((float)f[26] < (float)4.11732674) {
                    return 0.091889910000000005;
                } else {
                    return -0.0070464834999999998;
                }
            } else {
                if ((float)f[26] < (float)3.09838676) {
                    return -0.021285999999999999;
                } else {
                    return -0.25437552000000002;
                }
            }
        } else {
            if ((float)f[24] < (float)3) {
                if ((float)f[16] < (float)4.95182323) {
                    return -0.093435069999999995;
                } else {
                    return 0.098460450000000005;
                }
            } else {
                if ((float)f[3] < (float)13.1825085) {
                    return 0.21801727000000001;
                } else {
                    return 0.12544863000000001;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)4.72947264) {
            if ((float)f[29] < (float)29) {
                if ((float)f[41] < (float)8.75) {
                    return -0.37247730000000001;
                } else {
                    return 0.030715032999999999;
                }
            } else {
                if ((float)f[22] < (float)190) {
                    return -0.68889979999999995;
                } else {
                    return -1.2975646999999999;
                }
            }
        } else {
            if ((float)f[9] < (float)0.1875) {
                if ((float)f[66] < (float)0.145695508) {
                    return -0.14247291000000001;
                } else {
                    return -0.49858960000000002;
                }
            } else {
                if ((float)f[45] < (float)2.0999999) {
                    return 0.024082359000000001;
                } else {
                    return -0.11508717;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_19(const double *f)
{
    if ((float)f[17] < (float)147) {
        if ((float)f[16] < (float)5.30275726) {
            if ((float)f[48] < (float)0.375) {
                if ((float)f[1] < (float)3.67612028) {
                    return -0.19160559999999999;
                } else {
                    return -0.027438937;
                }
            } else {
                if ((float)f[70] < (float)0.0588071831) {
                    return 0.17730937999999999;
                } else {
                    return -0.0018520141;
                }
            }
        } else {
            if ((float)f[6] < (float)0.233333334) {
                if ((float)f[16] < (float)5.62156343) {
                    return -0.0025246578999999999;
                } else {
                    return 0.10473534;
                }
            } else {
                if ((float)f[16] < (float)5.59604168) {
                    return 0.11162233000000001;
                } else {
                    return 0.18556054999999999;
                }
            }
        }
    } else {
        if ((float)f[58] < (float)3.75) {
            if ((float)f[66] < (float)0.125774249) {
                if ((float)f[44] < (float)0.75) {
                    return -0.36062905000000001;
                } else {
                    return -0.098476514000000001;
                }
            } else {
                if ((float)f[11] < (float)4.35263872) {
                    return -0.85563880000000003;
                } else {
                    return -0.41202030000000001;
                }
            }
        } else {
            if ((float)f[72] < (float)0.106251463) {
                if ((float)f[43] < (float)14.4642859) {
                    return -0.41577776999999999;
                } else {
                    return -0.067527050000000005;
                }
            } else {
                if ((float)f[46] < (float)5.625) {
                    return -0.27028616999999999;
                } else {
                    return -0.043754111999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_20(const double *f)
{
    if ((float)f[16] < (float)4.99808073) {
        if ((float)f[30] < (float)21.75) {
            if ((float)f[70] < (float)0.0404926613) {
                if ((float)f[51] < (float)0.0333333351) {
                    return 0.96778125000000004;
                } else {
                    return 0.13509028000000001;
                }
            } else {
                if ((float)f[16] < (float)4.48141384) {
                    return -0.35329824999999998;
                } else {
                    return -0.099898479999999998;
                }
            }
        } else {
            if ((float)f[3] < (float)12.8201265) {
                if ((float)f[42] < (float)12.1875) {
                    return -1.3541110000000001;
                } else {
                    return -0.41105323999999999;
                }
            } else {
                if ((float)f[74] < (float)0.952173889) {
                    return -0.36679640000000002;
                } else {
                    return -1.0168790999999999;
                }
            }
        }
    } else {
        if ((float)f[29] < (float)7) {
            if ((float)f[3] < (float)13.4472294) {
                if ((float)f[24] < (float)3.36650157) {
                    return 0.10321336;
                } else {
                    return 0.1908521;
                }
            } else {
                if ((float)f[41] < (float)6.875) {
                    return 0.043165054000000001;
                } else {
                    return 0.10994235400000001;
                }
            }
        } else {
            if ((float)f[58] < (float)5.625) {
                if ((float)f[67] < (float)0.184855029) {
                    return -0.055787112999999999;
                } else {
                    return -0.38944410000000002;
                }
            } else {
                if ((float)f[46] < (float)5.625) {
                    return -0.051651277000000002;
                } else {
                    return 0.094401109999999996;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_21(const double *f)
{
    if ((float)f[18] < (float)181.25) {
        if ((float)f[16] < (float)5.32289934) {
            if ((float)f[48] < (float)1.625) {
                if ((float)f[71] < (float)0.0853093192) {
                    return -0.14701961;
                } else {
                    return -0.0047725485999999999;
                }
            } else {
                if ((float)f[32] < (float)2.5999999) {
                    return 0.079205250000000005;
                } else {
                    return 0.40464630000000001;
                }
            }
        } else {
            if ((float)f[6] < (float)0.200000003) {
                if ((float)f[16] < (float)5.65173244) {
                    return -0.015426812;
                } else {
                    return 0.083920140000000004;
                }
            } else {
                if ((float)f[16] < (float)5.57469893) {
                    return 0.076025819999999994;
                } else {
                    return 0.14470533999999999;
                }
            }
        }
    } else {
        if ((float)f[67] < (float)0.10178712) {
            if ((float)f[24] < (float)3.69684553) {
                if ((float)f[6] < (float)0.0833333358) {
                    return -0.24663030999999999;
                } else {
                    return 0.013944893;
                }
            } else {
                if ((float)f[70] < (float)0.54545331) {
                    return -0.39105980000000001;
                } else {
                    return -0.13276267;
                }
            }
        } else {
            if ((float)f[41] < (float)3.125) {
                if ((float)f[16] < (float)4.26944304) {
                    return -2.2429350000000001;
                } else {
                    return -0.65657109999999996;
                }
            } else {
                if ((float)f[42] < (float)12.65625) {
                    return -0.61301196000000002;
                } else {
                    return -0.23032934999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_22(const double *f)
{
    if ((float)f[16] < (float)4.95983267) {
        if ((float)f[70] < (float)0.0404926613) {
            if ((float)f[38] < (float)0.13333334) {
                if ((float)f[51] < (float)0.200000003) {
                    return 0.79658059999999997;
                } else {
                    return -0.016830292;
                }
            } else {
                if ((float)f[68] < (float)0.274513334) {
                    return 0.30898055000000002;
                } else {
                    return -0.24111103;
                }
            }
        } else {
            if ((float)f[16] < (float)4.45325708) {
                if ((float)f[32] < (float)0.866666675) {
                    return -0.21841020999999999;
                } else {
                    return -0.61645024999999998;
                }
            } else {
                if ((float)f[50] < (float)0.100000001) {
                    return -0.21833172000000001;
                } else {
                    return -0.01774626;
                }
            }
        }
    } else {
        if ((float)f[35] < (float)3) {
            if ((float)f[50] < (float)0.166666672) {
                if ((float)f[16] < (float)5.75852203) {
                    return 0.040490723999999999;
                } else {
                    return 0.1141686;
                }
            } else {
                if ((float)f[47] < (float)1.16666663) {
                    return 0.13999210000000001;
                } else {
                    return -0.030462204;
                }
            }
        } else {
            if ((float)f[6] < (float)0.183333337) {
                if ((float)f[16] < (float)5.52233744) {
                    return -0.10722971000000001;
                } else {
                    return 0.020988071000000001;
                }
            } else {
                if ((float)f[67] < (float)0.0647106469) {
                    return 0.095732520000000002;
                } else {
                    return -0.015260131999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_23(const double *f)
{
    if ((float)f[29] < (float)14) {
        if ((float)f[22] < (float)61) {
            if ((float)f[77] < (float)0.0461299345) {
                if ((float)f[58] < (float)5.625) {
                    return 0.016104172999999999;
                } else {
                    return 0.11125094000000001;
                }
            } else {
                if ((float)f[69] < (float)0.377535701) {
                    return 0.092667446000000001;
                } else {
                    return 0.28936726000000002;
                }
            }
        } else {
            if ((float)f[58] < (float)5.625) {
                if ((float)f[1] < (float)3.49402022) {
                    return -0.15803092999999999;
                } else {
                    return -0.015377896;
                }
            } else {
                if ((float)f[46] < (float)5.625) {
                    return -0.036343331999999999;
                } else {
                    return 0.082481525999999999;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)4.39102316) {
            if ((float)f[72] < (float)0.0703906119) {
                if ((float)f[58] < (float)5.625) {
                    return -1.5661487999999999;
                } else {
                    return -0.52583259999999998;
                }
            } else {
                if ((float)f[11] < (float)4.21677113) {
                    return -0.47971803000000002;
                } else {
                    return 0.15110878999999999;
                }
            }
        } else {
            if ((float)f[44] < (float)0.875) {
                if ((float)f[67] < (float)0.0519186258) {
                    return -0.14830182;
                } else {
                    return -0.42066678000000002;
                }
            } else {
                if ((float)f[42] < (float)15) {
                    return -0.019384054000000001;
                } else {
                    return 0.77476953999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_24(const double *f)
{
    if ((float)f[16] < (float)4.95983267) {
        if ((float)f[70] < (float)0.0404926613) {
            if ((float)f[31] < (float)0.714285731) {
                if ((float)f[51] < (float)0.0333333351) {
                    return 0.80661289999999997;
                } else {
                    return 0.027459695999999999;
                }
            } else {
                if ((float)f[55] < (float)15) {
                    return 0.24193439999999999;
                } else {
                    return 0.69967140000000005;
                }
            }
        } else {
            if ((float)f[3] < (float)22.0551128) {
                if ((float)f[58] < (float)5.625) {
                    return -0.34404537000000002;
                } else {
                    return -0.055224853999999997;
                }
            } else {
                if ((float)f[24] < (float)5.06622791) {
                    return 0.031026727;
                } else {
                    return -0.13936245;
                }
            }
        }
    } else {
        if ((float)f[50] < (float)0.100000001) {
            if ((float)f[16] < (float)5.50853109) {
                if ((float)f[66] < (float)0.228792354) {
                    return -0.035317029999999999;
                } else {
                    return -0.35966837000000002;
                }
            } else {
                if ((float)f[11] < (float)5.63318348) {
                    return 0.048024486999999998;
                } else {
                    return 0.14763851;
                }
            }
        } else {
            if ((float)f[9] < (float)0.0625) {
                if ((float)f[67] < (float)0.177343145) {
                    return 0.22674131;
                } else {
                    return -0.16602043999999999;
                }
            } else {
                if ((float)f[9] < (float)0.46875) {
                    return 0.019846876999999999;
                } else {
                    return 0.098381124;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_25(const double *f)
{
    if ((float)f[29] < (float)9) {
        if ((float)f[26] < (float)2.02837014) {
            if ((float)f[68] < (float)0.274513334) {
                if ((float)f[70] < (float)0.0501010083) {
                    return 0.21599913000000001;
                } else {
                    return 0.080007389999999998;
                }
            } else {
                if ((float)f[0] < (float)3.68647718) {
                    return -0.63755256000000005;
                } else {
                    return -0.17260347000000001;
                }
            }
        } else {
            if ((float)f[58] < (float)5.625) {
                if ((float)f[22] < (float)44) {
                    return 0.041228620000000001;
                } else {
                    return -0.039198289999999997;
                }
            } else {
                if ((float)f[51] < (float)0.0333333351) {
                    return 0.56928060000000003;
                } else {
                    return 0.066695489999999996;
                }
            }
        }
    } else {
        if ((float)f[66] < (float)0.21815148) {
            if ((float)f[16] < (float)4.66822767) {
                if ((float)f[48] < (float)0.375) {
                    return -0.35411631999999998;
                } else {
                    return -0.083089373999999994;
                }
            } else {
                if ((float)f[24] < (float)2.82842708) {
                    return 0.038312577;
                } else {
                    return -0.094429484999999994;
                }
            }
        } else {
            if ((float)f[69] < (float)0.0280662533) {
                if ((float)f[24] < (float)5.12347555) {
                    return -0.65871460000000004;
                } else {
                    return -1.1914939;
                }
            } else {
                if ((float)f[42] < (float)0.46875) {
                    return -1.6517042;
                } else {
                    return -0.20888901000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_26(const double *f)
{
    if ((float)f[16] < (float)5.18293095) {
        if ((float)f[30] < (float)19.5) {
            if ((float)f[58] < (float)5.625) {
                if ((float)f[45] < (float)1.86666667) {
                    return -0.019766634000000002;
                } else {
                    return -0.16227093000000001;
                }
            } else {
                if ((float)f[70] < (float)0.0566861704) {
                    return 0.26201400000000002;
                } else {
                    return 0.018424688000000002;
                }
            }
        } else {
            if ((float)f[66] < (float)0.207929596) {
                if ((float)f[42] < (float)12.65625) {
                    return -0.26304941999999998;
                } else {
                    return 0.060670238000000001;
                }
            } else {
                if ((float)f[70] < (float)0.0731567144) {
                    return 0.4629704;
                } else {
                    return -0.99449885000000005;
                }
            }
        }
    } else {
        if ((float)f[6] < (float)0.216666669) {
            if ((float)f[16] < (float)5.57469893) {
                if ((float)f[46] < (float)5.625) {
                    return -0.056961980000000002;
                } else {
                    return 0.048802393999999999;
                }
            } else {
                if ((float)f[11] < (float)5.6868577) {
                    return 0.039285710000000001;
                } else {
                    return 0.14757538000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)5.56767797) {
                if ((float)f[47] < (float)1.08333337) {
                    return 0.061345869999999997;
                } else {
                    return -0.074923600000000007;
                }
            } else {
                if ((float)f[58] < (float)5.625) {
                    return 0.096780560000000002;
                } else {
                    return 0.15807470000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_27(const double *f)
{
    if ((float)f[16] < (float)4.87053251) {
        if ((float)f[70] < (float)0.0343566202) {
            if ((float)f[38] < (float)0.13333334) {
                if ((float)f[11] < (float)3.06143665) {
                    return 1.3427332999999999;
                } else {
                    return 0.028178020000000002;
                }
            } else {
                if ((float)f[31] < (float)13.8571424) {
                    return 0.21307717000000001;
                } else {
                    return 0.41576415;
                }
            }
        } else {
            if ((float)f[66] < (float)0.193734378) {
                if ((float)f[51] < (float)0.333333343) {
                    return 0.0036315403;
                } else {
                    return -0.17872746;
                }
            } else {
                if ((float)f[15] < (float)3.08345699) {
                    return -0.56267400000000001;
                } else {
                    return 0.27828604000000001;
                }
            }
        }
    } else {
        if ((float)f[67] < (float)0.193288639) {
            if ((float)f[6] < (float)0.183333337) {
                if ((float)f[45] < (float)1.86666667) {
                    return 5.6970737000000001e-05;
                } else {
                    return -0.11257536999999999;
                }
            } else {
                if ((float)f[23] < (float)2.08166599) {
                    return 0.024001336000000002;
                } else {
                    return 0.075166319999999995;
                }
            }
        } else {
            if ((float)f[53] < (float)3.75) {
                if ((float)f[34] < (float)3) {
                    return -0.17583132000000001;
                } else {
                    return -0.54983413000000003;
                }
            } else {
                if ((float)f[45] < (float)4.5) {
                    return -0.1361726;
                } else {
                    return 0.36201280000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_28(const double *f)
{
    if ((float)f[18] < (float)186.75) {
        if ((float)f[67] < (float)0.213595137) {
            if ((float)f[49] < (float)1.5) {
                if ((float)f[16] < (float)5.52586746) {
                    return -0.023204804999999998;
                } else {
                    return 0.050731659999999998;
                }
            } else {
                if ((float)f[42] < (float)14.0625) {
                    return 0.070604929999999996;
                } else {
                    return 0.42408069999999998;
                }
            }
        } else {
            if ((float)f[70] < (float)0.0566861704) {
                if ((float)f[0] < (float)1.65566492) {
                    return 1.1640954999999999;
                } else {
                    return 0.10011355;
                }
            } else {
                if ((float)f[34] < (float)4) {
                    return -0.26748749999999999;
                } else {
                    return -0.76844080000000003;
                }
            }
        }
    } else {
        if ((float)f[67] < (float)0.110822573) {
            if ((float)f[50] < (float)0.100000001) {
                if ((float)f[66] < (float)0.0779608563) {
                    return -0.090186440000000007;
                } else {
                    return -0.33290225000000001;
                }
            } else {
                if ((float)f[1] < (float)3.59434271) {
                    return -0.0067218592999999998;
                } else {
                    return 0.16071916;
                }
            }
        } else {
            if ((float)f[42] < (float)0.46875) {
                if ((float)f[70] < (float)0.168762431) {
                    return -1.4277502;
                } else {
                    return -0.39010783999999998;
                }
            } else {
                if ((float)f[41] < (float)11.25) {
                    return -0.43784475;
                } else {
                    return 0.033237766000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_29(const double *f)
{
    if ((float)f[16] < (float)4.72947264) {
        if ((float)f[70] < (float)0.0302932728) {
            if ((float)f[24] < (float)7.76745367) {
                if ((float)f[11] < (float)2.86662436) {
                    return 1.3661318;
                } else {
                    return 0.21013676000000001;
                }
            } else {
                if ((float)f[41] < (float)13.75) {
                    return 0.0031425820000000001;
                } else {
                    return 1.2982328000000001;
                }
            }
        } else {
            if ((float)f[58] < (float)3.75) {
                if ((float)f[70] < (float)0.304042399) {
                    return -0.41852719999999999;
                } else {
                    return -0.12641256000000001;
                }
            } else {
                if ((float)f[51] < (float)0.0333333351) {
                    return 0.73811789999999999;
                } else {
                    return -0.053455543000000001;
                }
            }
        }
    } else {
        if ((float)f[35] < (float)4) {
            if ((float)f[44] < (float)3.75) {
                if ((float)f[67] < (float)0.177343145) {
                    return 0.041037957999999999;
                } else {
                    return -0.083682080000000006;
                }
            } else {
                if ((float)f[12] < (float)4.70719194) {
                    return 0.19978694999999999;
                } else {
                    return 0.36076459999999999;
                }
            }
        } else {
            if ((float)f[24] < (float)3.20156217) {
                if ((float)f[68] < (float)0.0984836593) {
                    return 0.073929690000000006;
                } else {
                    return -0.086652359999999998;
                }
            } else {
                if ((float)f[66] < (float)0.221309334) {
                    return -0.082796209999999995;
                } else {
                    return -0.65635350000000003;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_30(const double *f)
{
    if ((float)f[6] < (float)0.166666672) {
        if ((float)f[45] < (float)1.86666667) {
            if ((float)f[6] < (float)0.0833333358) {
                if ((float)f[35] < (float)6.66666651) {
                    return -0.069710159999999993;
                } else {
                    return -0.32311390000000001;
                }
            } else {
                if ((float)f[65] < (float)0.319932103) {
                    return 0.027730837000000001;
                } else {
                    return -0.077554289999999998;
                }
            }
        } else {
            if ((float)f[48] < (float)1.625) {
                if ((float)f[16] < (float)4.82884026) {
                    return -0.42058069999999997;
                } else {
                    return -0.14570314000000001;
                }
            } else {
                if ((float)f[11] < (float)4.3338542) {
                    return -0.094581134999999997;
                } else {
                    return 0.34427449999999998;
                }
            }
        }
    } else {
        if ((float)f[72] < (float)0.204543144) {
            if ((float)f[11] < (float)5.05766726) {
                if ((float)f[51] < (float)0.866666675) {
                    return 0.040148771999999999;
                } else {
                    return -0.10739700000000001;
                }
            } else {
                if ((float)f[9] < (float)0.46875) {
                    return -0.0029071409000000002;
                } else {
                    return 0.077275269999999993;
                }
            }
        } else {
            if ((float)f[65] < (float)0.395207584) {
                if ((float)f[9] < (float)0.0625) {
                    return 0.19877908;
                } else {
                    return 0.067710580000000006;
                }
            } else {
                if ((float)f[71] < (float)0.286324263) {
                    return -0.0023291863000000001;
                } else {
                    return 0.13803320999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_31(const double *f)
{
    if ((float)f[6] < (float)0.150000006) {
        if ((float)f[23] < (float)2.08166599) {
            if ((float)f[16] < (float)4.26944304) {
                if ((float)f[35] < (float)4.33333349) {
                    return -0.26563007;
                } else {
                    return -0.78325400000000001;
                }
            } else {
                if ((float)f[7] < (float)13.3458338) {
                    return -0.13194148;
                } else {
                    return 0.76379399999999997;
                }
            }
        } else {
            if ((float)f[52] < (float)1.5) {
                if ((float)f[29] < (float)32.3333321) {
                    return -0.032870304000000003;
                } else {
                    return -0.4704295;
                }
            } else {
                if ((float)f[0] < (float)1.65566492) {
                    return 1.0754159999999999;
                } else {
                    return 0.25124436999999999;
                }
            }
        }
    } else {
        if ((float)f[67] < (float)0.184855029) {
            if ((float)f[70] < (float)0.533872724) {
                if ((float)f[26] < (float)3.09838676) {
                    return 0.048858467000000003;
                } else {
                    return -0.022744437999999999;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return 0.22771422999999999;
                } else {
                    return 0.073551610000000003;
                }
            }
        } else {
            if ((float)f[53] < (float)4.375) {
                if ((float)f[77] < (float)0.0281608161) {
                    return -0.45812616;
                } else {
                    return -0.16276336;
                }
            } else {
                if ((float)f[44] < (float)14.25) {
                    return -0.074453376000000002;
                } else {
                    return 0.44611050000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_32(const double *f)
{
    if ((float)f[16] < (float)5.24813271) {
        if ((float)f[48] < (float)0.375) {
            if ((float)f[35] < (float)4) {
                if ((float)f[51] < (float)0.0333333351) {
                    return 0.16883749000000001;
                } else {
                    return -0.025948394;
                }
            } else {
                if ((float)f[1] < (float)3.75842142) {
                    return -0.25750877999999999;
                } else {
                    return -0.064093170000000005;
                }
            }
        } else {
            if ((float)f[72] < (float)0.124882147) {
                if ((float)f[67] < (float)0.213595137) {
                    return -0.074962920000000002;
                } else {
                    return -0.80903210000000003;
                }
            } else {
                if ((float)f[42] < (float)12.1875) {
                    return 0.037608693999999998;
                } else {
                    return 0.20511631999999999;
                }
            }
        }
    } else {
        if ((float)f[49] < (float)1.5) {
            if ((float)f[16] < (float)5.63647699) {
                if ((float)f[46] < (float)5.625) {
                    return -0.023803731000000002;
                } else {
                    return 0.050662495000000002;
                }
            } else {
                if ((float)f[52] < (float)0.5) {
                    return 0.018626409;
                } else {
                    return 0.066708909999999996;
                }
            }
        } else {
            if ((float)f[47] < (float)1.16666663) {
                if ((float)f[9] < (float)0.0625) {
                    return 0.17671240999999999;
                } else {
                    return 0.083037979999999997;
                }
            } else {
                if ((float)f[11] < (float)5.43103218) {
                    return -0.082519949999999995;
                } else {
                    return 0.063390959999999996;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_33(const double *f)
{
    if ((float)f[16] < (float)4.651443) {
        if ((float)f[11] < (float)4.50004864) {
            if ((float)f[51] < (float)0.333333343) {
                if ((float)f[47] < (float)0.416666657) {
                    return -0.35088629999999998;
                } else {
                    return 0.080978830000000002;
                }
            } else {
                if ((float)f[42] < (float)8.4375) {
                    return -0.32808854999999998;
                } else {
                    return -0.082591159999999997;
                }
            }
        } else {
            if ((float)f[7] < (float)13.3458338) {
                if ((float)f[38] < (float)0.13333334) {
                    return 0.047010936000000003;
                } else {
                    return 0.20311145;
                }
            } else {
                if ((float)f[75] < (float)0.427891612) {
                    return 0.85636500000000004;
                } else {
                    return 0.26269861999999999;
                }
            }
        }
    } else {
        if ((float)f[66] < (float)0.233334228) {
            if ((float)f[43] < (float)14.4642859) {
                if ((float)f[35] < (float)3) {
                    return 0.040197129999999998;
                } else {
                    return -0.013016532000000001;
                }
            } else {
                if ((float)f[67] < (float)0.22492677) {
                    return 0.33822659999999999;
                } else {
                    return -1.2096895000000001;
                }
            }
        } else {
            if ((float)f[15] < (float)2.94945908) {
                if ((float)f[31] < (float)13.8571424) {
                    return -0.28290018;
                } else {
                    return -0.7412552;
                }
            } else {
                if ((float)f[67] < (float)0.184855029) {
                    return -0.051208603999999998;
                } else {
                    return -0.24896765000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_34(const double *f)
{
    if ((float)f[18] < (float)197.5) {
        if ((float)f[23] < (float)2.30940104) {
            if ((float)f[22] < (float)51) {
                if ((float)f[9] < (float)0.0625) {
                    return 0.12838294;
                } else {
                    return 0.011235293;
                }
            } else {
                if ((float)f[24] < (float)5.5) {
                    return -0.036926920000000002;
                } else {
                    return -0.16919337000000001;
                }
            }
        } else {
            if ((float)f[43] < (float)13.3928576) {
                if ((float)f[58] < (float)5.625) {
                    return 0.010588442;
                } else {
                    return 0.063530563999999998;
                }
            } else {
                if ((float)f[31] < (float)0.714285731) {
                    return 0.070457679999999995;
                } else {
                    return 0.29177713;
                }
            }
        }
    } else {
        if ((float)f[1] < (float)1.69984305) {
            if ((float)f[41] < (float)3.125) {
                if ((float)f[23] < (float)1.15470052) {
                    return -0.61043376000000005;
                } else {
                    return -1.9753999;
                }
            } else {
                if ((float)f[13] < (float)1.93293345) {
                    return 2.0574707999999999;
                } else {
                    return -0.42178068000000002;
                }
            }
        } else {
            if ((float)f[24] < (float)3.78593898) {
                if ((float)f[47] < (float)0.75) {
                    return -0.20552729;
                } else {
                    return 0.037298932999999999;
                }
            } else {
                if ((float)f[1] < (float)4.37797642) {
                    return -0.30278583999999997;
                } else {
                    return -0.067967470000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_35(const double *f)
{
    if ((float)f[67] < (float)0.213595137) {
        if ((float)f[6] < (float)0.116666667) {
            if ((float)f[52] < (float)1.5) {
                if ((float)f[0] < (float)3.1131289) {
                    return -0.11826692;
                } else {
                    return 0.027743106999999999;
                }
            } else {
                if ((float)f[45] < (float)0.233333334) {
                    return 1.0961702;
                } else {
                    return 0.20817816;
                }
            }
        } else {
            if ((float)f[23] < (float)1.73205078) {
                if ((float)f[34] < (float)4) {
                    return 0.0053557559999999997;
                } else {
                    return -0.085869230000000005;
                }
            } else {
                if ((float)f[58] < (float)5.625) {
                    return 0.013717507;
                } else {
                    return 0.065071000000000004;
                }
            }
        }
    } else {
        if ((float)f[18] < (float)129.5) {
            if ((float)f[70] < (float)0.0501010083) {
                if ((float)f[75] < (float)0.434556007) {
                    return 0.45414376000000001;
                } else {
                    return 0.031058301999999999;
                }
            } else {
                if ((float)f[75] < (float)0.264153033) {
                    return 0.086557079999999995;
                } else {
                    return -0.25731273999999998;
                }
            }
        } else {
            if ((float)f[70] < (float)0.0651219338) {
                if ((float)f[54] < (float)3.15625) {
                    return -0.15819185999999999;
                } else {
                    return 0.65730920000000004;
                }
            } else {
                if ((float)f[0] < (float)3.19859958) {
                    return -1.0701598000000001;
                } else {
                    return -0.47596382999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_36(const double *f)
{
    if ((float)f[30] < (float)26) {
        if ((float)f[67] < (float)0.201308668) {
            if ((float)f[26] < (float)4.34576988) {
                if ((float)f[68] < (float)0.274513334) {
                    return 0.026930257999999999;
                } else {
                    return -0.23650992000000001;
                }
            } else {
                if ((float)f[66] < (float)0.176367223) {
                    return -0.012785859;
                } else {
                    return -0.19958395000000001;
                }
            }
        } else {
            if ((float)f[70] < (float)0.0566861704) {
                if ((float)f[9] < (float)0.5) {
                    return -0.012925512;
                } else {
                    return 0.42197590000000001;
                }
            } else {
                if ((float)f[34] < (float)4) {
                    return -0.15518211000000001;
                } else {
                    return -0.48594920000000003;
                }
            }
        }
    } else {
        if ((float)f[74] < (float)0.970095098) {
            if ((float)f[68] < (float)0.111729719) {
                if ((float)f[25] < (float)1.15470052) {
                    return 0.10109711;
                } else {
                    return -0.121806204;
                }
            } else {
                if ((float)f[43] < (float)14.4642859) {
                    return -0.38148530000000003;
                } else {
                    return 0.018594097;
                }
            }
        } else {
            if ((float)f[70] < (float)0.275985867) {
                if ((float)f[75] < (float)0.523928702) {
                    return -1.2522202;
                } else {
                    return 0.57092169999999998;
                }
            } else {
                if ((float)f[65] < (float)0.4685013) {
                    return -0.2799258;
                } else {
                    return -1.0779445999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_37(const double *f)
{
    if ((float)f[16] < (float)4.61566591) {
        if ((float)f[70] < (float)0.0302932728) {
            if ((float)f[24] < (float)7.88986683) {
                if ((float)f[17] < (float)123.666664) {
                    return 0.13642977000000001;
                } else {
                    return 0.40089425000000001;
                }
            } else {
                if ((float)f[35] < (float)1) {
                    return 0.22202896;
                } else {
                    return -0.019397273999999999;
                }
            }
        } else {
            if ((float)f[70] < (float)0.338778675) {
                if ((float)f[41] < (float)8.75) {
                    return -0.30178058000000002;
                } else {
                    return 0.073990315000000001;
                }
            } else {
                if ((float)f[69] < (float)0.0855413675) {
                    return -0.056288945999999999;
                } else {
                    return 0.36692799999999998;
                }
            }
        }
    } else {
        if ((float)f[43] < (float)8.03571415) {
            if ((float)f[66] < (float)0.228792354) {
                if ((float)f[35] < (float)2.66666675) {
                    return 0.031832350000000002;
                } else {
                    return -0.015438365000000001;
                }
            } else {
                if ((float)f[69] < (float)0.027004553) {
                    return -0.35023310000000002;
                } else {
                    return -0.063584829999999995;
                }
            }
        } else {
            if ((float)f[48] < (float)2) {
                if ((float)f[67] < (float)0.22492677) {
                    return 0.12657473999999999;
                } else {
                    return -0.93253386000000005;
                }
            } else {
                if ((float)f[11] < (float)4.6386528) {
                    return 0.32606976999999998;
                } else {
                    return 0.83258849999999995;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_38(const double *f)
{
    if ((float)f[29] < (float)28.333334) {
        if ((float)f[49] < (float)1.92857146) {
            if ((float)f[67] < (float)0.193288639) {
                if ((float)f[23] < (float)2.88675141) {
                    return -0.016783498000000001;
                } else {
                    return 0.02908442;
                }
            } else {
                if ((float)f[29] < (float)8) {
                    return -0.085878129999999997;
                } else {
                    return -0.36737900000000001;
                }
            }
        } else {
            if ((float)f[38] < (float)0.400000006) {
                if ((float)f[11] < (float)4.38090372) {
                    return -0.058570135000000002;
                } else {
                    return 0.079340030000000006;
                }
            } else {
                if ((float)f[47] < (float)1.08333337) {
                    return 0.14956032;
                } else {
                    return 0.44884615999999999;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)10.2138023) {
            if ((float)f[12] < (float)4.06843042) {
                if ((float)f[73] < (float)0.580345511) {
                    return -1.1321785;
                } else {
                    return 1.6686266999999999;
                }
            } else {
                if ((float)f[7] < (float)12.979167) {
                    return -0.50282663000000005;
                } else {
                    return 0.95658635999999997;
                }
            }
        } else {
            if ((float)f[26] < (float)2.85356927) {
                if ((float)f[68] < (float)0.212577581) {
                    return -0.081216389999999999;
                } else {
                    return -0.49442892999999999;
                }
            } else {
                if ((float)f[70] < (float)0.341946751) {
                    return -0.77058667000000003;
                } else {
                    return -0.28372964000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_39(const double *f)
{
    if ((float)f[6] < (float)0.166666672) {
        if ((float)f[23] < (float)2.30940104) {
            if ((float)f[16] < (float)4.26944304) {
                if ((float)f[35] < (float)4.33333349) {
                    return -0.17456569;
                } else {
                    return -0.57836514999999999;
                }
            } else {
                if ((float)f[45] < (float)12.666667) {
                    return -0.074071070000000003;
                } else {
                    return 0.62130123000000004;
                }
            }
        } else {
            if ((float)f[46] < (float)11.25) {
                if ((float)f[6] < (float)0.0666666701) {
                    return -0.11581377;
                } else {
                    return -0.0019515086;
                }
            } else {
                if ((float)f[45] < (float)0.233333334) {
                    return 1.0030512;
                } else {
                    return 0.23294885000000001;
                }
            }
        }
    } else {
        if ((float)f[66] < (float)0.100751683) {
            if ((float)f[9] < (float)0.0625) {
                if ((float)f[72] < (float)1.42150581) {
                    return 0.17790942000000001;
                } else {
                    return -1.1527877;
                }
            } else {
                if ((float)f[65] < (float)0.264881849) {
                    return 0.087536849999999999;
                } else {
                    return 0.028436610000000001;
                }
            }
        } else {
            if ((float)f[11] < (float)4.8196125) {
                if ((float)f[72] < (float)0.0950903073) {
                    return -0.19537450000000001;
                } else {
                    return -0.037755799999999999;
                }
            } else {
                if ((float)f[9] < (float)0.34375) {
                    return -0.035760220000000002;
                } else {
                    return 0.032912914000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_40(const double *f)
{
    if ((float)f[6] < (float)0.183333337) {
        if ((float)f[45] < (float)1.86666667) {
            if ((float)f[65] < (float)0.371094942) {
                if ((float)f[6] < (float)0.0833333358) {
                    return -0.077848226000000006;
                } else {
                    return 0.027074643999999998;
                }
            } else {
                if ((float)f[15] < (float)1.65447068) {
                    return -0.25693300000000002;
                } else {
                    return -0.050651500000000002;
                }
            }
        } else {
            if ((float)f[48] < (float)1.625) {
                if ((float)f[11] < (float)4.50004864) {
                    return -0.24983785999999999;
                } else {
                    return -0.063993709999999995;
                }
            } else {
                if ((float)f[11] < (float)4.39007139) {
                    return -0.028242234000000001;
                } else {
                    return 0.26681139999999998;
                }
            }
        }
    } else {
        if ((float)f[72] < (float)0.162421077) {
            if ((float)f[11] < (float)5.00911999) {
                if ((float)f[51] < (float)0.899999976) {
                    return 0.047434485999999998;
                } else {
                    return -0.10219099399999999;
                }
            } else {
                if ((float)f[9] < (float)0.53125) {
                    return -0.0077478136000000003;
                } else {
                    return 0.064422549999999995;
                }
            }
        } else {
            if ((float)f[32] < (float)1.66666663) {
                if ((float)f[9] < (float)0.0625) {
                    return 0.13144410000000001;
                } else {
                    return 0.023013570000000001;
                }
            } else {
                if ((float)f[67] < (float)0.0485366173) {
                    return 0.13617043000000001;
                } else {
                    return 0.053326885999999997;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_41(const double *f)
{
    if ((float)f[66] < (float)0.224824056) {
        if ((float)f[48] < (float)1.6875) {
            if ((float)f[16] < (float)5.43494225) {
                if ((float)f[72] < (float)0.178450778) {
                    return -0.078790719999999995;
                } else {
                    return -0.00088446029999999999;
                }
            } else {
                if ((float)f[22] < (float)104) {
                    return 0.020240009;
                } else {
                    return 0.14110592999999999;
                }
            }
        } else {
            if ((float)f[16] < (float)4.08239031) {
                if ((float)f[25] < (float)0.975900054) {
                    return -0.69044536000000001;
                } else {
                    return -0.079059809999999994;
                }
            } else {
                if ((float)f[42] < (float)14.0625) {
                    return 0.064215060000000004;
                } else {
                    return 0.35084638000000001;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)2.61047888) {
            if ((float)f[71] < (float)0.167520314) {
                if ((float)f[77] < (float)0.013290735) {
                    return -0.94120234000000003;
                } else {
                    return -0.39730569999999998;
                }
            } else {
                if ((float)f[69] < (float)0.214697435) {
                    return 0.19564822000000001;
                } else {
                    return -1.2264972000000001;
                }
            }
        } else {
            if ((float)f[71] < (float)0.117421038) {
                if ((float)f[15] < (float)3.18993354) {
                    return -0.18697442;
                } else {
                    return -0.011444645999999999;
                }
            } else {
                if ((float)f[4] < (float)5.80000019) {
                    return 0.076508110000000004;
                } else {
                    return 0.55546116999999995;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_42(const double *f)
{
    if ((float)f[58] < (float)5.625) {
        if ((float)f[34] < (float)3) {
            if ((float)f[15] < (float)4.83666754) {
                if ((float)f[70] < (float)0.612035096) {
                    return -0.00033291662000000001;
                } else {
                    return 0.075101370000000001;
                }
            } else {
                if ((float)f[24] < (float)3.46410155) {
                    return 0.043823738000000001;
                } else {
                    return 0.12135410000000001;
                }
            }
        } else {
            if ((float)f[71] < (float)0.0560775325) {
                if ((float)f[16] < (float)4.55471945) {
                    return -0.40785336;
                } else {
                    return -0.12033536;
                }
            } else {
                if ((float)f[16] < (float)3.53643227) {
                    return 0.10341504999999999;
                } else {
                    return -0.041229500000000002;
                }
            }
        }
    } else {
        if ((float)f[46] < (float)5.625) {
            if ((float)f[16] < (float)5.47373486) {
                if ((float)f[16] < (float)4.26944304) {
                    return 0.45091747999999998;
                } else {
                    return -0.095592103999999997;
                }
            } else {
                if ((float)f[7] < (float)1.20833337) {
                    return -0.0079390320000000004;
                } else {
                    return 0.054542004999999998;
                }
            }
        } else {
            if ((float)f[45] < (float)0.233333334) {
                if ((float)f[11] < (float)2.86662436) {
                    return 1.0459388000000001;
                } else {
                    return 0.61073140000000004;
                }
            } else {
                if ((float)f[72] < (float)0.156003296) {
                    return 0.0069306439999999997;
                } else {
                    return 0.084798289999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_43(const double *f)
{
    if ((float)f[18] < (float)230.75) {
        if ((float)f[26] < (float)3.10452819) {
            if ((float)f[68] < (float)0.268645883) {
                if ((float)f[70] < (float)0.0566861704) {
                    return 0.12068149;
                } else {
                    return 0.020460226000000001;
                }
            } else {
                if ((float)f[15] < (float)4.34202671) {
                    return -0.31267803999999999;
                } else {
                    return -0.078732125;
                }
            }
        } else {
            if ((float)f[67] < (float)0.125977412) {
                if ((float)f[24] < (float)4.3204937) {
                    return 0.020682393;
                } else {
                    return -0.036362039999999998;
                }
            } else {
                if ((float)f[51] < (float)0.0333333351) {
                    return 0.65952915000000001;
                } else {
                    return -0.13121442;
                }
            }
        }
    } else {
        if ((float)f[68] < (float)0.203183264) {
            if ((float)f[50] < (float)0.0333333351) {
                if ((float)f[65] < (float)0.390643477) {
                    return -0.21986053999999999;
                } else {
                    return -0.69970447000000002;
                }
            } else {
                if ((float)f[37] < (float)36.1428566) {
                    return 0.024622021000000001;
                } else {
                    return -0.60998889999999995;
                }
            }
        } else {
            if ((float)f[72] < (float)0.789451659) {
                if ((float)f[7] < (float)0.125) {
                    return -2.2225785;
                } else {
                    return -0.75216632999999999;
                }
            } else {
                if ((float)f[7] < (float)1.32500005) {
                    return 2.1264495999999999;
                } else {
                    return -0.16358909999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_44(const double *f)
{
    if ((float)f[48] < (float)0.875) {
        if ((float)f[51] < (float)0.899999976) {
            if ((float)f[18] < (float)230.75) {
                if ((float)f[65] < (float)0.418272823) {
                    return 0.016243568;
                } else {
                    return -0.049833924000000002;
                }
            } else {
                if ((float)f[34] < (float)43) {
                    return -0.19334465000000001;
                } else {
                    return -0.79741483999999996;
                }
            }
        } else {
            if ((float)f[11] < (float)4.77278185) {
                if ((float)f[16] < (float)4.3541851) {
                    return -0.45721188000000001;
                } else {
                    return -0.12889473000000001;
                }
            } else {
                if ((float)f[11] < (float)5.19372272) {
                    return -0.043208674000000002;
                } else {
                    return 0.030692701999999999;
                }
            }
        }
    } else {
        if ((float)f[73] < (float)0.0548771024) {
            if ((float)f[16] < (float)4.82884026) {
                if ((float)f[67] < (float)0.132269472) {
                    return 0.0052090210000000003;
                } else {
                    return -0.47194192000000001;
                }
            } else {
                if ((float)f[67] < (float)0.171666995) {
                    return 0.010509885;
                } else {
                    return -0.16791017;
                }
            }
        } else {
            if ((float)f[29] < (float)4) {
                if ((float)f[7] < (float)1.58124995) {
                    return 0.024545282000000002;
                } else {
                    return -0.15007049;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return 0.15418634000000001;
                } else {
                    return 0.044768876999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_45(const double *f)
{
    if ((float)f[67] < (float)0.213595137) {
        if ((float)f[42] < (float)12.1875) {
            if ((float)f[16] < (float)4.79457855) {
                if ((float)f[45] < (float)1.63333333) {
                    return 0.011319894;
                } else {
                    return -0.12665841999999999;
                }
            } else {
                if ((float)f[32] < (float)0.400000006) {
                    return 0.048323717000000002;
                } else {
                    return -0.0025151712000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)4.15803051) {
                if ((float)f[74] < (float)0.33844465) {
                    return -0.28235110000000002;
                } else {
                    return 0.056109507000000003;
                }
            } else {
                if ((float)f[45] < (float)12.666667) {
                    return 0.12888685999999999;
                } else {
                    return 0.43614459999999999;
                }
            }
        }
    } else {
        if ((float)f[53] < (float)1.875) {
            if ((float)f[34] < (float)3) {
                if ((float)f[37] < (float)4.42857122) {
                    return -0.15824653;
                } else {
                    return 0.41721701999999999;
                }
            } else {
                if ((float)f[16] < (float)3.53643227) {
                    return 0.34421137000000002;
                } else {
                    return -0.56389356000000002;
                }
            }
        } else {
            if ((float)f[75] < (float)0.288758576) {
                if ((float)f[42] < (float)2.8125) {
                    return 0.1508852;
                } else {
                    return 0.79749227;
                }
            } else {
                if ((float)f[11] < (float)4.64532375) {
                    return -0.52195970000000003;
                } else {
                    return -0.093700339999999993;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_46(const double *f)
{
    if ((float)f[23] < (float)3.78593898) {
        if ((float)f[16] < (float)4.53132582) {
            if ((float)f[35] < (float)3.66666675) {
                if ((float)f[45] < (float)0.699999988) {
                    return 0.060693092999999997;
                } else {
                    return -0.10039845999999999;
                }
            } else {
                if ((float)f[42] < (float)12.1875) {
                    return -0.37342303999999998;
                } else {
                    return -0.013841452000000001;
                }
            }
        } else {
            if ((float)f[43] < (float)6.96428585) {
                if ((float)f[35] < (float)2.66666675) {
                    return 0.013376457;
                } else {
                    return -0.032277423999999999;
                }
            } else {
                if ((float)f[51] < (float)2.36666656) {
                    return 0.14231962000000001;
                } else {
                    return -0.048018900000000003;
                }
            }
        }
    } else {
        if ((float)f[52] < (float)2) {
            if ((float)f[6] < (float)0.0500000007) {
                if ((float)f[26] < (float)7.4877677) {
                    return -0.14734314000000001;
                } else {
                    return 0.68800779999999995;
                }
            } else {
                if ((float)f[69] < (float)0.348376006) {
                    return 0.036596893999999998;
                } else {
                    return 0.18894927;
                }
            }
        } else {
            if ((float)f[8] < (float)0.208333328) {
                if ((float)f[12] < (float)2.47044563) {
                    return 1.3480611;
                } else {
                    return 0.60973363999999997;
                }
            } else {
                if ((float)f[75] < (float)0.155532926) {
                    return -0.49898258000000001;
                } else {
                    return 0.35557466999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_47(const double *f)
{
    if ((float)f[58] < (float)5.625) {
        if ((float)f[34] < (float)5) {
            if ((float)f[11] < (float)5.52800751) {
                if ((float)f[71] < (float)0.109953865) {
                    return -0.022443047000000001;
                } else {
                    return 0.019812604000000001;
                }
            } else {
                if ((float)f[11] < (float)5.74304581) {
                    return 0.046011693999999999;
                } else {
                    return 0.12375909;
                }
            }
        } else {
            if ((float)f[71] < (float)0.0671120137) {
                if ((float)f[74] < (float)1.74135196) {
                    return -0.12843589999999999;
                } else {
                    return -0.53618705;
                }
            } else {
                if ((float)f[11] < (float)5.12794542) {
                    return -0.038712262999999997;
                } else {
                    return 0.19666348;
                }
            }
        }
    } else {
        if ((float)f[52] < (float)0.75) {
            if ((float)f[16] < (float)5.39187336) {
                if ((float)f[52] < (float)0.5) {
                    return -0.31878313000000003;
                } else {
                    return -0.080798339999999996;
                }
            } else {
                if ((float)f[52] < (float)0.5) {
                    return -0.050832726000000002;
                } else {
                    return 0.04502457;
                }
            }
        } else {
            if ((float)f[51] < (float)0.0333333351) {
                if ((float)f[11] < (float)2.86662436) {
                    return 0.89638424000000005;
                } else {
                    return 0.46824905;
                }
            } else {
                if ((float)f[26] < (float)2.79965973) {
                    return 0.088468080000000004;
                } else {
                    return 0.023526809999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_48(const double *f)
{
    if ((float)f[23] < (float)1.73205078) {
        if ((float)f[34] < (float)5) {
            if ((float)f[68] < (float)0.260431558) {
                if ((float)f[9] < (float)0.0625) {
                    return 0.077496339999999997;
                } else {
                    return -0.0089360280000000004;
                }
            } else {
                if ((float)f[75] < (float)0.997551143) {
                    return -0.22726345000000001;
                } else {
                    return 0.21254480000000001;
                }
            }
        } else {
            if ((float)f[58] < (float)3.75) {
                if ((float)f[24] < (float)5.59761858) {
                    return -0.11318038;
                } else {
                    return -0.31897959999999997;
                }
            } else {
                if ((float)f[68] < (float)0.264102817) {
                    return -0.032601949999999998;
                } else {
                    return -0.62551699999999999;
                }
            }
        }
    } else {
        if ((float)f[42] < (float)2.8125) {
            if ((float)f[16] < (float)5.49121857) {
                if ((float)f[6] < (float)0.0500000007) {
                    return -0.26807029999999998;
                } else {
                    return -0.0092192090000000008;
                }
            } else {
                if ((float)f[22] < (float)99) {
                    return 0.027235118999999999;
                } else {
                    return 0.13556874999999999;
                }
            }
        } else {
            if ((float)f[16] < (float)4.31361437) {
                if ((float)f[26] < (float)7.4877677) {
                    return -0.058916837;
                } else {
                    return 0.89790344;
                }
            } else {
                if ((float)f[48] < (float)1.875) {
                    return 0.087920929999999994;
                } else {
                    return 0.37210140000000003;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_49(const double *f)
{
    if ((float)f[67] < (float)0.196936369) {
        if ((float)f[50] < (float)0.0333333351) {
            if ((float)f[1] < (float)4.68609667) {
                if ((float)f[9] < (float)0.125) {
                    return -0.16017464000000001;
                } else {
                    return -0.037602073999999999;
                }
            } else {
                if ((float)f[46] < (float)1.875) {
                    return -0.055971052;
                } else {
                    return 0.023075816999999998;
                }
            }
        } else {
            if ((float)f[70] < (float)0.56954056) {
                if ((float)f[26] < (float)5.13809299) {
                    return 0.0095795029999999996;
                } else {
                    return -0.064211359999999995;
                }
            } else {
                if ((float)f[43] < (float)1.60714281) {
                    return 0.058436103000000003;
                } else {
                    return 0.23895986;
                }
            }
        }
    } else {
        if ((float)f[56] < (float)11.4333334) {
            if ((float)f[11] < (float)4.582757) {
                if ((float)f[32] < (float)0.600000024) {
                    return 0.14984873000000001;
                } else {
                    return -0.56287869999999995;
                }
            } else {
                if ((float)f[54] < (float)0.9375) {
                    return -0.17082089;
                } else {
                    return -0.021056978000000001;
                }
            }
        } else {
            if ((float)f[46] < (float)1.875) {
                if ((float)f[31] < (float)8) {
                    return 0.36252456999999999;
                } else {
                    return 0.91895086000000004;
                }
            } else {
                if ((float)f[38] < (float)1.93333328) {
                    return 0.28731839999999997;
                } else {
                    return -0.76786290000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_50(const double *f)
{
    if ((float)f[70] < (float)0.0302932728) {
        if ((float)f[31] < (float)13.8571424) {
            if ((float)f[51] < (float)0.13333334) {
                if ((float)f[77] < (float)0.00808322243) {
                    return 1.2249509000000001;
                } else {
                    return 0.36205763000000002;
                }
            } else {
                if ((float)f[13] < (float)2.4485991) {
                    return -0.092667689999999997;
                } else {
                    return 0.10435223;
                }
            }
        } else {
            if ((float)f[66] < (float)0.167034686) {
                if ((float)f[75] < (float)0.441285014) {
                    return 0.32608297000000003;
                } else {
                    return -0.47299585;
                }
            } else {
                if ((float)f[32] < (float)1.60000002) {
                    return 0.021649804000000002;
                } else {
                    return 0.56064369999999997;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)4.26944304) {
            if ((float)f[51] < (float)0.100000001) {
                if ((float)f[46] < (float)1.875) {
                    return -0.10895075999999999;
                } else {
                    return 0.6366619;
                }
            } else {
                if ((float)f[42] < (float)2.8125) {
                    return -0.37617728;
                } else {
                    return -0.14644937;
                }
            }
        } else {
            if ((float)f[66] < (float)0.245331094) {
                if ((float)f[43] < (float)8.5714283) {
                    return -0.00095896640000000003;
                } else {
                    return 0.087618550000000003;
                }
            } else {
                if ((float)f[53] < (float)1.25) {
                    return -0.42591262000000002;
                } else {
                    return -0.13390642;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_51(const double *f)
{
    if ((float)f[71] < (float)0.0944906846) {
        if ((float)f[16] < (float)4.55471945) {
            if ((float)f[51] < (float)0.13333334) {
                if ((float)f[38] < (float)0.13333334) {
                    return 0.16830740999999999;
                } else {
                    return -0.63527626000000004;
                }
            } else {
                if ((float)f[55] < (float)12.7857141) {
                    return -0.24315691;
                } else {
                    return 0.079505764000000007;
                }
            }
        } else {
            if ((float)f[49] < (float)1.5) {
                if ((float)f[16] < (float)5.67956305) {
                    return -0.039298143000000001;
                } else {
                    return 0.023333567999999999;
                }
            } else {
                if ((float)f[67] < (float)0.22492677) {
                    return 0.033226230000000002;
                } else {
                    return -0.68111200000000005;
                }
            }
        }
    } else {
        if ((float)f[50] < (float)0.0333333351) {
            if ((float)f[72] < (float)0.322742522) {
                if ((float)f[12] < (float)2.15041232) {
                    return 0.32815796000000003;
                } else {
                    return -0.085159609999999997;
                }
            } else {
                if ((float)f[68] < (float)0.245575368) {
                    return 0.0025316763000000002;
                } else {
                    return 1.5326112999999999;
                }
            }
        } else {
            if ((float)f[70] < (float)0.0609837547) {
                if ((float)f[31] < (float)0.714285731) {
                    return 0.041151920000000002;
                } else {
                    return 0.17288481999999999;
                }
            } else {
                if ((float)f[67] < (float)0.125056818) {
                    return 0.033670406999999999;
                } else {
                    return -0.034051847000000003;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_52(const double *f)
{
    if ((float)f[68] < (float)0.264102817) {
        if ((float)f[70] < (float)0.0651219338) {
            if ((float)f[31] < (float)0.714285731) {
                if ((float)f[29] < (float)29.666666) {
                    return 0.019233377999999999;
                } else {
                    return -0.72364519999999999;
                }
            } else {
                if ((float)f[9] < (float)5.3083334) {
                    return 0.096363569999999996;
                } else {
                    return 0.40228447000000001;
                }
            }
        } else {
            if ((float)f[16] < (float)4.39102316) {
                if ((float)f[67] < (float)0.121266969) {
                    return -0.063039209999999998;
                } else {
                    return -0.31098472999999999;
                }
            } else {
                if ((float)f[32] < (float)0.333333343) {
                    return 0.050337224999999999;
                } else {
                    return -0.0061049284000000001;
                }
            }
        }
    } else {
        if ((float)f[24] < (float)3.68555737) {
            if ((float)f[11] < (float)4.4512496) {
                if ((float)f[72] < (float)0.247395337) {
                    return -0.68079630000000002;
                } else {
                    return -0.024288391999999999;
                }
            } else {
                if ((float)f[65] < (float)0.167965442) {
                    return -0.20503420999999999;
                } else {
                    return 0.14152983999999999;
                }
            }
        } else {
            if ((float)f[29] < (float)3) {
                if ((float)f[2] < (float)154.75) {
                    return 0.56205064000000005;
                } else {
                    return 1.3067979000000001;
                }
            } else {
                if ((float)f[70] < (float)0.0343566202) {
                    return 0.104623415;
                } else {
                    return -0.083937209999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_53(const double *f)
{
    if ((float)f[74] < (float)0.159665748) {
        if ((float)f[15] < (float)4.03830242) {
            if ((float)f[74] < (float)0.0848040506) {
                if ((float)f[67] < (float)0.158121869) {
                    return -0.19775651;
                } else {
                    return -0.50414365999999999;
                }
            } else {
                if ((float)f[22] < (float)46) {
                    return 0.0132009685;
                } else {
                    return -0.13540068;
                }
            }
        } else {
            if ((float)f[56] < (float)0.200000003) {
                if ((float)f[11] < (float)5.48448944) {
                    return -0.091807805000000006;
                } else {
                    return 0.016880533;
                }
            } else {
                if ((float)f[38] < (float)0.13333334) {
                    return -0.14827576000000001;
                } else {
                    return 0.064667799999999998;
                }
            }
        }
    } else {
        if ((float)f[50] < (float)0.100000001) {
            if ((float)f[9] < (float)0.125) {
                if ((float)f[30] < (float)5.75) {
                    return 0.018628715000000001;
                } else {
                    return -0.10109985;
                }
            } else {
                if ((float)f[32] < (float)5.9333334) {
                    return -0.0061090179999999999;
                } else {
                    return 0.060846783000000002;
                }
            }
        } else {
            if ((float)f[9] < (float)0.0625) {
                if ((float)f[29] < (float)4) {
                    return -0.1553583;
                } else {
                    return 0.13727401;
                }
            } else {
                if ((float)f[58] < (float)3.75) {
                    return -0.010318035;
                } else {
                    return 0.048805191999999997;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_54(const double *f)
{
    if ((float)f[72] < (float)0.218072593) {
        if ((float)f[11] < (float)4.88877821) {
            if ((float)f[51] < (float)0.833333313) {
                if ((float)f[30] < (float)3.5) {
                    return 0.11859828;
                } else {
                    return -0.045042638000000003;
                }
            } else {
                if ((float)f[43] < (float)11.25) {
                    return -0.13589904999999999;
                } else {
                    return 0.0041315253000000001;
                }
            }
        } else {
            if ((float)f[38] < (float)6.66666651) {
                if ((float)f[9] < (float)0.53125) {
                    return -0.014698944;
                } else {
                    return 0.04320976;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return 0.577156;
                } else {
                    return 0.23189894999999999;
                }
            }
        }
    } else {
        if ((float)f[41] < (float)5.625) {
            if ((float)f[29] < (float)14.666667) {
                if ((float)f[65] < (float)0.432372659) {
                    return 0.00015658472999999999;
                } else {
                    return -0.067070770000000002;
                }
            } else {
                if ((float)f[52] < (float)0.5) {
                    return -0.45471729999999999;
                } else {
                    return -0.073723010000000005;
                }
            }
        } else {
            if ((float)f[26] < (float)4.88242722) {
                if ((float)f[43] < (float)2.14285707) {
                    return 0.041190485999999998;
                } else {
                    return 0.12499916;
                }
            } else {
                if ((float)f[1] < (float)4.16668797) {
                    return -0.063613093999999995;
                } else {
                    return 0.030278836999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_55(const double *f)
{
    if ((float)f[23] < (float)3.21455026) {
        if ((float)f[24] < (float)6.05530071) {
            if ((float)f[68] < (float)0.260431558) {
                if ((float)f[34] < (float)38) {
                    return 0.00086711969999999998;
                } else {
                    return -0.39717799999999998;
                }
            } else {
                if ((float)f[24] < (float)2.5) {
                    return -0.29143607999999999;
                } else {
                    return -0.057173590000000003;
                }
            }
        } else {
            if ((float)f[31] < (float)20.4285717) {
                if ((float)f[19] < (float)129) {
                    return 0.039705306000000003;
                } else {
                    return -0.081893234999999995;
                }
            } else {
                if ((float)f[70] < (float)0.321338147) {
                    return -0.57451759999999996;
                } else {
                    return -0.19278120000000001;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)14.5258389) {
            if ((float)f[31] < (float)1.42857146) {
                if ((float)f[67] < (float)0.136704266) {
                    return 0.015707117;
                } else {
                    return -0.088791320000000007;
                }
            } else {
                if ((float)f[70] < (float)0.054553315) {
                    return 0.13379055000000001;
                } else {
                    return 0.035255488000000001;
                }
            }
        } else {
            if ((float)f[77] < (float)0.0129237687) {
                if ((float)f[67] < (float)0.038033288) {
                    return 0.1694782;
                } else {
                    return 0.62756829999999997;
                }
            } else {
                if ((float)f[31] < (float)5.14285707) {
                    return 0.16329293;
                } else {
                    return -0.057775076000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_56(const double *f)
{
    if ((float)f[66] < (float)0.224824056) {
        if ((float)f[42] < (float)12.1875) {
            if ((float)f[53] < (float)8.75) {
                if ((float)f[6] < (float)0.166666672) {
                    return -0.019277465000000001;
                } else {
                    return 0.013601558;
                }
            } else {
                if ((float)f[51] < (float)0.233333334) {
                    return 0.082570500000000005;
                } else {
                    return -0.11581042;
                }
            }
        } else {
            if ((float)f[51] < (float)2.20000005) {
                if ((float)f[11] < (float)4.1814146) {
                    return 0.047704535999999999;
                } else {
                    return 0.19694096;
                }
            } else {
                if ((float)f[12] < (float)4.59540033) {
                    return -0.089189050000000006;
                } else {
                    return 0.20113924;
                }
            }
        }
    } else {
        if ((float)f[71] < (float)0.12821281) {
            if ((float)f[77] < (float)0.0137376031) {
                if ((float)f[73] < (float)0.358269244) {
                    return -0.74767819999999996;
                } else {
                    return 0.030419160000000001;
                }
            } else {
                if ((float)f[69] < (float)0.0234836843) {
                    return -0.23962006999999999;
                } else {
                    return -0.041247915000000003;
                }
            }
        } else {
            if ((float)f[69] < (float)0.214697435) {
                if ((float)f[46] < (float)11.25) {
                    return 0.095270335999999997;
                } else {
                    return 0.57733860000000004;
                }
            } else {
                if ((float)f[3] < (float)14.3438311) {
                    return 1.1720937;
                } else {
                    return -1.4028792000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_57(const double *f)
{
    if ((float)f[74] < (float)0.159665748) {
        if ((float)f[15] < (float)3.90959525) {
            if ((float)f[45] < (float)1.86666667) {
                if ((float)f[30] < (float)5.5) {
                    return 0.11847892;
                } else {
                    return -0.10786828;
                }
            } else {
                if ((float)f[12] < (float)4.44693518) {
                    return -0.21625124000000001;
                } else {
                    return -0.073040469999999996;
                }
            }
        } else {
            if ((float)f[56] < (float)0.200000003) {
                if ((float)f[11] < (float)5.63318348) {
                    return -0.073227815000000002;
                } else {
                    return 0.058782547999999997;
                }
            } else {
                if ((float)f[38] < (float)0.13333334) {
                    return -0.12403550000000001;
                } else {
                    return 0.053383720000000003;
                }
            }
        }
    } else {
        if ((float)f[52] < (float)2) {
            if ((float)f[53] < (float)8.125) {
                if ((float)f[6] < (float)0.166666672) {
                    return -0.016133627000000001;
                } else {
                    return 0.019772966999999999;
                }
            } else {
                if ((float)f[51] < (float)0.0333333351) {
                    return 0.13520024999999999;
                } else {
                    return -0.078718990000000003;
                }
            }
        } else {
            if ((float)f[11] < (float)2.86662436) {
                if ((float)f[16] < (float)3.84079599) {
                    return 0.95930289999999996;
                } else {
                    return -0.43025437;
                }
            } else {
                if ((float)f[69] < (float)0.218853161) {
                    return 0.34833370000000002;
                } else {
                    return 0.021237800000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_58(const double *f)
{
    if ((float)f[70] < (float)0.594500303) {
        if ((float)f[26] < (float)4.62704277) {
            if ((float)f[18] < (float)209.5) {
                if ((float)f[68] < (float)0.260431558) {
                    return 0.0094096549999999994;
                } else {
                    return -0.10094094000000001;
                }
            } else {
                if ((float)f[68] < (float)0.219640389) {
                    return -0.073278285999999998;
                } else {
                    return -0.45797569999999999;
                }
            }
        } else {
            if ((float)f[11] < (float)2.86662436) {
                if ((float)f[3] < (float)23.4653015) {
                    return 1.0496620000000001;
                } else {
                    return -0.023223585000000001;
                }
            } else {
                if ((float)f[66] < (float)0.168496445) {
                    return -0.033094406;
                } else {
                    return -0.14203689999999999;
                }
            }
        }
    } else {
        if ((float)f[46] < (float)5.625) {
            if ((float)f[34] < (float)5) {
                if ((float)f[34] < (float)1) {
                    return 0.094073080000000003;
                } else {
                    return 0.010355101;
                }
            } else {
                if ((float)f[58] < (float)3.75) {
                    return -0.31994060000000002;
                } else {
                    return -0.031323172000000003;
                }
            }
        } else {
            if ((float)f[43] < (float)1.60714281) {
                if ((float)f[6] < (float)0.0833333358) {
                    return -0.019740483;
                } else {
                    return 0.071036084999999999;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return 0.43585752999999999;
                } else {
                    return 0.18098168000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_59(const double *f)
{
    if ((float)f[70] < (float)0.0477371663) {
        if ((float)f[68] < (float)0.274513334) {
            if ((float)f[36] < (float)0.5) {
                if ((float)f[45] < (float)2.0999999) {
                    return 0.036437259999999999;
                } else {
                    return -0.32742300000000002;
                }
            } else {
                if ((float)f[17] < (float)203.666672) {
                    return 0.111761205;
                } else {
                    return -0.48146159999999999;
                }
            }
        } else {
            if ((float)f[26] < (float)4.11732674) {
                if ((float)f[35] < (float)2.66666675) {
                    return -0.016768595000000001;
                } else {
                    return -0.23777632000000001;
                }
            } else {
                if ((float)f[2] < (float)149.616669) {
                    return 0.21379783999999999;
                } else {
                    return 1.0930740000000001;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)4.15803051) {
            if ((float)f[45] < (float)0.233333334) {
                if ((float)f[52] < (float)0.5) {
                    return -0.2209719;
                } else {
                    return 0.67028266000000003;
                }
            } else {
                if ((float)f[42] < (float)5.625) {
                    return -0.35226098;
                } else {
                    return -0.112487376;
                }
            }
        } else {
            if ((float)f[74] < (float)0.121066518) {
                if ((float)f[26] < (float)2.52982211) {
                    return -0.026976877999999999;
                } else {
                    return -0.15792254;
                }
            } else {
                if ((float)f[66] < (float)0.245331094) {
                    return 0.0058437656000000001;
                } else {
                    return -0.16843389;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_60(const double *f)
{
    if ((float)f[32] < (float)0.400000006) {
        if ((float)f[51] < (float)0.13333334) {
            if ((float)f[69] < (float)0.0962805003) {
                if ((float)f[72] < (float)0.511479735) {
                    return 0.14408462999999999;
                } else {
                    return 0.031003688000000001;
                }
            } else {
                if ((float)f[11] < (float)2.86662436) {
                    return 0.77941839999999996;
                } else {
                    return 0.30362704000000001;
                }
            }
        } else {
            if ((float)f[29] < (float)1) {
                if ((float)f[70] < (float)0.243877202) {
                    return -0.26020953000000002;
                } else {
                    return -0.057509629999999999;
                }
            } else {
                if ((float)f[53] < (float)8.75) {
                    return 0.031685642999999999;
                } else {
                    return -0.062720650000000003;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)1.37641716) {
            if ((float)f[65] < (float)0.486124128) {
                if ((float)f[8] < (float)0.0416666679) {
                    return -0.46422479999999999;
                } else {
                    return -0.12210279;
                }
            } else {
                if ((float)f[72] < (float)1.24395776) {
                    return -0.99912230000000002;
                } else {
                    return -2.2261538999999999;
                }
            }
        } else {
            if ((float)f[26] < (float)2.79965973) {
                if ((float)f[31] < (float)1.57142854) {
                    return -0.019576026;
                } else {
                    return 0.037861752999999998;
                }
            } else {
                if ((float)f[72] < (float)0.259874612) {
                    return -0.055310246;
                } else {
                    return 0.0033686159;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_61(const double *f)
{
    if ((float)f[58] < (float)5.625) {
        if ((float)f[34] < (float)2) {
            if ((float)f[36] < (float)4.5) {
                if ((float)f[27] < (float)0.449776441) {
                    return 0.0036402791999999998;
                } else {
                    return 0.10221138;
                }
            } else {
                if ((float)f[44] < (float)14.75) {
                    return 0.16086306;
                } else {
                    return 0.74861294;
                }
            }
        } else {
            if ((float)f[45] < (float)2.33333325) {
                if ((float)f[42] < (float)2.8125) {
                    return -0.017211962000000001;
                } else {
                    return 0.096881375000000006;
                }
            } else {
                if ((float)f[11] < (float)5.11720228) {
                    return -0.124414675;
                } else {
                    return 0.0224554;
                }
            }
        }
    } else {
        if ((float)f[46] < (float)5.625) {
            if ((float)f[16] < (float)5.43130445) {
                if ((float)f[52] < (float)0.5) {
                    return -0.25168550000000001;
                } else {
                    return -0.062908514999999998;
                }
            } else {
                if ((float)f[32] < (float)8.66666698) {
                    return -0.0093363040000000001;
                } else {
                    return 0.064787349999999994;
                }
            }
        } else {
            if ((float)f[72] < (float)0.162421077) {
                if ((float)f[18] < (float)135.25) {
                    return 0.059059013;
                } else {
                    return -0.049595439999999998;
                }
            } else {
                if ((float)f[38] < (float)0.13333334) {
                    return 0.038922314;
                } else {
                    return 0.088358513999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_62(const double *f)
{
    if ((float)f[23] < (float)4.61880207) {
        if ((float)f[24] < (float)6.05530071) {
            if ((float)f[74] < (float)0.19375819) {
                if ((float)f[12] < (float)4.53059101) {
                    return -0.099811430000000007;
                } else {
                    return -0.0091061579999999996;
                }
            } else {
                if ((float)f[43] < (float)6.96428585) {
                    return 0.0047134487000000001;
                } else {
                    return 0.085813306000000006;
                }
            }
        } else {
            if ((float)f[4] < (float)12.666667) {
                if ((float)f[77] < (float)0.0208146945) {
                    return -0.075228006;
                } else {
                    return 0.034635144999999999;
                }
            } else {
                if ((float)f[70] < (float)0.321338147) {
                    return -0.70392405999999996;
                } else {
                    return -0.23505936999999999;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)14.5258389) {
            if ((float)f[75] < (float)0.470997423) {
                if ((float)f[68] < (float)0.249569938) {
                    return 0.053192759999999999;
                } else {
                    return -0.084332840000000006;
                }
            } else {
                if ((float)f[69] < (float)0.396134675) {
                    return 0.0013880005999999999;
                } else {
                    return 0.59582630000000003;
                }
            }
        } else {
            if ((float)f[77] < (float)0.013290735) {
                if ((float)f[69] < (float)0.0218543392) {
                    return -0.012915439000000001;
                } else {
                    return 0.50917259999999998;
                }
            } else {
                if ((float)f[31] < (float)4.28571415) {
                    return 0.14030163000000001;
                } else {
                    return -0.067598179999999994;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_63(const double *f)
{
    if ((float)f[67] < (float)0.17293413) {
        if ((float)f[37] < (float)0.285714298) {
            if ((float)f[53] < (float)8.125) {
                if ((float)f[43] < (float)9.10714245) {
                    return 0.00092931369999999999;
                } else {
                    return 0.086005810000000002;
                }
            } else {
                if ((float)f[51] < (float)0.0333333351) {
                    return 0.13063630000000001;
                } else {
                    return -0.073342679999999993;
                }
            }
        } else {
            if ((float)f[26] < (float)4.15417194) {
                if ((float)f[73] < (float)0.364670336) {
                    return 0.076484150000000001;
                } else {
                    return 0.35000115999999998;
                }
            } else {
                if ((float)f[70] < (float)0.104819074) {
                    return 0.50908743999999995;
                } else {
                    return -0.13813919;
                }
            }
        }
    } else {
        if ((float)f[56] < (float)12.3666668) {
            if ((float)f[11] < (float)4.55358219) {
                if ((float)f[4] < (float)0.483333319) {
                    return 0.113052;
                } else {
                    return -0.32048926;
                }
            } else {
                if ((float)f[54] < (float)0.9375) {
                    return -0.10178602;
                } else {
                    return -0.0027028972000000002;
                }
            }
        } else {
            if ((float)f[75] < (float)0.132495716) {
                if ((float)f[72] < (float)0.0385497659) {
                    return 1.8814858000000001;
                } else {
                    return 0.93204653000000004;
                }
            } else {
                if ((float)f[47] < (float)1.08333337) {
                    return 0.088761259999999995;
                } else {
                    return 0.37347754999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_64(const double *f)
{
    if ((float)f[48] < (float)1.6875) {
        if ((float)f[70] < (float)0.45908469) {
            if ((float)f[11] < (float)4.79074717) {
                if ((float)f[3] < (float)20.7339897) {
                    return -0.10457484;
                } else {
                    return -0.022251045000000001;
                }
            } else {
                if ((float)f[69] < (float)0.0167551208) {
                    return -0.065231629999999999;
                } else {
                    return 0.0082916740000000006;
                }
            }
        } else {
            if ((float)f[46] < (float)5.625) {
                if ((float)f[34] < (float)16) {
                    return -0.0053811976999999997;
                } else {
                    return -0.49856883000000002;
                }
            } else {
                if ((float)f[44] < (float)0.75) {
                    return 0.037638699999999997;
                } else {
                    return 0.12630830000000001;
                }
            }
        }
    } else {
        if ((float)f[73] < (float)0.0671358034) {
            if ((float)f[67] < (float)0.130516589) {
                if ((float)f[53] < (float)4.375) {
                    return 0.18561092000000001;
                } else {
                    return 0.038788200000000002;
                }
            } else {
                if ((float)f[11] < (float)4.5902586) {
                    return -0.34044730000000001;
                } else {
                    return -0.032597143000000002;
                }
            }
        } else {
            if ((float)f[31] < (float)1.42857146) {
                if ((float)f[68] < (float)0.233339414) {
                    return 0.047699930000000001;
                } else {
                    return -0.14046059999999999;
                }
            } else {
                if ((float)f[56] < (float)14.5) {
                    return 0.11004423000000001;
                } else {
                    return 0.36057182999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_65(const double *f)
{
    if ((float)f[71] < (float)0.0785411522) {
        if ((float)f[65] < (float)0.504491091) {
            if ((float)f[66] < (float)0.228792354) {
                if ((float)f[67] < (float)0.213595137) {
                    return -0.005975256;
                } else {
                    return -0.17478369999999999;
                }
            } else {
                if ((float)f[15] < (float)2.35909271) {
                    return -0.36891531999999999;
                } else {
                    return -0.070623900000000003;
                }
            }
        } else {
            if ((float)f[14] < (float)2.04308939) {
                if ((float)f[72] < (float)1.24395776) {
                    return -0.67277306000000003;
                } else {
                    return -1.7149591;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return -0.65336340000000004;
                } else {
                    return -0.12859777999999999;
                }
            }
        }
    } else {
        if ((float)f[26] < (float)4.37198877) {
            if ((float)f[6] < (float)0.0666666701) {
                if ((float)f[0] < (float)2.79738617) {
                    return -0.13146037999999999;
                } else {
                    return 0.085343375999999999;
                }
            } else {
                if ((float)f[42] < (float)2.8125) {
                    return 0.021729882999999998;
                } else {
                    return 0.07382975;
                }
            }
        } else {
            if ((float)f[17] < (float)184.333328) {
                if ((float)f[45] < (float)2.33333325) {
                    return -0.0056807426999999997;
                } else {
                    return -0.090328989999999998;
                }
            } else {
                if ((float)f[11] < (float)2.86662436) {
                    return 1.2138450000000001;
                } else {
                    return 0.45059442999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_66(const double *f)
{
    if ((float)f[74] < (float)0.135347098) {
        if ((float)f[15] < (float)3.89081788) {
            if ((float)f[56] < (float)14.5) {
                if ((float)f[45] < (float)2.0999999) {
                    return -0.043780079999999999;
                } else {
                    return -0.18715190000000001;
                }
            } else {
                if ((float)f[11] < (float)3.79889369) {
                    return -0.51834499999999994;
                } else {
                    return 0.34805720000000001;
                }
            }
        } else {
            if ((float)f[24] < (float)3) {
                if ((float)f[68] < (float)0.251827836) {
                    return -0.034810572999999997;
                } else {
                    return -0.17811583;
                }
            } else {
                if ((float)f[41] < (float)13.75) {
                    return 0.022868492000000001;
                } else {
                    return 0.65317590000000003;
                }
            }
        }
    } else {
        if ((float)f[70] < (float)0.0672099069) {
            if ((float)f[36] < (float)0.5) {
                if ((float)f[9] < (float)5.9416666) {
                    return -0.0025803627999999999;
                } else {
                    return -0.60740769999999999;
                }
            } else {
                if ((float)f[54] < (float)7.5) {
                    return 0.078250790000000001;
                } else {
                    return 0.23731458;
                }
            }
        } else {
            if ((float)f[65] < (float)0.473484069) {
                if ((float)f[66] < (float)0.207929596) {
                    return 0.0076249986999999998;
                } else {
                    return -0.062653070000000005;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return -0.45087623999999998;
                } else {
                    return -0.060904699999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_67(const double *f)
{
    if ((float)f[58] < (float)3.75) {
        if ((float)f[34] < (float)2) {
            if ((float)f[31] < (float)9.14285755) {
                if ((float)f[3] < (float)25.4701328) {
                    return -0.0036260604000000001;
                } else {
                    return 0.08694441;
                }
            } else {
                if ((float)f[9] < (float)5.9416666) {
                    return 0.12075718000000001;
                } else {
                    return 0.53058740000000004;
                }
            }
        } else {
            if ((float)f[45] < (float)2.33333325) {
                if ((float)f[50] < (float)0.0333333351) {
                    return -0.062422693000000001;
                } else {
                    return 0.0090330970000000003;
                }
            } else {
                if ((float)f[16] < (float)4.39102316) {
                    return -0.30000209999999999;
                } else {
                    return -0.094767729999999994;
                }
            }
        }
    } else {
        if ((float)f[46] < (float)5.625) {
            if ((float)f[16] < (float)5.54666376) {
                if ((float)f[32] < (float)0.466666669) {
                    return 0.049522832000000003;
                } else {
                    return -0.040815122000000002;
                }
            } else {
                if ((float)f[22] < (float)98) {
                    return 0.018079562;
                } else {
                    return 0.14926239999999999;
                }
            }
        } else {
            if ((float)f[72] < (float)0.158165097) {
                if ((float)f[77] < (float)0.019685369) {
                    return -0.055537768000000001;
                } else {
                    return 0.041684605;
                }
            } else {
                if ((float)f[26] < (float)3.50102019) {
                    return 0.079711069999999995;
                } else {
                    return 0.036273090000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_68(const double *f)
{
    if ((float)f[70] < (float)0.0302932728) {
        if ((float)f[30] < (float)14.25) {
            if ((float)f[67] < (float)0.0250829607) {
                if ((float)f[74] < (float)1.06815243) {
                    return -0.074798933999999997;
                } else {
                    return 0.12974506999999999;
                }
            } else {
                if ((float)f[26] < (float)7.4877677) {
                    return 0.077256106000000005;
                } else {
                    return 0.72989300000000001;
                }
            }
        } else {
            if ((float)f[75] < (float)0.0661393628) {
                if ((float)f[67] < (float)0.14263624) {
                    return 0.051456689999999999;
                } else {
                    return 1.5276168999999999;
                }
            } else {
                if ((float)f[1] < (float)1.08607352) {
                    return -0.097593239999999998;
                } else {
                    return 0.33117622000000002;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)4.15803051) {
            if ((float)f[45] < (float)0.233333334) {
                if ((float)f[52] < (float)0.5) {
                    return -0.21024016000000001;
                } else {
                    return 0.54106116000000004;
                }
            } else {
                if ((float)f[70] < (float)0.326869816) {
                    return -0.27238964999999998;
                } else {
                    return -0.048326526000000002;
                }
            }
        } else {
            if ((float)f[45] < (float)12.666667) {
                if ((float)f[67] < (float)0.169237137) {
                    return 0.0036280775000000001;
                } else {
                    return -0.047415180000000001;
                }
            } else {
                if ((float)f[66] < (float)0.17806001) {
                    return 0.16119976;
                } else {
                    return 0.52027785999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_69(const double *f)
{
    if ((float)f[43] < (float)11.25) {
        if ((float)f[66] < (float)0.0954221413) {
            if ((float)f[46] < (float)5.625) {
                if ((float)f[18] < (float)199) {
                    return -0.0023654514999999999;
                } else {
                    return -0.12422054;
                }
            } else {
                if ((float)f[45] < (float)0.233333334) {
                    return 0.53299373000000005;
                } else {
                    return 0.035616660000000001;
                }
            }
        } else {
            if ((float)f[11] < (float)4.63194609) {
                if ((float)f[51] < (float)0.866666675) {
                    return -0.0111903;
                } else {
                    return -0.13565305999999999;
                }
            } else {
                if ((float)f[69] < (float)0.0213346519) {
                    return -0.045561264999999997;
                } else {
                    return 0.0051312707000000001;
                }
            }
        }
    } else {
        if ((float)f[67] < (float)0.120296113) {
            if ((float)f[24] < (float)5.18812752) {
                if ((float)f[69] < (float)0.169257209) {
                    return 0.18967508;
                } else {
                    return -0.24556811000000001;
                }
            } else {
                if ((float)f[52] < (float)0.75) {
                    return -0.35032246;
                } else {
                    return 0.014508458;
                }
            }
        } else {
            if ((float)f[77] < (float)0.0126356473) {
                if ((float)f[72] < (float)0.0716800913) {
                    return -0.59472849999999999;
                } else {
                    return -0.15319168999999999;
                }
            } else {
                if ((float)f[48] < (float)1.875) {
                    return 0.017046657999999999;
                } else {
                    return 0.2222654;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_70(const double *f)
{
    if ((float)f[32] < (float)0.400000006) {
        if ((float)f[51] < (float)0.13333334) {
            if ((float)f[68] < (float)0.091667451) {
                if ((float)f[72] < (float)0.511479735) {
                    return 0.11801588;
                } else {
                    return 0.023327796000000001;
                }
            } else {
                if ((float)f[12] < (float)2.34206843) {
                    return 0.82185810000000004;
                } else {
                    return 0.25813589999999997;
                }
            }
        } else {
            if ((float)f[29] < (float)1) {
                if ((float)f[69] < (float)0.214697435) {
                    return -0.065876156000000005;
                } else {
                    return -0.48612505;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return 0.11053871999999999;
                } else {
                    return 0.010829203000000001;
                }
            }
        }
    } else {
        if ((float)f[31] < (float)0.714285731) {
            if ((float)f[68] < (float)0.201403782) {
                if ((float)f[44] < (float)0.75) {
                    return -0.021300578000000001;
                } else {
                    return 0.073497674999999998;
                }
            } else {
                if ((float)f[0] < (float)2.6902957) {
                    return -0.57460800000000001;
                } else {
                    return -0.11545770599999999;
                }
            }
        } else {
            if ((float)f[9] < (float)0.1875) {
                if ((float)f[24] < (float)1.5) {
                    return 0.05878688;
                } else {
                    return -0.055406798;
                }
            } else {
                if ((float)f[44] < (float)14.25) {
                    return 0.021800061999999999;
                } else {
                    return 0.16256656;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_71(const double *f)
{
    if ((float)f[52] < (float)2) {
        if ((float)f[68] < (float)0.257287413) {
            if ((float)f[70] < (float)0.0691595599) {
                if ((float)f[38] < (float)0.400000006) {
                    return 0.036386950000000001;
                } else {
                    return 0.14299512;
                }
            } else {
                if ((float)f[16] < (float)4.3541851) {
                    return -0.10410216;
                } else {
                    return 0.00014145790000000001;
                }
            }
        } else {
            if ((float)f[70] < (float)0.0454330593) {
                if ((float)f[74] < (float)0.0633193776) {
                    return -0.1145766;
                } else {
                    return 0.052097756000000002;
                }
            } else {
                if ((float)f[16] < (float)4.08239031) {
                    return -1.0221549000000001;
                } else {
                    return -0.12441811999999999;
                }
            }
        }
    } else {
        if ((float)f[69] < (float)0.348376006) {
            if ((float)f[8] < (float)0.075000003) {
                if ((float)f[22] < (float)140) {
                    return 0.72363319999999998;
                } else {
                    return 1.5351074;
                }
            } else {
                if ((float)f[26] < (float)1.30930734) {
                    return -0.36991299999999999;
                } else {
                    return 0.27961429999999998;
                }
            }
        } else {
            if ((float)f[55] < (float)2.07142854) {
                if ((float)f[0] < (float)3.32405519) {
                    return 0.24519558;
                } else {
                    return 1.0814066;
                }
            } else {
                if ((float)f[77] < (float)0.0134676211) {
                    return -0.61812420000000001;
                } else {
                    return -0.071376145000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_72(const double *f)
{
    if ((float)f[74] < (float)0.0958708525) {
        if ((float)f[15] < (float)4.41086388) {
            if ((float)f[56] < (float)14.5) {
                if ((float)f[68] < (float)0.245575368) {
                    return -0.098186830000000003;
                } else {
                    return -0.22877111999999999;
                }
            } else {
                if ((float)f[65] < (float)0.101627253) {
                    return 0.091577329999999998;
                } else {
                    return 0.71546704000000005;
                }
            }
        } else {
            if ((float)f[24] < (float)3) {
                if ((float)f[68] < (float)0.251827836) {
                    return -0.027845746000000001;
                } else {
                    return -0.15676383999999999;
                }
            } else {
                if ((float)f[50] < (float)2) {
                    return 0.028450856;
                } else {
                    return 0.81360429999999995;
                }
            }
        }
    } else {
        if ((float)f[26] < (float)5.13809299) {
            if ((float)f[71] < (float)0.091016002) {
                if ((float)f[34] < (float)18) {
                    return -0.0025825393000000001;
                } else {
                    return -0.11756112000000001;
                }
            } else {
                if ((float)f[6] < (float)0.0666666701) {
                    return -0.054622690000000002;
                } else {
                    return 0.025008727000000001;
                }
            }
        } else {
            if ((float)f[45] < (float)2.33333325) {
                if ((float)f[65] < (float)0.456710905) {
                    return -0.0078138659999999992;
                } else {
                    return -0.093165054999999997;
                }
            } else {
                if ((float)f[49] < (float)1.5) {
                    return -0.16204331999999999;
                } else {
                    return 0.047674830000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_73(const double *f)
{
    if ((float)f[23] < (float)4.35889912) {
        if ((float)f[24] < (float)5.56027555) {
            if ((float)f[74] < (float)0.19375819) {
                if ((float)f[18] < (float)66) {
                    return 0.010076484;
                } else {
                    return -0.059874070000000001;
                }
            } else {
                if ((float)f[41] < (float)6.875) {
                    return -0.0094913840000000003;
                } else {
                    return 0.023522422000000001;
                }
            }
        } else {
            if ((float)f[18] < (float)132.75) {
                if ((float)f[3] < (float)15.6716309) {
                    return 0.063665410000000006;
                } else {
                    return 0.0046085133000000004;
                }
            } else {
                if ((float)f[70] < (float)0.336101979) {
                    return -0.23934583000000001;
                } else {
                    return -0.045015182000000001;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)14.5258389) {
            if ((float)f[52] < (float)2) {
                if ((float)f[1] < (float)4.52746058) {
                    return 0.0047070024999999998;
                } else {
                    return 0.040818225999999999;
                }
            } else {
                if ((float)f[12] < (float)2.41221857) {
                    return 0.7168329;
                } else {
                    return 0.18219215;
                }
            }
        } else {
            if ((float)f[17] < (float)133.333328) {
                if ((float)f[31] < (float)4.28571415) {
                    return 0.12884847999999999;
                } else {
                    return -0.11003379000000001;
                }
            } else {
                if ((float)f[65] < (float)0.518934667) {
                    return 0.40140652999999998;
                } else {
                    return -0.36015439999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_74(const double *f)
{
    if ((float)f[47] < (float)1.83333337) {
        if ((float)f[53] < (float)8.75) {
            if ((float)f[67] < (float)0.193288639) {
                if ((float)f[43] < (float)6.96428585) {
                    return 0.0010486724;
                } else {
                    return 0.056637574000000003;
                }
            } else {
                if ((float)f[11] < (float)4.42562675) {
                    return -0.30169463000000002;
                } else {
                    return -0.04782438;
                }
            }
        } else {
            if ((float)f[51] < (float)0.300000012) {
                if ((float)f[67] < (float)0.0795635059) {
                    return 0.0035715044999999998;
                } else {
                    return 0.26712543;
                }
            } else {
                if ((float)f[36] < (float)2.5) {
                    return -0.090112929999999994;
                } else {
                    return 0.063424670000000002;
                }
            }
        }
    } else {
        if ((float)f[67] < (float)0.14263624) {
            if ((float)f[73] < (float)0.214953408) {
                if ((float)f[67] < (float)0.110822573) {
                    return 0.119460106;
                } else {
                    return -0.30546582;
                }
            } else {
                if ((float)f[66] < (float)0.160652682) {
                    return 0.087583850000000005;
                } else {
                    return 0.54352990000000001;
                }
            }
        } else {
            if ((float)f[75] < (float)0.166292042) {
                if ((float)f[30] < (float)25) {
                    return 0.56929505000000002;
                } else {
                    return 1.2734264;
                }
            } else {
                if ((float)f[72] < (float)0.0716800913) {
                    return -0.20539677000000001;
                } else {
                    return 0.34921035;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_75(const double *f)
{
    if ((float)f[32] < (float)0.400000006) {
        if ((float)f[51] < (float)0.266666681) {
            if ((float)f[72] < (float)0.166882262) {
                if ((float)f[17] < (float)123.666664) {
                    return 0.16361292;
                } else {
                    return 0.35409109999999999;
                }
            } else {
                if ((float)f[69] < (float)0.149005637) {
                    return 0.044862411999999997;
                } else {
                    return 0.37918773;
                }
            }
        } else {
            if ((float)f[29] < (float)1) {
                if ((float)f[69] < (float)0.185215354) {
                    return -0.062756604999999993;
                } else {
                    return -0.38223701999999998;
                }
            } else {
                if ((float)f[53] < (float)1.25) {
                    return 0.098412150000000004;
                } else {
                    return 0.0086255080000000005;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)1.37641716) {
            if ((float)f[65] < (float)0.486124128) {
                if ((float)f[67] < (float)0.019323606) {
                    return -0.14505324999999999;
                } else {
                    return 0.37759041999999998;
                }
            } else {
                if ((float)f[72] < (float)1.0198859) {
                    return -0.73301499999999997;
                } else {
                    return -1.6911604;
                }
            }
        } else {
            if ((float)f[26] < (float)2.79965973) {
                if ((float)f[31] < (float)1.57142854) {
                    return -0.0164837;
                } else {
                    return 0.030228088;
                }
            } else {
                if ((float)f[72] < (float)0.394261152) {
                    return -0.035379662999999999;
                } else {
                    return 0.0098466530000000003;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_76(const double *f)
{
    if ((float)f[67] < (float)0.132269472) {
        if ((float)f[43] < (float)6.96428585) {
            if ((float)f[26] < (float)3.60951114) {
                if ((float)f[3] < (float)22.437006) {
                    return 0.010065361;
                } else {
                    return 0.064722136;
                }
            } else {
                if ((float)f[51] < (float)0.966666639) {
                    return -0.00031999356000000001;
                } else {
                    return -0.063819970000000004;
                }
            }
        } else {
            if ((float)f[24] < (float)5.56027555) {
                if ((float)f[69] < (float)0.172371939) {
                    return 0.11952559;
                } else {
                    return -0.058544440000000003;
                }
            } else {
                if ((float)f[34] < (float)1) {
                    return -0.36625649999999998;
                } else {
                    return 0.027512037999999999;
                }
            }
        }
    } else {
        if ((float)f[15] < (float)3.47175384) {
            if ((float)f[34] < (float)3) {
                if ((float)f[9] < (float)0.0625) {
                    return 0.17300579999999999;
                } else {
                    return -0.037499150000000002;
                }
            } else {
                if ((float)f[47] < (float)1.5) {
                    return -0.14496930999999999;
                } else {
                    return 0.16774005;
                }
            }
        } else {
            if ((float)f[9] < (float)0.59375) {
                if ((float)f[11] < (float)5.46834993) {
                    return -0.050579886999999997;
                } else {
                    return 0.026999472;
                }
            } else {
                if ((float)f[12] < (float)4.4750638) {
                    return -0.063206403999999994;
                } else {
                    return 0.052596039999999997;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_77(const double *f)
{
    if ((float)f[58] < (float)3.75) {
        if ((float)f[40] < (float)1) {
            if ((float)f[36] < (float)2) {
                if ((float)f[53] < (float)1.25) {
                    return 0.052275658000000003;
                } else {
                    return -0.0075014189999999996;
                }
            } else {
                if ((float)f[37] < (float)5.14285707) {
                    return 0.081589590000000004;
                } else {
                    return 0.38577956000000002;
                }
            }
        } else {
            if ((float)f[45] < (float)2.33333325) {
                if ((float)f[50] < (float)0.0333333351) {
                    return -0.055039869999999998;
                } else {
                    return 0.0043850010000000003;
                }
            } else {
                if ((float)f[38] < (float)6.66666651) {
                    return -0.10321453999999999;
                } else {
                    return 0.19321209;
                }
            }
        }
    } else {
        if ((float)f[46] < (float)5.625) {
            if ((float)f[6] < (float)0.25) {
                if ((float)f[8] < (float)0.574999988) {
                    return -0.007212563;
                } else {
                    return -0.078945929999999997;
                }
            } else {
                if ((float)f[9] < (float)0.40625) {
                    return -0.051322527;
                } else {
                    return 0.039908829999999999;
                }
            }
        } else {
            if ((float)f[72] < (float)0.130143464) {
                if ((float)f[18] < (float)135.25) {
                    return 0.041917942;
                } else {
                    return -0.052816639999999998;
                }
            } else {
                if ((float)f[26] < (float)3.10452819) {
                    return 0.069027774;
                } else {
                    return 0.029446212999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_78(const double *f)
{
    if ((float)f[49] < (float)1.92857146) {
        if ((float)f[70] < (float)0.594500303) {
            if ((float)f[6] < (float)0.183333337) {
                if ((float)f[51] < (float)0.933333337) {
                    return -0.021479796999999998;
                } else {
                    return -0.10805205;
                }
            } else {
                if ((float)f[47] < (float)1.16666663) {
                    return 0.0053906639999999999;
                } else {
                    return -0.055317968000000002;
                }
            }
        } else {
            if ((float)f[69] < (float)0.0142111797) {
                if ((float)f[72] < (float)0.686727405) {
                    return -0.017609416999999999;
                } else {
                    return 0.025661215000000001;
                }
            } else {
                if ((float)f[72] < (float)0.305201918) {
                    return -0.0016111768;
                } else {
                    return 0.081926360000000004;
                }
            }
        }
    } else {
        if ((float)f[67] < (float)0.22492677) {
            if ((float)f[16] < (float)3.98735332) {
                if ((float)f[73] < (float)0.184555292) {
                    return -0.35955327999999998;
                } else {
                    return 0.04395889;
                }
            } else {
                if ((float)f[47] < (float)1.66666663) {
                    return 0.039928212999999997;
                } else {
                    return 0.27287876999999999;
                }
            }
        } else {
            if ((float)f[42] < (float)12.1875) {
                if ((float)f[38] < (float)0.13333334) {
                    return -0.73269980000000001;
                } else {
                    return 0.037357397000000001;
                }
            } else {
                if ((float)f[70] < (float)0.0651219338) {
                    return 0.46572003000000001;
                } else {
                    return -0.92447053999999995;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_79(const double *f)
{
    if ((float)f[37] < (float)0.285714298) {
        if ((float)f[74] < (float)0.152721629) {
            if ((float)f[22] < (float)43) {
                if ((float)f[67] < (float)0.131398857) {
                    return 0.081630460000000002;
                } else {
                    return -0.012306566;
                }
            } else {
                if ((float)f[31] < (float)1.14285719) {
                    return -0.17506725000000001;
                } else {
                    return -0.050599317999999997;
                }
            }
        } else {
            if ((float)f[49] < (float)1.5) {
                if ((float)f[51] < (float)1) {
                    return 0.0020632436;
                } else {
                    return -0.037199624000000001;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return 0.106139414;
                } else {
                    return 0.021025682;
                }
            }
        }
    } else {
        if ((float)f[53] < (float)1.25) {
            if ((float)f[66] < (float)0.212560445) {
                if ((float)f[16] < (float)4.90844202) {
                    return -0.19608081999999999;
                } else {
                    return 0.03576824;
                }
            } else {
                if ((float)f[71] < (float)0.0837102756) {
                    return -0.3993237;
                } else {
                    return 0.37062165000000002;
                }
            }
        } else {
            if ((float)f[65] < (float)0.0398927592) {
                if ((float)f[0] < (float)3.5364759) {
                    return 1.7544727;
                } else {
                    return 0.73308090000000004;
                }
            } else {
                if ((float)f[65] < (float)0.330010265) {
                    return 0.056714274000000002;
                } else {
                    return 0.18344060000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_80(const double *f)
{
    if ((float)f[20] < (float)251.666672) {
        if ((float)f[41] < (float)6.875) {
            if ((float)f[16] < (float)5.66348791) {
                if ((float)f[6] < (float)0.0500000007) {
                    return -0.13868100999999999;
                } else {
                    return -0.020900449000000001;
                }
            } else {
                if ((float)f[22] < (float)71) {
                    return 0.011934970499999999;
                } else {
                    return 0.092903785000000003;
                }
            }
        } else {
            if ((float)f[74] < (float)0.250313044) {
                if ((float)f[9] < (float)0.59375) {
                    return -0.047944535000000003;
                } else {
                    return 0.014821084;
                }
            } else {
                if ((float)f[66] < (float)0.188965827) {
                    return 0.025570829999999999;
                } else {
                    return -0.041489129999999999;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)4.15803051) {
            if ((float)f[26] < (float)3.2877841) {
                if ((float)f[41] < (float)5.625) {
                    return -0.75408120000000001;
                } else {
                    return -0.32756766999999998;
                }
            } else {
                if ((float)f[34] < (float)20) {
                    return -0.28495407;
                } else {
                    return 0.65162900000000001;
                }
            }
        } else {
            if ((float)f[24] < (float)1.63299322) {
                if ((float)f[66] < (float)0.172338679) {
                    return 0.095491000000000006;
                } else {
                    return 0.61725799999999997;
                }
            } else {
                if ((float)f[38] < (float)3) {
                    return -0.097937319999999994;
                } else {
                    return -0.57671004999999997;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_81(const double *f)
{
    if ((float)f[70] < (float)0.0302932728) {
        if ((float)f[30] < (float)14.25) {
            if ((float)f[53] < (float)1.875) {
                if ((float)f[24] < (float)8.42614937) {
                    return 0.04805939;
                } else {
                    return -0.20270835000000001;
                }
            } else {
                if ((float)f[19] < (float)203) {
                    return 0.055512476999999998;
                } else {
                    return 0.27767026;
                }
            }
        } else {
            if ((float)f[24] < (float)8.75594997) {
                if ((float)f[67] < (float)0.109692737) {
                    return 0.43791604000000001;
                } else {
                    return 0.114418805;
                }
            } else {
                if ((float)f[32] < (float)16.8666668) {
                    return 0.052626399999999997;
                } else {
                    return -0.93555546000000001;
                }
            }
        }
    } else {
        if ((float)f[16] < (float)4.21764183) {
            if ((float)f[71] < (float)0.658162057) {
                if ((float)f[70] < (float)0.323865503) {
                    return -0.1813111;
                } else {
                    return -0.0084581104999999993;
                }
            } else {
                if ((float)f[74] < (float)0.997053862) {
                    return 0.033514816000000003;
                } else {
                    return 0.70972436999999999;
                }
            }
        } else {
            if ((float)f[74] < (float)0.0958708525) {
                if ((float)f[38] < (float)0.13333334) {
                    return -0.20251298000000001;
                } else {
                    return -0.030556927000000001;
                }
            } else {
                if ((float)f[44] < (float)0.75) {
                    return -0.0012886885;
                } else {
                    return 0.037405982999999997;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_82(const double *f)
{
    if ((float)f[32] < (float)0.333333343) {
        if ((float)f[51] < (float)0.733333349) {
            if ((float)f[68] < (float)0.212577581) {
                if ((float)f[74] < (float)0.556794882) {
                    return 0.086483649999999995;
                } else {
                    return 0.02363415;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return 0.86146193999999998;
                } else {
                    return 0.33069340000000003;
                }
            }
        } else {
            if ((float)f[65] < (float)0.166285962) {
                if ((float)f[5] < (float)0.183333337) {
                    return -0.17617073999999999;
                } else {
                    return -0.78938909999999995;
                }
            } else {
                if ((float)f[29] < (float)2.66666675) {
                    return -0.088916949999999995;
                } else {
                    return 0.0094807859999999997;
                }
            }
        }
    } else {
        if ((float)f[36] < (float)0.5) {
            if ((float)f[67] < (float)0.146701038) {
                if ((float)f[6] < (float)0.0500000007) {
                    return -0.24727853;
                } else {
                    return -0.028866380000000001;
                }
            } else {
                if ((float)f[12] < (float)3.79818702) {
                    return -0.65029329999999996;
                } else {
                    return -0.14508344000000001;
                }
            }
        } else {
            if ((float)f[69] < (float)0.0149592059) {
                if ((float)f[72] < (float)0.472586006) {
                    return -0.068439595000000006;
                } else {
                    return -0.00086476179999999997;
                }
            } else {
                if ((float)f[72] < (float)0.302173167) {
                    return -0.0012964894;
                } else {
                    return 0.037898790000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_83(const double *f)
{
    if ((float)f[4] < (float)27.1166668) {
        if ((float)f[38] < (float)2.33333325) {
            if ((float)f[42] < (float)10.3125) {
                if ((float)f[53] < (float)8.75) {
                    return -0.00059562456000000004;
                } else {
                    return -0.053844650000000001;
                }
            } else {
                if ((float)f[68] < (float)0.274513334) {
                    return 0.049409229999999998;
                } else {
                    return -0.29798448;
                }
            }
        } else {
            if ((float)f[11] < (float)4.97094011) {
                if ((float)f[65] < (float)0.0398927592) {
                    return 1.0110015000000001;
                } else {
                    return -0.0074403904999999996;
                }
            } else {
                if ((float)f[68] < (float)0.245575368) {
                    return 0.23977019999999999;
                } else {
                    return 0.025626092999999999;
                }
            }
        }
    } else {
        if ((float)f[24] < (float)2.21735573) {
            if ((float)f[16] < (float)4.21764183) {
                if ((float)f[34] < (float)51) {
                    return -0.24538873;
                } else {
                    return -0.96248495999999994;
                }
            } else {
                if ((float)f[69] < (float)0.0600764416) {
                    return 0.34256956;
                } else {
                    return 0.020732489999999999;
                }
            }
        } else {
            if ((float)f[66] < (float)0.176367223) {
                if ((float)f[0] < (float)2.31862426) {
                    return -2.1359468000000001;
                } else {
                    return -0.22001113999999999;
                }
            } else {
                if ((float)f[34] < (float)28) {
                    return 0.18738131;
                } else {
                    return -0.87097645000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_84(const double *f)
{
    if ((float)f[30] < (float)41.75) {
        if ((float)f[37] < (float)0.285714298) {
            if ((float)f[66] < (float)0.100751683) {
                if ((float)f[69] < (float)0.0161329098) {
                    return -0.0059434780000000003;
                } else {
                    return 0.029108578;
                }
            } else {
                if ((float)f[18] < (float)140.25) {
                    return -0.00097728969999999991;
                } else {
                    return -0.054522634;
                }
            }
        } else {
            if ((float)f[53] < (float)1.875) {
                if ((float)f[67] < (float)0.167024925) {
                    return 0.040785889999999998;
                } else {
                    return -0.13618042999999999;
                }
            } else {
                if ((float)f[34] < (float)23) {
                    return 0.069402329999999998;
                } else {
                    return 0.56934309999999999;
                }
            }
        }
    } else {
        if ((float)f[25] < (float)1.15470052) {
            if ((float)f[34] < (float)57) {
                if ((float)f[21] < (float)250.600006) {
                    return -0.084515000000000007;
                } else {
                    return 0.11793653;
                }
            } else {
                if ((float)f[12] < (float)3.8185668) {
                    return -1.3211911000000001;
                } else {
                    return -0.32762644000000002;
                }
            }
        } else {
            if ((float)f[74] < (float)0.952173889) {
                if ((float)f[67] < (float)0.159731969) {
                    return -0.11069216;
                } else {
                    return -0.54313016000000003;
                }
            } else {
                if ((float)f[65] < (float)0.430214912) {
                    return -0.33228292999999998;
                } else {
                    return -0.93461159999999999;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_85(const double *f)
{
    if ((float)f[43] < (float)13.3928576) {
        if ((float)f[74] < (float)0.213572577) {
            if ((float)f[18] < (float)98.75) {
                if ((float)f[43] < (float)0.535714269) {
                    return -0.0014006947000000001;
                } else {
                    return 0.16387773;
                }
            } else {
                if ((float)f[26] < (float)2.79965973) {
                    return -0.029224867000000002;
                } else {
                    return -0.090196369999999998;
                }
            }
        } else {
            if ((float)f[26] < (float)4.88242722) {
                if ((float)f[3] < (float)22.3764591) {
                    return 0.00048154182000000002;
                } else {
                    return 0.03418272;
                }
            } else {
                if ((float)f[65] < (float)0.259757191) {
                    return 0.015740804000000001;
                } else {
                    return -0.035266235;
                }
            }
        }
    } else {
        if ((float)f[73] < (float)0.0468450151) {
            if ((float)f[75] < (float)0.579534769) {
                if ((float)f[71] < (float)0.0735864118) {
                    return -0.11625054;
                } else {
                    return 0.13347296;
                }
            } else {
                if ((float)f[16] < (float)5.03980255) {
                    return -0.75408249999999999;
                } else {
                    return 0.17119466;
                }
            }
        } else {
            if ((float)f[69] < (float)0.0589686595) {
                if ((float)f[66] < (float)0.179908186) {
                    return 0.064705570000000004;
                } else {
                    return -0.24477623000000001;
                }
            } else {
                if ((float)f[68] < (float)0.16777344) {
                    return 0.18056615000000001;
                } else {
                    return 0.046917263000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_86(const double *f)
{
    if ((float)f[23] < (float)5.50757074) {
        if ((float)f[16] < (float)4.50684309) {
            if ((float)f[11] < (float)4.39007139) {
                if ((float)f[67] < (float)0.134016976) {
                    return -0.036817959999999997;
                } else {
                    return -0.17129627;
                }
            } else {
                if ((float)f[4] < (float)7.61666679) {
                    return 0.020617890999999999;
                } else {
                    return 0.35725424;
                }
            }
        } else {
            if ((float)f[69] < (float)0.0127228685) {
                if ((float)f[32] < (float)0.400000006) {
                    return 0.039440280000000001;
                } else {
                    return -0.038986710000000001;
                }
            } else {
                if ((float)f[72] < (float)0.419179976) {
                    return -0.0014565823;
                } else {
                    return 0.034923500000000003;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)14.5258389) {
            if ((float)f[69] < (float)0.348376006) {
                if ((float)f[52] < (float)2) {
                    return 0.017731694999999999;
                } else {
                    return 0.31991363;
                }
            } else {
                if ((float)f[70] < (float)0.0404926613) {
                    return -0.013373832;
                } else {
                    return 0.36004180000000002;
                }
            }
        } else {
            if ((float)f[17] < (float)130.333328) {
                if ((float)f[31] < (float)3.85714293) {
                    return 0.11379723999999999;
                } else {
                    return -0.095514089999999996;
                }
            } else {
                if ((float)f[65] < (float)0.518934667) {
                    return 0.3436186;
                } else {
                    return -0.34437354999999997;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_87(const double *f)
{
    if ((float)f[47] < (float)1.83333337) {
        if ((float)f[53] < (float)8.75) {
            if ((float)f[74] < (float)0.0958708525) {
                if ((float)f[15] < (float)4.4817524) {
                    return -0.089259415999999994;
                } else {
                    return 0.0034883789999999998;
                }
            } else {
                if ((float)f[69] < (float)0.0167551208) {
                    return -0.010455089000000001;
                } else {
                    return 0.0100772595;
                }
            }
        } else {
            if ((float)f[66] < (float)0.0998591781) {
                if ((float)f[69] < (float)0.0730298907) {
                    return -0.020888558000000002;
                } else {
                    return 0.13523297000000001;
                }
            } else {
                if ((float)f[24] < (float)6.23832226) {
                    return -0.049837555999999998;
                } else {
                    return -0.2268802;
                }
            }
        }
    } else {
        if ((float)f[67] < (float)0.140949264) {
            if ((float)f[66] < (float)0.115523182) {
                if ((float)f[3] < (float)14.4180813) {
                    return -0.44755840000000002;
                } else {
                    return -0.0053225410000000001;
                }
            } else {
                if ((float)f[72] < (float)0.199132636) {
                    return -0.027071027000000001;
                } else {
                    return 0.33756320000000001;
                }
            }
        } else {
            if ((float)f[75] < (float)0.166292042) {
                if ((float)f[53] < (float)11.25) {
                    return 0.79613140000000004;
                } else {
                    return 0.16175908;
                }
            } else {
                if ((float)f[72] < (float)0.0716800913) {
                    return -0.24243243;
                } else {
                    return 0.30177115999999998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_88(const double *f)
{
    if ((float)f[58] < (float)3.75) {
        if ((float)f[34] < (float)2) {
            if ((float)f[36] < (float)4) {
                if ((float)f[3] < (float)25.4701328) {
                    return -0.0035552394000000001;
                } else {
                    return 0.070505659999999998;
                }
            } else {
                if ((float)f[8] < (float)2.04999995) {
                    return 0.14290222999999999;
                } else {
                    return -0.44167659999999997;
                }
            }
        } else {
            if ((float)f[45] < (float)2.33333325) {
                if ((float)f[6] < (float)0.166666672) {
                    return -0.036442756999999999;
                } else {
                    return 0.012426784999999999;
                }
            } else {
                if ((float)f[38] < (float)6.66666651) {
                    return -0.086545504999999995;
                } else {
                    return 0.19230585;
                }
            }
        }
    } else {
        if ((float)f[52] < (float)0.5) {
            if ((float)f[77] < (float)0.0111690452) {
                if ((float)f[16] < (float)4.61566591) {
                    return 0.22022878000000001;
                } else {
                    return -0.45594412000000001;
                }
            } else {
                if ((float)f[72] < (float)0.928682268) {
                    return -0.083425865000000002;
                } else {
                    return 0.076405114999999996;
                }
            }
        } else {
            if ((float)f[51] < (float)0.0333333351) {
                if ((float)f[70] < (float)0.0404926613) {
                    return 0.028630320000000001;
                } else {
                    return 0.31512299999999999;
                }
            } else {
                if ((float)f[6] < (float)0.266666681) {
                    return 0.0025224573999999998;
                } else {
                    return 0.028486257000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_89(const double *f)
{
    if ((float)f[70] < (float)0.612035096) {
        if ((float)f[69] < (float)0.0167551208) {
            if ((float)f[35] < (float)7.66666651) {
                if ((float)f[34] < (float)1) {
                    return 0.029114101;
                } else {
                    return -0.031459863999999997;
                }
            } else {
                if ((float)f[70] < (float)0.362832993) {
                    return -0.51360530000000004;
                } else {
                    return -0.1148507;
                }
            }
        } else {
            if ((float)f[31] < (float)0.714285731) {
                if ((float)f[9] < (float)0.0625) {
                    return 0.049866059999999997;
                } else {
                    return -0.016562852999999999;
                }
            } else {
                if ((float)f[67] < (float)0.052779004) {
                    return 0.080250286000000004;
                } else {
                    return 0.0072600342999999999;
                }
            }
        }
    } else {
        if ((float)f[22] < (float)163) {
            if ((float)f[6] < (float)0.0833333358) {
                if ((float)f[0] < (float)2.88060045) {
                    return -0.073073120000000005;
                } else {
                    return 0.063581079999999998;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return 0.11000975;
                } else {
                    return 0.017447588999999999;
                }
            }
        } else {
            if ((float)f[30] < (float)51) {
                if ((float)f[65] < (float)0.207274139) {
                    return 0.32917568000000003;
                } else {
                    return 0.17822486000000001;
                }
            } else {
                if ((float)f[22] < (float)165) {
                    return -0.31844004999999997;
                } else {
                    return 0.12293438;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_90(const double *f)
{
    if ((float)f[49] < (float)1.92857146) {
        if ((float)f[16] < (float)5.71848774) {
            if ((float)f[41] < (float)3.125) {
                if ((float)f[52] < (float)0.5) {
                    return -0.099905424000000007;
                } else {
                    return -0.021777172000000001;
                }
            } else {
                if ((float)f[51] < (float)0.933333337) {
                    return 0.0099591969999999995;
                } else {
                    return -0.020993390000000001;
                }
            }
        } else {
            if ((float)f[24] < (float)2.70801282) {
                if ((float)f[38] < (float)4.9333334) {
                    return -0.0091796359999999997;
                } else {
                    return 0.62031232999999997;
                }
            } else {
                if ((float)f[22] < (float)56) {
                    return 0.026991268999999998;
                } else {
                    return 0.10764741999999999;
                }
            }
        }
    } else {
        if ((float)f[29] < (float)4) {
            if ((float)f[11] < (float)3.50977063) {
                if ((float)f[71] < (float)0.236044049) {
                    return 0.33194430000000003;
                } else {
                    return -0.36168873000000001;
                }
            } else {
                if ((float)f[7] < (float)1.79999995) {
                    return -0.0102332495;
                } else {
                    return -0.22585723999999999;
                }
            }
        } else {
            if ((float)f[72] < (float)0.0716800913) {
                if ((float)f[15] < (float)2.78842688) {
                    return -0.45967752000000001;
                } else {
                    return -0.0013148793;
                }
            } else {
                if ((float)f[51] < (float)2.0666666) {
                    return 0.081691130000000001;
                } else {
                    return 0.021809723;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_91(const double *f)
{
    if ((float)f[43] < (float)6.96428585) {
        if ((float)f[54] < (float)2.6875) {
            if ((float)f[32] < (float)0.333333343) {
                if ((float)f[16] < (float)4.45325708) {
                    return -0.018311520000000001;
                } else {
                    return 0.043880990000000002;
                }
            } else {
                if ((float)f[15] < (float)1.44746113) {
                    return -0.11552044;
                } else {
                    return -0.0019158255000000001;
                }
            }
        } else {
            if ((float)f[51] < (float)0.466666669) {
                if ((float)f[69] < (float)0.0790318027) {
                    return 0.013097539;
                } else {
                    return 0.19984494;
                }
            } else {
                if ((float)f[48] < (float)0.875) {
                    return -0.13789124999999999;
                } else {
                    return -0.02732041;
                }
            }
        }
    } else {
        if ((float)f[3] < (float)20.4652386) {
            if ((float)f[69] < (float)0.0448219441) {
                if ((float)f[67] < (float)0.174287289) {
                    return -0.091899949999999994;
                } else {
                    return -0.61892329999999995;
                }
            } else {
                if ((float)f[34] < (float)5) {
                    return 0.106267415;
                } else {
                    return -0.012745278000000001;
                }
            }
        } else {
            if ((float)f[24] < (float)6.65832806) {
                if ((float)f[24] < (float)1.5) {
                    return 0.21494468;
                } else {
                    return 0.091068510000000005;
                }
            } else {
                if ((float)f[71] < (float)0.0989688188) {
                    return -0.49737033000000003;
                } else {
                    return -0.0029744667000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_92(const double *f)
{
    if ((float)f[26] < (float)1.80739224) {
        if ((float)f[34] < (float)47) {
            if ((float)f[68] < (float)0.274513334) {
                if ((float)f[24] < (float)3) {
                    return -0.0028713667;
                } else {
                    return 0.042926909999999999;
                }
            } else {
                if ((float)f[55] < (float)13.125) {
                    return -0.10742019999999999;
                } else {
                    return 0.61025136999999996;
                }
            }
        } else {
            if ((float)f[68] < (float)0.223186597) {
                if ((float)f[43] < (float)13.3928576) {
                    return 0.10479791500000001;
                } else {
                    return 0.83549039999999997;
                }
            } else {
                if ((float)f[72] < (float)0.423612326) {
                    return -0.8186852;
                } else {
                    return 1.0487845;
                }
            }
        }
    } else {
        if ((float)f[74] < (float)0.117548555) {
            if ((float)f[45] < (float)11.8000002) {
                if ((float)f[54] < (float)1.875) {
                    return -0.10067184999999999;
                } else {
                    return -0.027238895999999999;
                }
            } else {
                if ((float)f[66] < (float)0.167034686) {
                    return 0.12758670999999999;
                } else {
                    return 1.061499;
                }
            }
        } else {
            if ((float)f[41] < (float)6.875) {
                if ((float)f[29] < (float)5) {
                    return 0.013078997;
                } else {
                    return -0.021455017999999999;
                }
            } else {
                if ((float)f[24] < (float)2.94392037) {
                    return 0.026658876000000001;
                } else {
                    return -0.0057684197000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_93(const double *f)
{
    if ((float)f[23] < (float)4.61880207) {
        if ((float)f[24] < (float)5.56027555) {
            if ((float)f[9] < (float)0.0625) {
                if ((float)f[71] < (float)0.182099268) {
                    return 0.058422531999999999;
                } else {
                    return -0.066414790000000001;
                }
            } else {
                if ((float)f[31] < (float)0.714285731) {
                    return -0.014287064;
                } else {
                    return 0.016202256000000002;
                }
            }
        } else {
            if ((float)f[4] < (float)10.7833338) {
                if ((float)f[18] < (float)109.75) {
                    return 0.026709917999999999;
                } else {
                    return -0.042811606000000002;
                }
            } else {
                if ((float)f[68] < (float)0.0228220504) {
                    return -0.069851460000000004;
                } else {
                    return -0.28943934999999998;
                }
            }
        }
    } else {
        if ((float)f[23] < (float)14.5258389) {
            if ((float)f[75] < (float)0.5093292) {
                if ((float)f[68] < (float)0.247511253) {
                    return 0.038788351999999998;
                } else {
                    return -0.090086929999999996;
                }
            } else {
                if ((float)f[46] < (float)15) {
                    return -0.0099839539999999997;
                } else {
                    return 0.42302093000000002;
                }
            }
        } else {
            if ((float)f[0] < (float)2.42634225) {
                if ((float)f[69] < (float)0.0215858649) {
                    return -0.23683320999999999;
                } else {
                    return 0.42858176999999997;
                }
            } else {
                if ((float)f[69] < (float)0.328280896) {
                    return 0.088074200000000005;
                } else {
                    return 0.58247510000000002;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_94(const double *f)
{
    if ((float)f[58] < (float)3.75) {
        if ((float)f[34] < (float)2) {
            if ((float)f[36] < (float)1.25) {
                if ((float)f[22] < (float)169) {
                    return -0.0027766542;
                } else {
                    return -0.42506846999999998;
                }
            } else {
                if ((float)f[66] < (float)0.131023005) {
                    return 0.01679866;
                } else {
                    return 0.11255711;
                }
            }
        } else {
            if ((float)f[16] < (float)3.53643227) {
                if ((float)f[11] < (float)2.86662436) {
                    return 0.67677503999999999;
                } else {
                    return 0.042559166000000002;
                }
            } else {
                if ((float)f[52] < (float)0.5) {
                    return -0.10737382600000001;
                } else {
                    return -0.01807077;
                }
            }
        }
    } else {
        if ((float)f[52] < (float)0.5) {
            if ((float)f[18] < (float)213) {
                if ((float)f[72] < (float)0.91317302) {
                    return -0.072024329999999998;
                } else {
                    return 0.064639740000000001;
                }
            } else {
                if ((float)f[16] < (float)5.16267204) {
                    return -0.56136006000000005;
                } else {
                    return 0.039945804000000001;
                }
            }
        } else {
            if ((float)f[26] < (float)2.79965973) {
                if ((float)f[68] < (float)0.274513334) {
                    return 0.033868354000000003;
                } else {
                    return -0.15709372999999999;
                }
            } else {
                if ((float)f[51] < (float)0.966666639) {
                    return 0.013556591;
                } else {
                    return -0.027772233;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_95(const double *f)
{
    if ((float)f[70] < (float)0.612035096) {
        if ((float)f[18] < (float)219.5) {
            if ((float)f[15] < (float)1.42439628) {
                if ((float)f[9] < (float)0.0625) {
                    return -0.30140874000000001;
                } else {
                    return -0.045936379999999999;
                }
            } else {
                if ((float)f[47] < (float)1.66666663) {
                    return -0.0019853549999999998;
                } else {
                    return 0.17200328000000001;
                }
            }
        } else {
            if ((float)f[21] < (float)253.133331) {
                if ((float)f[27] < (float)0.449776441) {
                    return -0.24243808;
                } else {
                    return -0.026929066000000002;
                }
            } else {
                if ((float)f[19] < (float)246.428574) {
                    return 0.051324307999999999;
                } else {
                    return -0.12295165;
                }
            }
        }
    } else {
        if ((float)f[7] < (float)1.20833337) {
            if ((float)f[34] < (float)20) {
                if ((float)f[34] < (float)1) {
                    return 0.065747163999999997;
                } else {
                    return -0.0016738549000000001;
                }
            } else {
                if ((float)f[30] < (float)51) {
                    return 0.2328702;
                } else {
                    return -0.1035633;
                }
            }
        } else {
            if ((float)f[29] < (float)7.66666651) {
                if ((float)f[1] < (float)6.29414225) {
                    return -0.0041713933000000003;
                } else {
                    return 0.32482572999999998;
                }
            } else {
                if ((float)f[72] < (float)0.319105655) {
                    return 0.008659333;
                } else {
                    return 0.11109632;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_96(const double *f)
{
    if ((float)f[68] < (float)0.260431558) {
        if ((float)f[70] < (float)0.0711376593) {
            if ((float)f[56] < (float)14) {
                if ((float)f[29] < (float)29.666666) {
                    return 0.035692460000000002;
                } else {
                    return -0.28704813000000001;
                }
            } else {
                if ((float)f[16] < (float)3.84079599) {
                    return -0.25450932999999998;
                } else {
                    return 0.21030454000000001;
                }
            }
        } else {
            if ((float)f[65] < (float)0.479376942) {
                if ((float)f[68] < (float)0.203183264) {
                    return 0.0031524394000000001;
                } else {
                    return -0.043672238000000002;
                }
            } else {
                if ((float)f[9] < (float)0.0625) {
                    return -0.3821021;
                } else {
                    return -0.040915460000000001;
                }
            }
        }
    } else {
        if ((float)f[26] < (float)4.64245415) {
            if ((float)f[31] < (float)0.714285731) {
                if ((float)f[30] < (float)6.5) {
                    return -0.16136271999999999;
                } else {
                    return -1.0315833999999999;
                }
            } else {
                if ((float)f[72] < (float)0.0448521003) {
                    return 0.17286193;
                } else {
                    return -0.053099702999999998;
                }
            }
        } else {
            if ((float)f[66] < (float)0.112256236) {
                if ((float)f[22] < (float)137) {
                    return 0.41344014000000001;
                } else {
                    return 1.0034908;
                }
            } else {
                if ((float)f[75] < (float)0.902317226) {
                    return -0.065009090000000005;
                } else {
                    return 0.3219303;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_97(const double *f)
{
    if ((float)f[6] < (float)0.333333343) {
        if ((float)f[51] < (float)0.933333337) {
            if ((float)f[46] < (float)11.25) {
                if ((float)f[6] < (float)0.150000006) {
                    return -0.013777106000000001;
                } else {
                    return 0.010266821000000001;
                }
            } else {
                if ((float)f[7] < (float)10.0666666) {
                    return 0.18124528000000001;
                } else {
                    return -0.97349112999999998;
                }
            }
        } else {
            if ((float)f[11] < (float)4.90561438) {
                if ((float)f[49] < (float)1.92857146) {
                    return -0.074866920000000003;
                } else {
                    return 0.019680599;
                }
            } else {
                if ((float)f[38] < (float)6.66666651) {
                    return 0.0037572272000000002;
                } else {
                    return 0.29623428000000002;
                }
            }
        }
    } else {
        if ((float)f[34] < (float)6) {
            if ((float)f[44] < (float)1.75) {
                if ((float)f[47] < (float)1.16666663) {
                    return 0.017588006;
                } else {
                    return -0.108926915;
                }
            } else {
                if ((float)f[22] < (float)83) {
                    return 0.14339874999999999;
                } else {
                    return 0.047218780000000002;
                }
            }
        } else {
            if ((float)f[68] < (float)0.110157937) {
                if ((float)f[65] < (float)0.39371264) {
                    return 0.039300969999999998;
                } else {
                    return 0.21200696999999999;
                }
            } else {
                if ((float)f[70] < (float)0.0967697054) {
                    return 0.028240277000000001;
                } else {
                    return -0.12619789000000001;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_98(const double *f)
{
    if ((float)f[68] < (float)0.245575368) {
        if ((float)f[70] < (float)0.0731567144) {
            if ((float)f[38] < (float)0.400000006) {
                if ((float)f[69] < (float)0.36119473) {
                    return 0.017280812999999999;
                } else {
                    return 0.13006891000000001;
                }
            } else {
                if ((float)f[66] < (float)0.170766965) {
                    return 0.09402605;
                } else {
                    return 0.30060503;
                }
            }
        } else {
            if ((float)f[67] < (float)0.160569459) {
                if ((float)f[65] < (float)0.439341933) {
                    return 0.0049638696999999999;
                } else {
                    return -0.037600439999999999;
                }
            } else {
                if ((float)f[26] < (float)2.85356927) {
                    return -0.016494667000000001;
                } else {
                    return -0.090816036000000003;
                }
            }
        }
    } else {
        if ((float)f[24] < (float)1.82574189) {
            if ((float)f[36] < (float)0.5) {
                if ((float)f[9] < (float)6.375) {
                    return -0.34736033999999999;
                } else {
                    return -1.8207333000000001;
                }
            } else {
                if ((float)f[51] < (float)2.4000001) {
                    return -0.078857264999999996;
                } else {
                    return -0.52414320000000003;
                }
            }
        } else {
            if ((float)f[72] < (float)0.822795153) {
                if ((float)f[56] < (float)0.200000003) {
                    return -0.070377190000000006;
                } else {
                    return 0.015607536;
                }
            } else {
                if ((float)f[22] < (float)133) {
                    return 0.29979396000000003;
                } else {
                    return 1.3983998;
                }
            }
        }
    }
}

static double ffmetric_svtav1_xgb_tree_99(const double *f)
{
    if ((float)f[31] < (float)0.714285731) {
        if ((float)f[32] < (float)0.400000006) {
            if ((float)f[17] < (float)137.333328) {
                if ((float)f[0] < (float)2.19771719) {
                    return -0.078832449999999998;
                } else {
                    return 0.014420606000000001;
                }
            } else {
                if ((float)f[8] < (float)1.70000005) {
                    return 0.075645110000000002;
                } else {
                    return -0.80361859999999996;
                }
            }
        } else {
            if ((float)f[68] < (float)0.210778385) {
                if ((float)f[43] < (float)0.535714269) {
                    return -0.016490266;
                } else {
                    return 0.054837443;
                }
            } else {
                if ((float)f[0] < (float)2.55219054) {
                    return -0.68908590000000003;
                } else {
                    return -0.096068360000000005;
                }
            }
        }
    } else {
        if ((float)f[9] < (float)0.25) {
            if ((float)f[24] < (float)1.91485417) {
                if ((float)f[21] < (float)192.266663) {
                    return -0.058473717000000001;
                } else {
                    return 0.13748785999999999;
                }
            } else {
                if ((float)f[30] < (float)32.25) {
                    return -0.018794526999999998;
                } else {
                    return -0.10428553;
                }
            }
        } else {
            if ((float)f[68] < (float)0.0505860783) {
                if ((float)f[69] < (float)0.0171744935) {
                    return 0.0091332749999999997;
                } else {
                    return 0.10947261;
                }
            } else {
                if ((float)f[3] < (float)14.9467983) {
                    return 0.035361851999999999;
                } else {
                    return -0.0090811969999999992;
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
