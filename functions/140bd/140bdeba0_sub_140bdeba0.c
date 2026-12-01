/* sub_140bdeba0 @ 0x140bdeba0
 * 464 bytes, 1 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140bdeba0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bdeba0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
    uint8_t f0x4b_8;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
    uint8_t f0x4f_8;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdeba0_1) == 96, "");

struct s_140bdeba0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdeba0_0) == 20, "");

// 0x140bdeba0 sub_140bdeba0 (464 bytes)
// likely: the result (heuristic)
struct s_140bdeba0_0 *sub_140bdeba0(struct s_140bdeba0_0 *a1, struct s_140bdeba0_1 *a2)
{
    uint64_t v1, v2, v5, v6, v7, v8;
    int32_t v3;
    uint8_t v4;

    v1 = a2->f0x0_64;
    v2 = a1->f0x10_32 + a1->f0x0_64;
    *(uint8_t *)v2 = (uint8_t)(v1 >> 56);
    *(uint8_t *)(v2 + 7) = v1;
    *(uint8_t *)(v2 + 1) = (uint8_t)(v1 >> 48);
    *(uint8_t *)(v2 + 2) = (uint8_t)(v1 >> 40);
    *(uint8_t *)(v2 + 3) = (uint8_t)(v1 >> 32);
    *(uint8_t *)(v2 + 4) = (uint8_t)(v1 >> 24);
    *(uint8_t *)(v2 + 5) = (uint8_t)(v1 >> 16);
    *(uint8_t *)(v2 + 6) = (uint8_t)(v1 >> 8);
    a1->f0x10_32 = a1->f0x10_32 + 8;
    v3 = a1->f0x10_32;
    v4 = a2->f0x40_8;
    a1->f0x10_32 = v3 + 1;
    *(uint8_t *)(v3 + a1->f0x0_64) = v4;
    *(uint8_t *)((int32_t)a1->f0x10_32 + a1->f0x0_64) = a2->f0x4b_8;
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 1) + a1->f0x0_64) = a2->f0x4a_8;
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 2) + a1->f0x0_64) = a2->f0x49_8;
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 3) + a1->f0x0_64) = a2->f0x48_8;
    a1->f0x10_32 = a1->f0x10_32 + 4;
    *(uint8_t *)((int32_t)a1->f0x10_32 + a1->f0x0_64) = a2->f0x4f_8;
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 1) + a1->f0x0_64) = a2->f0x4e_8;
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 2) + a1->f0x0_64) = a2->f0x4d_8;
    *(uint8_t *)((int32_t)(a1->f0x10_32 + 3) + a1->f0x0_64) = a2->f0x4c_8;
    a1->f0x10_32 = a1->f0x10_32 + 4;
    v5 = a2->f0x50_64;
    v6 = a1->f0x10_32 + a1->f0x0_64;
    *(uint8_t *)v6 = (uint8_t)(v5 >> 56);
    *(uint8_t *)(v6 + 1) = (uint8_t)(v5 >> 48);
    *(uint8_t *)(v6 + 2) = (uint8_t)(v5 >> 40);
    *(uint8_t *)(v6 + 3) = (uint8_t)(v5 >> 32);
    *(uint8_t *)(v6 + 4) = (uint8_t)(v5 >> 24);
    *(uint8_t *)(v6 + 5) = (uint8_t)(v5 >> 16);
    *(uint8_t *)(v6 + 6) = (uint8_t)(v5 >> 8);
    *(uint8_t *)(v6 + 7) = v5;
    a1->f0x10_32 = a1->f0x10_32 + 8;
    v7 = a2->f0x58_64;
    v8 = a1->f0x10_32 + a1->f0x0_64;
    *(uint8_t *)v8 = (uint8_t)(v7 >> 56);
    *(uint8_t *)(v8 + 1) = (uint8_t)(v7 >> 48);
    *(uint8_t *)(v8 + 2) = (uint8_t)(v7 >> 40);
    *(uint8_t *)(v8 + 3) = (uint8_t)(v7 >> 32);
    *(uint8_t *)(v8 + 4) = (uint8_t)(v7 >> 24);
    *(uint8_t *)(v8 + 5) = (uint8_t)(v7 >> 16);
    *(uint8_t *)(v8 + 6) = (uint8_t)(v7 >> 8);
    *(uint8_t *)(v8 + 7) = v7;
    a1->f0x10_32 = a1->f0x10_32 + 8;
    return a1;
}
