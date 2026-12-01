/* sub_141942b80 @ 0x141942b80
 * 193 bytes, 1 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141942b80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141942b80_0 (likely: the first parameter of 10 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141942b80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141942b80_0) == 184, "");

// 0x141942b80 sub_141942b80 (193 bytes)
// likely: the result (heuristic)
struct s_141942b80_0 *sub_141942b80(struct s_141942b80_0 *a1)
{
    a1->f0x24_32 = 0x7f7fffff;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x28_32 = 0x7f7fffff;
    a1->f0x2c_32 = 0x7f7fffff;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x30_32 = 0xff7fffff;
    a1->f0x34_32 = 0xff7fffff;
    a1->f0x38_32 = 0xff7fffff;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x8_64 = 0x42c80000;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x24_32 = 0x7f7fffff;
    a1->f0x28_32 = 0x7f7fffff;
    a1->f0x2c_32 = 0x7f7fffff;
    a1->f0x30_32 = 0xff7fffff;
    a1->f0x34_32 = 0xff7fffff;
    a1->f0x38_32 = 0xff7fffff;
    return a1;
}
