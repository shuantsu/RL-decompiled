/* class_141cd8eb8::vf80 @ 0x1408c7790
 * name: class_141cd8eb8::vf80 (vtable); C name class_141cd8eb8__vf80
 * 43 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c77b1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141cd8eb8 (slot 80, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 80 of 0x141cd8eb8 vtable_141cd8eb8 [code]
 * interface:
 *   signature: f32@xmm0 class_141cd8eb8__vf80()  [parameters proven; result likely]
 *   summary: reads {}; writes {xmm0}; preserves {rax, rdx, r8, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1408c7790 class_141cd8eb8__vf80 (43 bytes)
// likely: the result (heuristic)
float class_141cd8eb8__vf80(void)
{
    uint32_t local_18;

    local_18 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 0.0f;
}
