/* sub_140195c30 @ 0x140195c30
 * 127 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140195ca5 sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141ba3768 u"GpuSkinVertexFactory"
 *   0x141ba3798 u"FGPUSkinDecalVertexFactory"
 * globals:
 *   0x1424f4c60 g_1424f4c60 arg
 * interface:
 *   signature: void sub_140195c30()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140195c30 sub_140195c30 (127 bytes)
// likely: that there is no result (heuristic)
void sub_140195c30(void)
{
    sub_140944760(&g_1424f4c60, u"FGPUSkinDecalVertexFactory", u"GpuSkinVertexFactory", 1, 0, 1, 0, 1, sub_1404964f0, sub_1404a27e0, sub_14049ad80, sub_14028edf0, 766, 0);
    return;
}
