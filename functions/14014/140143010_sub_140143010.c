/* sub_140143010 @ 0x140143010
 * 39 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f090 g_14251f090 write 8
 *   0x14251f098 g_14251f098 write 16
 * interface:
 *   signature: void sub_140143010()  [parameters at least these (a tail call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140143010 sub_140143010 (39 bytes)
// likely: that there is no result (heuristic)
void sub_140143010(void)
{
    *(uint64_u *)&g_14251f090 = 0x1fffffffffffffff;
    *(uint128_u *)&g_14251f098 = 0;
    atexit(sub_140138040); return;
}
