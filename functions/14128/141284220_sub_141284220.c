/* sub_141284220 @ 0x141284220
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141284225 __chkstk
 * tail calls:
 *   sub_14121fb80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f9dd50 g_141f9dd50 arg
 * interface:
 *   signature: void sub_141284220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141284220 sub_141284220 (29 bytes)
// likely: that there is no result (heuristic)
void sub_141284220(uint64_t a1, void *a2, int64_t a3)
{
    __chkstk();
    sub_14121fb80(a1, a2, a3, &g_141f9dd50); return;
}
