/* sub_1401e08f0 @ 0x1401e08f0
 * 131 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401e0969 sub_140944760
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141d515a8 u"FluidVertexFactory"
 *   0x141d515d0 u"FFluidVertexFactory"
 * globals:
 *   0x1425096a0 g_1425096a0 arg
 * interface:
 *   signature: void sub_1401e08f0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401e08f0 sub_1401e08f0 (131 bytes)
// likely: that there is no result (heuristic)
void sub_1401e08f0(void)
{
    sub_140944760(&g_1425096a0, u"FFluidVertexFactory", u"FluidVertexFactory", 1, 1, 1, 0, 1, sub_140b47670, sub_140b56a70, sub_140b50700, AK__WriteBytesCount__Bytes, 582, 0);
    return;
}
