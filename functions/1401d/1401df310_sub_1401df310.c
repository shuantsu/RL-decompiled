/* sub_1401df310 @ 0x1401df310
 * 127 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401df385 sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141d2e3a0 u"ParticleBeamTrailVertexFactory"
 *   0x141d2e3e0 u"FParticleBeamTrailVertexFactory"
 * globals:
 *   0x1425087e0 g_1425087e0 arg
 * interface:
 *   signature: void sub_1401df310()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401df310 sub_1401df310 (127 bytes)
// likely: that there is no result (heuristic)
void sub_1401df310(void)
{
    sub_140944760(&g_1425087e0, u"FParticleBeamTrailVertexFactory", u"ParticleBeamTrailVertexFactory", 1, 0, 1, 0, 1, sub_140aa6d90, sub_140ab6a80, sub_140afec30, AK__WriteBytesCount__Bytes, 657, 0);
    return;
}
