/* sub_14025ab90 @ 0x14025ab90
 * 44 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14025aba7 sub_141001150
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518990 g_142518990 arg
 * interface:
 *   signature: void sub_14025ab90()  [parameters at least these (a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025ab90 sub_14025ab90 (44 bytes)
// likely: that there is no result (heuristic)
void sub_14025ab90(void)
{
    sub_141001150(&g_142518990, 256, 1, 1);
    atexit(sub_141a4a0e0); return;
}
