/* sub_1401a2c30 @ 0x1401a2c30
 * 32 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401a2c3b class_141b85978::class_141b85978
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f7550 g_1424f7550 arg
 * interface:
 *   signature: void sub_1401a2c30()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401a2c30 sub_1401a2c30 (32 bytes)
// likely: that there is no result (heuristic)
void sub_1401a2c30(void)
{
    class_141b85978__ctor((struct class_141b85978 *)&g_1424f7550);
    atexit(sub_141a0b5c0); return;
}
