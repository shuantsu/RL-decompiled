/* sub_1411f1000 @ 0x1411f1000
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f1005 __chkstk
 * tail calls:
 *   sub_1412225b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f66310 g_141f66310 arg
 * interface:
 *   signature: i64@rax sub_1411f1000(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f1000 sub_1411f1000 (29 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f1000(uint64_t a1, void *a2)
{
    __chkstk();
    return sub_1412225b0(a1, a2, &g_141f66310);
}
