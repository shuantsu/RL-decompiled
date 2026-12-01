/* sub_14120c410 @ 0x14120c410
 * 38 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120c415 __chkstk
 *   0x14120c41d sub_141261960
 *   0x14120c422 sub_141262720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a1a4 g_14251a1a4 write 4
 * interface:
 *   signature: void sub_14120c410()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14120c410 sub_14120c410 (38 bytes)
// likely: that there is no result (heuristic)
void sub_14120c410(void)
{
    __chkstk();
    sub_141261960();
    sub_141262720();
    *(uint32_u *)&g_14251a1a4 = 1;
    return;
}
