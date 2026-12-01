/* sub_1411c3790 @ 0x1411c3790
 * 103 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c3795 __chkstk
 *   0x1411c37b2 qsort (import)
 *   0x1411c37cf qsort (import)
 * tail calls:
 *   qsort (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142399940 g_142399940 arg
 *   0x142399ad0 g_142399ad0 arg
 *   0x14239cf00 g_14239cf00 arg
 * interface:
 *   signature: void sub_1411c3790()  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411c3790 sub_1411c3790 (103 bytes)
// likely: that there is no result (heuristic)
void sub_1411c3790(void)
{
    __chkstk();
    qsort(&g_142399940, 5, 80, sub_1411c07b0) /* likely */;
    qsort(&g_142399ad0, 167, 80, sub_1411c07b0) /* likely */;
    qsort(&g_14239cf00, 2, 80, sub_1411c07b0) /* likely */; return;
}
