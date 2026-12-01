/* sub_1401a3600 @ 0x1401a3600
 * 34 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c8030
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c8da8 g_1422c8da8 read|write 4
 * interface:
 *   signature: void sub_1401a3600()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401a3600 sub_1401a3600 (34 bytes)
// likely: that there is no result (heuristic)
void sub_1401a3600(void)
{
    *(uint32_u *)&g_1422c8da8 = (*(uint32_u *)&g_1422c8da8 & 0xff83c008) | 0x20008;
    atexit(sub_141a0bd30); return;
}
