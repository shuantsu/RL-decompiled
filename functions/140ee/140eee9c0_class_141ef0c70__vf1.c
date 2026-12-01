/* class_141ef0c70::vf1 @ 0x140eee9c0
 * name: class_141ef0c70::vf1 (vtable); C name class_141ef0c70__vf1
 * 68 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eee9dd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140eee9ef sub_1404844e0
 *   0x140eee9f4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef0c70 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ef0c70 vtable_141ef0c70 [code]
 * interface:
 *   signature: i32@rax class_141ef0c70__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0c70; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140eee9c0 class_141ef0c70__vf1 (68 bytes)
// likely: the result (heuristic)
int32_t class_141ef0c70__vf1(struct class_141ef0c70 *this)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1404844e0(this->f0x8_64 + 880);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
