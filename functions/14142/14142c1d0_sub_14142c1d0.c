/* sub_14142c1d0 @ 0x14142c1d0
 * 348 bytes, 5 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14142c1d0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_14142c1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* pointer */
    uint8_t _pad_0x180[72];
    uint64_t f0x1c8_64; /* pointer */
    uint8_t _pad_0x1d0[32];
    uint64_t f0x1f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c1d0_0) == 504, "");

struct s_14142c1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c1d0_32) == 24, "");

struct s_14142c1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[22];
    uint16_t f0x16_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142c1d0_33) == 24, "");

// 0x14142c1d0 sub_14142c1d0 (348 bytes)
// likely: that there is no result (heuristic)
void sub_14142c1d0(struct s_14142c1d0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v10, v11, v12, v13, v14, v15, v17, v18, v19, v23, v24;
    uint32_t v4, v6, v8, v9, v20, v22, v25;
    void *v5, *v7, *v16, *v21;

    if (a2 < a3) {
        v1 = a2;
        v2 = a3 - a2;
        do {
            v3 = *(uint64_u *)(a1->f0x1f0_64 + (v1 >> 4 << 3)) + (uint64_t)((uint32_t)v1 & 0xf) * 12;
            v4 = *(uint32_u *)v3;
            v5 = (void *)(v3 + 4);
            v6 = *(uint32_u *)v5;
            v7 = (void *)a1->f0x1c8_64;
            v8 = *(uint32_u *)(*(uint64_u *)(v7 + ((uint64_t)v6 >> 4 << 3)) + ((uint64_t)(v6 & 0xf) << 2));
            v9 = *(uint32_u *)(*(uint64_u *)(v7 + ((uint64_t)v4 >> 4 << 3)) + ((uint64_t)(v4 & 0xf) << 2));
            v10 = (uint64_t)(v9 & 0xf) << 3;
            v11 = (uint64_t)v9 >> 4 << 3;
            v12 = (uint64_t)(v8 & 0xf) << 3;
            v13 = *(uint64_u *)(*(uint64_u *)(a1->f0x178_64 + v11) + v10) + 22;
            *(uint16_u *)v13 = *(uint16_u *)v13 | 0x10;
            v14 = (uint64_t)v8 >> 4 << 3;
            v15 = *(uint64_u *)(*(uint64_u *)(a1->f0x178_64 + v14) + v12) + 22;
            *(uint16_u *)v15 = *(uint16_u *)v15 | 0x10;
            v16 = (void *)a1->f0x178_64;
            v17 = *(uint64_u *)(v16 + v14) + v12;
            v18 = *(uint64_u *)(v16 + v11) + v10;
            v19 = *(uint64_u *)v18;
            *(uint64_u *)v18 = *(uint64_u *)v17;
            *(uint64_u *)v17 = v19;
            v20 = *(uint32_u *)v5;
            v21 = (void *)a1->f0x1c8_64;
            v22 = *(uint32_u *)v3;
            v23 = *(uint64_u *)(v21 + ((uint64_t)v20 >> 4 << 3)) + ((uint64_t)(v20 & 0xf) << 2);
            v24 = *(uint64_u *)(v21 + ((uint64_t)v22 >> 4 << 3)) + ((uint64_t)(v22 & 0xf) << 2);
            v25 = *(uint32_u *)v24;
            *(uint32_u *)v24 = *(uint32_u *)v23;
            *(uint32_u *)v23 = v25;
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return;
}
