/* class_141b51bb0::vf14 @ 0x14030e100
 * name: class_141b51bb0::vf14 (vtable); C name class_141b51bb0__vf14
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b51bb0 (slot 14, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 14 of 0x141b51bb0 vtable_141b51bb0 [code]
 * interface:
 *   signature: void class_141b51bb0__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b51bb0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

// 0x14030e100 class_141b51bb0__vf14 (8 bytes)
void class_141b51bb0__vf14(struct class_141b51bb0 *this, uint64_t a2)
{
    this->f0x90_64 = a2;
    return;
}
