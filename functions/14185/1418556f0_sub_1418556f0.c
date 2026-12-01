/* sub_1418556f0 @ 0x1418556f0
 * 848 bytes, 41 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185576d (indirect)
 *   0x14185581b sub_141753c30
 *   0x14185585f (indirect)
 *   0x1418558db sub_141753c30
 *   0x141855933 sub_141753c30
 *   0x141855966 sub_141753c30
 *   0x141855a02 (indirect)
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142090558 g_142090558 stored
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418556f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141855220_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1418556f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418556f0_32) == 80, "");

struct s_1418556f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* struct s_1418556f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418556f0_0) == 88, "");

struct class_142090558; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64 */

struct s_1418556f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418556f0_33) == 24, "");

struct s_1418556f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418556f0_34) == 32, "");

struct s_1418556f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418556f0_35) == 2208, "");

struct s_1418556f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418556f0_36) == 76, "");

// 0x1418556f0 sub_1418556f0 (848 bytes)
// likely: the result (heuristic)
uint64_t sub_1418556f0(struct s_1418556f0_0 *a1)
{
    struct s_1418556f0_32 *rbp; // = rbp at entry
    uint32_t v1, v2, v8, v9, v12, v13, v21, v23, v25;
    void *v3, *v5, *v11, *v18, *v24;
    struct class_142090558 *v4;
    struct s_1418556f0_33 *v6;
    struct s_1418556f0_34 *v7;
    uint64_t v10, v14, v15, v16, v20;
    struct s_1418556f0_35 *v17;
    int64_t v19, v26;
    struct s_1418556f0_36 *v22;

    if ((uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3) != 0) {
        v1 = 0;
        v2 = 0;
        do {
            rbp = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v1 << 3));
            a1->f0x48_32 = a1->f0x48_32 + 1;
            if ((uint32_t)((a1->f0x38_64 - a1->f0x30_64) >> 3) == 0) {
                v3 = *(ptr_u *)&g_1425578d0;
                v4 = (struct class_142090558 *)VCALL(v3, 2)(v3, 88, 0) /* likely */;
                if (v4 != NULL) {
                    v4->vt = (void *)&g_142090558;
                    v4->f0x8_64 = 0;
                    v4->f0x10_64 = 0;
                    v4->f0x18_64 = 0;
                    v4->f0x20_64 = 0;
                    v4->f0x28_64 = 0;
                    v4->f0x30_64 = 0;
                    v4->f0x50_64 = (uint64_t)a1;
                }
            } else {
                v4 = *(ptr_u *)(a1->f0x38_64 - 8);
                a1->f0x38_64 = a1->f0x38_64 - 8;
            }
            v4->f0x38_32 = 0;
            v5 = (void *)rbp + 8;
            v4->f0x10_64 = v4->f0x8_64;
            v4->f0x40_64 = (uint64_t)v5;
            v4->f0x48_64 = (uint64_t)v5;
            if (rbp->f0x4c_32 < (uint32_t)((rbp->f0x20_64 - rbp->f0x18_64) >> 3)) {
                v6 = (void *)v4 + 8;
                do {
                    v7 = *(ptr_u *)(rbp->f0x18_64 + ((uint64_t)rbp->f0x4c_32 << 3));
                    v8 = v4->f0x38_32 + v7->f0x1c_32;
                    if (v8 < 4097) {
                        v9 = v8;
                    } else {
                        v10 = rbp->f0x38_64;
                        if (rbp->f0x40_64 <= v10) {
                            sub_141753c30((void *)rbp + 48, (uint32_t)(((int64_t)(v10 - rbp->f0x30_64) >> 3 << 1) + 2));
                        }
                        *(ptr_u *)rbp->f0x38_64 = v4;
                        rbp->f0x38_64 = rbp->f0x38_64 + 8;
                        a1->f0x48_32 = a1->f0x48_32 + 1;
                        if ((uint32_t)((a1->f0x38_64 - a1->f0x30_64) >> 3) == 0) {
                            v11 = *(ptr_u *)&g_1425578d0;
                            v4 = (struct class_142090558 *)VCALL(v11, 2)(v11, 88, 0) /* likely */;
                            if (v4 != NULL) {
                                v4->vt = (void *)&g_142090558;
                                v4->f0x8_64 = 0;
                                v4->f0x10_64 = 0;
                                v4->f0x18_64 = 0;
                                v4->f0x20_64 = 0;
                                v4->f0x28_64 = 0;
                                v4->f0x30_64 = 0;
                                v4->f0x50_64 = (uint64_t)a1;
                            }
                        } else {
                            v4 = *(ptr_u *)(a1->f0x38_64 - 8);
                            a1->f0x38_64 = a1->f0x38_64 - 8;
                        }
                        v4->f0x38_32 = 0;
                        v4->f0x10_64 = v4->f0x8_64;
                        v12 = v4->f0x38_32;
                        v4->f0x40_64 = (uint64_t)v5;
                        v4->f0x48_64 = (uint64_t)v5;
                        v13 = v12 + v7->f0x1c_32;
                        if (v13 > 4096) {
                            v6 = (void *)v4 + 8;
                            goto continue_b21;
                        }
                        v9 = v13;
                        v6 = (void *)v4 + 8;
                    }
                    v4->f0x38_32 = v9;
                    v14 = v6->f0x8_64;
                    if (v6->f0x10_64 <= v14) {
                        sub_141753c30(v6, (uint32_t)(((int64_t)(v14 - v6->f0x0_64) >> 3 << 1) + 2));
                    }
                    *(ptr_u *)v6->f0x8_64 = v7;
                    v6->f0x8_64 = v6->f0x8_64 + 8;
                continue_b21:
                    rbp->f0x4c_32 = rbp->f0x4c_32 + 1;
                } while (rbp->f0x4c_32 < (uint32_t)((rbp->f0x20_64 - rbp->f0x18_64) >> 3));
                v1 = v2;
            }
            if (v4->f0x38_32 == 0) {
                a1->f0x48_32 = a1->f0x48_32 - 1;
                v15 = a1->f0x38_64;
                if (a1->f0x40_64 <= v15) {
                    sub_141753c30((void *)a1 + 48, (uint32_t)(((int64_t)(v15 - a1->f0x30_64) >> 3 << 1) + 2));
                }
                *(ptr_u *)a1->f0x38_64 = v4;
                a1->f0x38_64 = a1->f0x38_64 + 8;
            } else {
                v16 = rbp->f0x38_64;
                if (rbp->f0x40_64 <= v16) {
                    sub_141753c30((void *)rbp + 48, (uint32_t)(((int64_t)(v16 - rbp->f0x30_64) >> 3 << 1) + 2));
                }
                *(ptr_u *)rbp->f0x38_64 = v4;
                rbp->f0x38_64 = rbp->f0x38_64 + 8;
            }
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3));
    }
    v17 = (struct s_1418556f0_35 *)a1->f0x50_64;
    v18 = (void *)v17->f0x898_64;
    if (v18 == NULL) {
        v18 = (void *)v17 + 1640;
    }
    for (;;) {
        v19 = a1->f0x8_64 - a1->f0x0_64;
        if ((uint32_t)((uint64_t)v19 >> 3) == 0) {
            v20 = v19 >> 3;
            break;
        }
        v21 = 0;
        rbp = (struct s_1418556f0_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | 0);
        do {
            v22 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)v21 << 3));
            v23 = v22->f0x48_32;
            if (v23 != (uint32_t)((v22->f0x38_64 - v22->f0x30_64) >> 3)) {
                v24 = (void *)v22->f0x30_64;
                v22->f0x48_32 = v23 + 1;
                VCALL(v18, 0)(v18, *(uint64_u *)(v24 + ((uint64_t)v23 << 3))) /* likely */;
                rbp = (struct s_1418556f0_32 *)(((uint64_t)rbp & 0xffffffffffffff00) | ((uint8_t)(uint64_t)rbp | (v22->f0x48_32 != (uint32_t)((v22->f0x38_64 - v22->f0x30_64) >> 3))));
            }
            v25 = v21 + 1;
            v26 = a1->f0x8_64 - a1->f0x0_64;
            v21 = v25;
        } while (v21 < (uint32_t)((uint64_t)v26 >> 3));
        if ((uint8_t)(uint64_t)rbp == 0) {
            v20 = v26 >> 3;
            break;
        }
    }
    return v20;
}
