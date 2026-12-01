/* sub_1414567b0 @ 0x1414567b0
 * 8 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1414566f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1414567b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414566f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414566f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414567b0 sub_1414567b0 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_1414567b0(struct s_1414566f0_0 *a1, uint32_t a2)
{
    return sub_1414566f0(a1, a2, a2);
}
