/* sub_14079d4e0 @ 0x14079d4e0
 * 617 bytes, 26 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14079d529 sub_140324c10
 *   0x14079d5b9 sub_140324c10
 *   0x14079d649 sub_140324c10
 *   0x14079d6cb sub_1407c2e70
 *   0x14079d6f0 sub_1406d2a00
 *   0x14079d706 sub_1407c2e70
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14079d4e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14079d4e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64; /* pointer */
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[8];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d4e0_0) == 76, "");

struct s_14079d4e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079d4e0_1) == 76, "");

// 0x14079d4e0 sub_14079d4e0 (617 bytes)
// likely: the result (heuristic)
struct s_14079d4e0_0 *sub_14079d4e0(struct s_14079d4e0_0 *a1, struct s_14079d4e0_1 *a2)
{
    int32_t v1, v2, v5, v8, v9, v10, v11, v14, v17, v18, v19, v20, v23, v26, v27, v28, v29, v31, v33,
        v34;
    uint32_t v3, v12, v21, v30, v35;
    uint64_t v4, v6, v7, v13, v15, v16, v22, v24, v25, v32;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    if ((void *)a1 != a2) {
        v1 = a2->f0x8_32;
        if (v1 >= 1) {
            a1->f0xc_32 = v1;
            a1->f0x0_64 = sub_140324c10(0, (uint32_t)(v1 * 80), 8) /* likely */;
            v2 = a2->f0x8_32;
            if (v2 < 1) {
                v3 = v2;
            } else {
                v4 = 0;
                v5 = 0;
                do {
                    v6 = a1->f0x0_64 + v4;
                    v7 = a2->f0x0_64 + v4;
                    *(uint128_u *)v6 = *(uint128_u *)v7;
                    *(uint128_u *)(v6 + 16) = *(uint128_u *)(v7 + 16);
                    *(uint128_u *)(v6 + 32) = *(uint128_u *)(v7 + 32);
                    *(uint128_u *)(v6 + 48) = *(uint128_u *)(v7 + 48);
                    *(uint128_u *)(v6 + 64) = *(uint128_u *)(v7 + 64);
                    v8 = v5 + 1;
                    v9 = a2->f0x8_32;
                    v4 = v4 + 80;
                    v5 = v8;
                } while (v5 < v9);
                v3 = v9;
            }
            a1->f0x8_32 = v3;
        }
    }
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    if ((void *)&a1->f0x10_64 != &a2->f0x10_64) {
        v10 = a2->f0x18_32;
        if (v10 >= 1) {
            a1->f0x1c_32 = v10;
            a1->f0x10_64 = sub_140324c10(0, (uint32_t)(v10 * 80), 8) /* likely */;
            v11 = a2->f0x18_32;
            if (v11 < 1) {
                v12 = v11;
            } else {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = a1->f0x10_64 + v13;
                    v16 = a2->f0x10_64 + v13;
                    *(uint128_u *)v15 = *(uint128_u *)v16;
                    *(uint128_u *)(v15 + 16) = *(uint128_u *)(v16 + 16);
                    *(uint128_u *)(v15 + 32) = *(uint128_u *)(v16 + 32);
                    *(uint128_u *)(v15 + 48) = *(uint128_u *)(v16 + 48);
                    *(uint128_u *)(v15 + 64) = *(uint128_u *)(v16 + 64);
                    v17 = v14 + 1;
                    v18 = a2->f0x18_32;
                    v13 = v13 + 80;
                    v14 = v17;
                } while (v14 < v18);
                v12 = v18;
            }
            a1->f0x18_32 = v12;
        }
    }
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    if ((void *)&a1->f0x20_64 != &a2->f0x20_64) {
        v19 = a2->f0x28_32;
        if (v19 >= 1) {
            a1->f0x2c_32 = v19;
            a1->f0x20_64 = sub_140324c10(0, (uint32_t)(v19 * 80), 8) /* likely */;
            v20 = a2->f0x28_32;
            if (v20 < 1) {
                v21 = v20;
            } else {
                v22 = 0;
                v23 = 0;
                do {
                    v24 = a1->f0x20_64 + v22;
                    v25 = a2->f0x20_64 + v22;
                    *(uint128_u *)v24 = *(uint128_u *)v25;
                    *(uint128_u *)(v24 + 16) = *(uint128_u *)(v25 + 16);
                    *(uint128_u *)(v24 + 32) = *(uint128_u *)(v25 + 32);
                    *(uint128_u *)(v24 + 48) = *(uint128_u *)(v25 + 48);
                    *(uint128_u *)(v24 + 64) = *(uint128_u *)(v25 + 64);
                    v26 = v23 + 1;
                    v27 = a2->f0x28_32;
                    v22 = v22 + 80;
                    v23 = v26;
                } while (v23 < v27);
                v21 = v27;
            }
            a1->f0x28_32 = v21;
        }
    }
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    if ((void *)&a1->f0x30_64 != &a2->f0x30_64) {
        v28 = a2->f0x38_32;
        if (v28 < 1) {
            sub_1407c2e70((void *)a1 + 48, 0);
        } else {
            sub_1407c2e70((void *)a1 + 48, (uint32_t)v28);
            v29 = a2->f0x38_32;
            if (v29 < 1) {
                v30 = v29;
            } else {
                v31 = 0;
                do {
                    v32 = (int64_t)v31 << 7;
                    sub_1406d2a00(v32 + a1->f0x30_64, a2->f0x30_64 + v32);
                    v33 = v31 + 1;
                    v34 = a2->f0x38_32;
                    v31 = v33;
                } while (v31 < v34);
                v30 = v34;
            }
            a1->f0x38_32 = v30;
        }
    }
    a1->f0x40_64 = a2->f0x40_64;
    v35 = ((a1->f0x48_32 ^ a2->f0x48_32) & 1) ^ a1->f0x48_32;
    a1->f0x48_32 = v35;
    a1->f0x48_32 = ((v35 ^ a2->f0x48_32) & 2) ^ v35;
    return a1;
}
