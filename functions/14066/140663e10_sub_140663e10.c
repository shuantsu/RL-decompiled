/* sub_140663e10 @ 0x140663e10
 * 18 bytes, 1 blocks, 4 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140663e14 sub_140796190
 * tail calls:
 *   sub_140796390
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140663e10()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140663e10 sub_140663e10 (18 bytes)
// likely: that there is no result (heuristic)
void sub_140663e10(void)
{
    sub_140796190();
    sub_140796390(); return;
}
