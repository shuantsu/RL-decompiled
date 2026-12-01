/* sub_14129d660 @ 0x14129d660
 * source (likely, from 1 reporter call): crypto\ct\ct_x509v3.c
 * 40 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129d665 __chkstk
 * tail calls:
 *   sub_1411edbf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f59100 "NULL"
 *   0x141fb8b58 "crypto\\ct\\ct_x509v3.c"
 * interface:
 *   signature: void sub_14129d660()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14129d660 sub_14129d660 (40 bytes)
// likely: that there is no result (heuristic)
void sub_14129d660(void)
{
    __chkstk();
    sub_1411edbf0("NULL", "crypto\\ct\\ct_x509v3.c", 18) /* likely */; return;
}
