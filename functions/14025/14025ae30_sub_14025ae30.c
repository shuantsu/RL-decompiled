/* sub_14025ae30 @ 0x14025ae30
 * 66 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14025ae3b InitializeCriticalSection (import)
 *   0x14025ae55 CreateEventW (import)
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518e78 g_142518e78 arg
 *   0x142518ea0 g_142518ea0 write 4
 *   0x142518ea8 g_142518ea8 write 8
 * interface:
 *   signature: void sub_14025ae30()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025ae30 sub_14025ae30 (66 bytes)
// likely: that there is no result (heuristic)
void sub_14025ae30(void)
{
    InitializeCriticalSection(&g_142518e78) /* likely */;
    *(uint32_u *)&g_142518ea0 = 0;
    *(uint64_u *)&g_142518ea8 = CreateEventW(0, 0, 0, 0) /* likely */;
    atexit(sub_141a4a290); return;
}
