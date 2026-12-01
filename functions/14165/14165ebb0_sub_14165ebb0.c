/* sub_14165ebb0 @ 0x14165ebb0
 * 1856 bytes, 104 blocks, 455 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165ebee sub_141614700
 *   0x14165ec00 sub_141614070
 *   0x14165ec10 sub_14164ebb0
 *   0x14165ec8f sub_141613380
 *   0x14165eca1 sub_14165ad40
 *   0x14165ecb0 sub_1413c5580
 *   0x14165ecf4 sub_1416358a0
 *   0x14165eed0 sub_14163fda0
 *   0x14165ef0f (indirect)
 *   0x14165ef1c sub_141650390
 *   0x14165ef84 sub_141633190
 *   0x14165efb0 (indirect)
 *   0x14165efb9 sub_141650390
 *   0x14165eff3 (indirect)
 *   0x14165f007 sub_141613380
 *   0x14165f019 sub_14165ad40
 *   0x14165f028 sub_1413c5580
 *   0x14165f056 (indirect)
 *   0x14165f076 sub_141650390
 *   0x14165f0a3 (indirect)
 *   0x14165f0be sub_1416190f0
 *   0x14165f0cd sub_141650390
 *   0x14165f0d6 sub_1416190f0
 *   0x14165f0ea sub_1416413a0
 *   0x14165f125 sub_141613380
 *   0x14165f137 sub_14165ad40
 *   0x14165f146 sub_1413c5580
 *   0x14165f17f (indirect)
 *   0x14165f19a sub_1416190f0
 *   0x14165f1b0 sub_141613380
 *   0x14165f1c2 sub_14165ad40
 *   0x14165f1d1 sub_1413c5580
 *   0x14165f1fe (indirect)
 *   0x14165f21c sub_141650390
 *   0x14165f24e (indirect)
 *   0x14165f276 sub_141650390
 *   0x14165f282 sub_14154f150
 *   0x14165f28b sub_141618f80
 *   0x14165f29a __security_check_cookie
 *   0x14165f2b4 sub_14170a484
 *   0x14165f2da atexit
 *   0x14165f2e6 sub_14170a418
 * structure: 59 ifs, 0 switches, 0 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142025580 g_142025580 arg
 *   0x142026858 g_142026858 arg
 *   0x14251f348 g_14251f348 read 8
 *   0x142536028 g_142536028 read|write 4
 *   0x142536030 g_142536030 read|write 8
 *   0x142536038 g_142536038 read 8,16
 *   0x142536040 g_142536040 read 8
 *   0x142536048 g_142536048 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_14165ebb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141614070_2; /* likely: accessed elsewhere (types.h) */

struct s_14165ebb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141614700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ebb0_1) == 48, "");

struct s_14165ebb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ebb0_0) == 177, "");

struct s_14165ebb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ebb0_32) == 96, "");

struct s_141614700_1; /* likely: accessed elsewhere (types.h) */

struct s_14165ebb0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ebb0_33) == 16, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14165ebb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ebb0_34) == 28, "");

struct s_14165ebb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ebb0_35) == 100, "");

struct s_14165ebb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ebb0_36) == 36, "");

struct s_14165ebb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ebb0_37) == 28, "");

struct s_14165ebb0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ebb0_38) == 36, "");

struct s_14165ebb0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ebb0_39) == 28, "");

struct s_14165ebb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ebb0_40) == 28, "");

struct s_14165ebb0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ebb0_41) == 113, "");

struct s_14165ebb0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ebb0_42) == 28, "");

struct s_14165ebb0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165ebb0_43) == 28, "");

