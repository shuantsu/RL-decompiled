/* class_141c02878::vf1 @ 0x140572330
 * name: class_141c02878::vf1 (vtable); C name class_141c02878__vf1
 * 56 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140572348 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140572354 class_141be26f8::vf10
 *   0x140572359 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141c02890 u"PitchTekTargetsUpdateRHICommand"
 * globals:
 *   0x1422be6d0 g_1422be6d0 arg
 * class: class_141c02878 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c02878 vtable_141c02878 [code]
 * interface:
 *   signature: i32@rax class_141c02878__vf1()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140572330 class_141c02878__vf1 (56 bytes)
// likely: the result (heuristic)
int32_t class_141c02878__vf1(void)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    class_141be26f8__vf10((struct class_141be26f8 *)&g_1422be6d0);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 8;
}
