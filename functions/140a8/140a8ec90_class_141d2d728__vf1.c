/* class_141d2d728::vf1 @ 0x140a8ec90
 * name: class_141d2d728::vf1 (vtable); C name class_141d2d728__vf1
 * 49 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8eca8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a8ecad sub_140a8c5e0
 *   0x140a8ecb2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141d2d728 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d2d728 vtable_141d2d728 [code]
 * interface:
 *   signature: i32@rax class_141d2d728__vf1()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a8ec90 class_141d2d728__vf1 (49 bytes)
// likely: the result (heuristic)
int32_t class_141d2d728__vf1(void)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140a8c5e0();
    AK__TempAlloc__DumpTempAllocsToFile();
    return 8;
}
