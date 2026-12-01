/* class_141be7c68::vf16 @ 0x14053f9c0
 * name: class_141be7c68::vf16 (vtable); C name class_141be7c68__vf16
 * 195 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be7c68 (slot 16, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 16 of 0x141be7c68 vtable_141be7c68 [code]
 * interface:
 *   signature: f32@xmm0 class_141be7c68__vf16(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be7c68; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x54_32, f0x58_32, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x108_32, f0x108_64, f0x10c_32, f0x110_32 */

// 0x14053f9c0 class_141be7c68__vf16 (195 bytes)
// likely: the result (heuristic)
float class_141be7c68__vf16(struct class_141be7c68 *this)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = this->f0x108_64;
    v2 = this->f0x54_f32;
    v3 = this->f0x58_f32;
    v4 = this->f0x110_f32;
    this->f0x108_32 = this->f0x50_32;
    this->f0x10c_f32 = v2;
    this->f0x110_f32 = v3;
    v5 = this->f0x108_f32 - as_f32((uint32_t)v1);
    v6 = v2 - as_f32((uint32_t)(v1 >> 32));
    v7 = v3 - v4;
    v8 = v6 + this->f0xf0_f32;
    this->f0xec_f32 = v5 + this->f0xec_f32;
    v9 = v7 + this->f0xf4_f32;
    this->f0xf0_f32 = v8;
    this->f0xf4_f32 = v9;
    v10 = v6 + this->f0xfc_f32;
    v11 = v7 + this->f0x100_f32;
    this->f0xf8_f32 = v5 + this->f0xf8_f32;
    this->f0xfc_f32 = v10;
    this->f0x100_f32 = v11;
    return v9;
}
