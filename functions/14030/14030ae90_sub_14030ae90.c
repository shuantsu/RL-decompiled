/* sub_14030ae90 @ 0x14030ae90
 * 2520 bytes, 177 blocks, 727 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030aec6 wcslen (import)
 *   0x14030aeec sub_140324c10
 *   0x14030af08 memcpy (import)
 *   0x14030af29 sub_140398c20
 *   0x14030af43 sub_140324820
 *   0x14030af6f sub_140324820
 *   0x14030af8f _wcsicmp (import)
 *   0x14030b006 sub_1402dd080
 *   0x14030b02c _wcsicmp (import)
 *   0x14030b044 _wcsicmp (import)
 *   0x14030b06c wcschr (import)
 *   0x14030b08e wcschr (import)
 *   0x14030b09f wcschr (import)
 *   0x14030b0ac wcschr (import)
 *   0x14030b0c3 wcslen (import)
 *   0x14030b0ef sub_140324c10
 *   0x14030b10b memcpy (import)
 *   0x14030b1af sub_1402d7bd0
 *   0x14030b1cc sub_140324c10
 *   0x14030b1fc wcsstr (import)
 *   0x14030b287 wcslen (import)
 *   0x14030b2b0 sub_140324c10
 *   0x14030b2cc memcpy (import)
 *   0x14030b2db sub_140324820
 *   0x14030b31f sub_140324c10
 *   0x14030b350 _wcsnicmp (import)
 *   0x14030b360 sub_140324820
 *   0x14030b3c2 wcslen (import)
 *   0x14030b3eb sub_140324c10
 *   0x14030b407 memcpy (import)
 *   0x14030b416 sub_140324820
 *   0x14030b439 wcsstr (import)
 *   0x14030b4bf wcslen (import)
 *   0x14030b4e8 sub_140324c10
 *   0x14030b508 memcpy (import)
 *   0x14030b519 sub_140324820
 *   0x14030b550 sub_140324c10
 *   0x14030b570 memcpy (import)
 *   0x14030b5a8 sub_140398c20
 *   0x14030b5ba sub_140324820
 *   0x14030b5da wcsstr (import)
 *   0x14030b655 sub_140324c10
 *   0x14030b671 sub_140324e20
 *   0x14030b68b _wcsicmp (import)
 *   0x14030b6f8 wcslen (import)
 *   0x14030b71d sub_140324c10
 *   0x14030b73d memcpy (import)
 *   0x14030b74e sub_140324820
 *   0x14030b77c wcsstr (import)
 *   0x14030b7b8 sub_140324820
 *   0x14030b7e6 sub_140324820
 *   0x14030b7f7 sub_140324820
 *   0x14030b813 sub_140324820
 *   0x14030b84c sub_140324820
 *   0x14030b85d sub_140324820
 * structure: 83 ifs, 1 switches, 3 loops, 16 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141b50ee8 u"\\\\"
 *   0x141b50efc u":\\"
 *   0x141b50f18 u"\\\\"
 *   0x141b50f24 u".."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b50ed8 g_141b50ed8 arg
 *   0x141b50edc g_141b50edc arg
 *   0x141b50ee0 g_141b50ee0 arg
 *   0x141b50ee4 g_141b50ee4 arg
 *   0x141b50ef0 g_141b50ef0 read|addr|indexed 2
 *   0x141b50f0c g_141b50f0c arg
 *   0x141b50f10 g_141b50f10 addr|arg
 *   0x141b50f14 g_141b50f14 arg
 *   0x141b50f20 g_141b50f20 arg
 *   0x141b50f2c g_141b50f2c arg
 * interface:
 *   signature: i32@rax sub_14030ae90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030ae90_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030ae90_32) == 16, "");

struct s_14030ae90_33 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030ae90_33) == 6, "");

struct s_14030ae90_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030ae90_34) == 6, "");

// 0x14030ae90 sub_14030ae90 (2520 bytes)
// likely: the result (heuristic)
int32_t sub_14030ae90(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v4, v5, v11, v23, v26, v28, v32, v37, v40, v42, v44, v49, v50, v51, v52, v65, v66,
        v73, v75, v76, v84, v86, v87, v88, v91;
    struct s_14030ae90_32 *v3;
    struct s_14030ae90_33 *v6;
    uint32_t v7, v9, v16, v29, v53, v57, v67, v69, v77, v89, v90;
    uint16_t v8, v10, v22, v24;
    int64_t v12, v19, v68;
    void *v13, *v14, *v20, *v21, *v27, *v33, *v36, *v38, *v45, *v48, *v54, *v56, *v63, *v80, *v82, *v85;
    bool v15, v17, v30, v39, v55, v81;
    int32_t v18, v25, v31, v34, v35, v43, v46, v47, v58, v59, v60, v61, v62, v64, v70, v71, v72, v74,
        v78, v79, v83;
    struct s_14030ae90_34 *v41;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)wcslen(a2) /* likely */ + 1;
    }
    local_68 = 0;
    *(uint32_u *)local_60 = v1;
    *(uint32_u *)&local_60[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_68 = v2;
        v1 = *(uint32_u *)local_60;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v2, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    v3 = (struct s_14030ae90_32 *)sub_140398c20(&local_68, &local_38, &g_141b50edc, &g_141b50ed8, 0);
    if ((void *)&local_68 != v3) {
        v4 = local_68;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        local_68 = v3->f0x0_64;
        v3->f0x0_64 = 0;
        *(uint32_u *)local_60 = v3->f0x8_32;
        *(uint32_u *)&local_60[4] = v3->f0xc_32;
        v3->f0x8_64 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v5 = local_38;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    v6 = (struct s_14030ae90_33 *)(*(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0);
    if ((uint32_t)_wcsicmp(v6, &g_141b50ee0) /* likely */ == 0) {
        v7 = 1;
    } else {
        v8 = v6->f0x0_16;
        v9 = (uint64_t)v8 - 140;
        if (v9 <= 196) {
            switch ((int64_t)(int32_t)v9) {
            case 0:
                v10 = 156;
                goto L_b24;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 101: case 102: case 103: case 104: case 105: case 106: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 128: case 129: case 130: case 131: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 149: case 150: case 151: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 192: case 193: case 194: case 195:
                break;
            case 19:
                v10 = 255;
                goto L_b24;
            case 68:
                v10 = v8;
                goto L_b24;
            case 83:
                v10 = v8;
                goto L_b24;
            case 100:
                v10 = v8;
                goto L_b24;
            case 107:
                v10 = v8;
                goto L_b24;
            case 196:
                v10 = 337;
                goto L_b24;
            default:
                __unreachable();
            }
        }
        if ((uint16_t)(v8 - 192) < 31 || (uint16_t)(v8 - 65) < 26) {
            v10 = (uint64_t)v8 + 32;
        } else {
            v10 = v8;
        }
    L_b24:
        if ((uint16_t)sub_1402dd080(v8) == v10 || v6->f0x2_16 != 58 || v6->f0x4_16 != 0) {
            if ((uint32_t)_wcsicmp(v6, &g_141b50ee4) /* likely */ == 0) {
                v7 = 1;
            } else if ((uint32_t)_wcsicmp(v6, u"\\\\") /* likely */ == 0) {
                v7 = 1;
            } else {
                if (v6->f0x0_16 == 92) {
                    if (v6->f0x2_16 == 92) {
                        if (wcschr((void *)v6 + 4, 92) /* likely */ == 0) {
                            v7 = 1;
                            goto L_b169;
                        }
                    }
                    if (v6->f0x0_16 == 92 && v6->f0x2_16 == 92) {
                        if (wcschr((void *)v6 + 4, 92) /* likely */ != 0) {
                            if (wcschr(wcschr((void *)v6 + 4, 92) /* likely */ + 2, 92) /* likely */ == 0) {
                                v7 = 1;
                                goto L_b169;
                            }
                        }
                    }
                }
                if (v6->f0x0_16 == 0) {
                    v11 = 0;
                } else {
                    v11 = (uint32_t)(wcslen(v6) /* likely */ + 1);
                }
                local_58 = 0;
                v12 = (uint32_t)v11;
                local_50 = v11;
                local_4c = v11;
                if ((int32_t)v11 < 1) {
                    v13 = NULL;
                    v14 = NULL;
                } else {
                    v13 = (void *)sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
                    local_58 = (uint64_t)v13;
                    v14 = v13;
                }
                v15 = (uint32_t)v11 == 0;
                if (!v15) {
                    memcpy(v13, v6, (int64_t)(int32_t)v11 << 1) /* likely */;
                }
                v16 = v11 - 2;
                v17 = (uint32_t)v11 != 0;
                if (v17) {
                    v18 = v16;
                } else {
                    v18 = 0xffffffff;
                }
                v19 = v18;
                if (v18 < 0) {
                    v18 = 0xffffffff;
                } else {
                    v20 = v14 + (v19 << 1);
                    for (;;) {
                        v21 = v20;
                        v22 = 92;
                        v23 = 0;
                        while (*(uint16_u *)v21 == v22) {
                            v23 = v23 + 1;
                            v24 = *(uint16_u *)(g_141b50ef0 + (v23 << 1));
                            if (v24 == 0) break;
                            v21 = v21 + 2;
                            v22 = v24;
                        }
                        if (*(uint16_u *)(g_141b50ef0 + (v23 << 1)) == 0) break;
                        v19 = v19 - 1;
                        if (v19 <= -1) {
                            v18 = 0xffffffff;
                            break;
                        }
                        v20 = v20 - 2;
                        v18 = v18 - 1;
                    }
                }
                if (!v17) {
                    v16 = 0xffffffff;
                }
                if ((uint32_t)v18 != v16) {
                    if (!v15) {
                        v12 = (uint32_t)(v11 - 1);
                    }
                    v25 = (int32_t)-(int32_t)v17 + 2 + (uint32_t)v11;
                    local_50 = v25;
                    if (v25 > (int32_t)v11) {
                        v26 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v11, 2);
                        local_4c = v26;
                        if (v14 != NULL || (int32_t)v26 >= 1) {
                            v14 = (void *)sub_140324c10(v14, (uint32_t)(v26 << 1), 8) /* likely */;
                            local_58 = (uint64_t)v14;
                        }
                    }
                    *(uint32_u *)(v14 + ((int64_t)(int32_t)v12 << 1)) = 92;
                    v12 = (uint32_t)v25;
                }
                local_78 = 0;
                *(uint64_u *)local_70 = 0;
                v27 = (uint32_t)v12 != 0 ? v14 : (void *)&g_141a682c0;
                v28 = wcsstr(v27, u":\\") /* likely */;
                if (v28 != 0) {
                    v29 = (uint32_t)((v28 - (uint64_t)v27) >> 1);
                    if (v29 != -1) {
                        v30 = (uint32_t)v12 == 0;
                        if (v30) {
                            v31 = 0xfffffffe - v29;
                            v12 = 0;
                            v32 = 0;
                            v33 = (void *)&g_141a682c0;
                        } else {
                            v31 = (uint32_t)v12 - v29 - 3;
                            if (v30) {
                                v12 = 0;
                                v32 = 0;
                                v33 = (void *)&g_141a682c0;
                            } else {
                                v32 = (uint32_t)(v12 - 1);
                                v33 = v14;
                            }
                        }
                        v34 = (uint32_t)v12 == 0 ? 0 : (uint32_t)(v12 - 1);
                        if (v31 > -1) {
                            v35 = v31 < v34 ? v31 : v34;
                        } else {
                            v35 = 0;
                        }
                        v36 = v33 + (((int32_t)v32 - (int64_t)v35) << 1);
                        if (v36 == NULL || *(uint16_u *)v36 == 0) {
                            v37 = 0;
                        } else {
                            v37 = (uint32_t)(wcslen(v36, v33, v32) /* likely */ + 1);
                        }
                        local_38 = 0;
                        *(uint32_u *)local_30 = v37;
                        *(uint32_u *)&local_30[4] = v37;
                        if ((int32_t)v37 < 1) {
                            v38 = NULL;
                        } else {
                            v38 = (void *)sub_140324c10(0, (uint32_t)(v37 << 1), 8) /* likely */;
                            local_38 = (uint64_t)v38;
                        }
                        v39 = (uint32_t)v37 == 0;
                        if (!v39) {
                            memcpy(v38, v36, (int64_t)(int32_t)v37 << 1) /* likely */;
                        }
                        v40 = local_78;
                        if (v40 != 0) {
                            sub_140324820(v40) /* likely */;
                        }
                        local_78 = (uint64_t)v38;
                        *(uint32_u *)local_70 = v37;
                        *(uint32_u *)&local_70[4] = v37;
                        if ((v39 ? 0 : (uint32_t)(v37 - 1)) == 0) goto L_b164;
                        goto L_b125;
                    }
                }
                local_38 = 0;
                *(uint32_u *)local_30 = 3;
                *(uint32_u *)&local_30[4] = 3;
                v41 = (struct s_14030ae90_34 *)sub_140324c10(0, 6, 8) /* likely */;
                v41->f0x0_32 = 0x5c005c;
                v41->f0x4_16 = 0;
                v42 = _wcsnicmp(v27, v41, 2) /* likely */;
                if (v41 != NULL) {
                    sub_140324820(v41) /* likely */;
                }
                if ((uint32_t)v42 != 0) {
                    v37 = *(uint32_u *)local_70;
                    v38 = (void *)local_78;
                } else {
                    if ((uint32_t)v12 == 0) {
                        v12 = 0;
                        v43 = 0xfffffffe;
                        v44 = 0;
                        v45 = (void *)&g_141a682c0;
                    } else {
                        v43 = v12 - 3;
                        v44 = (uint32_t)(v12 - 1);
                        v45 = v14;
                    }
                    v46 = (uint32_t)v12 == 0 ? 0 : (uint32_t)(v12 - 1);
                    if (v43 > -1) {
                        v47 = v43 < v46 ? v43 : v46;
                    } else {
                        v47 = 0;
                    }
                    v48 = v45 + (((int32_t)v44 - (int64_t)v47) << 1);
                    if (v48 == NULL || *(uint16_u *)v48 == 0) {
                        v49 = 0;
                    } else {
                        v49 = (uint32_t)(wcslen(v48, v45, v44) /* likely */ + 1);
                    }
                    local_38 = 0;
                    *(uint32_u *)local_30 = v49;
                    *(uint32_u *)&local_30[4] = v49;
                    if ((int32_t)v49 < 1) {
                        v50 = 0;
                    } else {
                        v50 = sub_140324c10(0, (uint32_t)(v49 << 1), 8) /* likely */;
                        local_38 = v50;
                    }
                    if ((uint32_t)v49 != 0) {
                        memcpy(v50, v48, (int64_t)(int32_t)v49 << 1) /* likely */;
                    }
                    v51 = local_78;
                    if (v51 != 0) {
                        sub_140324820(v51) /* likely */;
                    }
                    local_78 = v50;
                    *(uint32_u *)local_70 = v49;
                    *(uint32_u *)&local_70[4] = v49;
                    v52 = wcsstr((uint32_t)v49 != 0 ? v50 : (uint64_t)&g_141a682c0, &g_141b50f0c) /* likely */;
                    v53 = *(uint32_u *)local_70;
                    v54 = (void *)local_78;
                    if (v52 != 0) {
                        v55 = v53 != 0;
                        v56 = v55 ? v54 : (void *)&g_141a682c0;
                        v57 = (uint32_t)((v52 - (uint64_t)v56) >> 1);
                        if (v57 != -1) {
                            v58 = v53 - 1;
                            v59 = v53 == 0 ? 0 : v58;
                            v60 = v55 ? v58 : 0;
                            v61 = v59 - v57 - 1;
                            if (v61 > -1) {
                                v62 = v61 < v59 ? v61 : v59;
                            } else {
                                v62 = 0;
                            }
                            v63 = v56 + ((v60 - (int64_t)v62) << 1);
                            if (v63 == NULL || *(uint16_u *)v63 == 0) {
                                v37 = 0;
                            } else {
                                v37 = (uint32_t)(wcslen(v63, v56, (uint32_t)v61, (uint32_t)v60) /* likely */ + 1);
                            }
                            local_38 = 0;
                            *(uint32_u *)local_30 = v37;
                            *(uint32_u *)&local_30[4] = v37;
                            if ((int32_t)v37 < 1) {
                                v38 = NULL;
                            } else {
                                v38 = (void *)sub_140324c10(0, (uint32_t)(v37 << 1), 8) /* likely */;
                                local_38 = (uint64_t)v38;
                                v54 = (void *)local_78;
                            }
                            if ((uint32_t)v37 != 0) {
                                memcpy(v38, v63, (int64_t)(int32_t)v37 << 1) /* likely */;
                                v54 = (void *)local_78;
                            }
                            if (v54 != NULL) {
                                sub_140324820(v54) /* likely */;
                            }
                            local_78 = (uint64_t)v38;
                            *(uint32_u *)local_70 = v37;
                            *(uint32_u *)&local_70[4] = v37;
                            goto L_b125;
                        }
                    }
                    if ((void *)v54 == &g_141b50f10) {
                        v37 = v53;
                        v38 = v54;
                    } else {
                        *(uint64_u *)local_70 = 0;
                        if (v54 == NULL) {
                            v37 = 0;
                            v38 = v54;
                        } else {
                            v38 = (void *)sub_140324c10(v54, 0, 8) /* likely */;
                            local_78 = (uint64_t)v38;
                            v64 = *(uint32_u *)local_70;
                            if (v64 == 0) {
                                v37 = v64;
                            } else {
                                memcpy(v38, &g_141b50f10, (int64_t)v64 << 1) /* likely */;
                                v37 = *(uint32_u *)local_70;
                                v38 = (void *)local_78;
                            }
                        }
                    }
                }
            L_b125:
                if ((int32_t)((uint32_t)v37 == 0 ? 0 : (uint32_t)(v37 - 1)) >= 1) {
                    sub_140398c20(&local_78, &local_38, u"\\\\", &g_141b50f14, 0);
                    *(uint64_u *)local_30 = 0;
                    v65 = local_38;
                    if (v65 != 0) {
                        sub_140324820(v65) /* likely */;
                    }
                    v66 = wcsstr(*(uint32_u *)local_70 != 0 ? local_78 : (uint64_t)&g_141a682c0, &g_141b50f20) /* likely */;
                    v38 = (void *)local_78;
                    if (v66 == 0) goto L_b164;
                    v67 = *(uint32_u *)local_70;
                    v68 = v66 - (v67 != 0 ? (uint64_t)v38 : (uint64_t)&g_141a682c0);
                    if ((uint32_t)((uint64_t)v68 >> 1) == -1) goto L_b164;
                    v69 = v67;
                    v70 = v68 >> 1;
                    v71 = 0;
                    do {
                        if (v69 == 0) {
                            v72 = 0;
                            v38 = (void *)&g_141a682c0;
                        } else {
                            v72 = v69 - 1;
                        }
                        if (v70 > -1) {
                            v73 = (uint32_t)(v70 < v72 ? v70 : v72);
                        } else {
                            v73 = 0;
                        }
                        v74 = (uint32_t)v73 == 0 ? 0 : (uint32_t)(v73 + 1);
                        local_38 = 0;
                        *(uint32_u *)local_30 = v74;
                        *(uint32_u *)&local_30[4] = v74;
                        if (v74 < 1) {
                            v75 = 0;
                            v76 = 0;
                        } else {
                            v75 = sub_140324c10(0, (uint32_t)(v74 << 1), 8) /* likely */;
                            local_38 = v75;
                            v76 = v75;
                        }
                        if (v74 != 0) {
                            sub_140324e20(v75, v38, (uint32_t)v74) /* likely */;
                        }
                        if ((uint32_t)_wcsicmp(v74 != 0 ? v76 : (uint64_t)&g_141a682c0, u"..") /* likely */ != 0) {
                            v71 = v71 + 1;
                        } else {
                            v71 = v71 - 1;
                        }
                        v77 = *(uint32_u *)local_70;
                        v78 = v77 - 1;
                        v79 = v77 == 0 ? 0 : v78;
                        v80 = (void *)local_78;
                        v81 = v77 != 0;
                        v82 = v81 ? v80 : (void *)&g_141a682c0;
                        v83 = v79 - v70 - 1;
                        if (v83 > -1) {
                            v84 = (uint32_t)(v83 < v79 ? v83 : v79);
                        } else {
                            v84 = 0;
                        }
                        v85 = v82 + (((v81 ? v78 : 0) - (int64_t)(int32_t)v84) << 1);
                        if (v85 == NULL || *(uint16_u *)v85 == 0) {
                            v86 = 0;
                        } else {
                            v86 = (uint32_t)(wcslen(v85, v84, (uint32_t)v83, v82) /* likely */ + 1);
                        }
                        local_48 = 0;
                        *(uint32_u *)local_40 = v86;
                        *(uint32_u *)&local_40[4] = v86;
                        if ((int32_t)v86 < 1) {
                            v87 = 0;
                        } else {
                            v87 = sub_140324c10(0, (uint32_t)(v86 << 1), 8) /* likely */;
                            local_48 = v87;
                            v80 = (void *)local_78;
                        }
                        if ((uint32_t)v86 != 0) {
                            memcpy(v87, v85, (int64_t)(int32_t)v86 << 1) /* likely */;
                            v80 = (void *)local_78;
                        }
                        if (v80 != NULL) {
                            sub_140324820(v80) /* likely */;
                        }
                        local_78 = v87;
                        local_48 = 0;
                        *(uint32_u *)local_70 = v86;
                        *(uint32_u *)&local_70[4] = v86;
                        *(uint64_u *)local_40 = 0;
                        v88 = wcsstr((uint32_t)v86 != 0 ? v87 : (uint64_t)&g_141a682c0, &g_141b50f2c) /* likely */;
                        v89 = *(uint32_u *)local_70;
                        v38 = (void *)local_78;
                        if (v88 == 0) {
                            v90 = 0xffffffff;
                        } else {
                            v90 = (int64_t)(v88 - (v89 != 0 ? (uint64_t)v38 : (uint64_t)&g_141a682c0)) >> 1;
                        }
                        *(uint64_u *)local_30 = 0;
                        if (v75 == 0) {
                            v69 = v89;
                        } else {
                            sub_140324820(v75) /* likely */;
                            local_38 = 0;
                            v69 = *(uint32_u *)local_70;
                            v38 = (void *)local_78;
                        }
                        v70 = v90;
                    } while (v70 != -1);
                    if (v71 <= 0) goto L_b164;
                }
                *(uint64_u *)local_70 = 0;
                if (v38 != NULL) {
                    sub_140324820(v38) /* likely */;
                    local_78 = 0;
                }
                if (v14 != NULL) {
                    sub_140324820(v14) /* likely */;
                }
                v7 = 0;
                goto L_b169;
            L_b164:
                *(uint64_u *)local_70 = 0;
                if (v38 != NULL) {
                    sub_140324820(v38) /* likely */;
                    local_78 = 0;
                }
                if (v14 == NULL) {
                    v7 = 1;
                } else {
                    sub_140324820(v14) /* likely */;
                    v7 = 1;
                }
            }
        } else {
            v7 = 1;
        }
    }
L_b169:
    *(uint64_u *)local_60 = 0;
    v91 = local_68;
    if (v91 != 0) {
        sub_140324820(v91) /* likely */;
    }
    return v7;
}
