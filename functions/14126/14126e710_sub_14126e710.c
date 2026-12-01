/* sub_14126e710 @ 0x14126e710
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126e715 __chkstk
 * tail calls:
 *   sub_14121fb80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f95750 g_141f95750 arg
 * interface:
 *   signature: i64@rax sub_14126e710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14126e710 sub_14126e710 (29 bytes)
// likely: the result (heuristic)
uint64_t sub_14126e710(uint64_t a1, void *a2, int64_t a3)
{
    __chkstk();
    return sub_14121fb80(a1, a2, a3, &g_141f95750);
}
