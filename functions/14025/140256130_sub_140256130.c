/* sub_140256130 @ 0x140256130
 * 28 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403a6150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e91aa8 u"ProductRarity_Secondary"
 * globals:
 *   0x1425168e8 g_1425168e8 arg
 * interface:
 *   signature: void sub_140256130()  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140256130 sub_140256130 (28 bytes)
// likely: that there is no result (heuristic)
void sub_140256130(void)
{
    sub_1403a6150(&g_1425168e8, u"ProductRarity_Secondary", 1); return;
}
