/* sub_140d601e0 @ 0x140d601e0
 * 9 bytes, 1 blocks, 2 instructions; found by TailTarget (Low confidence); state ok
 * thunk to sub_140b6f680, this-adjust +0x8
 * tail calls:
 *   sub_140b6f680
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140d601e0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d601e0 sub_140d601e0 (9 bytes)
// likely: that there is no result (heuristic)
void sub_140d601e0(void *a1)
{
    sub_140b6f680(a1 + 8); return;
}
