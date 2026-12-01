/* sub_141094f20 @ 0x141094f20
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141094f20(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141094d20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141094f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094f20_0) == 297, "");

// 0x141094f20 sub_141094f20 (15 bytes)
void sub_141094f20(struct s_141094f20_0 *a1, uint64_t a2, uint8_t a3)
{
    a1->f0x120_64 = a2;
    a1->f0x128_8 = a3;
    return;
}
