/* sub_14015d400 @ 0x14015d400
 * 56 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6e50, unwind sub_1419b6e60
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14015d400()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14015d400 sub_14015d400 (56 bytes)
// likely: that there is no result (heuristic)
void sub_14015d400(void)
{
    atexit(sub_141a024a0); return;
}
