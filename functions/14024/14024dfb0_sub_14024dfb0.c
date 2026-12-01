/* sub_14024dfb0 @ 0x14024dfb0
 * 27 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14024dfbb unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e2fd68 u"Master Music Bus"
 * globals:
 *   0x1425101fc g_1425101fc write 4
 * interface:
 *   signature: void sub_14024dfb0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14024dfb0 sub_14024dfb0 (27 bytes)
// likely: that there is no result (heuristic)
void sub_14024dfb0(void)
{
    *(uint32_u *)&g_1425101fc = (uint32_t)AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(u"Master Music Bus");
    return;
}
