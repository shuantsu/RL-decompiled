/* sub_141a11a20 @ 0x141a11a20
 * 12 bytes, 1 blocks, 2 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1404397c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffde8 g_1424ffde8 arg
 * interface:
 *   signature: void sub_141a11a20()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a11a20 sub_141a11a20 (12 bytes)
// likely: that there is no result (heuristic)
void sub_141a11a20(void)
{
    sub_1404397c0(&g_1424ffde8); return;
}
