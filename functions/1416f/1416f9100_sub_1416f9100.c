/* sub_1416f9100 @ 0x1416f9100
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_1416de920
 * tail calls:
 *   sub_1416de920
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416f9100(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416de920_0; /* likely: accessed elsewhere (types.h) */

// 0x1416f9100 sub_1416f9100 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_1416f9100(struct s_1416de920_0 *a1, void *a2, uint32_t a3, void *a4)
{
    return sub_1416de920(a1, a2, a3, a4);
}
