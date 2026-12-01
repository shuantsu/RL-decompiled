/* sub_1411e6f50 @ 0x1411e6f50
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e6f55 __chkstk
 * tail calls:
 *   sub_1412225b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f64e78 g_141f64e78 arg
 * interface:
 *   signature: i64@rax sub_1411e6f50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e6f50 sub_1411e6f50 (29 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e6f50(uint64_t a1, void *a2)
{
    __chkstk();
    return sub_1412225b0(a1, a2, &g_141f64e78);
}
