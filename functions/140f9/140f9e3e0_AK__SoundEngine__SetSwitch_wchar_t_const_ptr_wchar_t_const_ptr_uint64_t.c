/* enum AKRESULT AK::SoundEngine::SetSwitch(wchar_t const*, wchar_t const*, uint64_t) @ 0x140f9e3e0
 * name: ?SetSwitch@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_W0_K@Z (symbol); C name AK__SoundEngine__SetSwitch_wchar_t_const_ptr_wchar_t_const_ptr_uint64_t
 * 92 bytes, 4 blocks, 28 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9e3f5 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f9e3ff unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::SetSwitch(unsigned int, unsigned int, uint64_t)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetSwitch_wchar_t_const_ptr_wchar_t_const_ptr_uint64_t(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9e3e0 AK__SoundEngine__SetSwitch_wchar_t_const_ptr_wchar_t_const_ptr_uint64_t (92 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetSwitch_wchar_t_const_ptr_wchar_t_const_ptr_uint64_t(uint64_t a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2;

    v1 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a1);
    v2 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a2);
    if ((uint32_t)v1 != 0) {
        if ((uint32_t)v2 != 0) {
            return AK__SoundEngine__SetSwitch_unsigned_int_unsigned_int_uint64_t((uint32_t)v1, (uint32_t)v2, a3);
        }
    }
    return 14;
}
