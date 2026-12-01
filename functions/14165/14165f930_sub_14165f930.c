/* sub_14165f930 @ 0x14165f930
 * 1585 bytes, 93 blocks, 402 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165f96e sub_141614700
 *   0x14165f980 sub_141614070
 *   0x14165f990 sub_14164ebb0
 *   0x14165fa0f sub_141613380
 *   0x14165fa21 sub_14165ad40
 *   0x14165fa30 sub_1413c5580
 *   0x14165fa74 sub_1416358a0
 *   0x14165fba4 sub_14163fda0
 *   0x14165fca1 sub_141633190
 *   0x14165fccd (indirect)
 *   0x14165fcd6 sub_141650390
 *   0x14165fd04 (indirect)
 *   0x14165fd0e sub_141650390
 *   0x14165fd3b (indirect)
 *   0x14165fd56 sub_1416190f0
 *   0x14165fd65 sub_141650390
 *   0x14165fd6e sub_1416190f0
 *   0x14165fd84 sub_141613380
 *   0x14165fd96 sub_14165ad40
 *   0x14165fda5 sub_1413c5580
 *   0x14165fdd7 (indirect)
 *   0x14165fde1 sub_141650390
 *   0x14165fdf2 sub_1416413a0
 *   0x14165fe0e sub_141613380
 *   0x14165fe21 sub_141613380
 *   0x14165fe33 sub_14165ad40
 *   0x14165fe42 sub_1413c5580
 *   0x14165fe6f (indirect)
 *   0x14165fe8d sub_141650390
 *   0x14165febf (indirect)
 *   0x14165fee7 sub_141650390
 *   0x14165fef3 sub_14154f150
 *   0x14165fefc sub_141618f80
 *   0x14165ff0b __security_check_cookie
 *   0x14165ff25 sub_14170a484
 *   0x14165ff4b atexit
 *   0x14165ff57 sub_14170a418
 * structure: 51 ifs, 0 switches, 0 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142025580 g_142025580 addr|arg
 *   0x142026858 g_142026858 addr
 *   0x14251f348 g_14251f348 read 8
 *   0x142536028 g_142536028 read|write 4
 *   0x142536030 g_142536030 read|write 8
 *   0x142536038 g_142536038 read 8,16
 *   0x142536040 g_142536040 read 8
 *   0x142536048 g_142536048 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_14165f930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141614070_2; /* likely: accessed elsewhere (types.h) */

struct s_14165f930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141614700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f930_1) == 48, "");

struct s_14165f930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f930_0) == 177, "");

struct s_14165f930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f930_32) == 96, "");

struct s_141614700_1; /* likely: accessed elsewhere (types.h) */

struct s_14165f930_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f930_33) == 16, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14165f930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f930_34) == 28, "");

struct s_14165f930_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f930_35) == 36, "");

struct s_14165f930_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f930_36) == 28, "");

struct s_14165f930_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f930_37) == 100, "");

struct s_14165f930_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f930_38) == 36, "");

struct s_14165f930_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f930_39) == 28, "");

struct s_14165f930_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f930_40) == 28, "");

struct s_14165f930_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f930_41) == 113, "");

struct s_14165ad40_2; /* likely: accessed elsewhere (types.h) */

struct s_14165f930_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f930_42) == 28, "");

