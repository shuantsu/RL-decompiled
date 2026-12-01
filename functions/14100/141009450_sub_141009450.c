/* sub_141009450 @ 0x141009450
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141034310
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141009450(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141034310_2; /* likely: accessed elsewhere (types.h) */

// 0x141009450 sub_141009450 (15 bytes)
// likely: the result (heuristic)
int32_t sub_141009450(struct s_141034310_2 *a1, uint64_t a2)
{
    return sub_141034310((void *)a1 + 176, a2, a1);
}
