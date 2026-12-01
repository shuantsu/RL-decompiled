/* sub_14033cc30 @ 0x14033cc30
 * 1369 bytes, 63 blocks, 374 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033cc8d sub_1402d86e0
 *   0x14033ccfd sub_14032f2c0
 *   0x14033cd2d sub_14032ef60
 *   0x14033cd40 sub_1402d86e0
 *   0x14033cd61 sub_140383950
 *   0x14033cd8b sub_140396550
 *   0x14033cd9e sub_140324820
 *   0x14033cdc5 sub_140333e90
 *   0x14033cdf0 sub_140324c10
 *   0x14033ce18 sub_1402dae00
 *   0x14033ceab sub_1402d86e0
 *   0x14033cf1d sub_1402d5f50
 *   0x14033cf37 sub_1403a3420
 *   0x14033cfdf sub_1402d7bd0
 *   0x14033d001 sub_140324c10
 *   0x14033d0c0 (indirect)
 *   0x14033d0ea sub_14032e9f0
 *   0x14033d112 sub_14033efb0
 *   0x14033d126 sub_140324820
 *   0x14033d13b sub_1402d86e0
 *   0x14033d168 sub_1403340c0
 * structure: 32 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b5b310 u"'%s' is marked as a cross level ref target, but it did not l..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1178 g_1422b1178 read 8
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_14033cc30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033cc30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint8_t _pad_0x168[24];
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[24];
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[8];
    uint64_t f0x1c0_64;
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033cc30_1) == 460, "");

struct s_14033cc30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033cc30_0) == 244, "");

struct s_14033cc30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033cc30_32) == 28, "");

struct s_14032ef60_0; /* likely: accessed elsewhere (types.h) */

struct s_14033cc30_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033cc30_33) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14033cc30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033cc30_34) == 56, "");

struct s_14033cc30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033cc30_35) == 28, "");

struct s_14033cc30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[40];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033cc30_36) == 156, "");

struct s_14033cc30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033cc30_37) == 24, "");

struct s_14033cc30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033cc30_38) == 56, "");

