/* sub_140634060 @ 0x140634060
 * 61 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063407d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140634086 sub_1406340a0
 *   0x14063408b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140634060(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4f4e8; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32 */

// 0x140634060 sub_140634060 (61 bytes)
// likely: that there is no result (heuristic)
void sub_140634060(struct class_141c4f4e8 *a1)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1406340a0((void *)a1 + 8);
    AK__TempAlloc__DumpTempAllocsToFile();
    a1->f0xa8_32 = a1->f0xa8_32 - 1;
    return;
}
