/* sub_141a0e830 @ 0x141a0e830
 * 48 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a0e849 sub_1405535e0
 *   0x141a0e855 sub_140439840
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141c2a228 g_141c2a228 stored
 *   0x1422c8970 g_1422c8970 write|arg 8
 * interface:
 *   signature: void sub_141a0e830()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a0e830 sub_141a0e830 (48 bytes)
// likely: that there is no result (heuristic)
void sub_141a0e830(void)
{
    *(ptr_u *)&g_1422c8970 = (void *)&g_141c2a228;
    sub_1405535e0(&g_1422c8970);
    sub_140439840(&g_1422c8970);
    return;
}
