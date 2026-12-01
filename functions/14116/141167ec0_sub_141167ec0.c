/* sub_141167ec0 @ 0x141167ec0
 * 1101 bytes, 72 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa6a0
 * calls:
 *   0x141167f00 (indirect)
 *   0x141167fac sub_1411683c0
 *   0x141167fe0 sub_1411683c0
 *   0x141168000 sub_1411688c0
 *   0x141168036 (indirect)
 *   0x141168042 sub_1411683c0
 *   0x141168080 sub_1411683c0
 *   0x1411680ee sub_1411688c0
 *   0x141168100 (indirect)
 *   0x141168238 sub_1411688c0
 *   0x141168248 (indirect)
 *   0x14116826d sub_1411688c0
 *   0x1411682a0 (indirect)
 *   0x1411682cb sub_141167740
 *   0x1411682da sub_1411683c0
 *   0x1411682f6 (indirect)
 * structure: 37 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f4a0d8 "oo2::LRM_FillMerge"
 * globals:
 *   0x142398528 g_142398528 read 8
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: i64@rax sub_141167ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141167740_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141167ec0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141167ec0_2) == 80, "");

struct s_141167ec0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141167ec0_1) == 64, "");

struct s_141167ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141167ec0_0) == 80, "");

// 0x141167ec0 sub_141167ec0 (1101 bytes)
// likely: the result (heuristic)
struct s_141167ec0_0 *sub_141167ec0(struct s_141167ec0_0 *a1, struct s_141167ec0_1 *a2, struct s_141167ec0_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v7, v10, v11, v13, v19, v26, v36, v37, v38, v39, v40, v41, v42, v44, v45,
        v48, v51, v53, v56;
    int64_t v5, v15, v16, v17, v20, v31, v34, v54;
    void *v6, *v8, *v14, *v23, *v27, *v28, *v32, *v33, *v35, *v43, *v46, *v47, *v49, *v50, *v52, *v55;
    uint32_t v9, v18, v24;
    int32_t v12, v21, v22, v25, v30;
    bool v29;
    uint64_t local_50;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)&g_142519dd8;
    if (v1 == 0) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = ((fn_t)v1)("oo2::LRM_FillMerge", 0, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    local_50 = v2;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    v3 = a2->f0x38_64;
    v4 = a3->f0x38_64 - v3;
    a1->f0x38_64 = v3;
    v5 = a3->f0x48_64 + v4;
    a1->f0x48_64 = v5;
    if (v5 < 2147483648) {
        a1->f0x40_64 = v3;
        if (a2->f0x18_64 == 0) {
            v6 = NULL;
        } else {
            v6 = (void *)a2->f0x8_64;
        }
        v7 = a2->f0x18_64;
        if (a3->f0x18_64 == 0) {
            v8 = NULL;
        } else {
            v8 = (void *)a3->f0x8_64;
        }
        v9 = (uint32_t)a3->f0x18_64 - 1;
        *(uint32_u *)shadow_0 = v9;
        v10 = (int32_t)(v7 + v9);
        v11 = a1->f0x18_64;
        if (v10 >= v11) {
            if (v10 <= a1->f0x10_64) {
                v12 = v9;
            } else {
                v13 = sub_1411688c0((void *)a1 + 8, v10, v11);
                if (v13 != 0) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v13) /* likely */;
                }
                v12 = *(uint32_u *)shadow_0;
            }
            a1->f0x18_64 = a1->f0x18_64 + (v10 - v11);
            v10 = a1->f0x18_64;
        } else {
            a1->f0x18_64 = v10;
            v12 = v9;
        }
        if (v10 == 0) {
            v14 = NULL;
        } else {
            v14 = (void *)a1->f0x8_64;
        }
        v15 = (int64_t)(int32_t)v7 - 1;
        v16 = v12;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        for (;;) {
            v23 = v8 + (v17 << 3);
            v24 = *(uint32_u *)v23;
            v25 = v18 + 1;
            *(uint64_u *)shadow_0 = v19 + 1;
            v26 = v19 << 3;
            v27 = v6 + (v20 << 3);
            if (*(uint32_u *)v27 > v24) {
                v28 = v14 + v26;
                *(uint32_u *)v28 = v24;
                *(uint32_u *)(v28 + 4) = *(uint32_u *)(v23 + 4) + (uint32_t)v4;
                v17 = v17 + 1;
                v22 = v22 + 1;
                v29 = v17 < v16;
            } else {
                *(uint64_u *)(v14 + v26) = *(uint64_u *)v27;
                v20 = v20 + 1;
                v21 = v21 + 1;
                v29 = v20 < v15;
            }
            if (!v29) break;
            v18 = v25;
            v19 = *(uint64_u *)shadow_0;
        }
        if (v22 >= v12) {
            v30 = v25;
        } else {
            v31 = v22;
            v32 = v14 + ((int64_t)v25 << 3);
            do {
                v33 = v8 + (v31 << 3);
                *(uint32_u *)v32 = *(uint32_u *)v33;
                *(uint32_u *)(v32 + 4) = *(uint32_u *)(v33 + 4) + (uint32_t)v4;
                v31 = v31 + 1;
                v32 = v32 + 8;
            } while (v31 < v16);
            v30 = v12 - v22 + v25;
        }
        v34 = v21;
        if (v34 < v15) {
            v35 = v14 + ((int64_t)v30 << 3);
            do {
                *(uint64_u *)v35 = *(uint64_u *)(v6 + (v34 << 3));
                v34 = v34 + 1;
                v35 = v35 + 8;
            } while (v34 < v15);
            v30 = v30 + ((uint32_t)v15 - v21);
        }
        v36 = v30;
        v37 = a1->f0x18_64;
        if (v36 >= v37) {
            if (v36 > a1->f0x10_64) {
                v38 = sub_1411688c0((void *)a1 + 8, v36, v37);
                if (v38 != 0) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v38) /* likely */;
                }
            }
            a1->f0x18_64 = a1->f0x18_64 + (v36 - v37);
            v36 = a1->f0x18_64;
        } else {
            a1->f0x18_64 = v36;
        }
        v39 = v36 + 1;
        if (v39 <= a1->f0x10_64) {
            v40 = a1->f0x8_64 + (v36 << 3);
            if (v40 != 0) {
                *(uint64_u *)v40 = *(uint64_u *)(v6 + (v15 << 3));
                v36 = a1->f0x18_64;
            }
            a1->f0x18_64 = v36 + 1;
        } else {
            v41 = sub_1411688c0((void *)a1 + 8, v39, v36);
            v42 = a1->f0x18_64;
            v43 = (void *)(a1->f0x8_64 + (v42 << 3));
            if (v43 != NULL) {
                *(uint64_u *)v43 = *(uint64_u *)(v6 + (v15 << 3));
                v42 = a1->f0x18_64;
            }
            a1->f0x18_64 = v42 + 1;
            if (v41 != 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v41, v42, v43) /* likely */;
            }
        }
        sub_141167740(a1);
        sub_1411683c0(a1, (uint32_t)a4);
    } else {
        a1->f0x40_64 = a3->f0x40_64;
        v44 = a3->f0x8_64;
        v45 = (int64_t)(a3->f0x18_64 << 3) >> 3;
        if (a1->f0x18_64 < v45) {
            a1->f0x18_64 = 0;
            if (v45 <= a1->f0x10_64) {
                a1->f0x18_64 = v45;
                v46 = (void *)a1->f0x8_64;
                if (v45 == 0) {
                    sub_1411683c0(a1, (uint32_t)a4);
                } else {
                    v47 = v46;
                    do {
                        if (v47 != NULL) {
                            *(uint64_u *)v47 = *(uint64_u *)(v47 + (v44 - (uint64_t)v46));
                        }
                        v47 = v47 + 8;
                        v45 = v45 - 1;
                    } while (v45 != 0);
                    sub_1411683c0(a1, (uint32_t)a4);
                }
            } else {
                v48 = sub_1411688c0((void *)a1 + 8, v45, 0);
                a1->f0x18_64 = v45;
                v49 = (void *)a1->f0x8_64;
                v50 = v49;
                while (v45 != 0) {
                    if (v50 != NULL) {
                        *(uint64_u *)v50 = *(uint64_u *)(v50 + (v44 - (uint64_t)v49));
                    }
                    v50 = v50 + 8;
                    v45 = v45 - 1;
                }
                if (v48 == 0) {
                    sub_1411683c0(a1, (uint32_t)a4);
                } else {
                    ((fn_t)*(uint64_u *)&g_142398528)(v48) /* likely */;
                    sub_1411683c0(a1, (uint32_t)a4);
                }
            }
        } else {
            v51 = a1->f0x8_64;
            if (v51 != v44) {
                if (v51 <= v44) {
                    v52 = (void *)v51;
                    v53 = v45;
                    while (v53 != 0) {
                        *(uint64_u *)v52 = *(uint64_u *)(v52 + (v44 - v51));
                        v52 = v52 + 8;
                        v53 = v53 - 1;
                    }
                } else {
                    v54 = v45 - 1;
                    if (v54 >= 0) {
                        v55 = (void *)(v51 + (v54 << 3));
                        do {
                            *(uint64_u *)v55 = *(uint64_u *)(v55 + (v44 - v51));
                            v54 = v54 - 1;
                            v55 = v55 - 8;
                        } while (v54 > -1);
                        a1->f0x18_64 = v45;
                        sub_1411683c0(a1, (uint32_t)a4);
                        goto L_b69;
                    }
                }
            }
            a1->f0x18_64 = v45;
            sub_1411683c0(a1, (uint32_t)a4);
        }
    }
L_b69:
    v56 = *(uint64_u *)&g_142519de0;
    if (v56 != 0) {
        ((fn_t)v56)(v2) /* likely */;
    }
    return a1;
}
