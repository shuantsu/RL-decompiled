/* sub_141563d60 @ 0x141563d60
 * 10 bytes, 1 blocks, 2 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_141578f40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141563d60(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141561ef0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141578f40_0; /* likely: accessed elsewhere (types.h) */

// 0x141563d60 sub_141563d60 (10 bytes)
// likely: that there is no result (heuristic)
void sub_141563d60(struct s_141578f40_0 *a1)
{
    sub_141578f40(a1, 4); return;
}
