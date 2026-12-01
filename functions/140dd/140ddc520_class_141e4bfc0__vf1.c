/* class_141e4bfc0::vf1 @ 0x140ddc520
 * name: class_141e4bfc0::vf1 (vtable); C name class_141e4bfc0__vf1
 * 59 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ddc538 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ddc547 sub_140556470
 *   0x140ddc54c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141e4bfe0 u"ResetDeferredUpdatesAndTickTickables"
 * globals:
 *   0x142385380 g_142385380 write 4
 * class: class_141e4bfc0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e4bfc0 vtable_141e4bfc0 [code]
 * interface:
 *   signature: i32@rax class_141e4bfc0__vf1()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ddc520 class_141e4bfc0__vf1 (59 bytes)
// likely: the result (heuristic)
int32_t class_141e4bfc0__vf1(void)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    *(uint32_u *)&g_142385380 = 1;
    sub_140556470();
    AK__TempAlloc__DumpTempAllocsToFile();
    return 8;
}
