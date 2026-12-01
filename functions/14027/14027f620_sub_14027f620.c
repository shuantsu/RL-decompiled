/* sub_14027f620 @ 0x14027f620
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60d80 slot 3, class_141a62640 slot 3, class_141a62750 slot 3, class_142076b38 slot 1
 * vtable slots:
 *   slot 3 of 0x141a60d80 vtable_141a60d80 [code]
 *   slot 3 of 0x141a62640 vtable_141a62640 [code]
 *   slot 3 of 0x141a62750 vtable_141a62750 [code]
 *   slot 1 of 0x142076b38 vtable_142076b38 [code]
 * interface:
 *   signature: void sub_14027f620(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027f620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f620_0) == 104, "");

// 0x14027f620 sub_14027f620 (5 bytes)
void sub_14027f620(struct s_14027f620_0 *a1, uint64_t a2)
{
    a1->f0x60_64 = a2;
    return;
}
