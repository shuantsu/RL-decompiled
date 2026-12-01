/* sub_1416e0880 @ 0x1416e0880
 * 11 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1416dff90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416e0880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416df970_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1416dff90_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e0880 sub_1416e0880 (11 bytes)
// likely: the result (heuristic)
int32_t sub_1416e0880(struct s_1416dff90_0 *a1, struct s_1416dff90_0 *a2)
{
    return sub_1416dff90(a1, a2, 1);
}
