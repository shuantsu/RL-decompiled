/* class_141bc2a78::vf99 @ 0x1404c9ba0
 * name: class_141bc2a78::vf99 (vtable); C name class_141bc2a78__vf99
 * 62 bytes, 4 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141bc2a78 (slot 99, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 99 of 0x141bc2a78 vtable_141bc2a78 [code]
 * interface:
 *   signature: void class_141bc2a78__vf99(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc2a78; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_32 */

// 0x1404c9ba0 class_141bc2a78__vf99 (62 bytes)
// likely: that there is no result (heuristic)
void class_141bc2a78__vf99(struct class_141bc2a78 *this)
{
    uint64_t v1;
    int32_t v2, v3;

    if ((int32_t)this->f0xc8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v1 = v1 + 144;
            v3 = v2 + 1;
            *(uint64_u *)(v1 + this->f0xc0_64 - 8) = 0;
            v2 = v3;
        } while (v2 < (int32_t)this->f0xc8_32);
    }
    return;
}
