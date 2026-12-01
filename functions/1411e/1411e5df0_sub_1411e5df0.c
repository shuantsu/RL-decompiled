/* sub_1411e5df0 @ 0x1411e5df0
 * source (likely, from 1 reporter call): crypto\x509\x509_vpm.c
 * 33 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e5df5 __chkstk
 * tail calls:
 *   sub_1411edbf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f64d90 "crypto\\x509\\x509_vpm.c"
 * interface:
 *   signature: void sub_1411e5df0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e5df0 sub_1411e5df0 (33 bytes)
// likely: that there is no result (heuristic)
void sub_1411e5df0(void *a1)
{
    __chkstk();
    sub_1411edbf0(a1, "crypto\\x509\\x509_vpm.c", 28) /* likely */; return;
}
