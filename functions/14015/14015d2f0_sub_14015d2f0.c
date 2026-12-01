/* sub_14015d2f0 @ 0x14015d2f0
 * 32 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14015d2fb class_141b78c28::class_141b78c28
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c17f0 g_1423c17f0 arg
 * interface:
 *   signature: void sub_14015d2f0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14015d2f0 sub_14015d2f0 (32 bytes)
// likely: that there is no result (heuristic)
void sub_14015d2f0(void)
{
    class_141b78c28__ctor((struct class_141b78c28 *)&g_1423c17f0);
    atexit(sub_141a02400); return;
}
