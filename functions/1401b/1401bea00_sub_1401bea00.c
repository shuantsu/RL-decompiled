/* sub_1401bea00 @ 0x1401bea00
 * 74 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401bea0d sub_140944470
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424ffde8 g_1424ffde8 arg
 *   0x1424ffe48 g_1424ffe48 write 8
 *   0x1424ffe50 g_1424ffe50 write 8
 *   0x1424ffe58 g_1424ffe58 write 4
 *   0x1424ffe60 g_1424ffe60 write 16
 *   0x1424ffe70 g_1424ffe70 write 8
 * interface:
 *   signature: void sub_1401bea00()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401bea00 sub_1401bea00 (74 bytes)
// likely: that there is no result (heuristic)
void sub_1401bea00(void)
{
    sub_140944470(&g_1424ffde8, 0);
    *(uint64_u *)&g_1424ffe48 = 0;
    *(uint64_u *)&g_1424ffe50 = 0;
    *(uint32_u *)&g_1424ffe58 = 0;
    *(uint128_u *)&g_1424ffe60 = 0;
    *(uint64_u *)&g_1424ffe70 = 0;
    atexit(sub_141a11a20); return;
}
