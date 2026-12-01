/* sub_140dc47f0 @ 0x140dc47f0
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Low confidence); state ok
 * thunk: jumps to sub_140dd0fe0
 * tail calls:
 *   sub_140dd0fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140dc47f0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dc47f0 sub_140dc47f0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140dc47f0(void *a1)
{
    sub_140dd0fe0(a1); return;
}
