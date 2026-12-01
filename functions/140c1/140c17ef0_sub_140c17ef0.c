/* sub_140c17ef0 @ 0x140c17ef0
 * 96 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c17f0f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140c17f37 sub_1403a5090
 *   0x140c17f3c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c17ef0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, rsi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c758; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x20_64, f0x28_32, f0x30_32 */

// 0x140c17ef0 sub_140c17ef0 (96 bytes)
// likely: that there is no result (heuristic)
void sub_140c17ef0(struct class_141d8c758 *a1)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_1403a5090((uint8_t)a1->f0x8_32, a1->f0x20_64, a1->f0x28_32, a1->f0x10_64, a1->f0x18_32, 0, 0, 0);
    AK__TempAlloc__DumpTempAllocsToFile();
    a1->f0x30_32 = a1->f0x30_32 - 1;
    return;
}
