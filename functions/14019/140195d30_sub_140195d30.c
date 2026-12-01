/* sub_140195d30 @ 0x140195d30
 * 127 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140195da5 sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141ba3698 u"GpuSkinVertexFactory"
 *   0x141ba36c8 u"FGPUSkinMorphVertexFactory"
 * globals:
 *   0x1424f4c10 g_1424f4c10 arg
 * interface:
 *   signature: void sub_140195d30()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140195d30 sub_140195d30 (127 bytes)
// likely: that there is no result (heuristic)
void sub_140195d30(void)
{
    sub_140944760(&g_1424f4c10, u"FGPUSkinMorphVertexFactory", u"GpuSkinVertexFactory", 1, 0, 1, 0, 1, sub_140496560, sub_1404a2910, sub_14049b160, sub_14028edf0, 766, 0);
    return;
}
