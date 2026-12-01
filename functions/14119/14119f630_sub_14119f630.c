/* sub_14119f630 @ 0x14119f630
 * 43 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119f635 __chkstk
 *   0x14119f63d sub_1411c3d00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519ee4 g_142519ee4 write 4
 *   0x142519ee8 g_142519ee8 write 4
 * interface:
 *   signature: void sub_14119f630()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14119f630 sub_14119f630 (43 bytes)
// likely: that there is no result (heuristic)
void sub_14119f630(void)
{
    __chkstk();
    sub_1411c3d00();
    *(uint32_u *)&g_142519ee4 = 1;
    *(uint32_u *)&g_142519ee8 = 1;
    return;
}
