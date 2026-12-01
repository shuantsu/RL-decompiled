/* sub_1401998c0 @ 0x1401998c0
 * 137 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14019993f sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141baafa0 u"LocalVertexFactory"
 *   0x141baafd0 u"FInstancedStaticMeshVertexFactory"
 * globals:
 *   0x1424f54c0 g_1424f54c0 arg
 * interface:
 *   signature: void sub_1401998c0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401998c0 sub_1401998c0 (137 bytes)
// likely: that there is no result (heuristic)
void sub_1401998c0(void)
{
    sub_140944760(&g_1424f54c0, u"FInstancedStaticMeshVertexFactory", u"LocalVertexFactory", 1, 1, 1, 1, 1, sub_1404adca0, sub_1404bcf20, sub_1404b7440, sub_14028edf0, 625, 0);
    return;
}
