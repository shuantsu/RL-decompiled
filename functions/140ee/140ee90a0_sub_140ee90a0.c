/* sub_140ee90a0 @ 0x140ee90a0
 * 61 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee90bd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ee90c6 sub_140eea0e0
 *   0x140ee90cb void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ee90a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef09e0; /* likely: a class, its layout is in types.h; fields used here: f0x80_32 */

// 0x140ee90a0 sub_140ee90a0 (61 bytes)
// likely: that there is no result (heuristic)
void sub_140ee90a0(struct class_141ef09e0 *a1)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140eea0e0((void *)a1 + 8);
    AK__TempAlloc__DumpTempAllocsToFile();
    a1->f0x80_32 = a1->f0x80_32 - 1;
    return;
}
