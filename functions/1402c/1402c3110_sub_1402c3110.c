/* sub_1402c3110 @ 0x1402c3110
 * 280 bytes, 1 blocks, 52 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1402c3110(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c3110_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[16];
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c3110_1) == 236, "");

struct s_1402c3110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[16];
    uint64_t f0xb4_64;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c3110_0) == 236, "");

// 0x1402c3110 sub_1402c3110 (280 bytes)
// likely: the result (heuristic)
struct s_1402c3110_0 *sub_1402c3110(struct s_1402c3110_0 *a1, struct s_1402c3110_1 *a2)
{
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 48);
    *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)((void *)a2 + 64);
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a2 + 80);
    *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)((void *)a2 + 96);
    *(uint128_u *)((void *)a1 + 112) = *(uint128_u *)((void *)a2 + 112);
    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)a2 + 128);
    *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)((void *)a2 + 144);
    a1->f0xa0_32 = a2->f0xa0_32;
    *(uint128_u *)((void *)a1 + 164) = *(uint128_u *)((void *)a2 + 164);
    a1->f0xb4_64 = a2->f0xb4_64;
    a1->f0xbc_32 = a2->f0xbc_32;
    a1->f0xc0_32 = a2->f0xc0_32;
    a1->f0xc4_32 = a2->f0xc4_32;
    a1->f0xc8_32 = a2->f0xc8_32;
    a1->f0xcc_32 = a2->f0xcc_32;
    a1->f0xd0_32 = a2->f0xd0_32;
    a1->f0xd4_32 = a2->f0xd4_32;
    a1->f0xd8_32 = a2->f0xd8_32;
    a1->f0xdc_32 = a2->f0xdc_32;
    a1->f0xe0_32 = a2->f0xe0_32;
    a1->f0xe4_32 = a2->f0xe4_32;
    a1->f0xe8_32 = a2->f0xe8_32;
    return a1;
}
