/* sub_1415818d0 @ 0x1415818d0
 * 5 bytes, 1 blocks, 1 instructions; found by CodeRef (Medium confidence); state ok
 * thunk: jumps to sub_14155ac90
 * tail calls:
 *   sub_14155ac90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415818d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14155ac90_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14155ac90_0; /* likely: accessed elsewhere (types.h) */

// 0x1415818d0 sub_1415818d0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1415818d0(struct s_14155ac90_0 *a1, void *a2)
{
    sub_14155ac90(a1, a2); return;
}
