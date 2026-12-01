/* class_141cdac60::vf80 @ 0x1408c7930
 * name: class_141cdac60::vf80 (vtable); C name class_141cdac60__vf80
 * 40 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141cdac60 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 80 of 0x141cdac60 vtable_141cdac60 [code]
 * interface:
 *   signature: f32@xmm0 class_141cdac60__vf80(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdac60; /* likely: a class, its layout is in types.h; fields used here: f0x98_32, f0xc8_32, f0xcc_32, f0xd0_64 */

// 0x1408c7930 class_141cdac60__vf80 (40 bytes)
// likely: the result (heuristic)
float class_141cdac60__vf80(struct class_141cdac60 *this, uint64_t a2, float a3)
{
    float v1;

    v1 = this->f0xc8_f32 - this->f0x98_f32;
    this->f0xc8_f32 = a3;
    this->f0xd0_64 = a2;
    this->f0xcc_f32 = v1;
    return v1;
}
