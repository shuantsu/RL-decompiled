/* sub_14119f670 @ 0x14119f670
 * 60 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119f675 __chkstk
 *   0x14119f67d sub_1411a2c20
 *   0x14119f682 sub_1411c3790
 *   0x14119f68e sub_1411e1a80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519ed8 g_142519ed8 write 4
 *   0x142519edc g_142519edc write 4
 * interface:
 *   signature: void sub_14119f670()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14119f670 sub_14119f670 (60 bytes)
// likely: that there is no result (heuristic)
void sub_14119f670(void)
{
    __chkstk();
    sub_1411a2c20();
    sub_1411c3790();
    sub_1411e1a80(sub_14119f6b0);
    *(uint32_u *)&g_142519ed8 = 1;
    *(uint32_u *)&g_142519edc = 1;
    return;
}
