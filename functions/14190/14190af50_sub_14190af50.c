/* sub_14190af50 @ 0x14190af50
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_14190c9c0
 * tail calls:
 *   sub_14190c9c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14190af50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14190c9c0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14190c9c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14190af50 sub_14190af50 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_14190af50(struct s_14190c9c0_0 *a1, void *a2)
{
    return sub_14190c9c0(a1, a2);
}
