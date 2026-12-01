/* sub_1405fae70 @ 0x1405fae70
 * 44 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fae83 sub_1405fab80
 * tail calls:
 *   sub_1405e1180
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fa1d8 g_1424fa1d8 arg
 * interface:
 *   signature: void sub_1405fae70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1405e1180_1; /* likely: accessed elsewhere (types.h) */

// 0x1405fae70 sub_1405fae70 (44 bytes)
// likely: that there is no result (heuristic)
void sub_1405fae70(struct s_1405e1180_1 *a1)
{
    sub_1405fab80(&g_1424fa1d8, a1);
    sub_1405e1180(&g_1424fa1d8, a1); return;
}
