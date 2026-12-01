/* sub_1401dfeb0 @ 0x1401dfeb0
 * 127 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401dff25 sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141d38d20 u"ParticleSpriteVertexFactory"
 *   0x141d38d58 u"FParticleSubUVVertexFactory"
 * globals:
 *   0x142508bf0 g_142508bf0 arg
 * interface:
 *   signature: void sub_1401dfeb0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401dfeb0 sub_1401dfeb0 (127 bytes)
// likely: that there is no result (heuristic)
void sub_1401dfeb0(void)
{
    sub_140944760(&g_142508bf0, u"FParticleSubUVVertexFactory", u"ParticleSpriteVertexFactory", 1, 0, 1, 0, 1, sub_140ad77b0, sub_140ae2970, sub_140adf110, AK__WriteBytesCount__Bytes, 784, 0);
    return;
}
