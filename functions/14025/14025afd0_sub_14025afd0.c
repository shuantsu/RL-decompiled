/* sub_14025afd0 @ 0x14025afd0
 * 33 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14025afdb InitializeCriticalSection (import)
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519d18 g_142519d18 arg
 * interface:
 *   signature: void sub_14025afd0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025afd0 sub_14025afd0 (33 bytes)
// likely: that there is no result (heuristic)
void sub_14025afd0(void)
{
    InitializeCriticalSection(&g_142519d18) /* likely */;
    atexit(DeleteCriticalSection); return;
}
