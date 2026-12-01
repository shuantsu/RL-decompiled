/* sub_1401dfd70 @ 0x1401dfd70
 * 127 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401dfde5 sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141d2f510 u"MeshInstancedVertexFactory"
 *   0x141d2f550 u"FParticleInstancedMeshVertexFactory"
 * globals:
 *   0x142508a90 g_142508a90 arg
 * interface:
 *   signature: void sub_1401dfd70()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401dfd70 sub_1401dfd70 (127 bytes)
// likely: that there is no result (heuristic)
void sub_1401dfd70(void)
{
    sub_140944760(&g_142508a90, u"FParticleInstancedMeshVertexFactory", u"MeshInstancedVertexFactory", 1, 0, 1, 0, 1, sub_140abbb70, sub_140ac8ae0, sub_140ac5100, AK__WriteBytesCount__Bytes, 500, 0);
    return;
}
