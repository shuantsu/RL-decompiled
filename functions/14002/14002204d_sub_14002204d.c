/* sub_14002204d @ 0x14002204d
 * 16 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x140022055 0x18dbec589
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14002205a: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14002204d()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002204d sub_14002204d (16 bytes)
// likely: that there is no result (heuristic)
void sub_14002204d(void)
{
    sub_18dbec589() /* likely */;
    return;
}
