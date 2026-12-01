/* sub_140199950 @ 0x140199950
 * 137 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401999cf sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141ba7f60 u"LandscapeVertexFactoryMobilePreview"
 *   0x141ba7fa8 u"FLandscapeVertexFactoryMobile"
 * globals:
 *   0x1424f5570 g_1424f5570 arg
 * interface:
 *   signature: void sub_140199950()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140199950 sub_140199950 (137 bytes)
// likely: that there is no result (heuristic)
void sub_140199950(void)
{
    sub_140944760(&g_1424f5570, u"FLandscapeVertexFactoryMobile", u"LandscapeVertexFactoryMobilePreview", 1, 1, 1, 1, 1, sub_1404add10, sub_1404bcfa0, sub_1404b7510, sub_14028edf0, 582, 0);
    return;
}
