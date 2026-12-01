/* sub_14025a6e0 @ 0x14025a6e0
 * 28 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403a6150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e8b060 u"WheelAsset"
 * globals:
 *   0x1425166d0 g_1425166d0 arg
 * interface:
 *   signature: void sub_14025a6e0()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025a6e0 sub_14025a6e0 (28 bytes)
// likely: that there is no result (heuristic)
void sub_14025a6e0(void)
{
    sub_1403a6150(&g_1425166d0, u"WheelAsset", 1); return;
}
