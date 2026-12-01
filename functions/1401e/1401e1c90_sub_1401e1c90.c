/* sub_1401e1c90 @ 0x1401e1c90
 * 137 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401e1d0f sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141d6a0f0 u"LocalVertexFactory"
 *   0x141d6a118 u"FLocalVertexFactoryApex"
 * globals:
 *   0x14250a940 g_14250a940 arg
 * interface:
 *   signature: void sub_1401e1c90()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401e1c90 sub_1401e1c90 (137 bytes)
// likely: that there is no result (heuristic)
void sub_1401e1c90(void)
{
    sub_140944760(&g_14250a940, u"FLocalVertexFactoryApex", u"LocalVertexFactory", 1, 1, 1, 1, 1, sub_1404d1c80, sub_140bbdbd0, AK__TempAlloc__DumpTempAllocsToFile, sub_14028edf0, 576, 0);
    return;
}
