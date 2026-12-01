/* sub_1413038a0 @ 0x1413038a0
 * 48 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413038a5 __chkstk
 *   0x1413038c6 sub_141303c10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1413038a0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413038a0 sub_1413038a0 (48 bytes)
// likely: that there is no result (heuristic)
void sub_1413038a0(void)
{
    __chkstk();
    sub_141303c10(128, 64, 32, 0x10002, 514);
    return;
}
