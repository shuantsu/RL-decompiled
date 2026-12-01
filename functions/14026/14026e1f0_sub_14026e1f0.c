/* sub_14026e1f0 @ 0x14026e1f0
 * 34 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14026e1fd sub_1413950a0
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142557478 g_142557478 arg
 * interface:
 *   signature: void sub_14026e1f0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14026e1f0 sub_14026e1f0 (34 bytes)
// likely: that there is no result (heuristic)
void sub_14026e1f0(void)
{
    sub_1413950a0(&g_142557478, 0) /* likely */;
    atexit(sub_141a4abc0); return;
}
