/* sub_141026d60 @ 0x141026d60
 * 161 bytes, 1 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141026d60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141026d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint64_t f0x7c_64;
    uint64_t f0x84_64;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[16];
    uint16_t f0xa0_16;
    uint8_t f0xa2_8;
    uint8_t f0xa3_8;
    uint8_t _pad_0xa4[12];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[340];
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141026d60_0) == 568, "");

// 0x141026d60 sub_141026d60 (161 bytes)
// likely: the result (heuristic)
int32_t sub_141026d60(struct s_141026d60_0 *a1)
{
    uint8_t v1;

    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    *(uint128_u *)((void *)a1 + 64) = 0;
    *(uint128_u *)((void *)a1 + 80) = 0;
    a1->f0x60_64 = 0;
    a1->f0x70_32 = 0;
    v1 = a1->f0xa3_8;
    a1->f0x7c_64 = 0;
    a1->f0x84_64 = 0;
    a1->f0xa3_8 = v1 & 0xf8;
    a1->f0x8c_32 = 0;
    a1->f0xa0_16 = 0;
    a1->f0x78_32 = 0x3f800000;
    a1->f0xa2_8 = 0;
    a1->f0xb0_32 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_32 = 0;
    a1->f0x220_64 = 0;
    a1->f0x228_64 = 0;
    a1->f0x230_64 = 0;
    return 0;
}
