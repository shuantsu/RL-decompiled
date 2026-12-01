/* sub_141121660 @ 0x141121660
 * 2073 bytes, 109 blocks, 503 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411216f0 (indirect)
 *   0x141121702 sub_141123280
 *   0x14112178e (indirect)
 *   0x14112180b (indirect)
 *   0x14112186e (indirect)
 *   0x141121879 sub_141120820
 *   0x141121884 sub_141123260
 *   0x1411218b1 sub_141120870
 *   0x1411218ba sub_141123260
 *   0x141121937 sub_141121ea0
 *   0x14112198f sub_141123260
 *   0x1411219c0 (indirect)
 *   0x1411219c2 sub_141123240
 *   0x1411219f5 sub_141123260
 *   0x141121a1c (indirect)
 *   0x141121a20 sub_141123240
 *   0x141121ad3 sub_141121ea0
 *   0x141121b75 sub_141120520
 *   0x141121ba0 sub_1411207e0
 *   0x141121c67 sub_141120520
 *   0x141121c80 (indirect)
 *   0x141121ce1 sub_141120520
 *   0x141121d4e sub_141120520
 *   0x141121dc8 sub_141120520
 *   0x141121e08 (indirect)
 *   0x141121e34 sub_1411202a0
 *   0x141121e4d (indirect)
 *   0x141121e60 __security_check_cookie
 * structure: 55 ifs, 0 switches, 2 loops, 20 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f46110 "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp"
 *   0x141f47048 "invalid"
 *   0x141f47078 "oo2::OodleLZ_Compress"
 *   0x141f47090 "OODLE USAGE WARNING : Encoding with archaic compressor (%s) ..."
 *   0x141f471f0 "OODLE USAGE WARNING : Requested dictionarySize limit but com..."
 *   0x141f47340 "OODLE USAGE WARNING : 'jobify' is enabled, but no job system..."
 *   0x141f47440 "OODLE ERROR : comp buf size too small!\n"
 *   0x141f47468 "OODLE ERROR : raw buf mem invalid!\n"
 *   0x141f47490 "OODLE ERROR : Reduced profile only supports Kraken, failing ..."
 *   0x141f474e0 "OODLE ERROR : dictionary offset must be a multiple of OODLEL..."
 * globals:
 *   0x142398430 g_142398430 read|addr|indexed 8
 *   0x1423984c0 g_1423984c0 addr
 *   0x142398518 g_142398518 read|write 1
 *   0x142398519 g_142398519 read|write 1
 *   0x14239851a g_14239851a read|write 1
 *   0x142398528 g_142398528 read 8
 *   0x142398538 g_142398538 read 8
 *   0x142398540 g_142398540 read 8
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 *   0x142519df4 g_142519df4 read 1
 * interface:
 *   signature: i64@rax sub_141121660(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141121660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141121660_32) == 88, "");

struct s_141124080_0; /* likely: accessed elsewhere (types.h) */

