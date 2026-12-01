/* sub_14017df80 @ 0x14017df80
 * 51 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14017df8b InitializeCriticalSection (import)
 *   0x14017df9d SetCriticalSectionSpinCount (import)
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b1980 g_1422b1980 arg
 * interface:
 *   signature: void sub_14017df80()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14017df80 sub_14017df80 (51 bytes)
// likely: that there is no result (heuristic)
void sub_14017df80(void)
{
    InitializeCriticalSection(&g_1422b1980) /* likely */;
    SetCriticalSectionSpinCount(&g_1422b1980, 4000) /* likely */;
    atexit(sub_141a02950); return;
}