// 0x14033cc30 sub_14033cc30 (1369 bytes)
// likely: that there is no result (heuristic)
void sub_14033cc30(struct s_14033cc30_0 *a1, struct s_14033cc30_1 *a2)
{
    void *v1, *v3, *v19, *v21, *v24, *v25, *v31, *v36, *v43, *v44, *v49, *v52, *v55, *v57;
    int32_t v2, v6, v13, v14, v15, v17, v18, v20, v29, v38, v40, v41;
    uint64_t v4, v5, v7, v9, v10, v12, v16, v23, v26, v27, v42, v53;
    struct s_14033cc30_33 *v8;
    struct s_14033cc30_34 *v11;
    struct s_14033cc30_36 *v22;
    uint32_t v28, v30, v32, v33, v34, v35, v37, v39, v45, v46, v47, v48, v50;
    bool v51;
    struct s_14033cc30_37 *v54;
    int64_t v56;
    struct s_14033cc30_38 *v58;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[24];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_78 = (uint64_t)&a2->f0x180_64;
    local_70 = 0;
    local_6c = 1;
    v1 = (void *)a2 + 400;
    local_68 = (uint64_t)v1;
    local_60 = 0xffffffff;
    local_5c = 0;
    local_58 = 0;
    if (a2->f0x1a8_32 == 0) {
        v2 = 0;
        v3 = (void *)a2 + 384;
    } else {
        sub_1402d86e0(&local_70);
        v2 = local_5c;
        v3 = (void *)local_78;
    }
    local_50 = (uint64_t)&a2->f0x180_64;
    local_48 = (uint64_t)&a2->f0x180_64;
    *(uint64_u *)local_40 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_68 + 24)) break;
        v4 = (int64_t)v2 * 28;
        v5 = *(uint64_u *)v3 + v4;
        v6 = *(uint32_u *)(v5 + 16);
        v7 = *(uint64_u *)((int64_t)v6 * 120 + a2->f0x160_64 - 56);
        if (v7 == 0) {
            v8 = (struct s_14033cc30_33 *)sub_140383950(a2, &local_a8, (uint32_t)(v6 - 1), 0, 0);
            if (v8->f0x8_32 == 0) {
                v9 = (uint64_t)&g_141a682c0;
            } else {
                v9 = v8->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 202, u"'%s' is marked as a cross level ref target, but it did not load", v9) /* likely */;
            *(uint64_u *)local_a0 = 0;
            v10 = local_a8;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                local_a8 = 0;
            }
        } else {
            *(uint128_u *)local_98 = *(uint128_u *)v5;
            *(uint64_u *)&local_98[16] = v7;
            sub_14032f2c0((void *)a1 + 200, shadow_0, local_98, 0);
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                *(uint64_u *)local_98 = v7;
                *(uint128_u *)&local_98[8] = *(uint128_u *)(v4 + *(uint64_u *)v3);
                sub_14032ef60(*(uint64_u *)&g_1422b1178, &shadow_1, local_98, 0);
            }
        }
        local_60 = local_60 & ~local_6c;
        sub_1402d86e0(&local_70);
        v2 = local_5c;
        v3 = (void *)local_78;
    }
    if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
        v11 = (struct s_14033cc30_34 *)local_48;
        sub_140333e90(v11, v11->f0x8_32 - v11->f0x34_32, 1);
    }
    a2->f0x188_32 = 0;
    if (a2->f0x18c_32 != 0) {
        a2->f0x18c_32 = 0;
        v12 = a2->f0x180_64;
        if (v12 != 0) {
            a2->f0x180_64 = sub_140324c10(v12, 0, 8) /* likely */;
        }
    }
    a2->f0x1b0_64 = 0;
    a2->f0x1a8_32 = 0;
    if (a2->f0x1ac_32 != 0) {
        a2->f0x1ac_32 = 0;
        sub_1402dae00(v1, 0);
    }
    v13 = a2->f0x1c8_32;
    if (v13 != 0 && v13 >= 1) {
        v14 = v13;
        v15 = 0;
        do {
            v16 = a2->f0x1c0_64;
            *(uint32_u *)(((v16 == 0 ? (uint64_t)a2 + 440 : 0) | v16) + ((((int64_t)v14 - 1) & v15) << 2)) = 0xffffffff;
            v17 = v15 + 1;
            v18 = a2->f0x1c8_32;
            v14 = v18;
            v15 = v17;
        } while (v15 < v14);
    }
    v19 = (void *)a1 + 200;
    local_78 = (uint64_t)v19;
    local_70 = 0;
    local_6c = 1;
    local_68 = (uint64_t)a1 + 216;
    local_60 = 0xffffffff;
    local_5c = 0;
    local_58 = 0;
    if (a1->f0xf0_32 == 0) {
        v20 = 0;
        v21 = v19;
    } else {
        sub_1402d86e0(&local_70);
        v20 = local_5c;
        v21 = (void *)local_78;
    }
    local_50 = (uint64_t)v19;
    local_48 = (uint64_t)v19;
    *(uint64_u *)local_40 = 0;
    for (;;) {
        if (v20 < 0) break;
        if (v20 >= *(int32_u *)(local_68 + 24)) break;
        local_a8 = 0;
        *(uint64_u *)local_a0 = 0;
        v22 = *(ptr_u *)&g_1422b1178;
        shadow_1 = (uint64_t)&v22->f0x50_64;
        v23 = (int64_t)v20 << 5;
        shadow_2 = v23;
        v24 = (void *)(*(uint64_u *)v21 + v23);
        sub_1402d5f50((void *)v22 + 80, v22->f0x58_32 - v22->f0x84_32, 0);
        if (v22->f0x98_32 == 0) {
            v25 = NULL;
        } else {
            v26 = sub_1403a3420(v24, 16, 0);
            v27 = v22->f0x90_64;
            v28 = *(uint32_u *)(((v27 == 0 ? (uint64_t)v22 + 136 : 0) | v27) + ((((int64_t)(int32_t)v22->f0x98_32 - 1) & (int32_t)v26) << 2));
            if (v28 == -1) {
                v29 = v28;
                v30 = v28;
            } else {
                v31 = (void *)v22->f0x50_64;
                v32 = *(uint32_u *)v24;
                v33 = *(uint32_u *)(v24 + 4);
                v34 = *(uint32_u *)(v24 + 8);
                v35 = *(uint32_u *)(v24 + 12);
                v29 = v28;
                for (;;) {
                    v36 = v31 + (int64_t)v29 * 40;
                    v37 = *(uint32_u *)(v36 + 32);
                    if (((v35 ^ *(uint32_u *)(v36 + 12)) | (v34 ^ *(uint32_u *)(v36 + 8)) | (v33 ^ *(uint32_u *)(v36 + 4)) | (v32 ^ *(uint32_u *)v36)) == 0) {
                        v30 = v37;
                        break;
                    }
                    if (v37 == -1) {
                        v29 = v37;
                        v30 = v37;
                        break;
                    }
                    v29 = v37;
                }
            }
            if (v29 == -1) {
                v25 = NULL;
            } else {
                v38 = 0;
                v39 = 0;
                v25 = NULL;
                for (;;) {
                    v40 = v38 + 1;
                    *(uint32_u *)local_a0 = v40;
                    if (v40 > (int32_t)v39) {
                        v41 = (uint32_t)sub_1402d7bd0((uint32_t)v40, v39, 16);
                        *(uint32_u *)&local_a0[4] = v41;
                        if (v25 != NULL || v41 >= 1) {
                            v25 = (void *)sub_140324c10(v25, (uint32_t)(v41 << 4), 8) /* likely */;
                            local_a8 = (uint64_t)v25;
                            v39 = v41;
                        } else {
                            v39 = v41;
                        }
                    }
                    v42 = ((int64_t)v38 << 4) + (uint64_t)v25;
                    v43 = (void *)shadow_1;
                    if (v42 != 0) {
                        *(uint128_u *)v42 = *(uint128_u *)(*(uint64_u *)v43 + (int64_t)v29 * 40 + 16);
                    }
                    v29 = v30;
                    if (v30 == -1) goto continue_b50;
                    v44 = *(ptr_u *)v43;
                    v45 = *(uint32_u *)v24;
                    v46 = *(uint32_u *)(v24 + 4);
                    v47 = *(uint32_u *)(v24 + 8);
                    v48 = *(uint32_u *)(v24 + 12);
                    for (;;) {
                        v49 = v44 + (int64_t)v29 * 40;
                        v50 = *(uint32_u *)(v49 + 32);
                        if (((v48 ^ *(uint32_u *)(v49 + 12)) | (v47 ^ *(uint32_u *)(v49 + 8)) | (v46 ^ *(uint32_u *)(v49 + 4)) | (v45 ^ *(uint32_u *)v49)) == 0) {
                            v30 = v50;
                            break;
                        }
                        if (v50 == -1) {
                            v29 = v50;
                            v30 = v50;
                            break;
                        }
                        v29 = v50;
                    }
                continue_b50:
                    if (v29 != -1) {
                        v38 = v40;
                    } else {
                        break;
                    }
                }
                v51 = v38 == -1;
                if (!v51) {
                    v52 = (void *)local_78;
                    v53 = shadow_2;
                    v54 = *(ptr_u *)(*(uint64_u *)v52 + v53 + 16);
                    if (!(v51 | (v40 < 0))) {
                        v55 = v25;
                        v56 = (uint32_t)v40;
                        do {
                            *(ptr_u *)(*(uint32_u *)(v55 + 8) + *(uint64_u *)v55) = v54;
                            v57 = *(ptr_u *)v55;
                            VCALL(v57, 34)(v57) /* likely */;
                            *(ptr_u *)local_98 = v54;
                            *(uint128_u *)&local_98[8] = *(uint128_u *)v55;
                            sub_14032e9f0(*(uint64_u *)&g_1422b1178 + 160, shadow_0, local_98, 0);
                            v54->f0x10_64 = v54->f0x10_64 | 0x400000;
                            v55 = v55 + 16;
                            v56 = v56 - 1;
                        } while (v56 != 0);
                    }
                    sub_14033efb0(*(uint64_u *)&g_1422b1178 + 80, *(uint64_u *)v52 + v53);
                }
            }
        }
        *(uint64_u *)local_a0 = 0;
        if (v25 != NULL) {
            sub_140324820(v25) /* likely */;
            local_a8 = 0;
        }
        local_60 = local_60 & ~local_6c;
        sub_1402d86e0(&local_70);
        v20 = local_5c;
        v21 = (void *)local_78;
    }
    if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
        v58 = (struct s_14033cc30_38 *)local_48;
        sub_1403340c0(v58, v58->f0x8_32 - v58->f0x34_32, 1);
    }
    return;
}
