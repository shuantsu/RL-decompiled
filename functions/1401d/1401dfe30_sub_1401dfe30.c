/* sub_1401dfe30 @ 0x1401dfe30
 * 127 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401dfea5 sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141d38e00 u"ParticleSpriteVertexFactory"
 *   0x141d38e40 u"FParticleSubUVDynamicParameterVertexFactory"
 * globals:
 *   0x142508c40 g_142508c40 arg
 * interface:
 *   signature: void sub_1401dfe30()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401dfe30 sub_1401dfe30 (127 bytes)
// likely: that there is no result (heuristic)
void sub_1401dfe30(void)
{
    sub_140944760(&g_142508c40, u"FParticleSubUVDynamicParameterVertexFactory", u"ParticleSpriteVertexFactory", 1, 0, 1, 0, 1, sub_140ad77b0, sub_140ae2910, sub_140adf080, AK__WriteBytesCount__Bytes, 784, 0);
    return;
}
