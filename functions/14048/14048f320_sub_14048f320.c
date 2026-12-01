/* sub_14048f320 @ 0x14048f320
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Low confidence); state ok
 * thunk: jumps to sub_140300700
 * tail calls:
 *   sub_140300700
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14048f320(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14030ad50_0; /* likely: accessed elsewhere (types.h) */

// 0x14048f320 sub_14048f320 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14048f320(struct s_14030ad50_0 *a1)
{
    sub_140300700(a1); return;
}