// 0x14165f930 sub_14165f930 (1585 bytes)
// likely: that there is no result (heuristic)
void sub_14165f930(struct s_14165f930_0 *a1, struct s_14165f930_1 *a2, struct s_141614070_2 *a3, uint32_t a4)
{
    struct s_14165f930_32 *gs_base; // = gs_base at entry
    void *v1, *v16, *v18, *v23, *v28, *v30, *v32, *v34, *v36, *v38, *v42, *v44, *v50, *v52, *v54, *v56;
    uint64_t v2, v9, v11, v14, v17, v20, v25;
    uint32_t v3, v4, v8, v10, v13, v19, v21, v24, v27, v29, v31, v33, v35, v37, v40, v41, v43, v48, v49,
        v51, v53, v55;
    uint8_t v5;
    struct s_141613380_2 *v6;
    struct s_14165f930_34 *v7;
    uint128_t v12, v22;
    struct s_14165f930_35 *v15;
    struct s_14165f930_38 *v26;
    struct s_14165f930_40 *v39;
    struct s_141613380_0 *v45;
    struct s_14165ad40_2 *v46;
    struct s_14165f930_42 *v47;
    uint8_t local_248[8];
    uint8_t local_240[16];
    uint8_t local_230[16];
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
                        if (*(uint8_t *)sub_14163fda0(v9, local_248, a1, local_240, local_210, 0, 1) /* likely */ == 0) goto L_b67;
                    } else if (v10 == 1) {
                        v11 = v9 & 0xfffffffffffffffe;
                        if (v11 != (uint64_t)local_240) {
                            v12 = *(uint128_u *)v11;
                            *(uint128_u *)local_240 = v12;
                            *(uint128_u *)local_230 = *(uint128_u *)(v11 + 16);
                            *(uint32_u *)local_240 = v12;
                            v13 = (uint32_t)v12 & 0x1f;
                            if (v13 >= 10) {
                                if (((uint8_t)(v12 >> 9) & 1) == 0) {
                                    if (v13 == 10) {
                                        v14 = *(uint64_u *)local_230 + 24;
                                        *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                                    } else if (v13 >= 11) {
                                        if (v13 < 16) {
                                            v15 = *(ptr_u *)local_230;
                                        } else {
                                            if (v13 > 17) goto L_b32;
                                            v15 = *(ptr_u *)&local_230[8];
                                        }
                                        if (v15 != NULL) {
                                            v15->f0x20_32 = v15->f0x20_32 + 1;
                                            v15->f0x20_32 = v15->f0x20_32 & 0x8fbfffff;
                                        }
                                    }
                                } else {
                                    v16 = *(ptr_u *)&local_240[8];
                                    *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
                                }
                            }
                        }
                    } else if (v10 == 2) {
                        v17 = v9 & 0xfffffffffffffffd;
                        *(uint32_u *)local_240 = 12;
                        *(uint64_u *)local_1f0 = v17;
                        *(uint128_u *)local_230 = *(uint128_u *)local_1f0;
                        if (v17 != 0) {
                            v18 = (void *)(v17 + 32);
                            *(uint32_u *)v18 = (*(uint32_u *)v18 + 1) & 0x8fbfffff;
                        }
                    }
                L_b32:
                    v19 = *(uint32_u *)local_240 & 0x1f;
                    if (v19 != 0 && (v19 - 12 > 3 || *(uint64_u *)local_230 != 0)) {
                        v20 = local_1b8 > 8 ? local_b0 : (uint64_t)local_1b0;
                        if (*(int32_u *)&g_142536048 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
                            sub_14170a484(&g_142536048);
                            if (*(uint32_u *)&g_142536048 == -1) {
                                *(uint32_u *)&g_142536028 = 0;
                                *(uint64_u *)&g_142536030 = 0;
                                atexit(sub_141a4aaf0);
                                sub_14170a418(&g_142536048);
                            }
                        }
                        v21 = *(uint32_u *)&g_142536028;
                        v22 = *(uint128_u *)&g_142536038;
                        v23 = *(ptr_u *)&g_142536030;
                        v24 = v21 & 0x1f;
                        *(uint32_u *)local_1f0 = v21;
                        *(ptr_u *)&local_1f0[8] = v23;
                        local_1e0 = v22;
                        if (v24 >= 10) {
                            if (((uint8_t)(v21 >> 9) & 1) == 0) {
                                if (v24 == 10) {
                                    v25 = *(uint64_u *)&g_142536038 + 24;
                                    *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
                                } else if (v24 >= 11) {
                                    if (v24 < 16) {
                                        v26 = *(ptr_u *)&g_142536038;
                                    } else {
                                        if (v24 > 17) goto L_14165fc7f;
                                        v26 = *(ptr_u *)&g_142536040;
                                    }
                                    if (v26 != NULL) {
                                        v26->f0x20_32 = v26->f0x20_32 + 1;
                                        v26->f0x20_32 = v26->f0x20_32 & 0x8fbfffff;
                                    }
                                }
                            } else {
                                *(uint32_u *)v23 = *(uint32_u *)v23 + 1;
                            }
                        }
                    L_14165fc7f:
                        sub_141633190(a1, local_240, &local_60, local_1f0, a4, v20, 0) /* likely */;
                        v27 = *(uint32_u *)local_1f0;
                        if ((uint8_t)(v27 & 0x1f) >= 10) {
                            if (((uint8_t)(v27 >> 9) & 1) == 0) {
                                sub_141650390(local_1f0);
                            } else {
                                v28 = *(ptr_u *)&local_1f0[8];
                                v29 = *(uint32_u *)v28;
                                *(uint32_u *)v28 = v29 - 1;
                                if (v29 == 1) {
                                    v30 = *(ptr_u *)&g_14251f348;
                                    VCALL(v30, 12)(v30, v28) /* likely */;
                                }
                            }
                        }
                        v31 = *(uint32_u *)local_240;
                        if ((uint8_t)(v31 & 0x1f) >= 10) {
                            if (((uint8_t)(v31 >> 9) & 1) == 0) {
                                sub_141650390(local_240);
                            } else {
                                v32 = *(ptr_u *)&local_240[8];
                                v33 = *(uint32_u *)v32;
                                *(uint32_u *)v32 = v33 - 1;
                                if (v33 == 1) {
                                    v34 = *(ptr_u *)&g_14251f348;
                                    VCALL(v34, 12)(v34, v32) /* likely */;
                                }
                            }
                        }
                        v35 = *(uint32_u *)local_210;
                        if ((uint8_t)(v35 & 0x1f) < 10) {
                            sub_1416190f0(&local_1c8);
                            return;
                        }
                        if (((uint8_t)(v35 >> 9) & 1) != 0) {
                            v36 = *(ptr_u *)local_208;
                            v37 = *(uint32_u *)v36;
                            *(uint32_u *)v36 = v37 - 1;
                            if (v37 == 1) {
                                v38 = *(ptr_u *)&g_14251f348;
                                VCALL(v38, 12)(v38, v36) /* likely */;
                            }
                            *(uint32_u *)local_210 = *(uint32_u *)local_210 & 0xfffffde0;
                            local_1f8 = 0;
                            *(uint128_u *)local_208 = 0;
                            sub_1416190f0(&local_1c8);
                            return;
                        }
                        sub_141650390(local_210);
                        sub_1416190f0(&local_1c8);
                        return;
                    }
                    sub_14165ad40(a1, sub_141613380(local_1f0, 1006, a1), &g_142025580);
                    v39 = *(ptr_u *)&local_1f0[8];
                    v40 = v39->f0x18_32;
                    v39->f0x18_32 = v40 - 1;
                    if (v40 == 1) {
                        sub_1413c5580(v39);
                    }
                L_b67:
                    v41 = *(uint32_u *)local_240;
                    if ((uint8_t)(v41 & 0x1f) < 10) goto L_b77;
                    if (((uint8_t)(v41 >> 9) & 1) == 0) {
                        sub_141650390(local_240);
                        goto L_b77;
                    }
                    v42 = *(ptr_u *)&local_240[8];
                    v43 = *(uint32_u *)v42;
                    *(uint32_u *)v42 = v43 - 1;
                    if (v43 != 1) goto L_b77;
                    v44 = *(ptr_u *)&g_14251f348;
                    VCALL(v44, 12)(v44, v42) /* likely */;
                    goto L_b77;
                }
            }
        }
        if (((*(uint8_t *)(sub_1416413a0(a1, &local_60) + 112) >> 1) & 1) == 0) {
            v45 = (struct s_141613380_0 *)sub_141613380(local_1f0, 1069, a1);
            v46 = (struct s_14165ad40_2 *)&g_142026858;
        } else {
            v45 = (struct s_141613380_0 *)sub_141613380(local_1f0, 1006, a1);
            v46 = (struct s_14165ad40_2 *)&g_142025580;
        }
        sub_14165ad40(a1, v45, v46);
        v47 = *(ptr_u *)&local_1f0[8];
        v48 = v47->f0x18_32;
        v47->f0x18_32 = v48 - 1;
        if (v48 == 1) {
            sub_1413c5580(v47);
        }
    L_b77:
        v49 = *(uint32_u *)local_210;
        if ((uint8_t)(v49 & 0x1f) >= 10) {
            if (((uint8_t)(v49 >> 9) & 1) == 0) {
                sub_141650390(local_210);
            } else {
                v50 = *(ptr_u *)local_208;
                v51 = *(uint32_u *)v50;
                *(uint32_u *)v50 = v51 - 1;
                if (v51 == 1) {
                    v52 = *(ptr_u *)&g_14251f348;
                    VCALL(v52, 12)(v52, v50) /* likely */;
                }
                *(uint32_u *)local_210 = *(uint32_u *)local_210 & 0xfffffde0;
                *(uint128_u *)local_208 = 0;
                local_1f8 = 0;
            }
        }
    }
    v53 = local_60;
    if ((uint8_t)(v53 & 0x1f) >= 10) {
        if (((uint8_t)(v53 >> 9) & 1) == 0) {
            sub_141650390(&local_60);
        } else {
            v54 = *(ptr_u *)local_58;
            v55 = *(uint32_u *)v54;
            *(uint32_u *)v54 = v55 - 1;
            if (v55 == 1) {
                v56 = *(ptr_u *)&g_14251f348;
                VCALL(v56, 12)(v56, v54) /* likely */;
            }
            local_60 = local_60 & 0xfffffde0;
            *(uint128_u *)local_58 = 0;
            *(uint64_u *)&local_58[16] = 0;
        }
    }
    sub_14154f150(local_90);
    sub_141618f80(&local_1c8);
    return;
}
