/* sub_1401e1220 @ 0x1401e1220
 * 131 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401e1299 sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141d5d278 u"TerrainVertexFactory"
 *   0x141d5d2a8 u"FTerrainVertexFactory"
 * globals:
 *   0x142509990 g_142509990 arg
 * interface:
 *   signature: void sub_1401e1220()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401e1220 sub_1401e1220 (131 bytes)
// likely: that there is no result (heuristic)
void sub_1401e1220(void)
{
    sub_140944760(&g_142509990, u"FTerrainVertexFactory", u"TerrainVertexFactory", 1, 1, 1, 0, 1, sub_140b769d0, sub_140b855d0, AK__TempAlloc__DumpTempAllocsToFile, AK__WriteBytesCount__Bytes, 713, 0);
    return;
}
