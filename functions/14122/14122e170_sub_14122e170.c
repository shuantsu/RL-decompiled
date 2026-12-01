/* sub_14122e170 @ 0x14122e170
 * 65 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122e175 __chkstk
 *   0x14122e187 _create_locale (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f7866c g_141f7866c arg
 *   0x14251a448 g_14251a448 write 8
 *   0x14251a450 g_14251a450 write 4
 *   0x14251a45c g_14251a45c write 4
 * interface:
 *   signature: void sub_14122e170()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122e170 sub_14122e170 (65 bytes)
// likely: that there is no result (heuristic)
void sub_14122e170(void)
{
    uint64_t v1;

    __chkstk();
    v1 = _create_locale(1, &g_141f7866c) /* likely */;
    *(uint32_u *)&g_14251a450 = 1;
    *(uint64_u *)&g_14251a448 = v1;
    *(uint32_u *)&g_14251a45c = v1 != 0;
    return;
}
