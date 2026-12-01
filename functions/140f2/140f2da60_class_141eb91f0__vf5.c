/* class_141eb91f0::vf5 @ 0x140f2da60
 * name: class_141eb91f0::vf5 (vtable); C name class_141eb91f0__vf5
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141eb91f0 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x141eb91f0 vtable_141eb91f0 [code]
 * interface:
 *   signature: void class_141eb91f0__vf5(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb91f0; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32 */

// 0x140f2da60 class_141eb91f0__vf5 (8 bytes)
void class_141eb91f0__vf5(struct class_141eb91f0 *this)
{
    this->f0xa8_32 = this->f0xa8_32 | 1;
    return;
}
