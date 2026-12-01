/* class_141e66360::vf81 @ 0x140e2f580
 * name: class_141e66360::vf81 (vtable); C name class_141e66360__vf81
 * 179 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2f629 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141e66360 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 81 of 0x141e66360 vtable_141e66360 [code]
 * interface:
 *   signature: void class_141e66360__vf81(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e66360; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x80_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32 */

// 0x140e2f580 class_141e66360__vf81 (179 bytes)
// likely: that there is no result (heuristic)
void class_141e66360__vf81(struct class_141e66360 *this)
{
    float v1, v2, v3, v4, v5, v7, v8;
    uint32_t v6;
    uint8_t local_48;
    uint8_t local_40;
    uint32_t local_38;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = this->f0x88_f32;
    v2 = this->f0x80_f32;
    v3 = this->f0x90_f32;
    v4 = this->f0x94_f32 - v1;
    v5 = this->f0x8c_f32;
    v6 = this->f0x78_32;
    local_38 = 0;
    local_40 = 0;
    local_10 = v6;
    local_48 = 0;
    v7 = this->f0x98_f32 - v5;
    local_28 = as_u32(v4 * v2 + v1);
    v8 = (this->f0x9c_f32 - v3) * v2 + v3;
    local_24 = as_u32(v7 * v2 + v5);
    local_20 = as_u32(v8);
    local_18 = this->f0x70_64;
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
