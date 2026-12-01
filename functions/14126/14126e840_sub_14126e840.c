/* sub_14126e840 @ 0x14126e840
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126e845 __chkstk
 * tail calls:
 *   sub_14127e060
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a7e0 g_14251a7e0 arg
 * interface:
 *   signature: void sub_14126e840()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14126e840 sub_14126e840 (29 bytes)
// likely: that there is no result (heuristic)
void sub_14126e840(void)
{
    __chkstk();
    sub_14127e060(&g_14251a7e0); return;
}
