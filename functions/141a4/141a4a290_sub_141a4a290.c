/* sub_141a4a290 @ 0x141a4a290
 * 51 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4a2a0 CloseHandle (import)
 * tail calls:
 *   DeleteCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518e78 g_142518e78 arg
 *   0x142518ea8 g_142518ea8 read|write 8
 * interface:
 *   signature: void sub_141a4a290()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a4a290 sub_141a4a290 (51 bytes)
// likely: that there is no result (heuristic)
void sub_141a4a290(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_142518ea8;
    if (v1 != 0) {
        CloseHandle(v1) /* likely */;
    }
    *(uint64_u *)&g_142518ea8 = 0;
    DeleteCriticalSection(&g_142518e78) /* likely */; return;
}
