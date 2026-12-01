/* sub_1401e1c10 @ 0x1401e1c10
 * 127 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401e1c85 sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141d6a148 u"ApexGpuSkinVertexFactory_1Bone"
 *   0x141d6a190 u"FGPUSkinVertexFactoryApexDestructible"
 * globals:
 *   0x14250a990 g_14250a990 arg
 * interface:
 *   signature: void sub_1401e1c10()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401e1c10 sub_1401e1c10 (127 bytes)
// likely: that there is no result (heuristic)
void sub_1401e1c10(void)
{
    sub_140944760(&g_14250a990, u"FGPUSkinVertexFactoryApexDestructible", u"ApexGpuSkinVertexFactory_1Bone", 1, 0, 1, 0, 1, sub_140bbbc00, sub_140bbdbd0, sub_140bbd0a0, sub_14028edf0, 787, 0);
    return;
}
