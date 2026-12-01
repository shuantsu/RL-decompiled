/* sub_1412ba990 @ 0x1412ba990
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ba995 __chkstk
 * tail calls:
 *   sub_1411ec430
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412ba990()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412ba990 sub_1412ba990 (29 bytes)
// likely: the result (heuristic)
uint64_t sub_1412ba990(void)
{
    __chkstk();
    return sub_1411ec430(sub_1412ba720);
}
