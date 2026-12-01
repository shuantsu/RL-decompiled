/* sub_14165f2f0 @ 0x14165f2f0
 * 1597 bytes, 93 blocks, 406 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165f330 sub_141614700
 *   0x14165f342 sub_141614070
 *   0x14165f352 sub_14164ebb0
 *   0x14165f3d1 sub_141613380
 *   0x14165f3e3 sub_14165ad40
 *   0x14165f3f2 sub_1413c5580
 *   0x14165f438 sub_1416358a0
 *   0x14165f569 sub_14163fda0
 *   0x14165f5ac sub_141640f40
 *   0x14165f66a sub_141633190
 *   0x14165f696 (indirect)
 *   0x14165f69f sub_141650390
 *   0x14165f6cd (indirect)
 *   0x14165f6d7 sub_141650390
 *   0x14165f704 (indirect)
 *   0x14165f71f sub_1416190f0
 *   0x14165f72e sub_141650390
 *   0x14165f737 sub_1416190f0
 *   0x14165f74d sub_141613380
 *   0x14165f75f sub_14165ad40
 *   0x14165f76e sub_1413c5580
 *   0x14165f7a0 (indirect)
 *   0x14165f7aa sub_141650390
 *   0x14165f7bb sub_1416413a0
 *   0x14165f7d7 sub_141613380
 *   0x14165f7ea sub_141613380
 *   0x14165f7fc sub_14165ad40
 *   0x14165f80b sub_1413c5580
 *   0x14165f838 (indirect)
 *   0x14165f856 sub_141650390
 *   0x14165f888 (indirect)
 *   0x14165f8b0 sub_141650390
 *   0x14165f8bc sub_14154f150
 *   0x14165f8c5 sub_141618f80
 *   0x14165f8d4 __security_check_cookie
 *   0x14165f8f0 sub_14170a484
 *   0x14165f917 atexit
 *   0x14165f923 sub_14170a418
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
 *   signature: void sub_14165f2f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141614070_2; /* likely: accessed elsewhere (types.h) */

struct s_14165f2f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141614700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f2f0_1) == 48, "");

struct s_14165f2f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f2f0_0) == 177, "");

struct s_14165f2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f2f0_32) == 96, "");

struct s_141614700_1; /* likely: accessed elsewhere (types.h) */

struct s_14165f2f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f2f0_33) == 16, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14165f2f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f2f0_34) == 28, "");

struct s_14165f2f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f2f0_35) == 36, "");

struct s_14165f2f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f2f0_36) == 28, "");

struct s_14165f2f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f2f0_37) == 100, "");

struct s_14165f2f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f2f0_38) == 36, "");

struct s_14165f2f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f2f0_39) == 28, "");

struct s_14165f2f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f2f0_40) == 28, "");

struct s_14165f2f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f2f0_41) == 113, "");

struct s_14165ad40_2; /* likely: accessed elsewhere (types.h) */

struct s_14165f2f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165f2f0_42) == 28, "");

