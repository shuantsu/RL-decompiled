/* sub_1416617f0 @ 0x1416617f0
 * 1280 bytes, 72 blocks, 316 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166182e sub_141614700
 *   0x141661840 sub_141614070
 *   0x141661850 sub_14164ebb0
 *   0x1416618a8 sub_141613380
 *   0x1416618ba sub_14165ad40
 *   0x1416618c9 sub_1413c5580
 *   0x1416618fc sub_1416526b0
 *   0x14166191d (indirect)
 *   0x141661949 (indirect)
 *   0x141661980 sub_1416358a0
 *   0x141661a4e sub_141613380
 *   0x141661a60 sub_14165ad40
 *   0x141661a73 sub_1413c5580
 *   0x141661b36 sub_14163fda0
 *   0x141661b6c (indirect)
 *   0x141661b8c sub_141650390
 *   0x141661bc2 (indirect)
 *   0x141661c05 (indirect)
 *   0x141661c3d (indirect)
 *   0x141661c51 sub_141613380
 *   0x141661c75 sub_141613380
 *   0x141661c87 sub_14165ad40
 *   0x141661c96 sub_1413c5580
 *   0x141661cb9 sub_141650390
 *   0x141661cc5 sub_14154f150
 *   0x141661cce sub_141618f80
 *   0x141661cdd __security_check_cookie
 * structure: 38 ifs, 0 switches, 0 loops, 10 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142025580 g_142025580 addr|arg
 *   0x142026858 g_142026858 addr|arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416617f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141614070_2; /* likely: accessed elsewhere (types.h) */

struct s_1416617f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141614700_1 * */
    uint64_t f0x30_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416617f0_1) == 56, "");

struct s_1416617f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416617f0_0) == 177, "");

struct s_141614700_1; /* likely: accessed elsewhere (types.h) */

struct s_1416617f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416617f0_32) == 24, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416617f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416617f0_33) == 28, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1416617f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416617f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416617f0_34) == 208, "");

struct s_1416617f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416617f0_35) == 144, "");

struct s_14165ad40_2; /* likely: accessed elsewhere (types.h) */

struct s_1416617f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416617f0_36) == 28, "");

struct s_1416617f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416617f0_37) == 36, "");

struct s_1416617f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416617f0_38) == 28, "");

struct s_1416617f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416617f0_39) == 28, "");

