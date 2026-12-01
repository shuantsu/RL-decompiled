/* sub_14024fab0 @ 0x14024fab0
 * 32 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14024fabb class_141b78d00::class_141b78d00
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425121e8 g_1425121e8 arg
 * interface:
 *   signature: void sub_14024fab0()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14024fab0 sub_14024fab0 (32 bytes)
// likely: that there is no result (heuristic)
void sub_14024fab0(void)
{
    class_141b78d00__ctor((struct class_141b78d00 *)&g_1425121e8);
    atexit(sub_141a495a0); return;
}
