/* sub_14024e020 @ 0x14024e020
 * 51 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14024e02b InitializeCriticalSection (import)
 *   0x14024e03d SetCriticalSectionSpinCount (import)
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142383df8 g_142383df8 arg
 * interface:
 *   signature: void sub_14024e020()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14024e020 sub_14024e020 (51 bytes)
// likely: that there is no result (heuristic)
void sub_14024e020(void)
{
    InitializeCriticalSection(&g_142383df8) /* likely */;
    SetCriticalSectionSpinCount(&g_142383df8, 4000) /* likely */;
    atexit(sub_141a48ef0); return;
}
