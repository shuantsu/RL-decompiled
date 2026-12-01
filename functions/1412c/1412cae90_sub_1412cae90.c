/* sub_1412cae90 @ 0x1412cae90
 * 36 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cae95 __chkstk
 * tail calls:
 *   sub_1411f1650
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412cae90()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412cae90 sub_1412cae90 (36 bytes)
// likely: that there is no result (heuristic)
void sub_1412cae90(void)
{
    __chkstk();
    sub_1411f1650(sub_141266b90, sub_1411e5e50); return;
}
