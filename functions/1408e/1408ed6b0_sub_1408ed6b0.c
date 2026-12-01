/* sub_1408ed6b0 @ 0x1408ed6b0
 * 355 bytes, 1 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cffd0, unwind sub_1419cffe0, unwind sub_1419cfff0, unwind sub_1419d0000, unwind sub_1419d0010, unwind sub_1419d0020, unwind sub_1419d0030, unwind sub_1419d0050 (+1)
 * calls:
 *   0x1408ed7d8 class_141b5f140::class_141b5f140
 *   0x1408ed7f2 class_141b5f140::class_141b5f140
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce1768 g_141ce1768 stored
 *   0x141ce1790 g_141ce1790 stored
 *   0x141ce1a28 g_141ce1a28 stored
 *   0x141ce1a78 g_141ce1a78 stored
 * interface:
 *   signature: i64@rax sub_1408ed6b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408ed6b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408ed6b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64;
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[8];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint64_t f0xac_64;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[4];
    uint64_t f0xd4_64;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64; /* pointer */
    uint8_t _pad_0x150[80];
    uint64_t f0x1a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ed6b0_0) == 424, "");

// 0x1408ed6b0 sub_1408ed6b0 (355 bytes)
// likely: the result (heuristic)
struct s_1408ed6b0_0 *sub_1408ed6b0(struct s_1408ed6b0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 1;
    a1->f0x44_8 = 2;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x60_32 = 1;
    a1->f0x64_8 = 2;
    a1->f0x68_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = a1->f0x90_32 & 0xfffffffe;
    a1->f0x98_64 = 0;
    a1->f0x70_64 = (uint64_t)&g_141ce1a28;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xac_64 = 1;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd4_64 = 0;
    a1->f0xdc_32 = 0;
    a1->f0xe0_32 = 0x3f800000;
    a1->f0xe4_32 = 0x3f800000;
    a1->f0xe8_32 = 0x3f800000;
    a1->f0x100_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_32 = a1->f0x110_32 & 0xfffffffe;
    a1->f0x118_64 = 0;
    a1->f0xf0_64 = (uint64_t)&g_141ce1a78;
    a1->f0x120_64 = 0;
    a1->f0x128_64 = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_64 = 0;
    a1->f0x140_64 = 0;
    class_141b5f140__ctor((struct class_141b5f140 *)&a1->f0x148_64);
    a1->f0x148_64 = (uint64_t)&g_141ce1790;
    class_141b5f140__ctor((struct class_141b5f140 *)&a1->f0x1a0_64);
    a1->f0x1a0_64 = (uint64_t)&g_141ce1768;
    return a1;
}
