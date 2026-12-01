/* sub_1401df110 @ 0x1401df110
 * 32 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401df11b class_141d2d540::class_141d2d540
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: void sub_1401df110()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401df110 sub_1401df110 (32 bytes)
// likely: that there is no result (heuristic)
void sub_1401df110(void)
{
    class_141d2d540__ctor((struct class_141d2d540 *)&g_142505eb0);
    atexit(sub_141a1f240); return;
}
