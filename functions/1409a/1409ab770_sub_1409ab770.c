/* sub_1409ab770 @ 0x1409ab770
 * 433 bytes, 1 blocks, 62 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1409ab770(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409ab770_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1409ab770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint64_t f0x74_64;
    uint64_t f0x7c_64;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[4];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint16_t f0x120_16;
    uint8_t _pad_0x122[2];
    uint64_t f0x124_64;
    uint64_t f0x12c_64;
    uint16_t f0x134_16;
    uint8_t _pad_0x136[2];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ab770_0) == 368, "");

// 0x1409ab770 sub_1409ab770 (433 bytes)
// likely: the result (heuristic)
struct s_1409ab770_0 *sub_1409ab770(struct s_1409ab770_0 *a1)
{
    a1->f0x8_64 = 0x3f800000;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x120_16 = 0;
    a1->f0x7c_64 = 0;
    a1->f0x124_64 = 0;
    a1->f0x12c_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_32 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x158_64 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_64 = 0;
    a1->f0x134_16 = 0;
    a1->f0x18_64 = 0x3f800000;
    a1->f0x28_64 = 0x3f800000;
    a1->f0x38_32 = 0x3dcccccd;
    a1->f0x3c_32 = 0x3e4ccccd;
    a1->f0x40_32 = 0x3f800000;
    a1->f0x44_32 = 0x3f800000;
    a1->f0x48_32 = 0x3f800000;
    a1->f0x4c_32 = 0x3f800000;
    a1->f0x50_32 = 0x3f000000;
    a1->f0x54_32 = 0x3f000000;
    a1->f0x58_32 = 0x3fc00000;
    a1->f0x64_32 = 0x3fc00000;
    a1->f0x60_32 = 0x3e4ccccd;
    a1->f0x5c_32 = 0x3e4ccccd;
    a1->f0x68_32 = 0x3f800000;
    a1->f0x6c_32 = 0x3f800000;
    a1->f0x70_32 = 0x3f800000;
    a1->f0x154_32 = 96;
    a1->f0x74_64 = 5;
    a1->f0x84_32 = 0x3ecccccc;
    a1->f0x88_32 = 0xbf800000;
    a1->f0x138_32 = 0x7f7fffff;
    a1->f0x13c_32 = 0x7f7fffff;
    a1->f0x140_32 = 0x7f7fffff;
    a1->f0x144_32 = 0xff7fffff;
    a1->f0x148_32 = 0xff7fffff;
    a1->f0x14c_32 = 0xff7fffff;
    a1->f0x150_32 = 0x3e800000;
    return a1;
}
