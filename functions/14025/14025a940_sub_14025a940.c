/* sub_14025a940 @ 0x14025a940
 * 32 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14025a94b sub_141009990
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425182c0 g_1425182c0 arg
 * interface:
 *   signature: void sub_14025a940()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025a940 sub_14025a940 (32 bytes)
// likely: that there is no result (heuristic)
void sub_14025a940(void)
{
    sub_141009990(&g_1425182c0);
    atexit(DeleteCriticalSection); return;
}
