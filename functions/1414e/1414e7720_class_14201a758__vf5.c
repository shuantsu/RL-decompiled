/* class_14201a758::vf5 @ 0x1414e7720
 * name: class_14201a758::vf5 (vtable); C name class_14201a758__vf5
 * 7 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201a758 (slot 5, introduced; also inherited by 62 classes)
 * vtable slots:
 *   slot 5 of 0x14201a758 vtable_14201a758 [code]
 *   slot 5 of 0x14201a848 vtable_14201a848 [code]
 *   slot 5 of 0x14201a978 vtable_14201a978 [code]
 *   slot 5 of 0x14201aaa8 vtable_14201aaa8 [code]
 *   slot 5 of 0x14201ab30 vtable_14201ab30 [code]
 *   slot 5 of 0x14201b280 vtable_14201b280 [code]
 *   slot 5 of 0x14201b668 vtable_14201b668 [code]
 *   slot 5 of 0x14201b850 vtable_14201b850 [code]
 *   slot 5 of 0x14201b8d8 vtable_14201b8d8 [code]
 *   slot 5 of 0x14201bb10 vtable_14201bb10 [code]
 *   slot 5 of 0x14201bb98 vtable_14201bb98 [code]
 *   slot 5 of 0x14201bd80 vtable_14201bd80 [code]
 *   slot 5 of 0x14201be40 vtable_14201be40 [code]
 *   slot 5 of 0x14201c028 vtable_14201c028 [code]
 *   slot 5 of 0x14201c5f8 vtable_14201c5f8 [code]
 *   slot 5 of 0x14201c7e0 vtable_14201c7e0 [code]
 * interface:
 *   signature: i8@rax class_14201a758__vf5(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, r8}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a758; /* likely: a class, its layout is in types.h */

// 0x1414e7720 class_14201a758__vf5 (7 bytes)
// likely: the result (heuristic)
int8_t class_14201a758__vf5(struct class_14201a758 *this, uint64_t a2, uint64_t a3)
{
    return (uint64_t)this == a3;
}
