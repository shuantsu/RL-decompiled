/* sub_14019ee30 @ 0x14019ee30
 * 23 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403002f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_14019ee30()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14019ee30 sub_14019ee30 (23 bytes)
// likely: that there is no result (heuristic)
void sub_14019ee30(void)
{
    sub_1403002f0(&g_1424f6f60, 0x40000, 16); return;
}
