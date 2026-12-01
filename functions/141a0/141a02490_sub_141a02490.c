/* sub_141a02490 @ 0x141a02490
 * 12 bytes, 1 blocks, 2 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1402d3dc0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423d19e0 g_1423d19e0 arg
 * interface:
 *   signature: void sub_141a02490()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a02490 sub_141a02490 (12 bytes)
// likely: that there is no result (heuristic)
void sub_141a02490(void)
{
    sub_1402d3dc0(&g_1423d19e0); return;
}
