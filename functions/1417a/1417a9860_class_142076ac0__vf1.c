/* class_142076ac0::vf1 @ 0x1417a9860
 * name: class_142076ac0::vf1 (vtable); C name class_142076ac0__vf1
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142076ac0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142076ac0 vtable_142076ac0 [code]
 * interface:
 *   signature: void class_142076ac0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142076ac0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1417a9860 class_142076ac0__vf1 (5 bytes)
void class_142076ac0__vf1(struct class_142076ac0 *this, uint64_t a2)
{
    this->f0x8_64 = a2;
    return;
}
