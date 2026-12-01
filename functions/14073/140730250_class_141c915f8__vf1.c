/* class_141c915f8::vf1 @ 0x140730250
 * name: class_141c915f8::vf1 (vtable); C name class_141c915f8__vf1
 * 67 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140730268 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14073027f sub_140525e10
 *   0x140730284 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b1540 g_1422b1540 read 16
 * class: class_141c915f8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c915f8 vtable_141c915f8 [code]
 * interface:
 *   signature: i32@rax class_141c915f8__vf1()  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140730250 class_141c915f8__vf1 (67 bytes)
// likely: the result (heuristic)
int32_t class_141c915f8__vf1(void)
{
    uint128_t local_18;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    AK__TempAlloc__DumpTempAllocsToFile();
    local_18 = *(uint128_u *)&g_1422b1540;
    sub_140525e10(&local_18) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 8;
}
