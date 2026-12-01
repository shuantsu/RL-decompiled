/* sub_141486b80 @ 0x141486b80
 * 197 bytes, 1 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141486b80(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14143ede0_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141486b80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[44];
    uint64_t f0x88_64; /* pointer */
    uint64_t f0x90_64; /* pointer */
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64; /* pointer */
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint64_t f0x138_64; /* pointer */
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141486b80_0) == 328, "");

// 0x141486b80 sub_141486b80 (197 bytes)
// likely: the result (heuristic)
struct s_141486b80_0 *sub_141486b80(struct s_141486b80_0 *a1)
{
    void *v1;

    a1->f0x0_64 = 10;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 127;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = (uint64_t)&a1->f0x20_64;
    a1->f0x48_64 = (uint64_t)&a1->f0x48_64;
    a1->f0x50_64 = (uint64_t)&a1->f0x48_64;
    a1->f0x58_32 = 0;
    v1 = (void *)a1 + 96;
    a1->f0xb0_64 = (uint64_t)&a1->f0xb0_64;
    a1->f0xb8_64 = (uint64_t)&a1->f0xb0_64;
    a1->f0xc0_64 = 0;
    a1->f0x88_64 = (uint64_t)v1;
    a1->f0x90_64 = (uint64_t)v1;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 127;
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = (uint64_t)&a1->f0xc8_64;
    a1->f0xf0_64 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 127;
    a1->f0x130_64 = 0;
    a1->f0x138_64 = (uint64_t)&a1->f0x118_64;
    a1->f0x140_64 = 0;
    return a1;
}
