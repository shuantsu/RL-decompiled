/* sub_141022bf0 @ 0x141022bf0
 * 40 bytes, 1 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141022bf0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe9ee0_1 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141022bf0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141022bf0_0) == 33, "");

// 0x141022bf0 sub_141022bf0 (40 bytes)
// likely: the result (heuristic)
struct s_141022bf0_0 *sub_141022bf0(struct s_141022bf0_0 *a1)
{
    a1->f0xc_32 = a1->f0xc_32 & 0xfffff000;
    a1->f0x10_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x8_32 = 0;
    a1->f0x20_8 = 0;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x4_32 = 0xffffffff;
    return a1;
}
