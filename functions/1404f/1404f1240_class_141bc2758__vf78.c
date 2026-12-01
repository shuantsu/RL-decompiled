/* class_141bc2758::vf78 @ 0x1404f1240
 * name: class_141bc2758::vf78 (vtable); C name class_141bc2758__vf78
 * 81 bytes, 11 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bc2758 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141bc2758 vtable_141bc2758 [code]
 * interface:
 *   signature: void class_141bc2758__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc2758; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_64, f0x130_64, f0x168_64, f0x1a0_64 */

// 0x1404f1240 class_141bc2758__vf78 (81 bytes)
void class_141bc2758__vf78(struct class_141bc2758 *this, uint64_t a2, uint64_t a3)
{
    if (this->f0xc0_64 == a2) {
        this->f0xc0_64 = a3;
    }
    if (this->f0xf8_64 == a2) {
        this->f0xf8_64 = a3;
    }
    if (this->f0x130_64 == a2) {
        this->f0x130_64 = a3;
    }
    if (this->f0x168_64 == a2) {
        this->f0x168_64 = a3;
    }
    if (this->f0x1a0_64 == a2) {
        this->f0x1a0_64 = a3;
    }
    return;
}
