/* sub_1412b7f20 @ 0x1412b7f20
 * 43 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b7f25 __chkstk
 * tail calls:
 *   sub_14120be40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fc2e98 "engines"
 * interface:
 *   signature: void sub_1412b7f20()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412b7f20 sub_1412b7f20 (43 bytes)
// likely: that there is no result (heuristic)
void sub_1412b7f20(void)
{
    __chkstk();
    sub_14120be40("engines", sub_1412b83e0, sub_1412b8380); return;
}
