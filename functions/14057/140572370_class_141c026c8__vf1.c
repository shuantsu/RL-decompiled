/* class_141c026c8::vf1 @ 0x140572370
 * name: class_141c026c8::vf1 (vtable); C name class_141c026c8__vf1
 * 70 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140572388 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1405723a1 (indirect)
 *   0x1405723a7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141c026e0 u"ResumeRendering"
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f68ac g_1424f68ac write 4
 * class: class_141c026c8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c026c8 vtable_141c026c8 [code]
 * interface:
 *   signature: i32@rax class_141c026c8__vf1()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140572370 class_141c026c8__vf1 (70 bytes)
// likely: the result (heuristic)
int32_t class_141c026c8__vf1(void)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(ptr_u *)&g_1424f43b0;
    *(uint32_u *)&g_1424f68ac = 0;
    VCALL(v1, 180)(v1, u"ResumeRendering") /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 8;
}
