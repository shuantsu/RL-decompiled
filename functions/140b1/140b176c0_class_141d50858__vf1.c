/* class_141d50858::vf1 @ 0x140b176c0
 * name: class_141d50858::vf1 (vtable); C name class_141d50858__vf1
 * 56 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b176d8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b176e4 sub_140b12b00
 *   0x140b176e9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141d50818 u"ParticleVertexFactoryFreePool"
 * globals:
 *   0x142509100 g_142509100 arg
 * class: class_141d50858 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d50858 vtable_141d50858 [code]
 * interface:
 *   signature: i32@rax class_141d50858__vf1()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140b176c0 class_141d50858__vf1 (56 bytes)
// likely: the result (heuristic)
int32_t class_141d50858__vf1(void)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    sub_140b12b00(&g_142509100);
    AK__TempAlloc__DumpTempAllocsToFile();
    return 8;
}
