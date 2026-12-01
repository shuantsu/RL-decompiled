/* sub_141281650 @ 0x141281650
 * 143 bytes, 1 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141281650(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141281650_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141281650_0 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x50[128];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141281650_0) == 216, "");

// 0x141281650 sub_141281650 (143 bytes)
// likely: the result (heuristic)
int32_t sub_141281650(struct s_141281650_0 *a1)
{
    a1->f0xd4_32 = 64;
    a1->f0x0_64 = 0x6a09e667f3bcc908;
    a1->f0x8_64 = 0xbb67ae8584caa73b;
    a1->f0x10_64 = 0x3c6ef372fe94f82b;
    a1->f0x18_64 = 0xa54ff53a5f1d36f1;
    a1->f0x20_64 = 0x510e527fade682d1;
    a1->f0x28_64 = 0x9b05688c2b3e6c1f;
    a1->f0x30_64 = 0x1f83d9abfb41bd6b;
    a1->f0x38_64 = 0x5be0cd19137e2179;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0xd0_32 = 0;
    return 1;
}