// 0x14165ebb0 sub_14165ebb0 (1856 bytes)
// likely: that there is no result (heuristic)
void sub_14165ebb0(struct s_14165ebb0_0 *a1, struct s_14165ebb0_1 *a2, struct s_141614070_2 *a3, uint32_t a4)
{
    struct s_14165ebb0_32 *gs_base; // = gs_base at entry
    void *v1, *v12, *v14, *v20, *v22, *v27, *v29, *v33, *v38, *v40, *v42, *v44, *v46, *v48, *v53, *v55,
        *v59, *v61, *v63, *v65;
    uint64_t v2, v9, v15, v18, v21, v30, v35;
    uint32_t v3, v4, v8, v10, v11, v13, v17, v23, v25, v26, v28, v31, v34, v37, v39, v41, v43, v45, v47,
        v49, v51, v52, v54, v57, v58, v60, v62, v64;
    uint8_t v5;
    struct s_141613380_2 *v6;
    struct s_14165ebb0_34 *v7;
    uint128_t v16, v32;
    struct s_14165ebb0_36 *v19;
    struct s_14165ebb0_40 *v24;
    struct s_14165ebb0_38 *v36;
    struct s_14165ebb0_42 *v50;
    struct s_14165ebb0_43 *v56;
    uint8_t local_248[8];
    uint8_t local_240[32];
    uint64_t local_220;
    uint64_t local_218;
    uint8_t local_210[4];
    uint8_t local_208[16];
    uint64_t local_1f8;
    uint8_t local_1f0[16];
    uint128_t local_1e0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint8_t local_1b0[256];
    uint64_t local_b0;
    uint8_t local_90[48];
    uint32_t local_60;
    uint8_t local_58[24];

    sub_141614700(&local_1c8, a2->f0x28_64, a4);
    sub_141614070(local_90, a2, a3);
    sub_14164ebb0(&local_1c8, local_90);
    v1 = (void *)local_1c0;
    local_60 = *(uint32_u *)*(uint64_u *)v1;
    *(uint64_u *)local_58 = *(uint64_u *)(*(uint64_u *)v1 + 8);
    *(uint128_u *)&local_58[8] = *(uint128_u *)(*(uint64_u *)v1 + 16);
    *(uint64_u *)v1 = *(uint64_u *)v1 - 32;
    v2 = *(uint64_u *)&local_58[8];
    v3 = local_60 & 0x1f;
    if (v3 == 0 || (v3 - 12 <= 3 && v2 == 0)) {
        v4 = v3 - 12;
        if (v4 > 3) {
            v5 = 0;
        } else {
            v5 = v2 == 0;
        }
        v6 = (struct s_141613380_2 *)local_1c8;
        sub_14165ad40(v6, sub_141613380(local_1f0, (uint32_t)((int32_t)-(int32_t)(v5 != 0) + 1010), v6), &g_142025580);
        v7 = *(ptr_u *)&local_1f0[8];
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
    }
    if (a1->f0xb0_8 == 0) {
        local_220 = 0;
        local_218 = 0;
        *(uint32_u *)local_210 = 0;
        *(uint64_u *)local_208 = 0;
        sub_1416358a0(&local_220, a1, &local_60, local_90, 2);
        if ((*(uint8_t *)local_210 & 0x1f) != 0) {
            v9 = local_220;
            if (v9 != 1) {
                if ((((uint8_t)v9 >> 1) & 1) == 0 || (v9 & 0xfffffffffffffffd) != 0) {
                    *(uint32_u *)local_240 = 0;
                    *(uint64_u *)&local_240[8] = 0;
                    v10 = (uint32_t)v9 & 3;
                    if (v10 == 0) {
                        if (*(uint8_t *)sub_14163fda0(v9, local_248, a1, local_240, local_210, 0, 1) /* likely */ == 0) {
                            v11 = *(uint32_u *)local_240;
                            if ((uint8_t)(v11 & 0x1f) < 10) goto L_b88;
                            if (((uint8_t)(v11 >> 9) & 1) == 0) {
                                sub_141650390(local_240);
                                goto L_b88;
                            }
                            v12 = *(ptr_u *)&local_240[8];
                            v13 = *(uint32_u *)v12;
                            *(uint32_u *)v12 = v13 - 1;
                            if (v13 != 1) goto L_b88;
                            v14 = *(ptr_u *)&g_14251f348;
                            VCALL(v14, 12)(v14, v12) /* likely */;
                            goto L_b88;
                        }
                    } else if (v10 == 1) {
                        v15 = v9 & 0xfffffffffffffffe;
                        if (v15 != (uint64_t)local_240) {
                            v16 = *(uint128_u *)v15;
                            *(uint128_u *)local_240 = v16;
                            *(uint128_u *)&local_240[16] = *(uint128_u *)(v15 + 16);
                            *(uint32_u *)local_240 = v16;
                            v17 = (uint32_t)v16 & 0x1f;
                            if (v17 >= 10) {
                                if (((uint8_t)(v16 >> 9) & 1) == 0) {
                                    if (v17 == 10) {
                                        v18 = *(uint64_u *)&local_240[16] + 24;
                                        *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                                    } else if (v17 >= 11) {
                                        if (v17 < 16) {
                                            v19 = *(ptr_u *)&local_240[16];
                                        } else {
                                            if (v17 > 17) goto L_b18;
                                            v19 = *(ptr_u *)&local_240[24];
                                        }
                                        if (v19 != NULL) {
                                            v19->f0x20_32 = v19->f0x20_32 + 1;
                                            v19->f0x20_32 = v19->f0x20_32 & 0x8fbfffff;
                                        }
                                    }
                                } else {
                                    v20 = *(ptr_u *)&local_240[8];
                                    *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                                }
                            }
                        }
                    } else if (v10 == 2) {
                        v21 = v9 & 0xfffffffffffffffd;
                        *(uint32_u *)local_240 = 12;
                        *(uint64_u *)local_1f0 = v21;
                        *(uint128_u *)&local_240[16] = *(uint128_u *)local_1f0;
                        if (v21 != 0) {
                            v22 = (void *)(v21 + 32);
                            *(uint32_u *)v22 = (*(uint32_u *)v22 + 1) & 0x8fbfffff;
                        }
                    }
                L_b18:
                    v23 = *(uint32_u *)local_240 & 0x1f;
                    if (v23 == 0 || (v23 - 12 <= 3 && *(uint64_u *)&local_240[16] == 0)) {
                        sub_14165ad40(a1, sub_141613380(local_1f0, 1006, a1), &g_142025580);
                        v24 = *(ptr_u *)&local_1f0[8];
                        v25 = v24->f0x18_32;
                        v24->f0x18_32 = v25 - 1;
                        if (v25 == 1) {
                            sub_1413c5580(v24);
                        }
                        v26 = *(uint32_u *)local_240;
                        if ((uint8_t)(v26 & 0x1f) >= 10) {
                            if (((uint8_t)(v26 >> 9) & 1) == 0) {
                                sub_141650390(local_240);
                            } else {
                                v27 = *(ptr_u *)&local_240[8];
                                v28 = *(uint32_u *)v27;
                                *(uint32_u *)v27 = v28 - 1;
                                if (v28 == 1) {
                                    v29 = *(ptr_u *)&g_14251f348;
                                    VCALL(v29, 12)(v29, v27) /* likely */;
                                }
                                *(uint32_u *)local_240 = *(uint32_u *)local_240 & 0xfffffde0;
                                *(uint128_u *)&local_240[8] = 0;
                                *(uint64_u *)&local_240[24] = 0;
                            }
                        }
                    } else {
                        v30 = local_1b8 > 8 ? local_b0 : (uint64_t)local_1b0;
                        if (*(int32_u *)&g_142536048 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
                            sub_14170a484(&g_142536048);
                            if (*(uint32_u *)&g_142536048 == -1) {
                                *(uint32_u *)&g_142536028 = 0;
                                *(uint64_u *)&g_142536030 = 0;
                                atexit(sub_141a4aaf0);
                                sub_14170a418(&g_142536048);
                            }
                        }
                        v31 = *(uint32_u *)&g_142536028;
                        v32 = *(uint128_u *)&g_142536038;
                        v33 = *(ptr_u *)&g_142536030;
                        v34 = v31 & 0x1f;
                        *(uint32_u *)local_1f0 = v31;
                        *(ptr_u *)&local_1f0[8] = v33;
                        local_1e0 = v32;
                        if (v34 >= 10) {
                            if (((uint8_t)(v31 >> 9) & 1) == 0) {
                                if (v34 == 10) {
                                    v35 = *(uint64_u *)&g_142536038 + 24;
                                    *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
                                } else if (v34 >= 11) {
                                    if (v34 < 16) {
                                        v36 = *(ptr_u *)&g_142536038;
                                    } else {
                                        if (v34 > 17) goto L_14165ef62;
                                        v36 = *(ptr_u *)&g_142536040;
                                    }
                                    if (v36 != NULL) {
                                        v36->f0x20_32 = v36->f0x20_32 + 1;
                                        v36->f0x20_32 = v36->f0x20_32 & 0x8fbfffff;
                                    }
                                }
                            } else {
                                *(uint32_u *)v33 = *(uint32_u *)v33 + 1;
                            }
                        }
                    L_14165ef62:
                        sub_141633190(a1, local_240, &local_60, local_1f0, a4, v30, 1) /* likely */;
                        v37 = *(uint32_u *)local_1f0;
                        if ((uint8_t)(v37 & 0x1f) >= 10) {
                            if (((uint8_t)(v37 >> 9) & 1) == 0) {
                                sub_141650390(local_1f0);
                            } else {
                                v38 = *(ptr_u *)&local_1f0[8];
                                v39 = *(uint32_u *)v38;
                                *(uint32_u *)v38 = v39 - 1;
                                if (v39 == 1) {
                                    v40 = *(ptr_u *)&g_14251f348;
                                    VCALL(v40, 12)(v40, v38) /* likely */;
                                }
                            }
                        }
                        v41 = *(uint32_u *)local_240;
                        if ((uint8_t)(v41 & 0x1f) >= 10) {
                            if (((uint8_t)(v41 >> 9) & 1) == 0) {
                                sub_141650390(local_240);
                            } else {
                                v42 = *(ptr_u *)&local_240[8];
                                v43 = *(uint32_u *)v42;
                                *(uint32_u *)v42 = v43 - 1;
                                if (v43 == 1) {
                                    v44 = *(ptr_u *)&g_14251f348;
                                    VCALL(v44, 12)(v44, v42) /* likely */;
                                }
                            }
                        }
                    }
                    v45 = *(uint32_u *)local_210;
                    if ((uint8_t)(v45 & 0x1f) < 10) {
                        sub_1416190f0(&local_1c8);
                        return;
                    }
                    if (((uint8_t)(v45 >> 9) & 1) == 0) {
                        sub_141650390(local_210);
                        sub_1416190f0(&local_1c8);
                        return;
                    }
                    v46 = *(ptr_u *)local_208;
                    v47 = *(uint32_u *)v46;
                    *(uint32_u *)v46 = v47 - 1;
                    if (v47 != 1) goto L_14165f0a6;
                    v48 = *(ptr_u *)&g_14251f348;
                    VCALL(v48, 12)(v48, v46) /* likely */;
                    goto L_14165f0a6;
                }
            }
        }
        if (((*(uint8_t *)(sub_1416413a0(a1, &local_60) + 112) >> 1) & 1) == 0) {
            v49 = local_60 & 0x1f;
            if (v49 >= 5 && v49 != 10) {
                sub_14165ad40(a1, sub_141613380(local_1f0, 1069, a1), &g_142026858);
                v50 = *(ptr_u *)&local_1f0[8];
                v51 = v50->f0x18_32;
                v50->f0x18_32 = v51 - 1;
                if (v51 == 1) {
                    sub_1413c5580(v50);
                }
                v52 = *(uint32_u *)local_210;
                if ((uint8_t)(v52 & 0x1f) < 10) {
                    sub_1416190f0(&local_1c8);
                    return;
                }
                if (((uint8_t)(v52 >> 9) & 1) == 0) {
                    sub_141650390(local_210);
                    sub_1416190f0(&local_1c8);
                    return;
                }
                v53 = *(ptr_u *)local_208;
                v54 = *(uint32_u *)v53;
                *(uint32_u *)v53 = v54 - 1;
                if (v54 != 1) goto L_14165f0a6;
                v55 = *(ptr_u *)&g_14251f348;
                VCALL(v55, 12)(v55, v53) /* likely */;
                *(uint32_u *)local_210 = *(uint32_u *)local_210 & 0xfffffde0;
                local_1f8 = 0;
                *(uint128_u *)local_208 = 0;
                sub_1416190f0(&local_1c8);
                return;
            }
        }
        sub_14165ad40(a1, sub_141613380(local_1f0, 1006, a1), &g_142025580);
        v56 = *(ptr_u *)&local_1f0[8];
        v57 = v56->f0x18_32;
        v56->f0x18_32 = v57 - 1;
        if (v57 == 1) {
            sub_1413c5580(v56);
        }
    L_b88:
        v58 = *(uint32_u *)local_210;
        if ((uint8_t)(v58 & 0x1f) >= 10) {
            if (((uint8_t)(v58 >> 9) & 1) == 0) {
                sub_141650390(local_210);
            } else {
                v59 = *(ptr_u *)local_208;
                v60 = *(uint32_u *)v59;
                *(uint32_u *)v59 = v60 - 1;
                if (v60 == 1) {
                    v61 = *(ptr_u *)&g_14251f348;
                    VCALL(v61, 12)(v61, v59) /* likely */;
                }
                *(uint32_u *)local_210 = *(uint32_u *)local_210 & 0xfffffde0;
                *(uint128_u *)local_208 = 0;
                local_1f8 = 0;
            }
        }
    }
    v62 = local_60;
    if ((uint8_t)(v62 & 0x1f) >= 10) {
        if (((uint8_t)(v62 >> 9) & 1) == 0) {
            sub_141650390(&local_60);
        } else {
            v63 = *(ptr_u *)local_58;
            v64 = *(uint32_u *)v63;
            *(uint32_u *)v63 = v64 - 1;
            if (v64 == 1) {
                v65 = *(ptr_u *)&g_14251f348;
                VCALL(v65, 12)(v65, v63) /* likely */;
            }
            local_60 = local_60 & 0xfffffde0;
            *(uint128_u *)local_58 = 0;
            *(uint64_u *)&local_58[16] = 0;
        }
    }
    sub_14154f150(local_90);
    sub_141618f80(&local_1c8);
    return;
L_14165f0a6:
    *(uint32_u *)local_210 = *(uint32_u *)local_210 & 0xfffffde0;
    local_1f8 = 0;
    *(uint128_u *)local_208 = 0;
    sub_1416190f0(&local_1c8);
    return;
}
