/* sub_14179e740 @ 0x14179e740
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_1417a2a60
 * tail calls:
 *   sub_1417a2a60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14179e740(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14179e750_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1417a2a60_0; /* likely: accessed elsewhere (types.h) */

// 0x14179e740 sub_14179e740 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14179e740(struct s_1417a2a60_0 *a1)
{
    sub_1417a2a60(a1); return;
}
