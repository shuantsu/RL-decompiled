/* class_141c024c8::vf16 @ 0x140579ae0
 * name: class_141c024c8::vf16 (vtable); C name class_141c024c8__vf16
 * 36 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c024c8 (slot 16, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 16 of 0x141c024c8 vtable_141c024c8 [code]
 * interface:
 *   signature: void class_141c024c8__vf16(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c024c8; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x54_32, f0x58_32, f0xe8_32, f0xec_32, f0xf0_32 */

// 0x140579ae0 class_141c024c8__vf16 (36 bytes)
// likely: that there is no result (heuristic)
void class_141c024c8__vf16(struct class_141c024c8 *this)
{
    uint32_t v1, v2;

    v1 = this->f0x54_32;
    v2 = this->f0x58_32;
    this->f0xe8_32 = this->f0x50_32;
    this->f0xec_32 = v1;
    this->f0xf0_32 = v2;
    return;
}
