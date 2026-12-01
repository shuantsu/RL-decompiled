/* class_141b99500::vf119 @ 0x140738660
 * name: class_141b99500::vf119 (vtable); C name class_141b99500__vf119
 * 11 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b99500 (slot 119, overrides class_141b7eaa0::vf119; also inherited by 5 classes) [likely]
 * vtable slots:
 *   slot 119 of 0x141b99500 vtable_141b99500 [code]
 *   slot 119 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 119 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 119 of 0x141be8b68 vtable_141be8b68 [code]
 *   slot 119 of 0x141ce6d50 vtable_141ce6d50 [code]
 *   slot 119 of 0x141ebea10 vtable_141ebea10 [code]
 * interface:
 *   signature: void class_141b99500__vf119(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b99500; /* likely: a class, its layout is in types.h; fields used here: f0x100_32 */

// 0x140738660 class_141b99500__vf119 (11 bytes)
void class_141b99500__vf119(struct class_141b99500 *this)
{
    this->f0x100_32 = this->f0x100_32 | 0x8000000;
    return;
}
