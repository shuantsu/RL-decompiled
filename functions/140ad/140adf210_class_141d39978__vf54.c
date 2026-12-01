/* class_141d39978::vf54 @ 0x140adf210
 * name: class_141d39978::vf54 (vtable); C name class_141d39978__vf54
 * 21 bytes, 3 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d39978 (slot 54, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 54 of 0x141d39978 vtable_141d39978 [code]
 * interface:
 *   signature: void class_141d39978__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x2f0_64 */

// 0x140adf210 class_141d39978__vf54 (21 bytes)
void class_141d39978__vf54(struct class_141d39978 *this, uint64_t a2)
{
    if (a2 == this->f0x2f0_64) {
        this->f0x2f0_64 = 0;
    }
    return;
}
