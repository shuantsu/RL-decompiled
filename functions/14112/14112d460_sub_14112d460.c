/* sub_14112d460 @ 0x14112d460
 * 5 bytes, 1 blocks, 1 instructions; found by CodeRef (Medium confidence); state ok
 * thunk: jumps to sub_141125160
 * tail calls:
 *   sub_141125160
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14112d460(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141125160_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141125160_0; /* likely: accessed elsewhere (types.h) */

// 0x14112d460 sub_14112d460 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14112d460(struct s_141125160_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r9; // = r9 at entry

    sub_141125160(a1, rdx, __noarg, r9) /* likely */; return;
}
