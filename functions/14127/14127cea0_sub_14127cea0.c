/* sub_14127cea0 @ 0x14127cea0
 * source (likely, from 1 reporter call): crypto\self_test_core.c
 * 36 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127cea5 __chkstk
 * tail calls:
 *   sub_1411e1a00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f9c768 "crypto\\self_test_core.c"
 * interface:
 *   signature: void sub_14127cea0()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14127cea0 sub_14127cea0 (36 bytes)
// likely: that there is no result (heuristic)
void sub_14127cea0(void)
{
    __chkstk();
    sub_1411e1a00(16); return;
}
