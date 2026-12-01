/* sub_141038180 @ 0x141038180
 * 58 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141038190 sub_141037690
 *   0x1410381a0 sub_141037690
 * tail calls:
 *   sub_141037690
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: void sub_141038180(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141037610_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_141037690_0; /* likely: accessed elsewhere (types.h) */

// 0x141038180 sub_141038180 (58 bytes)
// likely: that there is no result (heuristic)
void sub_141038180(struct s_141037690_0 *a1)
{
    sub_141037690(a1, &g_14238fea0);
    sub_141037690((void *)a1 + 40, &g_14238fea0);
    sub_141037690((void *)a1 + 80, &g_14238fea0); return;
}
