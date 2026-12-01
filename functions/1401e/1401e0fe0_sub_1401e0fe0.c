/* sub_1401e0fe0 @ 0x1401e0fe0
 * 131 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401e1059 sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141d5d520 u"TerrainVertexFactory"
 *   0x141d5d550 u"FTerrainFullMorphDecalVertexFactory"
 * globals:
 *   0x142509b20 g_142509b20 arg
 * interface:
 *   signature: void sub_1401e0fe0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401e0fe0 sub_1401e0fe0 (131 bytes)
// likely: that there is no result (heuristic)
void sub_1401e0fe0(void)
{
    sub_140944760(&g_142509b20, u"FTerrainFullMorphDecalVertexFactory", u"TerrainVertexFactory", 1, 1, 1, 0, 1, sub_140b769c0, sub_140b854b0, sub_140b7f260, AK__WriteBytesCount__Bytes, 713, 0);
    return;
}
