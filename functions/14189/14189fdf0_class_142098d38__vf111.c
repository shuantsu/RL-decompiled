/* class_142098d38::vf111 @ 0x14189fdf0
 * name: class_142098d38::vf111 (vtable); C name class_142098d38__vf111
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142098d38 (slot 111, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 111 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: void class_142098d38__vf111(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result proven]
 *   summary: reads {rcx, xmm1, xmm2}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098d38; /* likely: a class, its layout is in types.h; fields used here: f0x26c_32, f0x270_32 */

// 0x14189fdf0 class_142098d38__vf111 (17 bytes)
void class_142098d38__vf111(struct class_142098d38 *this, float a2, float a3)
{
    this->f0x26c_32 = as_u32(a2);
    this->f0x270_32 = as_u32(a3);
    return;
}
