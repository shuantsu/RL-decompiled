/* sub_14015d210 @ 0x14015d210
 * 48 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b1798 g_1422b1798 write 4
 *   0x1422b17a0 g_1422b17a0 write 4
 *   0x1422b17a4 g_1422b17a4 write 4
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: void sub_14015d210()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14015d210 sub_14015d210 (48 bytes)
// likely: that there is no result (heuristic)
void sub_14015d210(void)
{
    *(uint32_u *)&g_1422b1798 = *(uint32_u *)&g_1422b5170;
    *(uint32_u *)&g_1422b17a0 = *(uint32_u *)&g_1422b5178;
    *(uint32_u *)&g_1422b17a4 = *(uint32_u *)&g_1424f20d8;
    atexit(sub_141a02260); return;
}
