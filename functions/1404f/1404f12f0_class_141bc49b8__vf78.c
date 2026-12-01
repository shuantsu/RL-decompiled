/* class_141bc49b8::vf78 @ 0x1404f12f0
 * name: class_141bc49b8::vf78 (vtable); C name class_141bc49b8__vf78
 * 50 bytes, 6 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141bc49b8 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141bc49b8 vtable_141bc49b8 [code]
 * interface:
 *   signature: void class_141bc49b8__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc49b8; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64, f0xd0_32 */

// 0x1404f12f0 class_141bc49b8__vf78 (50 bytes)
// likely: that there is no result (heuristic)
void class_141bc49b8__vf78(struct class_141bc49b8 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    int32_t v2, v4;

    if ((int32_t)this->f0xd0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 + this->f0xc8_64 + 24;
        if (*(uint64_u *)v3 == a2) {
            *(uint64_u *)v3 = a3;
        }
        v4 = v2 + 1;
        v1 = v1 + 80;
        v2 = v4;
    } while (v2 < (int32_t)this->f0xd0_32);
    return;
}
