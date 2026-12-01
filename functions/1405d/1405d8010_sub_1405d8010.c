/* sub_1405d8010 @ 0x1405d8010
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405fc100
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fa1d8 g_1424fa1d8 arg
 * interface:
 *   signature: void sub_1405d8010()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405d8010 sub_1405d8010 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1405d8010(void)
{
    sub_1405fc100(&g_1424fa1d8); return;
}
