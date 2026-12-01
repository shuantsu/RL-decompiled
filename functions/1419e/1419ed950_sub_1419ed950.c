/* sub_1419ed950 @ 0x1419ed950
 * 19 bytes, 1 blocks, 3 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140239140; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   sub_1402d3a90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419ed950()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419ed950 sub_1419ed950 (19 bytes)
// likely: that there is no result (heuristic)
void sub_1419ed950(void)
{
    sub_1402d3a90(0x142351c38); return;
}
