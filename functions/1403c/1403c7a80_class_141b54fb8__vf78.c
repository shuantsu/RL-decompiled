/* class_141b54fb8::vf78 @ 0x1403c7a80
 * name: class_141b54fb8::vf78 (vtable); C name class_141b54fb8__vf78
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b54fb8 (slot 78, overrides class_141a8b970::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: void class_141b54fb8__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

// 0x1403c7a80 class_141b54fb8__vf78 (8 bytes)
void class_141b54fb8__vf78(struct class_141b54fb8 *this, uint64_t a2)
{
    this->f0xc8_64 = a2;
    return;
}
