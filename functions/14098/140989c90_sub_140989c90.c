/* sub_140989c90 @ 0x140989c90
 * 483 bytes, 1 blocks, 68 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140989c90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140989c90_0 { /* likely: the fields this function accesses */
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
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint64_t f0x84_64;
    uint64_t f0x8c_64;
    uint64_t f0x94_64;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint8_t _pad_0x134[4];
    uint16_t f0x138_16;
    uint8_t _pad_0x13a[2];
    uint64_t f0x13c_64;
    uint64_t f0x144_64;
    uint16_t f0x14c_16;
    uint8_t _pad_0x14e[2];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140989c90_0) == 392, "");

// 0x140989c90 sub_140989c90 (483 bytes)
// likely: the result (heuristic)
struct s_140989c90_0 *sub_140989c90(struct s_140989c90_0 *a1)
{
    a1->f0x8_64 = 0x3f800000;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x138_16 = 0;
    a1->f0x14c_16 = 0;
    a1->f0x8c_64 = 0;
    a1->f0x94_64 = 0;
    a1->f0x9c_32 = 0;
    a1->f0x13c_64 = 0;
    a1->f0x144_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_64 = 0;
    a1->f0x180_64 = 0;
    a1->f0x18_64 = 0x3f800000;
    a1->f0x28_64 = 0x3f800000;
    a1->f0x38_32 = 0x3c23d70a;
    a1->f0x3c_32 = 0x3e4ccccd;
    a1->f0x40_32 = 0x3f800000;
    a1->f0x44_32 = 0x3f800000;
    a1->f0x48_32 = 0x3f800000;
    a1->f0x4c_32 = 0x3f800000;
    a1->f0x50_32 = 0x3f000000;
    a1->f0x54_32 = 0x3f000000;
    a1->f0x58_32 = 0x3f800000;
    a1->f0x5c_32 = 0x3fc00000;
    a1->f0x68_32 = 0x3fc00000;
    a1->f0x64_32 = 0x3e4ccccd;
    a1->f0x60_32 = 0x3e4ccccd;
    a1->f0x6c_32 = 0x3f800000;
    a1->f0x70_32 = 0x3f800000;
    a1->f0x74_32 = 0x3f800000;
    a1->f0x78_32 = 0x3f800000;
    a1->f0x7c_32 = 0x3f800000;
    a1->f0x16c_32 = 32;
    a1->f0x80_32 = 5;
    a1->f0x84_64 = 2;
    a1->f0xa0_32 = 0x3ecccccc;
    a1->f0xa4_32 = 0xbf800000;
    a1->f0x150_32 = 0x7f7fffff;
    a1->f0x154_32 = 0x7f7fffff;
    a1->f0x158_32 = 0x7f7fffff;
    a1->f0x15c_32 = 0xff7fffff;
    a1->f0x160_32 = 0xff7fffff;
    a1->f0x164_32 = 0xff7fffff;
    a1->f0x168_32 = 0x3e800000;
    return a1;
}
