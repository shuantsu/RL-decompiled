/* sub_1401e0ec0 @ 0x1401e0ec0
 * 131 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401e0f39 sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141d5ced0 u"LandscapeVertexFactory"
 *   0x141d5cf00 u"FLandscapeVertexFactory"
 * globals:
 *   0x1425098f0 g_1425098f0 arg
 * interface:
 *   signature: void sub_1401e0ec0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401e0ec0 sub_1401e0ec0 (131 bytes)
// likely: that there is no result (heuristic)
void sub_1401e0ec0(void)
{
    sub_140944760(&g_1425098f0, u"FLandscapeVertexFactory", u"LandscapeVertexFactory", 1, 1, 1, 0, 1, sub_140b769b0, sub_140b853d0, sub_140b7f040, sub_14028edf0, 774, 0);
    return;
}
