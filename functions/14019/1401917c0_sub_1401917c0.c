/* sub_1401917c0 @ 0x1401917c0
 * 143 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140191810 class_141b83d68::class_141b83d68
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x141b8a880 u"FBloomGatherPixelShaderNumFPFilterSamplesTRUE"
 *   0x141b94390 u"MainGatherBloom"
 *   0x141b943b0 u"DOFAndBloomGatherPixelShader"
 * globals:
 *   0x141b83d88 g_141b83d88 stored
 *   0x1424f3dd0 g_1424f3dd0 write|arg 8
 *   0x1424f3eb8 g_1424f3eb8 write 8
 *   0x1424f3ec0 g_1424f3ec0 write 8
 * interface:
 *   signature: void sub_1401917c0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401917c0 sub_1401917c0 (143 bytes)
// likely: that there is no result (heuristic)
void sub_1401917c0(void)
{
    class_141b83d68__ctor((struct class_141b83d68 *)&g_1424f3dd0, u"FBloomGatherPixelShaderNumFPFilterSamplesTRUE", u"DOFAndBloomGatherPixelShader", u"MainGatherBloom", 3, 836, 0, sub_140445960, sub_1404547a0);
    *(ptr_u *)&g_1424f3dd0 = (void *)&g_141b83d88;
    *(ptr_u *)&g_1424f3eb8 = (void *)sub_140444460;
    *(ptr_u *)&g_1424f3ec0 = (void *)sub_14028edf0;
    atexit(sub_141a04120); return;
}