// 0x14165f2f0 sub_14165f2f0 (1597 bytes)
// likely: that there is no result (heuristic)
void sub_14165f2f0(struct s_14165f2f0_0 *a1, struct s_14165f2f0_1 *a2, struct s_141614070_2 *a3, uint32_t a4)
{
    struct s_14165f2f0_32 *gs_base; // = gs_base at entry
    void *v1, *v16, *v18, *v24, *v29, *v31, *v33, *v35, *v37, *v39, *v43, *v45, *v51, *v53, *v55, *v57;
    uint64_t v2, v9, v11, v14, v17, v20, v21, v26;
    uint32_t v3, v4, v8, v10, v13, v19, v22, v25, v28, v30, v32, v34, v36, v38, v41, v42, v44, v49, v50,
        v52, v54, v56;
    uint8_t v5;
    struct s_141613380_2 *v6;
    struct s_14165f2f0_34 *v7;
    uint128_t v12, v23;
    struct s_14165f2f0_35 *v15;
    struct s_14165f2f0_38 *v27;
    struct s_14165f2f0_40 *v40;
    struct s_141613380_0 *v46;
    struct s_14165ad40_2 *v47;
    struct s_14165f2f0_42 *v48;
    uint8_t local_258[8];
    uint8_t local_250[16];
    uint8_t local_240[16];
    uint64_t local_230;
    uint64_t local_228;
    uint8_t local_220[4];
    uint8_t local_218[16];
    uint64_t local_208;
    uint8_t local_200[16];
    uint128_t local_1f0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint32_t local_1c8;
    uint8_t local_1c0[256];
    uint64_t local_c0;
    uint8_t local_a0[48];
    uint32_t local_70;
    uint8_t local_68[24];

    sub_141614700(&local_1d8, a2->f0x28_64, a4);
    sub_141614070(local_a0, a2, a3);
    sub_14164ebb0(&local_1d8, local_a0);
    v1 = (void *)local_1d0;
    local_70 = *(uint32_u *)*(uint64_u *)v1;
    *(uint64_u *)local_68 = *(uint64_u *)(*(uint64_u *)v1 + 8);
    *(uint128_u *)&local_68[8] = *(uint128_u *)(*(uint64_u *)v1 + 16);
    *(uint64_u *)v1 = *(uint64_u *)v1 - 32;
    v2 = *(uint64_u *)&local_68[8];
    v3 = local_70 & 0x1f;
    if (v3 == 0 || (v3 - 12 <= 3 && v2 == 0)) {
        v4 = v3 - 12;
        if (v4 > 3) {
            v5 = 0;
        } else {
            v5 = v2 == 0;
        }
        v6 = (struct s_141613380_2 *)local_1d8;
        sub_14165ad40(v6, sub_141613380(local_200, (uint32_t)((int32_t)-(int32_t)(v5 != 0) + 1010), v6), &g_142025580);
        v7 = *(ptr_u *)&local_200[8];
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
    }
    if (a1->f0xb0_8 == 0) {
        local_230 = 0;
        local_228 = 0;
        *(uint32_u *)local_220 = 0;
        *(uint64_u *)local_218 = 0;
        sub_1416358a0(&local_230, a1, &local_70, local_a0, 2);
        if ((*(uint8_t *)local_220 & 0x1f) != 0) {
            v9 = local_230;
            if (v9 != 1) {
                if ((((uint8_t)v9 >> 1) & 1) == 0 || (v9 & 0xfffffffffffffffd) != 0) {
                    *(uint32_u *)local_250 = 0;
                    *(uint64_u *)&local_250[8] = 0;
                    v10 = (uint32_t)v9 & 3;
                    if (v10 == 0) {
                        if (*(uint8_t *)sub_14163fda0(v9, local_258, a1, local_250, local_220, 0, 1) /* likely */ == 0) goto L_b67;
                    } else if (v10 == 1) {
                        v11 = v9 & 0xfffffffffffffffe;
                        if (v11 != (uint64_t)local_250) {
                            v12 = *(uint128_u *)v11;
                            *(uint128_u *)local_250 = v12;
                            *(uint128_u *)local_240 = *(uint128_u *)(v11 + 16);
                            *(uint32_u *)local_250 = v12;
                            v13 = (uint32_t)v12 & 0x1f;
                            if (v13 >= 10) {
                                if (((uint8_t)(v12 >> 9) & 1) == 0) {
                                    if (v13 == 10) {
                                        v14 = *(uint64_u *)local_240 + 24;
                                        *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                                    } else if (v13 >= 11) {
                                        if (v13 < 16) {
                                            v15 = *(ptr_u *)local_240;
                                        } else {
                                            if (v13 > 17) goto L_b32;
                                            v15 = *(ptr_u *)&local_240[8];
                                        }
                                        if (v15 != NULL) {
                                            v15->f0x20_32 = v15->f0x20_32 + 1;
                                            v15->f0x20_32 = v15->f0x20_32 & 0x8fbfffff;
                                        }
                                    }
                                } else {
                                    v16 = *(ptr_u *)&local_250[8];
                                    *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
                                }
                            }
                        }
                    } else if (v10 == 2) {
                        v17 = v9 & 0xfffffffffffffffd;
                        *(uint32_u *)local_250 = 12;
                        *(uint64_u *)local_200 = v17;
                        *(uint128_u *)local_240 = *(uint128_u *)local_200;
                        if (v17 != 0) {
                            v18 = (void *)(v17 + 32);
                            *(uint32_u *)v18 = (*(uint32_u *)v18 + 1) & 0x8fbfffff;
                        }
                    }
                L_b32:
                    v19 = *(uint32_u *)local_250 & 0x1f;
                    if (v19 != 0 && (v19 - 12 > 3 || *(uint64_u *)local_240 != 0)) {
                        v20 = local_1c8 > 8 ? local_c0 : (uint64_t)local_1c0;
                        v21 = sub_141640f40();
                        if (*(int32_u *)&g_142536048 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
                            sub_14170a484(&g_142536048);
                            if (*(uint32_u *)&g_142536048 == -1) {
                                *(uint32_u *)&g_142536028 = 0;
                                *(uint64_u *)&g_142536030 = 0;
                                atexit(sub_141a4aaf0);
                                sub_14170a418(&g_142536048);
                            }
                        }
                        v22 = *(uint32_u *)&g_142536028;
                        v23 = *(uint128_u *)&g_142536038;
                        v24 = *(ptr_u *)&g_142536030;
                        v25 = v22 & 0x1f;
                        *(uint32_u *)local_200 = v22;
                        *(ptr_u *)&local_200[8] = v24;
                        local_1f0 = v23;
                        if (v25 >= 10) {
                            if (((uint8_t)(v22 >> 9) & 1) == 0) {
                                if (v25 == 10) {
                                    v26 = *(uint64_u *)&g_142536038 + 24;
                                    *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
                                } else if (v25 >= 11) {
                                    if (v25 < 16) {
                                        v27 = *(ptr_u *)&g_142536038;
                                    } else {
                                        if (v25 > 17) goto L_14165f64c;
                                        v27 = *(ptr_u *)&g_142536040;
                                    }
                                    if (v27 != NULL) {
                                        v27->f0x20_32 = v27->f0x20_32 + 1;
                                        v27->f0x20_32 = v27->f0x20_32 & 0x8fbfffff;
                                    }
                                }
                            } else {
                                *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
                            }
                        }
                    L_14165f64c:
                        sub_141633190(a1, local_250, v21, local_200, a4, v20, 1) /* likely */;
                        v28 = *(uint32_u *)local_200;
                        if ((uint8_t)(v28 & 0x1f) >= 10) {
                            if (((uint8_t)(v28 >> 9) & 1) == 0) {
                                sub_141650390(local_200);
                            } else {
                                v29 = *(ptr_u *)&local_200[8];
                                v30 = *(uint32_u *)v29;
                                *(uint32_u *)v29 = v30 - 1;
                                if (v30 == 1) {
                                    v31 = *(ptr_u *)&g_14251f348;
                                    VCALL(v31, 12)(v31, v29) /* likely */;
                                }
                            }
                        }
                        v32 = *(uint32_u *)local_250;
                        if ((uint8_t)(v32 & 0x1f) >= 10) {
                            if (((uint8_t)(v32 >> 9) & 1) == 0) {
                                sub_141650390(local_250);
                            } else {
                                v33 = *(ptr_u *)&local_250[8];
                                v34 = *(uint32_u *)v33;
                                *(uint32_u *)v33 = v34 - 1;
                                if (v34 == 1) {
                                    v35 = *(ptr_u *)&g_14251f348;
                                    VCALL(v35, 12)(v35, v33) /* likely */;
                                }
                            }
                        }
                        v36 = *(uint32_u *)local_220;
                        if ((uint8_t)(v36 & 0x1f) < 10) {
                            sub_1416190f0(&local_1d8);
                            return;
                        }
                        if (((uint8_t)(v36 >> 9) & 1) != 0) {
                            v37 = *(ptr_u *)local_218;
                            v38 = *(uint32_u *)v37;
                            *(uint32_u *)v37 = v38 - 1;
                            if (v38 == 1) {
                                v39 = *(ptr_u *)&g_14251f348;
                                VCALL(v39, 12)(v39, v37) /* likely */;
                            }
                            *(uint32_u *)local_220 = *(uint32_u *)local_220 & 0xfffffde0;
                            local_208 = 0;
                            *(uint128_u *)local_218 = 0;
                            sub_1416190f0(&local_1d8);
                            return;
                        }
                        sub_141650390(local_220);
                        sub_1416190f0(&local_1d8);
                        return;
                    }
                    sub_14165ad40(a1, sub_141613380(local_200, 1006, a1), &g_142025580);
                    v40 = *(ptr_u *)&local_200[8];
                    v41 = v40->f0x18_32;
                    v40->f0x18_32 = v41 - 1;
                    if (v41 == 1) {
                        sub_1413c5580(v40);
                    }
                L_b67:
                    v42 = *(uint32_u *)local_250;
                    if ((uint8_t)(v42 & 0x1f) < 10) goto L_b77;
                    if (((uint8_t)(v42 >> 9) & 1) == 0) {
                        sub_141650390(local_250);
                        goto L_b77;
                    }
                    v43 = *(ptr_u *)&local_250[8];
                    v44 = *(uint32_u *)v43;
                    *(uint32_u *)v43 = v44 - 1;
                    if (v44 != 1) goto L_b77;
                    v45 = *(ptr_u *)&g_14251f348;
                    VCALL(v45, 12)(v45, v43) /* likely */;
                    goto L_b77;
                }
            }
        }
        if (((*(uint8_t *)(sub_1416413a0(a1, &local_70) + 112) >> 1) & 1) == 0) {
            v46 = (struct s_141613380_0 *)sub_141613380(local_200, 1069, a1);
            v47 = (struct s_14165ad40_2 *)&g_142026858;
        } else {
            v46 = (struct s_141613380_0 *)sub_141613380(local_200, 1006, a1);
            v47 = (struct s_14165ad40_2 *)&g_142025580;
        }
        sub_14165ad40(a1, v46, v47);
        v48 = *(ptr_u *)&local_200[8];
        v49 = v48->f0x18_32;
        v48->f0x18_32 = v49 - 1;
        if (v49 == 1) {
            sub_1413c5580(v48);
        }
    L_b77:
        v50 = *(uint32_u *)local_220;
        if ((uint8_t)(v50 & 0x1f) >= 10) {
            if (((uint8_t)(v50 >> 9) & 1) == 0) {
                sub_141650390(local_220);
            } else {
                v51 = *(ptr_u *)local_218;
                v52 = *(uint32_u *)v51;
                *(uint32_u *)v51 = v52 - 1;
                if (v52 == 1) {
                    v53 = *(ptr_u *)&g_14251f348;
                    VCALL(v53, 12)(v53, v51) /* likely */;
                }
                *(uint32_u *)local_220 = *(uint32_u *)local_220 & 0xfffffde0;
                *(uint128_u *)local_218 = 0;
                local_208 = 0;
            }
        }
    }
    v54 = local_70;
    if ((uint8_t)(v54 & 0x1f) >= 10) {
        if (((uint8_t)(v54 >> 9) & 1) == 0) {
            sub_141650390(&local_70);
        } else {
            v55 = *(ptr_u *)local_68;
            v56 = *(uint32_u *)v55;
            *(uint32_u *)v55 = v56 - 1;
            if (v56 == 1) {
                v57 = *(ptr_u *)&g_14251f348;
                VCALL(v57, 12)(v57, v55) /* likely */;
            }
            local_70 = local_70 & 0xfffffde0;
            *(uint128_u *)local_68 = 0;
            *(uint64_u *)&local_68[16] = 0;
        }
    }
    sub_14154f150(local_a0);
    sub_141618f80(&local_1d8);
    return;
}
