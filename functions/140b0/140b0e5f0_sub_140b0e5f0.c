/* sub_140b0e5f0 @ 0x140b0e5f0
 * 433 bytes, 1 blocks, 58 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140b0e5f0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b0e5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint64_t f0x8c_64;
    uint64_t f0x94_64;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint64_t f0xbc_64;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint64_t f0xcc_64;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[2];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[6];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[4];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[4];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[8];
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0e5f0_0) == 496, "");

// 0x140b0e5f0 sub_140b0e5f0 (433 bytes)
// likely: that there is no result (heuristic)
void sub_140b0e5f0(struct s_140b0e5f0_0 *a1)
{
    a1->f0x68_64 = 0x7fff;
    a1->f0x94_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0x9c_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xc4_32 = 0;
    a1->f0xd4_32 = 0;
    a1->f0xe4_16 = 0;
    a1->f0xf8_16 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xf0_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_64 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_64 = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_64 = 0;
    a1->f0x140_64 = 0;
    a1->f0x148_64 = 0;
    a1->f0x150_64 = 0;
    a1->f0x158_32 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_64 = 0;
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    a1->f0x180_64 = 0;
    a1->f0x188_64 = 0;
    a1->f0x190_64 = 0;
    a1->f0x198_32 = 0;
    a1->f0x1a0_64 = 0;
    a1->f0x1a8_64 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x1c0_64 = 0;
    a1->f0x1c8_64 = 0;
    a1->f0x1d0_64 = 0;
    a1->f0x1e8_64 = a1->f0x1e0_64;
    a1->f0x70_32 = 0x42480000;
    a1->f0x74_32 = 0x447a0000;
    a1->f0x78_32 = 0x3f99999a;
    a1->f0x7c_32 = 0x40666667;
    a1->f0x80_32 = 0x3df5c290;
    a1->f0x84_32 = 16;
    a1->f0x88_32 = 0x41a00000;
    a1->f0x8c_64 = 0x40c00000;
    a1->f0xb0_64 = 0x3f800000;
    a1->f0xb8_32 = 0x3f000000;
    a1->f0xbc_64 = 0x3d4ccccd;
    a1->f0xc8_32 = 0x3f000000;
    a1->f0xcc_64 = 0x3f000000;
    a1->f0xd8_32 = 0x3e4ccccd;
    a1->f0xdc_32 = 1;
    a1->f0xe0_32 = 3;
    a1->f0x1b8_32 = 25;
    return;
}
