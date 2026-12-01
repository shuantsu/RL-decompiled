/* class_141ca7fc8::vf1 @ 0x140826660
 * name: class_141ca7fc8::vf1 (vtable); C name class_141ca7fc8__vf1
 * 49 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140826678 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14082667d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140826682 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141ca7fc8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ca7fc8 vtable_141ca7fc8 [code]
 * interface:
 *   signature: i32@rax class_141ca7fc8__vf1()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140826660 class_141ca7fc8__vf1 (49 bytes)
// likely: the result (heuristic)
int32_t class_141ca7fc8__vf1(void)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    AK__TempAlloc__DumpTempAllocsToFile();
    AK__TempAlloc__DumpTempAllocsToFile();
    return 8;
}
