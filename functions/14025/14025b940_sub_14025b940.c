/* sub_14025b940 @ 0x14025b940
 * 27 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14025b944 sub_141397600
 * tail calls:
 *   sub_1414666b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a1d90 g_1423a1d90 arg
 * interface:
 *   signature: void sub_14025b940()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025b940 sub_14025b940 (27 bytes)
// likely: that there is no result (heuristic)
void sub_14025b940(void)
{
    uint64_t v1;

    v1 = sub_141397600();
    sub_1414666b0(&g_1423a1d90, (uint32_t)v1); return;
}
