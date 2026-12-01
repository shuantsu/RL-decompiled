/* class_142010d80::vf80 @ 0x1413d27a0
 * name: class_142010d80::vf80 (vtable); C name class_142010d80__vf80
 * 26 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010d80 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 80 of 0x142010d80 vtable_142010d80 [code]
 *   slot 80 of 0x142053f30 vtable_142053f30 [code]
 * interface:
 *   signature: void class_142010d80__vf80(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32 */

// 0x1413d27a0 class_142010d80__vf80 (26 bytes)
// likely: that there is no result (heuristic)
void class_142010d80__vf80(struct class_142010d80 *this, uint8_t a2)
{
    this->f0xb8_32 = this->f0xb8_32 & 0xfff0ffff;
    this->f0xb8_32 = this->f0xb8_32 | (((uint32_t)a2 & 0xf) << 16);
    return;
}
