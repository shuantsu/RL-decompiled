/* class_141d67090::vf79 @ 0x140bb21d0
 * name: class_141d67090::vf79 (vtable); C name class_141d67090__vf79
 * 5 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d67090 (slot 79, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 79 of 0x141d67090 vtable_141d67090 [code]
 *   slot 79 of 0x141d67378 vtable_141d67378 [code]
 *   slot 79 of 0x141d678e8 vtable_141d678e8 [code]
 *   slot 79 of 0x141d67ba0 vtable_141d67ba0 [code]
 * interface:
 *   signature: void class_141d67090__vf79(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d67090::vf85 at 0x140baff72, through class_141d67090::vf79
 */
struct class_141d67090; /* likely: a class, its layout is in types.h; fields used here: f0x68_32 */

// 0x140bb21d0 class_141d67090__vf79 (5 bytes)
void class_141d67090__vf79(struct class_141d67090 *this)
{
    this->f0x68_32 = this->f0x68_32 | 2;
    return;
}
