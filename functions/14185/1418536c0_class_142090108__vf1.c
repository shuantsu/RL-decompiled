/* class_142090108::vf1 @ 0x1418536c0
 * name: class_142090108::vf1 (vtable); C name class_142090108__vf1
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142090108 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142090108 vtable_142090108 [code]
 * interface:
 *   signature: i16@rax class_142090108__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142090108::vf2 at 0x1418537cd, through class_142090108::vf1
 * virtual caller (likely): class_142090108::vf5 at 0x14185394c, through class_142090108::vf1
 * virtual caller (likely): class_142090108::vf7 at 0x141853b4c, through class_142090108::vf1
 * virtual caller (likely): class_142090108::vf9 at 0x141853d4c, through class_142090108::vf1
 * virtual caller (likely): class_142090108::vf19 at 0x141854516, through class_142090108::vf1
 * virtual caller (likely): class_142090108::vf21 at 0x141854716, through class_142090108::vf1
 */
struct class_142090108; /* likely: a class, its layout is in types.h; fields used here: f0x30_16 */

// 0x1418536c0 class_142090108__vf1 (5 bytes)
// likely: the result (heuristic)
int16_t class_142090108__vf1(struct class_142090108 *this)
{
    return this->f0x30_16;
}
