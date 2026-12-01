/* sub_1405e1170 @ 0x1405e1170
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405e1180
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fa1d8 g_1424fa1d8 arg
 * interface:
 *   signature: void sub_1405e1170(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1405e1180_1; /* likely: accessed elsewhere (types.h) */

// 0x1405e1170 sub_1405e1170 (15 bytes)
// likely: that there is no result (heuristic)
void sub_1405e1170(struct s_1405e1180_1 *a1)
{
    sub_1405e1180(&g_1424fa1d8, a1); return;
}
