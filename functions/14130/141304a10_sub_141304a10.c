/* sub_141304a10 @ 0x141304a10
 * source (likely, from 1 reporter call): providers\implementations\ciphers\cipher_aria_ccm.c
 * 38 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141304a15 __chkstk
 * tail calls:
 *   sub_1411e1820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fe4640 "providers\\implementations\\ciphers\\cipher_aria_ccm.c"
 * interface:
 *   signature: void sub_141304a10(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141304a10 sub_141304a10 (38 bytes)
// likely: that there is no result (heuristic)
void sub_141304a10(void *a1)
{
    __chkstk();
    sub_1411e1820(a1, 432, "providers\\implementations\\ciphers\\cipher_aria_ccm.c", 35) /* likely */; return;
}
