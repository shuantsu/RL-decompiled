/* sub_1404f75d0 @ 0x1404f75d0
 * 681 bytes, 45 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f7629 sub_140324c10
 *   0x1404f7685 sub_140324c10
 *   0x1404f76be sub_140324c10
 *   0x1404f772d sub_140324c10
 *   0x1404f7766 sub_140324c10
 *   0x1404f77c5 sub_140324c10
 *   0x1404f77fe sub_140324c10
 *   0x1404f7853 sub_140324c10
 * structure: 28 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1404f75d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f75d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f75d0_1) == 76, "");

struct s_1404f75d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f75d0_0) == 80, "");

// 0x1404f75d0 sub_1404f75d0 (681 bytes)
// likely: the result (heuristic)
struct s_1404f75d0_0 *sub_1404f75d0(struct s_1404f75d0_0 *a1, struct s_1404f75d0_1 *a2)
{
    int32_t v1, v4, v7, v8, v11, v12, v15, v17, v19, v22, v23, v26, v29, v30, v33, v34, v37, v40, v41,
        v44;
    uint32_t v2, v5, v13, v16, v24, v27, v35, v38;
    uint64_t v3, v6, v9, v10, v14, v18, v20, v21, v25, v28, v31, v32, v36, v39, v42, v43;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    if ((void *)&a1->f0x10_64 != &a2->f0x10_64) {
        v1 = a2->f0x18_32;
        a1->f0x18_32 = 0;
        v2 = a1->f0x1c_32;
        if (v1 < 1) {
            if (v2 != 0) {
                a1->f0x1c_32 = 0;
                v3 = a1->f0x10_64;
                if (v3 != 0) {
                    a1->f0x10_64 = sub_140324c10(v3, 0, 8) /* likely */;
                }
            }
        } else {
            if (v2 != (uint32_t)v1) {
                a1->f0x1c_32 = v1;
                a1->f0x10_64 = sub_140324c10(a1->f0x10_64, (uint32_t)(v1 << 5), 8) /* likely */;
            }
            v4 = a2->f0x18_32;
            if (v4 < 1) {
                v5 = v4;
            } else {
                v6 = 0;
                v7 = 0;
                do {
                    v6 = v6 + 32;
                    v8 = v7 + 1;
                    v9 = v6 + a2->f0x10_64;
                    v10 = v6 + a1->f0x10_64;
                    *(uint128_u *)(v10 - 32) = *(uint128_u *)(v9 - 32);
                    *(uint128_u *)(v10 - 16) = *(uint128_u *)(v9 - 16);
                    v11 = a2->f0x18_32;
                    v7 = v8;
                } while (v7 < v11);
                v5 = v11;
            }
            a1->f0x18_32 = v5;
        }
    }
    if ((void *)&a1->f0x20_64 != &a2->f0x20_64) {
        v12 = a2->f0x28_32;
        a1->f0x28_32 = 0;
        v13 = a1->f0x2c_32;
        if (v12 < 1) {
            if (v13 != 0) {
                a1->f0x2c_32 = 0;
                v14 = a1->f0x20_64;
                if (v14 != 0) {
                    a1->f0x20_64 = sub_140324c10(v14, 0, 8) /* likely */;
                }
            }
        } else {
            if (v13 != (uint32_t)v12) {
                a1->f0x2c_32 = v12;
                a1->f0x20_64 = sub_140324c10(a1->f0x20_64, (uint32_t)(v12 * 44), 8) /* likely */;
            }
            v15 = a2->f0x28_32;
            if (v15 < 1) {
                v16 = v15;
            } else {
                v17 = 0;
                v18 = 0;
                do {
                    v19 = v17 + 1;
                    v20 = a1->f0x20_64 + v18;
                    v21 = v18 + a2->f0x20_64;
                    *(uint128_u *)v20 = *(uint128_u *)v21;
                    *(uint128_u *)(v20 + 16) = *(uint128_u *)(v21 + 16);
                    *(uint64_u *)(v20 + 32) = *(uint64_u *)(v21 + 32);
                    *(uint32_u *)(v20 + 40) = *(uint32_u *)(v21 + 40);
                    v22 = a2->f0x28_32;
                    v17 = v19;
                    v18 = v18 + 44;
                } while (v17 < v22);
                v16 = v22;
            }
            a1->f0x28_32 = v16;
        }
    }
    if ((void *)&a1->f0x30_64 != &a2->f0x30_64) {
        v23 = a2->f0x38_32;
        a1->f0x38_32 = 0;
        v24 = a1->f0x3c_32;
        if (v23 < 1) {
            if (v24 != 0) {
                a1->f0x3c_32 = 0;
                v25 = a1->f0x30_64;
                if (v25 != 0) {
                    a1->f0x30_64 = sub_140324c10(v25, 0, 8) /* likely */;
                }
            }
        } else {
            if (v24 != (uint32_t)v23) {
                a1->f0x3c_32 = v23;
                a1->f0x30_64 = sub_140324c10(a1->f0x30_64, (uint32_t)(v23 << 5), 8) /* likely */;
            }
            v26 = a2->f0x38_32;
            if (v26 < 1) {
                v27 = v26;
            } else {
                v28 = 0;
                v29 = 0;
                do {
                    v28 = v28 + 32;
                    v30 = v29 + 1;
                    v31 = v28 + a2->f0x30_64;
                    v32 = v28 + a1->f0x30_64;
                    *(uint128_u *)(v32 - 32) = *(uint128_u *)(v31 - 32);
                    *(uint128_u *)(v32 - 16) = *(uint128_u *)(v31 - 16);
                    v33 = a2->f0x38_32;
                    v29 = v30;
                } while (v29 < v33);
                v27 = v33;
            }
            a1->f0x38_32 = v27;
        }
    }
    if ((void *)&a1->f0x40_64 == &a2->f0x40_64) {
        return a1;
    }
    v34 = a2->f0x48_32;
    a1->f0x48_32 = 0;
    v35 = a1->f0x4c_32;
    if (v34 < 1) {
        if (v35 != 0) {
            a1->f0x4c_32 = 0;
            v36 = a1->f0x40_64;
            if (v36 != 0) {
                a1->f0x40_64 = sub_140324c10(v36, 0, 8) /* likely */;
            }
        }
    } else {
        if (v35 != (uint32_t)v34) {
            a1->f0x4c_32 = v34;
            a1->f0x40_64 = sub_140324c10(a1->f0x40_64, (uint32_t)(v34 << 5), 8) /* likely */;
        }
        v37 = a2->f0x48_32;
        if (v37 < 1) {
            v38 = v37;
        } else {
            v39 = 0;
            v40 = 0;
            do {
                v39 = v39 + 32;
                v41 = v40 + 1;
                v42 = a2->f0x40_64 + v39;
                v43 = a1->f0x40_64 + v39;
                *(uint128_u *)(v43 - 32) = *(uint128_u *)(v42 - 32);
                *(uint128_u *)(v43 - 16) = *(uint128_u *)(v42 - 16);
                v44 = a2->f0x48_32;
                v40 = v41;
            } while (v40 < v44);
            v38 = v44;
        }
        a1->f0x48_32 = v38;
    }
    return a1;
}
