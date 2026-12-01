/* sub_1411e2290 @ 0x1411e2290
 * 44 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e2295 __chkstk
 *   0x1411e22a4 _onexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519f38 g_142519f38 write 4
 * interface:
 *   signature: void sub_1411e2290()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e2290 sub_1411e2290 (44 bytes)
// likely: that there is no result (heuristic)
void sub_1411e2290(void)
{
    __chkstk();
    *(uint32_u *)&g_142519f38 = _onexit(sub_1411e22c0) != 0;
    return;
}
