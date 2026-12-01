/* class_141bcb410::vf78 @ 0x1404f1330
 * name: class_141bcb410::vf78 (vtable); C name class_141bcb410__vf78
 * 65 bytes, 9 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bcb410 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141bcb410 vtable_141bcb410 [code]
 * interface:
 *   signature: void class_141bcb410__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcb410; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_64, f0x130_64, f0x168_64 */

// 0x1404f1330 class_141bcb410__vf78 (65 bytes)
void class_141bcb410__vf78(struct class_141bcb410 *this, uint64_t a2, uint64_t a3)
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
    return;
}
