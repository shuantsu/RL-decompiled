/* sub_14079fb20 @ 0x14079fb20
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Low confidence); state ok
 * thunk: jumps to sub_14079fb30
 * tail calls:
 *   sub_14079fb30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14079fb20(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14079fb30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14079fb30_0; /* likely: accessed elsewhere (types.h) */

// 0x14079fb20 sub_14079fb20 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14079fb20(struct s_14079fb30_0 *a1)
{
    sub_14079fb30(a1); return;
}
