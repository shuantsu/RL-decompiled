/* sub_141234b70 @ 0x141234b70
 * 44 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141234b75 __chkstk
 *   0x141234b7d sub_1411ecba0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a52c g_14251a52c write 4
 *   0x14255ca08 g_14255ca08 write 8
 * interface:
 *   signature: void sub_141234b70()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141234b70 sub_141234b70 (44 bytes)
// likely: that there is no result (heuristic)
void sub_141234b70(void)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411ecba0();
    *(uint64_u *)&g_14255ca08 = v1;
    *(uint32_u *)&g_14251a52c = v1 != 0;
    return;
}
