/* sub_140e657a0 @ 0x140e657a0
 * 12 bytes, 1 blocks, 2 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_140e654f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142511000 g_142511000 arg
 * interface:
 *   signature: void sub_140e657a0()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140e657a0 sub_140e657a0 (12 bytes)
// likely: that there is no result (heuristic)
void sub_140e657a0(void)
{
    sub_140e654f0(&g_142511000); return;
}
