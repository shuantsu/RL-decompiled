/* sub_140fe42c0 @ 0x140fe42c0
 * 55 bytes, 1 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140fe42c0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe42c0_0 (likely: the first parameter of 10 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140fe42c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe42c0_0) == 88, "");

// 0x140fe42c0 sub_140fe42c0 (55 bytes)
// likely: the result (heuristic)
struct s_140fe42c0_0 *sub_140fe42c0(struct s_140fe42c0_0 *a1)
{
    a1->f0x48_32 = 0x4483126f;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x4c_8 = 50;
    a1->f0x0_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return a1;
}
