/* sub_1412bac50 @ 0x1412bac50
 * source (likely, from 1 reporter call): crypto\ui\ui_util.c
 * 36 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bac55 __chkstk
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fc3238 "crypto\\ui\\ui_util.c"
 * interface:
 *   signature: void sub_1412bac50()  [parameters at least these (a tail call or code the analysis does not follow may also read rdx, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412bac50 sub_1412bac50 (36 bytes)
// likely: that there is no result (heuristic)
void sub_1412bac50(void)
{
    __chkstk();
    sub_1411e1720(); return;
}
