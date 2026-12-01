/* sub_140191850 @ 0x140191850
 * 143 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401918a0 class_141b83d68::class_141b83d68
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141b8aa00 u"FBloomGatherPixelShaderNumFPFilterSamplesFALSE"
 *   0x141b94390 u"MainGatherBloom"
 *   0x141b943b0 u"DOFAndBloomGatherPixelShader"
 * globals:
 *   0x141b83d88 g_141b83d88 stored
 *   0x1424f3ed0 g_1424f3ed0 write|arg 8
 *   0x1424f3fb8 g_1424f3fb8 write 8
 *   0x1424f3fc0 g_1424f3fc0 write 8
 * interface:
 *   signature: void sub_140191850()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140191850 sub_140191850 (143 bytes)
// likely: that there is no result (heuristic)
void sub_140191850(void)
{
    class_141b83d68__ctor((struct class_141b83d68 *)&g_1424f3ed0, u"FBloomGatherPixelShaderNumFPFilterSamplesFALSE", u"DOFAndBloomGatherPixelShader", u"MainGatherBloom", 3, 836, 0, sub_140445a20, sub_1404549d0);
    *(ptr_u *)&g_1424f3ed0 = (void *)&g_141b83d88;
    *(ptr_u *)&g_1424f3fb8 = (void *)sub_140444460;
    *(ptr_u *)&g_1424f3fc0 = (void *)sub_14028edf0;
    atexit(sub_141a04190); return;
}
