/* sub_141058b40 @ 0x141058b40
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1f390 slot 7, class_141f1f3f8 slot 7
 * vtable slots:
 *   slot 7 of 0x141f1f390 vtable_141f1f390 [code]
 *   slot 7 of 0x141f1f3f8 vtable_141f1f3f8 [code]
 * interface:
 *   signature: void sub_141058b40(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141058b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141058b40_0) == 20, "");

// 0x141058b40 sub_141058b40 (8 bytes)
void sub_141058b40(struct s_141058b40_0 *a1)
{
    a1->f0x10_32 = 0;
    return;
}
