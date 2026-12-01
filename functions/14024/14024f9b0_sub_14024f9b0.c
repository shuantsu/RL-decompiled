/* sub_14024f9b0 @ 0x14024f9b0
 * 32 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14024f9bb class_141b78ca0::class_141b78ca0
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142512198 g_142512198 arg
 * interface:
 *   signature: void sub_14024f9b0()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14024f9b0 sub_14024f9b0 (32 bytes)
// likely: that there is no result (heuristic)
void sub_14024f9b0(void)
{
    class_141b78ca0__ctor((struct class_141b78ca0 *)&g_142512198);
    atexit(sub_141a49470); return;
}
