/* enum AKRESULT AK::SoundEngine::ResetRTPCValueByPlayingID(wchar_t const*, unsigned int, int, enum AkCurveInterpolation, bool) @ 0x140f9aac0
 * name: ?ResetRTPCValueByPlayingID@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_WIHW4AkCurveInterpolation@@_N@Z (symbol); C name AK__SoundEngine__ResetRTPCValueByPlayingID_h56b7516b
 * 93 bytes, 3 blocks, 27 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9aaf1 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::ResetRTPCValueByPlayingID(unsigned int, unsigned int, int, enum AkCurveInterpolation, bool)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__ResetRTPCValueByPlayingID_h56b7516b(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9aac0 AK__SoundEngine__ResetRTPCValueByPlayingID_h56b7516b (93 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__ResetRTPCValueByPlayingID_h56b7516b(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a5;
    if (a1 != 0) {
        v2 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a1);
        return AK__SoundEngine__ResetRTPCValueByPlayingID_unsigned_int_unsigned_int_int_enum_AkCurveInterpolation_bool((uint32_t)v2, a2, a3, a4, v1);
    }
    return 14;
}
