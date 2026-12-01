/* class_14200e700::vf11 @ 0x141419e70
 * name: class_14200e700::vf11 (vtable); C name class_14200e700__vf11
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200e700 (slot 11, overrides sub_140273090; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 11 of 0x14200e700 vtable_14200e700 [code]
 *   slot 11 of 0x14200e768 vtable_14200e768 [code]
 *   slot 11 of 0x1420118b8 vtable_1420118b8 [code]
 * interface:
 *   signature: i8@rax class_14200e700__vf11(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200e700::vf1 at 0x141419a8b, through class_14200e700::vf11
 * virtual caller (likely): class_14200e700::vf9 at 0x14141a205, through class_14200e700::vf11
 */
struct class_14200e700; /* likely: a class, its layout is in types.h; fields used here: f0x90_32 */

// 0x141419e70 class_14200e700__vf11 (14 bytes)
// likely: the result (heuristic)
int8_t class_14200e700__vf11(struct class_14200e700 *this)
{
    return this->f0x90_32 != 0x80000000;
}
