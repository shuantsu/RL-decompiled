/* sub_141606c20 @ 0x141606c20
 * 1782 bytes, 139 blocks, 472 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141606cf0 sub_14135f720
 *   0x141606d09 (indirect)
 *   0x141606d1c sub_14135f720
 *   0x141606e20 strcmp (import)
 *   0x141606e5a sub_141388500
 *   0x141606ecd (indirect)
 *   0x141606f0e sub_1413caf30
 *   0x141606f43 sub_1413ca3e0
 *   0x141606f55 (indirect)
 *   0x141606f6d sub_14135f690
 *   0x141606f8d (indirect)
 *   0x141606fab (indirect)
 *   0x141606fd1 sub_141389910
 *   0x141606fed sub_14138af20
 *   0x14160700b (indirect)
 *   0x141607031 sub_14157ac90
 *   0x14160707c (indirect)
 *   0x1416070a2 sub_14157ac90
 *   0x1416070c1 (indirect)
 *   0x1416070e7 sub_14157ac90
 *   0x141607150 (indirect)
 *   0x14160716c (indirect)
 *   0x141607197 sub_1413cbc50
 *   0x1416071a7 (indirect)
 *   0x1416071b9 sub_141360210
 *   0x141607212 sub_14135f720
 *   0x141607253 (indirect)
 *   0x141607279 sub_14157ac90
 *   0x1416072aa sub_141543270
 *   0x1416072b6 sub_141383670
 *   0x1416072c4 sub_14135f720
 *   0x1416072d1 sub_14135f720
 *   0x1416072de sub_14135f720
 *   0x141607302 __security_check_cookie
 * structure: 72 ifs, 0 switches, 5 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x1420152a4 "left"
 *   0x1420152ac "right"
 *   0x142022a18 "down"
 *   0x142022a20 "tab"
 *   0x142022a28 "shifttab"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141606c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141606c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141606c20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_0) == 48, "");

struct s_141606c20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141606c20_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_32) == 136, "");

struct s_141606c20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141606c20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_33) == 104, "");

struct s_141606c20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141606c20_35 * */
    uint8_t _pad_0x2e0[200];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_34) == 937, "");

struct s_141606c20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141606c20_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_35) == 24, "");

struct s_141606c20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_36) == 72, "");

struct s_141606c20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_37) == 12, "");

struct s_141606c20_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141606c20_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_38) == 16, "");

struct s_141606c20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141606c20_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_39) == 104, "");

struct s_141606c20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_40) == 120, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_141606c20_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_41) == 4, "");

struct s_141387250_0; /* likely: accessed elsewhere (types.h) */

struct s_14138af20_0; /* likely: accessed elsewhere (types.h) */

struct s_141606c20_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_42) == 110, "");

struct s_141606c20_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14157ac90_1 * */
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_43) == 24, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_141606c20_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_44) == 110, "");

struct s_141606c20_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14157ac90_1 * */
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_45) == 24, "");

struct s_141606c20_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_46) == 110, "");

struct s_141606c20_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14157ac90_1 * */
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_47) == 24, "");

struct s_141606c20_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_48) == 12, "");

struct s_141606c20_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_49) == 8, "");

struct s_141606c20_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_50) == 110, "");

struct s_141606c20_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14157ac90_1 * */
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_51) == 24, "");

