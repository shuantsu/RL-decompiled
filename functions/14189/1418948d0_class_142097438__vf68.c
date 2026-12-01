/* class_142097438::vf68 @ 0x1418948d0
 * name: class_142097438::vf68 (vtable); C name class_142097438__vf68
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142097438 (slot 68, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 68 of 0x142097438 vtable_142097438 [code]
 * interface:
 *   signature: void class_142097438__vf68(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142097438; /* likely: a class, its layout is in types.h; fields used here: f0x1ac_32 */

// 0x1418948d0 class_142097438__vf68 (7 bytes)
void class_142097438__vf68(struct class_142097438 *this, uint32_t a2)
{
    this->f0x1ac_32 = a2;
    return;
}
