/* class_141e668a0::vf81 @ 0x140e2f730
 * name: class_141e668a0::vf81 (vtable); C name class_141e668a0__vf81
 * 104 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2f78e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141e668a0 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 81 of 0x141e668a0 vtable_141e668a0 [code]
 * interface:
 *   signature: void class_141e668a0__vf81(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e668a0; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0x88_32 */

// 0x140e2f730 class_141e668a0__vf81 (104 bytes)
// likely: that there is no result (heuristic)
void class_141e668a0__vf81(struct class_141e668a0 *this)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_38;
    uint8_t local_30;
    uint8_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = this->f0x70_64;
    v2 = this->f0x78_32;
    local_20 = 0;
    local_18 = v1;
    local_28 = 0;
    local_30 = 0;
    local_10 = v2;
    local_38 = 255;
    AK__TempAlloc__DumpTempAllocsToFile();
    return;
}
