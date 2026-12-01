/* sub_1401e1b90 @ 0x1401e1b90
 * 127 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401e1c05 sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141d6a1e0 u"ApexGpuSkinVertexFactory"
 *   0x141d6a220 u"FGPUSkinVertexFactoryApexClothing"
 * globals:
 *   0x14250a9e0 g_14250a9e0 arg
 * interface:
 *   signature: void sub_1401e1b90()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401e1b90 sub_1401e1b90 (127 bytes)
// likely: that there is no result (heuristic)
void sub_1401e1b90(void)
{
    sub_140944760(&g_14250a9e0, u"FGPUSkinVertexFactoryApexClothing", u"ApexGpuSkinVertexFactory", 1, 0, 1, 0, 1, sub_140bbbba0, sub_140bbdbd0, sub_140bbd0a0, sub_14028edf0, 794, 0);
    return;
}
