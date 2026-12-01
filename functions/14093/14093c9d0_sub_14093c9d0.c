/* sub_14093c9d0 @ 0x14093c9d0
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_14093f1a0
 * tail calls:
 *   sub_14093f1a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14093c9d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14093f1a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14093f1a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14093c9d0 sub_14093c9d0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14093c9d0(struct s_14093f1a0_0 *a1, uint64_t a2)
{
    sub_14093f1a0(a1, a2); return;
}
