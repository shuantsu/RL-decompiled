/* sub_14116d380 @ 0x14116d380
 * 461 bytes, 11 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14116d380(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14116d380_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64; /* pointer */
            uint64_t f0x38_64; /* pointer */
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116d380_0) == 76, "");

// 0x14116d380 sub_14116d380 (461 bytes)
// likely: the result (heuristic)
struct s_14116d380_0 *sub_14116d380(struct s_14116d380_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v16, v17, v19, v24, v26, v28;
    void *v2, *v5, *v9;
    uint32_t v3, v4, v10, v14, v18, v27;
    uint128_t v6, v7, v8, v11, v12, v13, v20, v22, v23;
    int32_t v15, v21;
    uint8_t v25;

    v1 = a1->f0x28_64;
    v2 = a2 + a3;
    if (v1 < (uint64_t)v2) {
        v3 = a1->f0x48_32;
        v4 = a1->f0x20_32;
        v5 = (void *)a1->f0x30_64;
        v6 = *(uint128_u *)(v5 + 12);
        v7 = *(uint128_u *)(v5 + 28);
        v8 = *(uint128_u *)(v5 + 44);
        *(uint128_u *)(v5 + 4) = *(uint128_u *)v5;
        *(uint128_u *)(v5 + 16) = v6;
        *(uint128_u *)(v5 + 32) = v7;
        *(uint128_u *)(v5 + 48) = v8;
        *(uint32_u *)v5 = ((((uint32_t)v1 - v4) ^ v3) & 0x3ffffff) ^ v3;
        v9 = (void *)a1->f0x38_64;
        v10 = a1->f0x48_32;
        v11 = *(uint128_u *)(v9 + 12);
        v12 = *(uint128_u *)(v9 + 28);
        v13 = *(uint128_u *)(v9 + 44);
        v14 = (((a1->f0x28_32 - v4) ^ v10) & 0x3ffffff) ^ v10;
        *(uint128_u *)(v9 + 4) = *(uint128_u *)v9;
        *(uint128_u *)(v9 + 16) = v11;
        *(uint128_u *)(v9 + 32) = v12;
        *(uint128_u *)(v9 + 48) = v13;
        *(uint32_u *)v9 = v14;
        v15 = a1->f0x28_32 - (uint32_t)(uint64_t)a2 + 1;
        if (v15 < a3) {
            v16 = v15;
            v17 = (uint32_t)v15;
            do {
                v18 = rol32((uint32_t)((*(uint64_u *)(a2 + v16) * a1->f0x40_64) >> 32), (uint8_t)a1->f0x18_32 & 0x1f);
                v19 = a1->f0x8_64 + ((v18 & (uint64_t)a1->f0x1c_32) << 2);
                v20 = *(uint128_u *)(v19 + 12);
                v21 = (uint32_t)v17 << 1;
                v22 = *(uint128_u *)(v19 + 44);
                v23 = *(uint128_u *)v19;
                *(uint128_u *)(v19 + 32) = *(uint128_u *)(v19 + 28);
                *(uint128_u *)(v19 + 48) = v22;
                *(uint128_u *)(v19 + 4) = v23;
                *(uint128_u *)(v19 + 16) = v20;
                *(uint32_u *)v19 = (((uint32_t)((uint32_t)(uint64_t)a2 - v4 + v17) ^ v18) & 0x3ffffff) ^ v18;
                v16 = v16 << 1;
                v17 = (uint32_t)v21;
            } while (v21 < a3);
        }
        v24 = a1->f0x40_64;
        v25 = a1->f0x18_32;
        a1->f0x28_64 = (uint64_t)v2;
    } else {
        if (v1 == (uint64_t)v2) {
            return a1;
        }
        v24 = a1->f0x40_64;
        a1->f0x28_64 = (uint64_t)v2;
        v25 = a1->f0x18_32;
    }
    v26 = a1->f0x8_64;
    v27 = rol32((uint32_t)((v24 * *(uint64_u *)v2) >> 32), v25 & 0x1f);
    v28 = a1->f0x1c_32 & (uint64_t)v27;
    a1->f0x48_32 = v27;
    a1->f0x30_64 = v26 + (v28 << 2);
    a1->f0x38_64 = v26 + ((((*(uint64_u *)v2 * 0xcf1bbcdcb7a56463) >> ((uint8_t)(64 - a1->f0x18_32) & 0x3f)) & 0xfffffffffffffff0) << 2);
    return a1;
}
