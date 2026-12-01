/* enum AKRESULT AK::SoundEngine::SetBusEffect(wchar_t const*, unsigned int, unsigned int) @ 0x140f9ca90
 * name: ?SetBusEffect@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_WII@Z (symbol); C name AK__SoundEngine__SetBusEffect_wchar_t_const_ptr_unsigned_int_unsigned_int
 * 62 bytes, 3 blocks, 20 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9ca9f unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::SetBusEffect(unsigned int, unsigned int, unsigned int)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetBusEffect_wchar_t_const_ptr_unsigned_int_unsigned_int(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9ca90 AK__SoundEngine__SetBusEffect_wchar_t_const_ptr_unsigned_int_unsigned_int (62 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetBusEffect_wchar_t_const_ptr_unsigned_int_unsigned_int(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    v1 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a1);
    if ((uint32_t)v1 == 0) {
        return 14;
    }
    return AK__SoundEngine__SetBusEffect_unsigned_int_unsigned_int_unsigned_int((uint32_t)v1, a2, a3);
}
