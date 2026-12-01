/* sub_14038f0d0 @ 0x14038f0d0
 * 58 bytes, 1 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14038f0d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14038f0d0_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14038f0d0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[164];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038f0d0_0) == 200, "");

// 0x14038f0d0 sub_14038f0d0 (58 bytes)
// likely: the result (heuristic)
struct s_14038f0d0_0 *sub_14038f0d0(struct s_14038f0d0_0 *a1)
{
    a1->f0x0_32 = 0x67452301;
    a1->f0xc0_64 = (uint64_t)a1 + 128;
    a1->f0x14_64 = 0;
    a1->f0x4_32 = 0xefcdab89;
    a1->f0x8_32 = 0x98badcfe;
    a1->f0xc_32 = 0x10325476;
    a1->f0x10_32 = 0xc3d2e1f0;
    return a1;
}
