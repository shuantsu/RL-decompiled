/* sub_14024df90 @ 0x14024df90
 * 27 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14024df9b unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e2fd40 u"Master Audio Bus"
 * globals:
 *   0x142510248 g_142510248 write 4
 * interface:
 *   signature: void sub_14024df90()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14024df90 sub_14024df90 (27 bytes)
// likely: that there is no result (heuristic)
void sub_14024df90(void)
{
    *(uint32_u *)&g_142510248 = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(u"Master Audio Bus");
    return;
}
