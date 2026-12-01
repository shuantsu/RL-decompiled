/* sub_1417d8e30 @ 0x1417d8e30
 * 391 bytes, 1 blocks, 60 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417d8e30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d59a0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1417d8e30_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint64_t f0x8c_64;
    uint64_t f0x94_64;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[12];
    uint64_t f0xb4_64;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint8_t _pad_0x134[4];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[4];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint16_t f0x170_16;
    uint8_t _pad_0x172[18];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint16_t f0x1a0_16;
    uint8_t _pad_0x1a2[2];
    uint32_t f0x1a4_32;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d8e30_0) == 448, "");

// 0x1417d8e30 sub_1417d8e30 (391 bytes)
// likely: the result (heuristic)
int32_t sub_1417d8e30(struct s_1417d8e30_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0x3f800000;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0x3f800000;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0x3f800000;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0x3f800000;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0x3f800000;
    a1->f0x8c_64 = 0x3c23d70a;
    a1->f0x94_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0x9c_32 = 0;
    a1->f0xb4_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0;
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_32 = 0;
    a1->f0x170_16 = 0;
    a1->f0x184_32 = 0x7f7fffff;
    a1->f0x188_32 = 0x7f7fffff;
    a1->f0x18c_32 = 0x7f7fffff;
    a1->f0x190_32 = 0xff7fffff;
    a1->f0x194_32 = 0xff7fffff;
    a1->f0x198_32 = 0xff7fffff;
    a1->f0x19c_32 = 0;
    a1->f0x1a4_32 = 0;
    a1->f0x1a8_64 = 0;
    a1->f0x1b0_64 = 0;
    a1->f0x1b8_64 = 0;
    a1->f0x1a0_16 = 0;
    return 0;
}
