/* sub_140fa2eb0 @ 0x140fa2eb0
 * 34 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa2ebb EnterCriticalSection (import)
 *   0x140fa2ec1 GetCurrentThreadId (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518208 g_142518208 arg
 *   0x142518230 g_142518230 write 4
 * interface:
 *   signature: void sub_140fa2eb0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa2eb0 sub_140fa2eb0 (34 bytes)
// likely: that there is no result (heuristic)
void sub_140fa2eb0(void)
{
    EnterCriticalSection(&g_142518208) /* likely */;
    *(uint32_u *)&g_142518230 = (uint32_t)GetCurrentThreadId() /* likely */;
    return;
}
