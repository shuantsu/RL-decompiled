/* sub_1401e0f50 @ 0x1401e0f50
 * 131 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401e0fc9 sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141d5d308 u"TerrainVertexFactory"
 *   0x141d5d338 u"FTerrainDecalVertexFactory"
 * globals:
 *   0x1425099e0 g_1425099e0 arg
 * interface:
 *   signature: void sub_1401e0f50()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401e0f50 sub_1401e0f50 (131 bytes)
// likely: that there is no result (heuristic)
void sub_1401e0f50(void)
{
    sub_140944760(&g_1425099e0, u"FTerrainDecalVertexFactory", u"TerrainVertexFactory", 1, 1, 1, 0, 1, sub_140b769c0, sub_140b85420, sub_140b7f110, AK__WriteBytesCount__Bytes, 713, 0);
    return;
}
