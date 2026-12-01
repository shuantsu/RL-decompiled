/* sub_140414bb0 @ 0x140414bb0
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_140324820
 * tail calls:
 *   sub_140324820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140414bb0(i64 a0@rcx (likely))  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140414bb0 sub_140414bb0 (5 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_140414bb0(uint64_t a1)
{
    sub_140324820(a1) /* likely */; return;
}
