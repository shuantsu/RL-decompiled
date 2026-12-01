/* sub_14026e2d0 @ 0x14026e2d0
 * 37 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14026e2e0 sub_1418e9680
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255c9b0 g_14255c9b0 arg
 * interface:
 *   signature: void sub_14026e2d0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14026e2d0 sub_14026e2d0 (37 bytes)
// likely: that there is no result (heuristic)
void sub_14026e2d0(void)
{
    sub_1418e9680(&g_14255c9b0);
    atexit(DeleteCriticalSection); return;
}
