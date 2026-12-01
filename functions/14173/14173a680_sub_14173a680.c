/* sub_14173a680 @ 0x14173a680
 * 14 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141739f70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14173a680(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_141739f70_0; /* likely: accessed elsewhere (types.h) */

// 0x14173a680 sub_14173a680 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_14173a680(struct s_141739f70_0 *a1, int64_t a2)
{
    return sub_141739f70(a1, a2, 0x4000, 1);
}
