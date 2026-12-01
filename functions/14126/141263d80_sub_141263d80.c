/* sub_141263d80 @ 0x141263d80
 * source (likely, from 1 reporter call): crypto\property\property_parse.c:272
 * 35 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141263d85 __chkstk
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f90e00 "crypto\\property\\property_parse.c"
 * interface:
 *   signature: void sub_141263d80()  [parameters at least these (a tail call may also read rcx, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141263d80 sub_141263d80 (35 bytes)
// likely: that there is no result (heuristic)
void sub_141263d80(void)
{
    __chkstk();
    sub_1411e1720(); return;
}
