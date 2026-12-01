/* class_141dffd98::vf1 @ 0x140ce7190
 * name: class_141dffd98::vf1 (vtable); C name class_141dffd98__vf1
 * 49 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce71a8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce71ad sub_140cf5b20
 *   0x140ce71b2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141dffdb0 u"FShutdownFullScreenMovieGFxCommand"
 * class: class_141dffd98 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dffd98 vtable_141dffd98 [code]
 * interface:
 *   signature: i32@rax class_141dffd98__vf1()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ce7190 class_141dffd98__vf1 (49 bytes)
// likely: the result (heuristic)
int32_t class_141dffd98__vf1(void)
{
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140cf5b20();
    AK__TempAlloc__DumpTempAllocsToFile();
    return 8;
}
