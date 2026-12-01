/* class_142093a48::vf24 @ 0x141870340
 * name: class_142093a48::vf24 (vtable); C name class_142093a48__vf24
 * 6 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142093a48 (slot 24, overrides _purecall; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 24 of 0x142093a48 vtable_142093a48 [code]
 *   slot 24 of 0x142097848 vtable_142097848 [code]
 *   slot 24 of 0x142097c68 vtable_142097c68 [code]
 *   slot 24 of 0x142098088 vtable_142098088 [code]
 *   slot 24 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 24 of 0x142098900 vtable_142098900 [code]
 *   slot 24 of 0x142099160 vtable_142099160 [code]
 *   slot 24 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: void class_142093a48__vf24(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result proven]
 *   summary: reads {rcx, xmm1}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x64_32 */

// 0x141870340 class_142093a48__vf24 (6 bytes)
void class_142093a48__vf24(struct class_142093a48 *this, float a2)
{
    this->f0x64_32 = as_u32(a2);
    return;
}
