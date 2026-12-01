/* sub_140255b30 @ 0x140255b30
 * 28 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403a6150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e93498 u"Active"
 * globals:
 *   0x142516f48 g_142516f48 arg
 * interface:
 *   signature: void sub_140255b30()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140255b30 sub_140255b30 (28 bytes)
// likely: that there is no result (heuristic)
void sub_140255b30(void)
{
    sub_1403a6150(&g_142516f48, u"Active", 1); return;
}
