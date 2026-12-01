/* class_142071a38::vf15 @ 0x14174a380
 * name: class_142071a38::vf15 (vtable); C name class_142071a38__vf15
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142071a38 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x142071a38 vtable_142071a38 [code]
 * interface:
 *   signature: i64@rax class_142071a38__vf15(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142071a38::vf1 at 0x1417a86a1, through class_142071a38::vf15
 */
struct class_142071a38; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

// 0x14174a380 class_142071a38__vf15 (8 bytes)
// likely: the result (heuristic)
uint64_t class_142071a38__vf15(struct class_142071a38 *this)
{
    return this->f0x100_64;
}
