/* class_141d43648::vf84 @ 0x140b06640
 * name: class_141d43648::vf84 (vtable); C name class_141d43648__vf84
 * 28 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d43648 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141d43648 vtable_141d43648 [code]
 * interface:
 *   signature: void class_141d43648__vf84(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d43648; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0xfc_32 */

// 0x140b06640 class_141d43648__vf84 (28 bytes)
// likely: that there is no result (heuristic)
void class_141d43648__vf84(struct class_141d43648 *this)
{
    uint32_t v1;

    v1 = this->f0x70_32;
    this->f0x70_32 = !(0.0f > this->f0xfc_f32) ? v1 & 0xfffffff7 : v1 | 8;
    return;
}
