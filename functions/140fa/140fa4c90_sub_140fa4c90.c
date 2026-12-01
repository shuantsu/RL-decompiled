/* sub_140fa4c90 @ 0x140fa4c90
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140fa4bb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518358 g_142518358 arg
 * interface:
 *   signature: void sub_140fa4c90()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa4c90 sub_140fa4c90 (12 bytes)
// likely: that there is no result (heuristic)
void sub_140fa4c90(void)
{
    sub_140fa4bb0(&g_142518358); return;
}
