/* sub_1401bdac0 @ 0x1401bdac0
 * 28 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403a6150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141ca8fa0 u"MobilePostProcess.Mobile_Bloom_Tint"
 * globals:
 *   0x1424feec0 g_1424feec0 arg
 * interface:
 *   signature: void sub_1401bdac0()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401bdac0 sub_1401bdac0 (28 bytes)
// likely: that there is no result (heuristic)
void sub_1401bdac0(void)
{
    sub_1403a6150(&g_1424feec0, u"MobilePostProcess.Mobile_Bloom_Tint", 1); return;
}
