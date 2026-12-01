/* sub_141a49540 @ 0x141a49540
 * 47 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a4954b sub_1402d35a0
 *   0x141a49557 sub_1402d35a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a68160 g_141a68160 addr|stored
 *   0x1423854b0 g_1423854b0 write 8
 *   0x1423854c8 g_1423854c8 arg
 *   0x1423854d8 g_1423854d8 arg
 * interface:
 *   signature: void sub_141a49540()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a49540 sub_141a49540 (47 bytes)
// likely: that there is no result (heuristic)
void sub_141a49540(void)
{
    sub_1402d35a0(&g_1423854d8);
    sub_1402d35a0(&g_1423854c8);
    *(ptr_u *)&g_1423854b0 = (void *)&g_141a68160;
    return;
}
