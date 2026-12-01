/* sub_1419c8030 @ 0x1419c8030
 * 12 bytes, 1 blocks, 2 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1401a3600; the exception handler calls it with that function's frame in rdx
 * tail calls:
 *   sub_1404118f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c8cc0 g_1422c8cc0 arg
 * interface:
 *   signature: void sub_1419c8030()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1419c8030 sub_1419c8030 (12 bytes)
// likely: that there is no result (heuristic)
void sub_1419c8030(void)
{
    sub_1404118f0(&g_1422c8cc0); return;
}
