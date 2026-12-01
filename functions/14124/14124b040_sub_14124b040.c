/* sub_14124b040 @ 0x14124b040
 * source (likely, from 1 reporter call): crypto\evp\evp_utils.c:65
 * contains code of (likely; no name: none is this function's alone): geterr (crypto\evp\evp_utils.c:65)
 * 63 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124b045 __chkstk
 *   0x14124b04d sub_1411f1920
 *   0x14124b065 sub_1411f1a40
 * tail calls:
 *   sub_1411f1b40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f8a5c4 "geterr"
 *   0x141f8a5d0 "crypto\\evp\\evp_utils.c"
 * interface:
 *   signature: void sub_14124b040()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14124b040 sub_14124b040 (63 bytes)
// likely: that there is no result (heuristic)
void sub_14124b040(void)
{
    __chkstk();
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\evp_utils.c", 65, "geterr");
    sub_1411f1b40(6, 197, 0) /* likely */; return;
}
