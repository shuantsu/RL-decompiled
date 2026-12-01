/* class_141d09c10::vf1 @ 0x1409d21f0
 * name: class_141d09c10::vf1 (vtable); C name class_141d09c10__vf1
 * 125 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d2208 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409d223c (indirect)
 *   0x1409d2242 sub_1404503d0
 *   0x1409d225b (indirect)
 *   0x1409d225e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1422b1540 g_1422b1540 arg
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d09c10 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d09c10 vtable_141d09c10 [code]
 * interface:
 *   signature: i32@rax class_141d09c10__vf1()  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1409d21f0 class_141d09c10__vf1 (125 bytes)
// likely: the result (heuristic)
int32_t class_141d09c10__vf1(void)
{
    void *v1, *v3;
    uint64_t v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 176)(v1, 0, &g_1422b1540, 0, 0, 1, 0) /* likely */;
    v2 = sub_1404503d0();
    v3 = *(ptr_u *)&g_1424f43b0;
    VCALL(v3, 150)(v3, v2) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 8;
}
