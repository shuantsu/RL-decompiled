/* sub_1413395f0 @ 0x1413395f0
 * source (likely, from 1 reporter call): providers\implementations\encode_decode\decode_msblob2key.c
 * 33 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413395f5 __chkstk
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141ffc210 "providers\\implementations\\encode_decode\\decode_msblob2key.c"
 * interface:
 *   signature: void sub_1413395f0()  [parameters at least these (a tail call may also read rcx, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413395f0 sub_1413395f0 (33 bytes)
// likely: that there is no result (heuristic)
void sub_1413395f0(void)
{
    __chkstk();
    sub_1411e1720(); return;
}
