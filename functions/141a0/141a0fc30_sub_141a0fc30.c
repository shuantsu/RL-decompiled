/* sub_141a0fc30 @ 0x141a0fc30
 * 12 bytes, 1 blocks, 2 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_14074ffb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fdb50 g_1424fdb50 arg
 * interface:
 *   signature: void sub_141a0fc30()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a0fc30 sub_141a0fc30 (12 bytes)
// likely: that there is no result (heuristic)
void sub_141a0fc30(void)
{
    sub_14074ffb0(&g_1424fdb50); return;
}