struct s_141606c20_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606c20_52) == 36, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141606c20 sub_141606c20 (1782 bytes)
// likely: that there is no result (heuristic)
void sub_141606c20(struct s_141606c20_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint32_t a8)
{
    uint64_t rbx; // = rbx at entry
    struct s_141606c20_32 *v1;
    struct s_141606c20_33 *v2;
    uint32_t v3, v9, v11, v21, v29, v33, v51, v67;
    struct s_141606c20_34 *v4;
    struct s_141606c20_36 *v5;
    uint64_t v6, v14, v16, v17, v18, v23, v25, v31, v37, v43, v48, v50, v52, v53, v55, v63, v69;
    struct s_141606c20_38 *v7;
    struct s_141606c20_37 *v8;
    void *v10, *v13, *v24, *v26, *v28, *v30, *v32, *v34, *v39, *v42, *v47, *v62, *v65, *v68;
    uint8_t v12;
    uint16_t v15;
    struct s_141606c20_39 *v19;
    struct s_141606c20_40 *v20;
    struct s_141606c20_35 *v22;
    struct s_141606c20_41 *v27;
    struct s_14138af20_0 *v35;
    struct s_141606c20_42 *v36;
    bool v38, v59;
    struct s_141606c20_46 *v40;
    struct s_141606c20_47 *v41;
    struct s_14157ac90_1 *v44;
    struct s_141606c20_44 *v45;
    struct s_141606c20_45 *v46;
    struct s_14157ac90_1 *v49;
    float v54, v58;
    struct s_141606c20_48 *v56;
    struct s_141606c20_49 *v57;
    struct s_141606c20_50 *v60;
    struct s_141606c20_51 *v61;
    struct s_14157ac90_1 *v64;
    struct s_141606c20_52 *v66;
    struct s_141606c20_43 *v70;
    struct s_14157ac90_1 *v71, *v72;
    struct s_14135f720_0 *v73;
    uint64_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[4];
    uint32_t local_144;
    uint8_t local_13f;
    uint8_t local_13e;
    uint64_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint128_t local_e8;
    uint16_t local_d8;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint128_t local_a8;
    uint64_t local_98;
    uint8_t local_90[4];
    uint8_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_141606c20_32 *)a1->f0x28_64;
    v2 = (struct s_141606c20_33 *)a6;
    v3 = a8;
    local_170 = a4;
    v4 = (struct s_141606c20_34 *)v1->f0x80_64;
    local_178 = a2;
    if (v4->f0x3a8_8 == 0) {
        return;
    }
    v5 = *(ptr_u *)(v4->f0x2d8_64 + 16);
    local_138 = (uint64_t)v5;
    if (v2 == NULL) {
        rbx = (uint64_t)*(uint8_t *)((void *)v5 + v3 + 0x4314) * 96;
        v6 = rbx + (uint64_t)v5 + 0x3d38;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_141606c20_37 *)v7->f0x8_64;
            if (v8 == NULL) {
                v9 = v7->f0x0_32;
                v7->f0x0_32 = v9 - 1;
                if (v9 == 1) {
                    v10 = *(ptr_u *)&g_14251f348;
                    VCALL(v10, 12)(v10, v7) /* likely */;
                }
                *(uint64_u *)v6 = 0;
                v8 = NULL;
            } else {
                v11 = v8->f0x8_32;
                if (v11 != 0) {
                    v8->f0x8_32 = v11 + 1;
                    v8->f0x8_32 = v8->f0x8_32 + 1;
                    sub_14135f720(v8);
                    v8->f0x8_32 = v8->f0x8_32 + 1;
                } else {
                    v8 = NULL;
                }
            }
        }
        if (v8 != NULL) {
            sub_14135f720(v8);
        }
    } else {
        v8 = (struct s_141606c20_37 *)v2->f0x60_64;
        if (v8 != NULL) {
            v8->f0x8_32 = v8->f0x8_32 + 1;
        }
    }
    v12 = 0;
    v13 = *(ptr_u *)*(uint64_u *)a3;
    if (*(uint8_t *)v13 != 117 || *(uint8_t *)(v13 + 1) != 112 || *(uint8_t *)(v13 + 2) != 0) {
        v14 = 0;
        for (;;) {
            if (*(uint8_t *)(v13 + v14) != *(uint8_t *)("down" + v14)) break;
            if (v14 == 4) {
                v15 = v14 + 36;
                goto L_b37;
            }
            v14 = v14 + 1;
        }
        v16 = 0;
        for (;;) {
            if (*(uint8_t *)(v13 + v16) != *(uint8_t *)("left" + v16)) break;
            if (v16 == 4) {
                v15 = v16 + 33;
                goto L_b37;
            }
            v16 = v16 + 1;
        }
        v17 = 0;
        for (;;) {
            if (*(uint8_t *)(v13 + v17) != *(uint8_t *)("right" + v17)) break;
            if (v17 == 5) {
                v15 = v17 + 34;
                goto L_b37;
            }
            v17 = v17 + 1;
        }
        v18 = 0;
        for (;;) {
            if (*(uint8_t *)(v13 + v18) != *(uint8_t *)("tab" + v18)) break;
            if (v18 == 3) {
                v15 = 9;
                goto L_b37;
            }
            v18 = v18 + 1;
        }
        if ((uint32_t)strcmp(v13, "shifttab") /* likely */ != 0) goto L_b134;
        v12 = 1;
        v15 = 9;
    } else {
        v15 = 38;
    }
