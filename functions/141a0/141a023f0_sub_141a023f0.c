/* sub_141a023f0 @ 0x141a023f0
 * 12 bytes, 1 blocks, 2 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1402d3340
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423d1b58 g_1423d1b58 arg
 * interface:
 *   signature: void sub_141a023f0()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a023f0 sub_141a023f0 (12 bytes)
// likely: that there is no result (heuristic)
void sub_141a023f0(void)
{
    sub_1402d3340(&g_1423d1b58); return;
}
