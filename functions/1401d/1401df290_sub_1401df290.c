/* sub_1401df290 @ 0x1401df290
 * 127 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401df305 sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141d2e420 u"ParticleBeamTrailVertexFactory"
 *   0x141d2e460 u"FParticleBeamTrailDynamicParameterVertexFactory"
 * globals:
 *   0x142508830 g_142508830 arg
 * interface:
 *   signature: void sub_1401df290()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401df290 sub_1401df290 (127 bytes)
// likely: that there is no result (heuristic)
void sub_1401df290(void)
{
    sub_140944760(&g_142508830, u"FParticleBeamTrailDynamicParameterVertexFactory", u"ParticleBeamTrailVertexFactory", 1, 0, 1, 0, 1, sub_140aa6d90, sub_140ab6a20, sub_140ab07c0, AK__WriteBytesCount__Bytes, 657, 0);
    return;
}