// 0x141121660 sub_141121660 (2073 bytes)
// likely: the result (heuristic)
uint64_t sub_141121660(uint32_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v4, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v25, v26, v27,
        v35, v37, v40, v41, v43, v44, v46, v49, v50, v53, v56, v59;
    struct s_141121660_32 *v2;
    int64_t v3, v24, v29, v32, v38, v39, v48, v52, v57, v58;
    uint8_t v5, v6, v7;
    void *v12, *v28, *v31, *v33, *v42, *v47, *v51;
    int32_t v19, v34;
    uint32_t v30;
    bool v36;
    struct s_141124080_0 *v45;
    struct s_141124080_0 *v54, *v55;
    uint8_t local_1b7[7];
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint64_t local_120;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;

    local_120 = 0xfffffffffffffffe;
    local_1a0 = (uint64_t)a4;
    v1 = (int32_t)a1;
    local_1a8 = a1;
    v2 = (struct s_141121660_32 *)a6;
    *(uint64_u *)local_1b0 = a7;
    local_198 = a8;
    local_158 = a9;
    v3 = a10;
    v4 = *(uint64_u *)&g_142519dd8;
    if (v4 == 0) {
        local_190 = 0xffffffffffffffff;
    } else {
        local_190 = ((fn_t)v4)("oo2::OodleLZ_Compress", 0) /* likely */;
    }
    sub_141123280();
    v5 = *(uint8_t *)&g_142519df4;
    if (v5 == 0) {
        v6 = (uint8_t)a1 & 0x1f;
        if (((uint8_t)lshr32(0x3b00, v6) & 1) != 0 || a1 == 3) {
            if (v2 == NULL) goto L_b31;
            v7 = v5;
            v8 = *(uint64_u *)&g_142398538;
        } else {
            if (*(uint8_t *)&g_142398518 == 0) {
                v7 = v5;
                v8 = *(uint64_u *)&g_142398538;
            } else {
                *(uint8_t *)&g_142398518 = 0;
                if (a1 > 13) {
                    v9 = (uint64_t)"invalid";
                } else {
                    v9 = *(uint64_u *)(g_142398430 + (v1 << 3));
                }
                v8 = *(uint64_u *)&g_142398538;
                if (v8 == 0) {
                    v7 = v5;
                } else {
                    ((fn_t)v8)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 2930, "OODLE USAGE WARNING : Encoding with archaic compressor (%s) is deprecated and will be removed in a future version.\n  Use one of the modern Oodle codecs (Kraken, Mermaid, Leviathan, Selkie, Hydra).\n  Check OodleLZ_Compressor_IsNewLZFamily.\n  This message is only shown once per run.\n(Usage warnings can be disabled via Oodle_SetUsageWarnings.)\n", v9) /* likely */;
                    v7 = *(uint8_t *)&g_142519df4;
                    v8 = *(uint64_u *)&g_142398538;
                }
            }
            if (v2 == NULL) goto L_b31;
            if (v2->f0x14_32 != 0 && ((uint8_t)lshr32(0x3f88, v6) & 1) == 0) {
                if (*(uint8_t *)&g_142398519 != 0) {
                    *(uint8_t *)&g_142398519 = 0;
                    if (a1 > 13) {
                        v10 = (uint64_t)"invalid";
                    } else {
                        v10 = *(uint64_u *)(g_142398430 + (v1 << 3));
                    }
                    if (v7 == 0 && v8 != 0) {
                        ((fn_t)v8)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 2940, "OODLE USAGE WARNING : Requested dictionarySize limit but compressor (%s) does not support it.\n  Use one of the modern Oodle codecs (Kraken, Mermaid, Leviathan, Selkie, Hydra).\n  Check OodleLZ_Compressor_RespectsDictionarySize.\n  This message is only shown once per run.\n(Usage warnings can be disabled via Oodle_SetUsageWarnings.)\n", v10) /* likely */;
                        v7 = *(uint8_t *)&g_142519df4;
                        v8 = *(uint64_u *)&g_142398538;
                    }
                }
            }
        }
        if ((int32_t)v2->f0x30_32 >= 2 && *(uint64_u *)&g_142398540 == (uint64_t)sub_141123210) {
            if (*(uint8_t *)&g_14239851a != 0) {
                *(uint8_t *)&g_14239851a = 0;
                if (v7 == 0 && v8 != 0) {
                    ((fn_t)v8)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 2951, "OODLE USAGE WARNING : 'jobify' is enabled, but no job system was installed!\n  Call OodleCore_Plugins_SetJobSystem to set up a job system first.\n  This message is only shown once per run.\n(Usage warnings can be disabled via Oodle_SetUsageWarnings.)\n", 0) /* likely */;
                }
            }
        }
    L_b31:
        if ((uint8_t)sub_141120820() == 0) {
            sub_141123260();
            v11 = *(uint64_u *)&g_142398538;
            if (v11 == 0) {
                sub_141123240();
                v12 = NULL;
                goto L_b106;
            }
            v13 = 2962;
            v14 = (uint64_t)"OODLE ERROR : comp buf size too small!\n";
            ((fn_t)v11)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", v13, v14) /* likely */;
            sub_141123240();
            v12 = NULL;
            goto L_b106;
        }
        if ((uint8_t)sub_141120870() == 0) {
            sub_141123260();
            v15 = *(uint64_u *)&g_142398538;
            if (v15 == 0) {
                sub_141123240();
                v12 = NULL;
                goto L_b106;
            }
            v16 = 2968;
            v17 = (uint64_t)"OODLE ERROR : raw buf mem invalid!\n";
            ((fn_t)v15)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", v16, v17) /* likely */;
            sub_141123240();
            v12 = NULL;
            goto L_b106;
        }
    }
    if (v2 != NULL) {
        local_b8 = *(uint128_u *)v2;
        local_a8 = *(uint128_u *)((void *)v2 + 16);
        local_98 = *(uint128_u *)((void *)v2 + 32);
        local_88 = *(uint128_u *)&v2->f0x30_32;
        local_78 = *(uint128_u *)((void *)v2 + 64);
        local_68 = v2->f0x50_64;
        sub_141121ea0(&local_b8);
        v18 = (uint64_t)&local_b8;
    } else {
        v18 = (uint64_t)&g_1423984c0;
    }
    if ((int64_t)a3 < 25) {
        if ((int64_t)a3 < 1) {
            v12 = NULL;
            goto L_b106;
        }
    } else if ((int64_t)a3 > *(int32_u *)(v18 + 24)) {
        v19 = a5;
        if (v19 != 0) {
            v20 = v18 + 16;
            if (*(uint32_u *)v20 == 1 && a1 != 8) {
                if (a1 > 13) {
                    v21 = (uint64_t)"invalid";
                } else {
                    v21 = *(uint64_u *)(g_142398430 + (v1 << 3));
                }
                sub_141123260();
                v22 = *(uint64_u *)&g_142398538;
                if (v22 != 0) {
                    ((fn_t)v22)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", 3040, "OODLE ERROR : Reduced profile only supports Kraken, failing compress.\n", v21) /* likely */;
                }
                sub_141123240();
                v12 = NULL;
                goto L_b106;
            }
            v23 = *(uint64_u *)local_1b0;
            if (v23 != 0) {
                v24 = (uint64_t)a2 - v23;
                if (((uint64_t)v24 & 0x3ffff) != 0) {
                    sub_141123260();
                    v25 = *(uint64_u *)&g_142398538;
                    if (v25 == 0) {
                        sub_141123240();
                        v12 = NULL;
                        goto L_b106;
                    }
                    v26 = 3061;
                    v27 = (uint64_t)"OODLE ERROR : dictionary offset must be a multiple of OODLELZ_BLOCK_LEN\n";
                    ((fn_t)v25)(0, "v:\\devel\\projects\\oodle2\\core\\oodlelzcompressors.cpp", v26, v27) /* likely */;
                    sub_141123240();
                    v12 = NULL;
                    goto L_b106;
                }
                if (*(uint32_u *)(v18 + 8) == 0) {
                    if (v24 >= 536870913) {
                        *(uint64_u *)local_1b0 = (uint64_t)a2 + 0xffffffffe0000000;
                    }
                } else {
                    *(uint64_u *)local_1b0 = v23 + (v24 - v24 % *(int32_u *)(v18 + 12));
                }
            } else {
                *(ptr_u *)local_1b0 = a2;
            }
            v28 = (void *)local_158;
            if (v28 == NULL || v3 <= 0) {
                if (((uint8_t)((uint32_t)0x3b00 >> ((uint8_t)a1 & 0x1f)) & 1) == 0) {
                    v29 = ((uint64_t)a3 << 3) + 0x4000;
                    v3 = v29 < 1048576 ? v29 : 1048576;
                    v28 = (void *)sub_1411207e0(v3);
                    v30 = a5;
                    v31 = v28;
                } else {
                    if (v19 > 4) {
                        v32 = ((uint64_t)a3 << 3) + 0x4000;
                        v3 = v32 < 1048576 ? v32 : 1048576;
                    } else {
                        *(uint128_u *)local_118 = *(uint128_u *)v18;
                        local_108 = *(uint128_u *)v20;
                        local_f8 = *(uint128_u *)(v18 + 32);
                        local_e8 = *(uint128_u *)(v18 + 48);
                        local_d8 = *(uint128_u *)(v18 + 64);
                        local_c8 = *(uint64_u *)(v18 + 80);
                        sub_141121ea0(local_118);
                        if (*(uint32_u *)&local_118[8] == 0) {
                            v33 = a3;
                        } else {
                            v34 = *(uint32_u *)&local_118[12];
                            if ((int64_t)a3 < v34) {
                                v33 = a3;
                            } else {
                                v33 = (void *)(uint64_t)(v34 < 1 ? 536870912 : (int64_t)v34);
                            }
                        }
                        local_130 = 0;
                        local_128 = 0;
                        v35 = (uint64_t)&local_1b0[7] & 0xfffffffffffffff0;
                        local_150 = v35;
                        v36 = (uint64_t)local_1b7 <= v35;
                        if (v36) {
                            local_150 = 0;
                            local_138 = 0;
                            v37 = 0;
                        } else {
                            local_138 = (uint64_t)local_1b7 - v35;
                            v37 = v35;
                        }
                        local_140 = v37;
                        local_148 = v36 ? 0 : v35;
                        v3 = sub_141120520(a1, 0, v33, 0, a5, local_118, 0, 0, &local_150);
                        if (v3 == -1) {
                            v38 = ((uint64_t)a3 << 3) + 0x4000;
                            v3 = v38 < 1048576 ? v38 : 1048576;
                        }
                    }
                    v28 = (void *)sub_1411207e0(v3);
                    v30 = a5;
                    v31 = v28;
                }
            } else {
                v30 = v19;
                v31 = NULL;
            }
            v39 = v3 - 1;
            v40 = (uint64_t)v28 + v39;
            *(uint8_t *)v40 = 23;
            local_168 = 0;
            local_160 = 1;
            if (v28 != NULL && v39 >= 1) {
                v41 = ((uint64_t)v28 + 15) & 0xfffffffffffffff0;
                local_188 = v41;
                if (v40 > v41) {
                    local_170 = v40 - v41;
                    v42 = (void *)v41;
                    goto L_b80;
                }
            }
            local_170 = 0;
            local_188 = 0;
            v41 = 0;
            v42 = NULL;
        L_b80:
            local_178 = v41;
            local_180 = (uint64_t)v42;
            v43 = *(uint64_u *)local_1b0;
            if (*(uint32_u *)(v18 + 8) != 0) {
                v44 = (uint64_t)a3 + (uint64_t)a2;
                v45 = (struct s_141124080_0 *)local_1a0;
                if (v43 != (uint64_t)a2) {
                    v46 = *(int32_u *)(v18 + 12) - ((uint64_t)a2 - v43);
                    v47 = (void *)((int64_t)v46 < (int64_t)a3 ? v46 : (uint64_t)a3);
                    v48 = sub_141120520(local_1a8, a2, v47, v45, v30, v18, v43, 0, &local_188);
                    if (v48 <= 0) goto L_b83;
                    a2 = a2 + (uint64_t)v47;
                    v45 = (void *)v45 + v48;
                }
                while ((uint64_t)a2 < v44) {
                    v49 = v44 - (uint64_t)a2;
                    v50 = *(int32_u *)(v18 + 12);
                    v51 = (void *)((int64_t)v49 >= (int64_t)v50 ? v50 : v49);
                    v52 = sub_141120520(local_1a8, a2, v51, v45, a5, v18, a2, 0, &local_188);
                    if (v52 < 1) goto L_b83;
                    v45 = (void *)v45 + v52;
                    a2 = a2 + (uint64_t)v51;
                }
                v12 = (void *)v45 - local_1a0;
                goto L_b101;
            }
            if ((int64_t)a3 <= 1073741823 && (int64_t)((uint64_t)a3 - v43 + (uint64_t)a2) <= 1610612735) {
                v12 = (void *)sub_141120520(a1, a2, a3, local_1a0, v30, v18, v43, local_198, &local_188);
                goto L_b101;
            }
            v53 = (uint64_t)a3 + (uint64_t)a2;
            v54 = (struct s_141124080_0 *)local_1a0;
            if ((uint64_t)a2 >= v53) {
                v55 = v54;
            } else {
                for (;;) {
                    v56 = v53 - (uint64_t)a2;
                    if ((int64_t)v56 >= 629145600) {
                        v56 = (int64_t)v56 > 536870912 ? 0x20000000 : v56;
                    }
                    v57 = (uint64_t)a2 - v43;
                    v58 = sub_141120520(local_1a8, a2, v56, v54, v30, v18, a2 - (v57 > 536870912 ? 536870912 : v57), local_198, &local_188);
                    if (v58 < 1) goto L_b83;
                    v54 = (void *)v54 + v58;
                    a2 = a2 + v56;
                    if ((uint64_t)a2 >= v53) {
                        v55 = (struct s_141124080_0 *)local_1a0;
                        break;
                    }
                    v43 = *(uint64_u *)local_1b0;
                    v30 = a5;
                }
            }
            v12 = (void *)v54 - (uint64_t)v55;
            goto L_b101;
        L_b83:
            if (v31 == NULL) {
                v12 = NULL;
                goto L_b106;
            }
            ((fn_t)*(uint64_u *)&g_142398528)(v31) /* likely */;
            v12 = NULL;
            goto L_b106;
        L_b101:
            if (v31 != NULL) {
                ((fn_t)*(uint64_u *)&g_142398528)(v31) /* likely */;
            }
            goto L_b106;
        }
    }
    v12 = (void *)sub_1411202a0(a1, a2, a3, local_1a0, *(uint64_u *)local_1b0, v18);
L_b106:
    v59 = *(uint64_u *)&g_142519de0;
    if (v59 != 0) {
        ((fn_t)v59)(local_190) /* likely */;
    }
    return (uint64_t)v12;
}
