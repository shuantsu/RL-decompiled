/* sub_14025a960 @ 0x14025a960
 * 56 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14025a96b InitializeCriticalSection (import)
 *   0x14025a978 InitializeCriticalSection (import)
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425181e0 g_1425181e0 arg
 *   0x142518208 g_142518208 arg
 *   0x142518230 g_142518230 write 4
 * interface:
 *   signature: void sub_14025a960()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025a960 sub_14025a960 (56 bytes)
// likely: that there is no result (heuristic)
void sub_14025a960(void)
{
    InitializeCriticalSection(&g_1425181e0) /* likely */;
    InitializeCriticalSection(&g_142518208) /* likely */;
    *(uint32_u *)&g_142518230 = 0;
    atexit(sub_141a49ec0); return;
}
