/* class_141ef0f50::vf1 @ 0x140eee940
 * name: class_141ef0f50::vf1 (vtable); C name class_141ef0f50__vf1
 * 60 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eee958 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140eee967 (indirect)
 *   0x140eee96d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141ef0f68 u"BeginCommand"
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141ef0f50 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ef0f50 vtable_141ef0f50 [code]
 * interface:
 *   signature: i32@rax class_141ef0f50__vf1()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140eee940 class_141ef0f50__vf1 (60 bytes)
// likely: the result (heuristic)
int32_t class_141ef0f50__vf1(void)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 81)(v1, u"BeginCommand") /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 8;
}