// 0x1416617f0 sub_1416617f0 (1280 bytes)
// likely: that there is no result (heuristic)
void sub_1416617f0(struct s_1416617f0_0 *a1, struct s_1416617f0_1 *a2, struct s_141614070_2 *a3, uint32_t a4)
{
    uint64_t v1, v12, v14, v17, v20, v23, v27, v33;
    struct s_1416617f0_32 *v2;
    uint32_t v3, v4, v8, v13, v16, v22, v26, v29, v31, v35, v36, v38, v40, v42, v44;
    uint8_t v5;
    struct s_141613380_2 *v6;
    struct s_1416617f0_33 *v7;
    struct s_1416617f0_34 *v9;
    struct s_1416617f0_35 *v10;
    void *v11, *v19, *v21, *v28, *v30, *v32, *v37, *v39, *v43, *v45;
    uint128_t v15;
    struct s_1416617f0_37 *v18;
    struct s_141613380_0 *v24;
    struct s_14165ad40_2 *v25;
    struct s_1416617f0_36 *v34;
    struct s_1416617f0_39 *v41;
    uint8_t local_218[32];
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_1e8[4];
    uint8_t local_1e0[16];
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint8_t local_1c0[16];
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_198;
    uint8_t local_190[256];
    uint64_t local_90;
    uint32_t local_70;
    uint64_t local_40;

    v1 = a4;
    sub_141614700(&local_1a8, a2->f0x28_64, a4);
    sub_141614070(&local_70, a2, a3);
    sub_14164ebb0(&local_1a8, &local_70);
    v2 = *(ptr_u *)local_1a0;
    local_40 = (uint64_t)v2;
    v3 = v2->f0x0_32 & 0x1f;
    if (v3 == 0 || (v3 - 12 <= 3 && v2->f0x10_64 == 0)) {
        v4 = v3 - 12;
        if (v4 > 3) {
            v5 = 0;
        } else {
            v5 = v2->f0x10_64 == 0;
        }
        v6 = (struct s_141613380_2 *)local_1a8;
        sub_14165ad40(v6, sub_141613380(local_1c0, (uint32_t)((int32_t)-(int32_t)(v5 != 0) + 1010), v6), &g_142025580);
        v7 = *(ptr_u *)&local_1c0[8];
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        v2 = (struct s_1416617f0_32 *)local_40;
    }
    if (a1->f0xb0_8 == 0) {
        if (((uint8_t)local_70 & 3) <= 1) {
            v9 = (struct s_1416617f0_34 *)sub_1416526b0(a1, &local_70, a2->f0x30_64);
            if (v9 != NULL) {
                v10 = (struct s_1416617f0_35 *)v9->f0xc8_64;
                if (v10->f0x88_64 == 0) {
                    VCALL(v10, 11)(v10) /* likely */;
                }
                v11 = (void *)v10->f0x88_64;
                VCALL(v11, 12)(v11, local_40, v1, local_198 > 8 ? local_90 : (uint64_t)local_190, 0) /* likely */;
                goto L_b71;
            }
            v2 = (struct s_1416617f0_32 *)local_40;
        }
        local_1f8 = 0;
        local_1f0 = 0;
        *(uint32_u *)local_1e8 = 0;
        *(uint64_u *)local_1e0 = 0;
        sub_1416358a0(&local_1f8, a1, v2, &local_70, 0);
        if ((*(uint8_t *)local_1e8 & 0x1f) != 0) {
            v12 = local_1f8;
            if (v12 != 1 && ((((uint8_t)v12 >> 1) & 1) == 0 || (v12 & 0xfffffffffffffffd) != 0)) {
                *(uint32_u *)local_218 = 0;
                *(uint64_u *)&local_218[8] = 0;
                v13 = (uint32_t)v12 & 3;
                if (v13 == 0) {
                    if (*(uint8_t *)sub_14163fda0(v12, local_1c8, a1, local_218, local_1e8, 0, 0) /* likely */ == 0) goto L_b48;
                } else if (v13 == 1) {
                    v14 = v12 & 0xfffffffffffffffe;
                    if (v14 != (uint64_t)local_218) {
                        v15 = *(uint128_u *)v14;
                        *(uint128_u *)local_218 = v15;
                        *(uint128_u *)&local_218[16] = *(uint128_u *)(v14 + 16);
                        *(uint32_u *)local_218 = v15;
                        v16 = (uint32_t)v15 & 0x1f;
                        if (v16 >= 10) {
                            if (((uint8_t)(v15 >> 9) & 1) == 0) {
                                if (v16 == 10) {
                                    v17 = *(uint64_u *)&local_218[16] + 24;
                                    *(uint32_u *)v17 = *(uint32_u *)v17 + 1;
                                } else if (v16 >= 11) {
                                    if (v16 < 16) {
                                        v18 = *(ptr_u *)&local_218[16];
                                    } else {
                                        if (v16 > 17) goto L_b25;
                                        v18 = *(ptr_u *)&local_218[24];
                                    }
                                    if (v18 != NULL) {
                                        v18->f0x20_32 = v18->f0x20_32 + 1;
                                        v18->f0x20_32 = v18->f0x20_32 & 0x8fbfffff;
                                    }
                                }
                            } else {
                                v19 = *(ptr_u *)&local_218[8];
                                *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                            }
                        }
                    }
                } else if (v13 == 2) {
                    v20 = v12 & 0xfffffffffffffffd;
                    *(uint32_u *)local_218 = 12;
                    *(uint64_u *)local_1c0 = v20;
                    *(uint128_u *)&local_218[16] = *(uint128_u *)local_1c0;
                    if (v20 != 0) {
                        v21 = (void *)(v20 + 32);
                        *(uint32_u *)v21 = (*(uint32_u *)v21 + 1) & 0x8fbfffff;
                    }
                }
            L_b25:
                v22 = *(uint32_u *)local_218 & 0x1f;
                if (v22 == 0) {
                    v23 = 1009;
                    v24 = (struct s_141613380_0 *)sub_141613380(local_1c0, v23, a1);
                    v25 = (struct s_14165ad40_2 *)&g_142025580;
                } else {
                    v26 = v22 - 12;
                    if (v26 > 3 || *(uint64_u *)&local_218[16] != 0) {
                        if (v22 == 7 || v22 == 17) {
                            v27 = 1064;
                            v24 = (struct s_141613380_0 *)sub_141613380(local_1c0, v27, a1);
                            v25 = (struct s_14165ad40_2 *)&g_142025580;
                        } else {
                            if (v26 < 4) {
                                v28 = *(ptr_u *)&local_218[16];
                                VCALL(v28, 12)(v28, local_40, v1, local_198 > 8 ? local_90 : (uint64_t)local_190, 0) /* likely */;
                                v29 = *(uint32_u *)local_218;
                                if ((uint8_t)(v29 & 0x1f) < 10) goto L_b54;
                                if (((uint8_t)(v29 >> 9) & 1) == 0) {
                                    sub_141650390(local_218);
                                    goto L_b54;
                                }
                                v30 = *(ptr_u *)&local_218[8];
                                v31 = *(uint32_u *)v30;
                                *(uint32_u *)v30 = v31 - 1;
                                if (v31 != 1) goto L_b54;
                                v32 = *(ptr_u *)&g_14251f348;
                                VCALL(v32, 12)(v32, v30) /* likely */;
                                goto L_b54;
                            }
                            v24 = (struct s_141613380_0 *)sub_141613380(local_1c0, 1065, a1);
                            v25 = (struct s_14165ad40_2 *)&g_142026858;
                        }
                    } else {
                        v33 = 1009;
                        v24 = (struct s_141613380_0 *)sub_141613380(local_1c0, v33, a1);
                        v25 = (struct s_14165ad40_2 *)&g_142025580;
                    }
                }
                sub_14165ad40(a1, v24, v25);
                v34 = *(ptr_u *)&local_1c0[8];
                v35 = v34->f0x18_32;
                v34->f0x18_32 = v35 - 1;
                if (v35 == 1) {
                    sub_1413c5580(v34);
                }
            L_b48:
                v36 = *(uint32_u *)local_218;
                if ((uint8_t)(v36 & 0x1f) >= 10) {
                    if (((uint8_t)(v36 >> 9) & 1) == 0) {
                        sub_141650390(local_218);
                    } else {
                        v37 = *(ptr_u *)&local_218[8];
                        v38 = *(uint32_u *)v37;
                        *(uint32_u *)v37 = v38 - 1;
                        if (v38 == 1) {
                            v39 = *(ptr_u *)&g_14251f348;
                            VCALL(v39, 12)(v39, v37) /* likely */;
                        }
                        *(uint32_u *)local_218 = *(uint32_u *)local_218 & 0xfffffde0;
                        *(uint128_u *)&local_218[8] = 0;
                        *(uint64_u *)&local_218[24] = 0;
                    }
                }
            L_b54:
                v40 = *(uint32_u *)local_1e8;
                if ((uint8_t)(v40 & 0x1f) < 10) goto L_b71;
                goto L_b72;
            }
        }
        sub_14165ad40(a1, sub_141613380(local_1c0, 1069, a1), &g_142026858);
        v41 = *(ptr_u *)&local_1c0[8];
        v42 = v41->f0x18_32;
        v41->f0x18_32 = v42 - 1;
        if (v42 == 1) {
            sub_1413c5580(v41);
        }
        v40 = *(uint32_u *)local_1e8;
        if ((uint8_t)(v40 & 0x1f) < 10) goto L_b71;
    L_b72:
        if (((uint8_t)(v40 >> 9) & 1) == 0) {
            sub_141650390(local_1e8);
        } else {
            v43 = *(ptr_u *)local_1e0;
            v44 = *(uint32_u *)v43;
            *(uint32_u *)v43 = v44 - 1;
            if (v44 == 1) {
                v45 = *(ptr_u *)&g_14251f348;
                VCALL(v45, 12)(v45, v43) /* likely */;
            }
            *(uint32_u *)local_1e8 = *(uint32_u *)local_1e8 & 0xfffffde0;
            *(uint128_u *)local_1e0 = 0;
            local_1d0 = 0;
        }
    }
L_b71:
    sub_14154f150(&local_70);
    sub_141618f80(&local_1a8);
    return;
}
