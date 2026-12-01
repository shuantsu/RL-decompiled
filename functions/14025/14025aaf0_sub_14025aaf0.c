/* sub_14025aaf0 @ 0x14025aaf0
 * 32 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14025aafb sub_1402d32a0
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1425185c8 g_1425185c8 arg
 * interface:
 *   signature: void sub_14025aaf0()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025aaf0 sub_14025aaf0 (32 bytes)
// likely: that there is no result (heuristic)
void sub_14025aaf0(void)
{
    sub_1402d32a0(&g_1425185c8);
    atexit(sub_141a4a060); return;
}
