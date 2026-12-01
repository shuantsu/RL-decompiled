/* sub_14024b610 @ 0x14024b610
 * 44 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f27f0, unwind sub_1419f2810
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14024b610()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14024b610 sub_14024b610 (44 bytes)
// likely: that there is no result (heuristic)
void sub_14024b610(void)
{
    atexit(sub_141a48560); return;
}
