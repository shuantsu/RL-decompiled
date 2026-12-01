/* sub_1412050e0 @ 0x1412050e0
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412050e5 __chkstk
 * tail calls:
 *   sub_1412225b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f82420 g_141f82420 arg
 * interface:
 *   signature: i64@rax sub_1412050e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412050e0 sub_1412050e0 (29 bytes)
// likely: the result (heuristic)
uint64_t sub_1412050e0(uint64_t a1, void *a2)
{
    __chkstk();
    return sub_1412225b0(a1, a2, &g_141f82420);
}
