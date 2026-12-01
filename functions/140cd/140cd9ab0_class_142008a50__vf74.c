/* class_142008a50::vf74 @ 0x140cd9ab0
 * name: class_142008a50::vf74 (vtable); C name class_142008a50__vf74
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008a50 (slot 74, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 74 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 74 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf74(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008a50::vf11 at 0x14136e6a4, through class_142008a50::vf74
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

// 0x140cd9ab0 class_142008a50__vf74 (5 bytes)
void class_142008a50__vf74(struct class_142008a50 *this)
{
    this->f0x10_32 = this->f0x10_32 & 0xffffffbf;
    return;
}
