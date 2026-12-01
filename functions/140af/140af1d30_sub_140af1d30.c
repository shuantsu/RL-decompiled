/* sub_140af1d30 @ 0x140af1d30
 * 214 bytes, 1 blocks, 39 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140af1d30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1d30_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140af1d30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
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
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[152];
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1d30_0) == 440, "");

// 0x140af1d30 sub_140af1d30 (214 bytes)
// likely: the result (heuristic)
struct s_140af1d30_0 *sub_140af1d30(struct s_140af1d30_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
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
    return a1;
}
