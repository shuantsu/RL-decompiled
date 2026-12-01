/* class_141f1f458::vf9 @ 0x141059af0
 * name: class_141f1f458::vf9 (vtable); C name class_141f1f458__vf9
 * 16 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1f458 (slot 9, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 9 of 0x141f1dba0 vtable_141f1dba0 [code]
 *   slot 9 of 0x141f1f458 vtable_141f1f458 [code]
 * interface:
 *   signature: void class_141f1f458__vf9(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f458; /* likely: a class, its layout is in types.h; fields used here: f0x3dc_8 */

// 0x141059af0 class_141f1f458__vf9 (16 bytes)
void class_141f1f458__vf9(struct class_141f1f458 *this, uint8_t a2)
{
    this->f0x3dc_8 = this->f0x3dc_8 & 0xfd;
    this->f0x3dc_8 = this->f0x3dc_8 | (a2 << 1);
    return;
}
