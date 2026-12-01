/* sub_141397630 @ 0x141397630
 * 33 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141397639 timeBeginPeriod (import)
 * tail calls:
 *   InitializeCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425204c0 g_1425204c0 arg
 * interface:
 *   signature: void sub_141397630()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141397630 sub_141397630 (33 bytes)
// likely: that there is no result (heuristic)
void sub_141397630(void)
{
    timeBeginPeriod(1) /* likely */;
    InitializeCriticalSection(&g_1425204c0) /* likely */; return;
}
