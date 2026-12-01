/* sub_140ea2e40 @ 0x140ea2e40
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to sub_1403785b0
 * tail calls:
 *   sub_1403785b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ea2e40(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403785b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1403785b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ea2e40 sub_140ea2e40 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140ea2e40(struct s_1403785b0_0 *a1)
{
    sub_1403785b0(a1); return;
}
