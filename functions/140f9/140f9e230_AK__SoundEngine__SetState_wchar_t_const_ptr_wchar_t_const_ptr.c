/* enum AKRESULT AK::SoundEngine::SetState(wchar_t const*, wchar_t const*) @ 0x140f9e230
 * name: ?SetState@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_W0@Z (symbol); C name AK__SoundEngine__SetState_wchar_t_const_ptr_wchar_t_const_ptr
 * 71 bytes, 4 blocks, 23 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9e23d unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 *   0x140f9e247 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::SetState(unsigned int, unsigned int)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetState_wchar_t_const_ptr_wchar_t_const_ptr(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9e230 AK__SoundEngine__SetState_wchar_t_const_ptr_wchar_t_const_ptr (71 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetState_wchar_t_const_ptr_wchar_t_const_ptr(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a1);
    v2 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a2);
    if ((uint32_t)v1 != 0) {
        if ((uint32_t)v2 != 0) {
            return AK__SoundEngine__SetState_unsigned_int_unsigned_int((uint32_t)v1, (uint32_t)v2);
        }
    }
    return 14;
}
