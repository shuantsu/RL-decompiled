/* enum AKRESULT AK::SoundEngine::SetRTPCValue(wchar_t const*, float, uint64_t, int, enum AkCurveInterpolation, bool) @ 0x140f9db40
 * name: ?SetRTPCValue@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_WM_KHW4AkCurveInterpolation@@_N@Z (symbol); C name AK__SoundEngine__SetRTPCValue_h5bac3052
 * 114 bytes, 3 blocks, 31 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9db72 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f9db9d sub_140fa03e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetRTPCValue_h5bac3052(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read rdx, xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9db40 AK__SoundEngine__SetRTPCValue_h5bac3052 (114 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetRTPCValue_h5bac3052(uint64_t a1, uint128_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a5;
    v2 = a6;
    if (a1 != 0) {
        v3 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a1);
        return sub_140fa03e0((uint32_t)v3, a2, a3, 0, a4, v1, v2);
    }
    return 14;
}
