/* sub_1401a2a20 @ 0x1401a2a20
 * 137 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401a2a9f sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141bf2d10 u"LocalVertexFactory"
 *   0x141bf2d38 u"FSplineMeshVertexFactory"
 * globals:
 *   0x1424f74b0 g_1424f74b0 arg
 * interface:
 *   signature: void sub_1401a2a20()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401a2a20 sub_1401a2a20 (137 bytes)
// likely: that there is no result (heuristic)
void sub_1401a2a20(void)
{
    sub_140944760(&g_1424f74b0, u"FSplineMeshVertexFactory", u"LocalVertexFactory", 1, 1, 1, 1, 1, sub_14056a770, sub_1405818a0, sub_140579990, sub_14028edf0, 642, 0);
    return;
}
