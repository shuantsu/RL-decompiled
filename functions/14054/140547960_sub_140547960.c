/* sub_140547960 @ 0x140547960
 * 526 bytes, 25 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405479b3 sub_140324c10
 *   0x140547a28 sub_140324c10
 *   0x140547aab sub_140324c10
 *   0x140547b18 sub_140324c10
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140547960(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140547960_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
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
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[8];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[8];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140547960_0) == 80, "");

struct s_140547960_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140547960_1) == 76, "");

// 0x140547960 sub_140547960 (526 bytes)
// likely: the result (heuristic)
struct s_140547960_0 *sub_140547960(struct s_140547960_0 *a1, struct s_140547960_1 *a2)
{
    int32_t v1, v2, v5, v8, v9, v10, v11, v14, v17, v18, v19, v20, v23, v26, v27, v28, v29, v32, v35,
        v36;
    uint32_t v3, v12, v21, v30;
    uint64_t v4, v6, v7, v13, v15, v16, v22, v24, v25, v31, v33, v34;

    *(uint128_u *)a1 = *(uint128_u *)a2;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    if ((void *)&a1->f0x10_64 != &a2->f0x10_64) {
        v1 = a2->f0x18_32;
        if (v1 >= 1) {
            a1->f0x1c_32 = v1;
            a1->f0x10_64 = sub_140324c10(0, (uint32_t)(v1 << 5), 8) /* likely */;
            v2 = a2->f0x18_32;
            if (v2 < 1) {
                v3 = v2;
            } else {
                v4 = 0;
                v5 = 0;
                do {
                    v6 = v4 + a2->f0x10_64;
                    v7 = a1->f0x10_64 + v4;
                    *(uint128_u *)v7 = *(uint128_u *)v6;
                    *(uint128_u *)(v7 + 16) = *(uint128_u *)(v6 + 16);
                    v8 = v5 + 1;
                    v9 = a2->f0x18_32;
                    v4 = v4 + 32;
                    v5 = v8;
                } while (v5 < v9);
                v3 = v9;
            }
            a1->f0x18_32 = v3;
        }
    }
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    if ((void *)&a1->f0x20_64 != &a2->f0x20_64) {
        v10 = a2->f0x28_32;
        if (v10 >= 1) {
            a1->f0x2c_32 = v10;
            a1->f0x20_64 = sub_140324c10(0, (uint32_t)(v10 * 44), 8) /* likely */;
            v11 = a2->f0x28_32;
            if (v11 < 1) {
                v12 = v11;
            } else {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = a1->f0x20_64 + v13;
                    v16 = v13 + a2->f0x20_64;
                    *(uint128_u *)v15 = *(uint128_u *)v16;
                    *(uint128_u *)(v15 + 16) = *(uint128_u *)(v16 + 16);
                    *(uint64_u *)(v15 + 32) = *(uint64_u *)(v16 + 32);
                    *(uint32_u *)(v15 + 40) = *(uint32_u *)(v16 + 40);
                    v17 = v14 + 1;
                    v18 = a2->f0x28_32;
                    v13 = v13 + 44;
                    v14 = v17;
                } while (v14 < v18);
                v12 = v18;
            }
            a1->f0x28_32 = v12;
        }
    }
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    if ((void *)&a1->f0x30_64 != &a2->f0x30_64) {
        v19 = a2->f0x38_32;
        if (v19 >= 1) {
            a1->f0x3c_32 = v19;
            a1->f0x30_64 = sub_140324c10(0, (uint32_t)(v19 << 5), 8) /* likely */;
            v20 = a2->f0x38_32;
            if (v20 < 1) {
                v21 = v20;
            } else {
                v22 = 0;
                v23 = 0;
                do {
                    v24 = v22 + a2->f0x30_64;
                    v25 = a1->f0x30_64 + v22;
                    *(uint128_u *)v25 = *(uint128_u *)v24;
                    *(uint128_u *)(v25 + 16) = *(uint128_u *)(v24 + 16);
                    v26 = v23 + 1;
                    v27 = a2->f0x38_32;
                    v22 = v22 + 32;
                    v23 = v26;
                } while (v23 < v27);
                v21 = v27;
            }
            a1->f0x38_32 = v21;
        }
    }
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    if ((void *)&a1->f0x40_64 == &a2->f0x40_64) {
        return a1;
    }
    v28 = a2->f0x48_32;
    if (v28 < 1) {
        return a1;
    }
    a1->f0x4c_32 = v28;
    a1->f0x40_64 = sub_140324c10(0, (uint32_t)(v28 << 5), 8) /* likely */;
    v29 = a2->f0x48_32;
    if (v29 < 1) {
        v30 = v29;
    } else {
        v31 = 0;
        v32 = 0;
        do {
            v33 = v31 + a2->f0x40_64;
            v34 = a1->f0x40_64 + v31;
            *(uint128_u *)v34 = *(uint128_u *)v33;
            *(uint128_u *)(v34 + 16) = *(uint128_u *)(v33 + 16);
            v35 = v32 + 1;
            v36 = a2->f0x48_32;
            v31 = v31 + 32;
            v32 = v35;
        } while (v32 < v36);
        v30 = v36;
    }
    a1->f0x48_32 = v30;
    return a1;
}
