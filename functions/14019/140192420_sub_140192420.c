/* sub_140192420 @ 0x140192420
 * 143 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140192470 class_141b83d68::class_141b83d68
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141b8a820 u"TDOFGatherPixelShader<NumFPFilterSamples>"
 *   0x141b943b0 u"DOFAndBloomGatherPixelShader"
 *   0x141b94420 u"MainGatherDOF"
 * globals:
 *   0x141b83d88 g_141b83d88 stored
 *   0x1424f3cd0 g_1424f3cd0 write|arg 8
 *   0x1424f3db8 g_1424f3db8 write 8
 *   0x1424f3dc0 g_1424f3dc0 write 8
 * interface:
 *   signature: void sub_140192420()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140192420 sub_140192420 (143 bytes)
// likely: that there is no result (heuristic)
void sub_140192420(void)
{
    class_141b83d68__ctor((struct class_141b83d68 *)&g_1424f3cd0, u"TDOFGatherPixelShader<NumFPFilterSamples>", u"DOFAndBloomGatherPixelShader", u"MainGatherDOF", 3, 836, 0, sub_140445a20, sub_1404549d0);
    *(ptr_u *)&g_1424f3cd0 = (void *)&g_141b83d88;
    *(ptr_u *)&g_1424f3db8 = (void *)sub_140444460;
    *(ptr_u *)&g_1424f3dc0 = (void *)sub_14028edf0;
    atexit(sub_141a04660); return;
}