L_b37:
    v19 = (struct s_141606c20_39 *)local_170;
    if (v19 == NULL) {
        v20 = (struct s_141606c20_40 *)sub_141388500(local_138, v3);
        local_170 = (uint64_t)v20;
        if (v20 != NULL) {
            v20->f0x8_32 = v20->f0x8_32 + 1;
        }
    } else {
        v20 = (struct s_141606c20_40 *)v19->f0x60_64;
        local_170 = (uint64_t)v20;
        if (v20 != NULL) {
            v20->f0x8_32 = v20->f0x8_32 + 1;
        }
    }
    v21 = v15;
    local_144 = v21;
    local_168 = v21;
    v22 = (struct s_141606c20_35 *)v4->f0x2d8_64;
    *(uint128_u *)local_c8 = 0;
    local_b8 = 0xffffffff;
    local_a8 = 0;
    local_98 = 0;
    *(uint32_u *)local_90 = 0;
    local_8c = 0;
    local_13e = v3;
    local_13f = v12;
    v23 = *(uint64_u *)(v22->f0x10_64 + 64);
    local_128 = 0;
    if (v23 == 0) {
        v24 = *(ptr_u *)&g_14251f348;
        v23 = VCALL(v24, 15)(v24, &local_128) /* likely */;
    }
    local_120 = 0;
    local_100 = 0;
    local_e8 = 0;
    local_d8 = 0;
    local_118 = 0;
    local_110 = 0;
    local_108 = v23;
    local_f8 = 0;
    local_f0 = 0;
    if (v20 == NULL) {
        v25 = 0;
        v26 = NULL;
    } else {
        v25 = v20->f0x70_64;
        if (v25 != 0) {
            *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
            v27 = (struct s_141606c20_41 *)local_f8;
            v26 = (void *)local_100;
        } else {
            v25 = sub_1413caf30(v20);
            if (v25 == 0) {
                v27 = (struct s_141606c20_41 *)local_f8;
                v26 = (void *)local_100;
            } else {
                *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
                v27 = (struct s_141606c20_41 *)local_f8;
                v26 = (void *)local_100;
            }
        }
        if (v27 != NULL) {
            v27->f0x0_32 = v27->f0x0_32 - 1;
            if (*(int32_u *)local_f8 <= 0) {
                sub_1413ca3e0(v27);
                v28 = *(ptr_u *)&g_14251f348;
                VCALL(v28, 12)(v28, v27) /* likely */;
            }
            v26 = (void *)local_100;
        }
    }
    local_f8 = v25;
    if (v8 == NULL) {
        if (v26 != NULL) {
            v29 = *(uint32_u *)v26;
            *(uint32_u *)v26 = v29 - 1;
            if (v29 == 1) {
                v30 = *(ptr_u *)&g_14251f348;
                VCALL(v30, 12)(v30, v26) /* likely */;
            }
        }
        local_100 = 0;
    } else {
        v31 = sub_14135f690(v8);
        v32 = (void *)local_100;
        if (v32 != NULL) {
            v33 = *(uint32_u *)v32;
            *(uint32_u *)v32 = v33 - 1;
            if (v33 == 1) {
                v34 = *(ptr_u *)&g_14251f348;
                VCALL(v34, 12)(v34, v32) /* likely */;
            }
        }
        local_100 = v31;
    }
    sub_141389910(local_138, local_c8, local_148, a7, &local_128);
    v35 = (struct s_14138af20_0 *)local_138;
    *(uint8_t *)&local_90[2] = 1;
    sub_14138af20(v35, 5, local_148, local_c8);
    v36 = *(ptr_u *)&local_c8[8];
    if (v36 == NULL || (void *)v36 == v8) {
        if (a5 != 0) {
            v37 = local_118;
            v38 = v37 == 0;
            if (!v38) {
                if (v15 == 9) {
                    v39 = (void *)local_120;
                    if ((v12 & 1) != 0) {
                        v40 = *(ptr_u *)(v39 + (v37 << 3) - 8);
                        if (v40 == NULL) {
                            v41 = NULL;
                        } else {
                            v42 = (void *)v40 + ((uint64_t)v40->f0x6d_8 << 2);
                            v43 = VCALL(v42, 1)(v42) /* likely */;
                            if (v43 == 0) {
                                v41 = NULL;
                            } else {
                                v41 = (struct s_141606c20_47 *)(v43 - 56);
                            }
                        }
                        v44 = (struct s_14157ac90_1 *)v41->f0x10_64;
                        if (v44 == NULL) {
                            v44 = (struct s_14157ac90_1 *)v41->f0x8_64;
                        }
                        if (((uint8_t)(uint64_t)v44 & 1) != 0) {
                            v44 = (void *)v44 - 1;
                        }
                        sub_14157ac90(local_178, v44);
                        goto L_b130;
                    }
                    v45 = *(ptr_u *)v39;
                    if (v45 == NULL) {
                        v46 = NULL;
                    } else {
                        v47 = (void *)v45 + ((uint64_t)v45->f0x6d_8 << 2);
                        v48 = VCALL(v47, 1)(v47) /* likely */;
                        if (v48 == 0) {
                            v46 = NULL;
                        } else {
                            v46 = (struct s_141606c20_45 *)(v48 - 56);
                        }
                    }
                    v49 = (struct s_14157ac90_1 *)v46->f0x10_64;
                    if (v49 == NULL) {
                        v49 = (struct s_14157ac90_1 *)v46->f0x8_64;
                    }
                    if (((uint8_t)(uint64_t)v49 & 1) != 0) {
                        v49 = (void *)v49 - 1;
                    }
                    sub_14157ac90(local_178, v49);
                    goto L_b130;
                }
                if (v38) {
                    v50 = 0;
                } else {
                    v51 = local_168;
                    v52 = local_138;
                    v53 = 0;
                    v54 = 1.1754944e-38f;
                    v50 = 0;
                    do {
                        v55 = local_120 + (v53 << 3);
                        v56 = *(ptr_u *)v55;
                        if (v56 != NULL) {
                            v56->f0x8_32 = v56->f0x8_32 + 1;
                        }
                        v57 = *(ptr_u *)v55;
                        if (*(uint8_t *)&local_90[3] == 0) {
                            if ((uint8_t)VCALL(v57, 88)(v57) /* likely */ == 0) goto continue_b114;
                        }
                        if ((uint8_t)VCALL(v57, 86)(v57, v52, *(uint8_t *)local_90) /* likely */ == 0) goto continue_b114;
                        local_88 = 0x3f800000;
                        local_78 = 0x3f80000000000000;
                        sub_1413cbc50(v57, &local_88);
                        sub_141360210(&local_88, &local_158, VCALL(v57, 94)(v57, &local_138) /* likely */);
                        if (v51 == 37) {
                            v58 = as_f32(local_150);
                        } else {
                            if (v51 != 38) {
                                if (v51 == 39) {
                                    v58 = as_f32(local_158);
                                } else {
                                    if (v51 != 40) goto continue_b114;
                                    v58 = as_f32(local_154);
                                }
                                if (f32_unordered(v54, 1.1754944e-38f) || f32_lessgreater(v54, 1.1754944e-38f)) {
                                    v59 = !(v54 > v58);
                                    goto L_b112;
                                }
                                v54 = v58;
                                v50 = v53;
                                goto continue_b114;
                            }
                            v58 = as_f32(local_14c);
                        }
                        if (f32_unordered(v54, 1.1754944e-38f)) {
                            v59 = !(v58 > v54);
                        } else {
                            if (!f32_lessgreater(v54, 1.1754944e-38f)) {
                                v54 = v58;
                                v50 = v53;
                                goto continue_b114;
                            }
                            v59 = !(v58 > v54);
                        }
                    L_b112:
                        if (!v59) {
                            v54 = v58;
                            v50 = v53;
                        }
                    continue_b114:
                        sub_14135f720(v57);
                        v53 = v53 + 1;
                    } while (v53 < v37);
                    v20 = (struct s_141606c20_40 *)local_170;
                }
                v60 = *(ptr_u *)(local_120 + (v50 << 3));
                if (v60 == NULL) {
                    v61 = NULL;
                } else {
                    v62 = (void *)v60 + ((uint64_t)v60->f0x6d_8 << 2);
                    v63 = VCALL(v62, 1)(v62) /* likely */;
                    if (v63 == 0) {
                        v61 = NULL;
                    } else {
                        v61 = (struct s_141606c20_51 *)(v63 - 56);
                    }
                }
                v64 = (struct s_14157ac90_1 *)v61->f0x10_64;
                if (v64 == NULL) {
                    v64 = (struct s_14157ac90_1 *)v61->f0x8_64;
                }
                if (((uint8_t)(uint64_t)v64 & 1) != 0) {
                    v64 = (void *)v64 - 1;
                }
                sub_14157ac90(local_178, v64);
                goto L_b130;
            }
        }
        v65 = (void *)local_178;
        v66 = *(ptr_u *)v65;
        if (v66 != NULL) {
            if (((uint8_t)(uint64_t)v66 & 1) == 0) {
                v67 = v66->f0x20_32;
                if ((v67 & 0x3fffff) == 0) {
                    *(uint64_u *)v65 = 0;
                } else {
                    v66->f0x20_32 = v67 - 1;
                    sub_141543270(v66);
                    *(uint64_u *)v65 = 0;
                }
            } else {
                *(ptr_u *)v65 = (void *)v66 - 1;
                *(uint64_u *)v65 = 0;
            }
        }
    } else {
        v68 = (void *)v36 + ((uint64_t)v36->f0x6d_8 << 2);
        v69 = VCALL(v68, 1)(v68) /* likely */;
        if (v69 == 0) {
            v70 = NULL;
        } else {
            v70 = (struct s_141606c20_43 *)(v69 - 56);
        }
        v71 = (struct s_14157ac90_1 *)v70->f0x10_64;
        if (v71 == NULL) {
            v71 = (struct s_14157ac90_1 *)v70->f0x8_64;
        }
        if (((uint8_t)(uint64_t)v71 & 1) == 0) {
            sub_14157ac90(local_178, v71);
        } else {
            v72 = (void *)v71 - 1;
            sub_14157ac90(local_178, v72);
        }
    }
L_b130:
    sub_141383670(&local_128);
    v73 = *(ptr_u *)&local_c8[8];
    if (v73 != NULL) {
        sub_14135f720(v73);
    }
    if (v20 != NULL) {
        sub_14135f720(v20);
    }
L_b134:
    if (v8 != NULL) {
        sub_14135f720(v8);
    }
    return;
}
