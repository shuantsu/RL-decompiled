/* sub_14008c880 @ 0x14008c880
 * 36 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x14251bc90 g_14251bc90 write 4
 *   0x14251bca0 g_14251bca0 write 16
 * interface:
 *   signature: void sub_14008c880()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14008c880 sub_14008c880 (36 bytes)
// likely: that there is no result (heuristic)
void sub_14008c880(void)
{
    *(uint64_u *)&g_14251bca0 = 3;
    *(uint64_u *)((void *)&g_14251bca0 + 8) = 15;
    *(uint32_u *)&g_14251bc90 = 0x444141;
    atexit(sub_14008c7a0); return;
}
