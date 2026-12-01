/* sub_14123c770 @ 0x14123c770
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123c775 __chkstk
 * tail calls:
 *   sub_14121efa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f87ca0 g_141f87ca0 arg
 * interface:
 *   signature: i64@rax sub_14123c770()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14123c770 sub_14123c770 (29 bytes)
// likely: the result (heuristic)
uint64_t sub_14123c770(void)
{
    __chkstk();
    return sub_14121efa0(&g_141f87ca0);
}
