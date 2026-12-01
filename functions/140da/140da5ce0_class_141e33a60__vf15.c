/* class_141e33a60::vf15 @ 0x140da5ce0
 * name: class_141e33a60::vf15 (vtable); C name class_141e33a60__vf15
 * 27 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da5ce9 sub_140da84f0
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e33a60 (slot 15, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 15 of 0x141e33a60 vtable_141e33a60 [code]
 * interface:
 *   signature: ? class_141e33a60__vf15(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e33a60; /* likely: a class, its layout is in types.h */

// 0x140da5ce0 class_141e33a60__vf15 (27 bytes)
uint64_t class_141e33a60__vf15(struct class_141e33a60 *this)
{
    sub_140da84f0(this);
    return AK__TempAlloc__DumpTempAllocsToFile();
}
