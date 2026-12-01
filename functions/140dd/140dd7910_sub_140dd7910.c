/* sub_140dd7910 @ 0x140dd7910
 * 58 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd792d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140dd7936 sub_14060fc90
 *   0x140dd793b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e48298 u"FAsyncVorbisDecompress"
 * class: class_141e486e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140dd7910(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e486e8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

// 0x140dd7910 sub_140dd7910 (58 bytes)
// likely: that there is no result (heuristic)
void sub_140dd7910(struct class_141e486e8 *this)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_14060fc90((void *)this + 8);
    AK__TempAlloc__DumpTempAllocsToFile();
    this->f0x10_32 = this->f0x10_32 - 1;
    return;
}
