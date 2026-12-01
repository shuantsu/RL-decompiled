/* class_141c914e0::vf1 @ 0x140730210
 * name: class_141c914e0::vf1 (vtable); C name class_141c914e0__vf1
 * 49 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140730228 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14073022d sub_140498c40
 *   0x140730232 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141c914e0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c914e0 vtable_141c914e0 [code]
 * interface:
 *   signature: i32@rax class_141c914e0__vf1()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140730210 class_141c914e0__vf1 (49 bytes)
// likely: the result (heuristic)
int32_t class_141c914e0__vf1(void)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140498c40();
    AK__TempAlloc__DumpTempAllocsToFile();
    return 8;
}
