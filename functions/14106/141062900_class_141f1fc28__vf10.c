/* class_141f1fc28::vf10 @ 0x141062900
 * name: class_141f1fc28::vf10 (vtable); C name class_141f1fc28__vf10
 * 33 bytes, 1 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1fc28 (slot 10, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 10 of 0x141f1fc28 vtable_141f1fc28 [code]
 * interface:
 *   signature: void class_141f1fc28__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1fc28; /* likely: a class, its layout is in types.h; fields used here: f0x48_8 */

// 0x141062900 class_141f1fc28__vf10 (33 bytes)
// likely: that there is no result (heuristic)
void class_141f1fc28__vf10(struct class_141f1fc28 *this, void *a2)
{
    *(uint8_t *)(a2 + 30) = this->f0x48_8 & 1;
    *(uint8_t *)(a2 + 31) = (this->f0x48_8 >> 1) & 1;
    *(uint8_t *)(a2 + 32) = (this->f0x48_8 >> 2) & 1;
    return;
}
