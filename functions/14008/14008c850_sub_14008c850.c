/* sub_14008c850 @ 0x14008c850
 * 42 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251bc60 g_14251bc60 write 1
 *   0x14251bc70 g_14251bc70 write 16
 * interface:
 *   signature: void sub_14008c850()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008c850 sub_14008c850 (42 bytes)
// likely: that there is no result (heuristic)
void sub_14008c850(void)
{
    *(uint64_u *)&g_14251bc70 = 0;
    *(uint64_u *)((void *)&g_14251bc70 + 8) = 15;
    *(uint8_t *)&g_14251bc60 = 0;
    atexit(sub_14008c700); return;
}
