/* enum AKRESULT AK::SoundEngine::SeekOnEvent(wchar_t const*, uint64_t, float, bool, unsigned int) @ 0x140f9bac0
 * name: ?SeekOnEvent@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_W_KM_NI@Z (symbol); C name AK__SoundEngine__SeekOnEvent_wchar_t_const_ptr_uint64_t_float_bool_unsigned_int
 * 62 bytes, 1 blocks, 17 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9bad9 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::SeekOnEvent(unsigned int, uint64_t, float, bool, unsigned int)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void AK__SoundEngine__SeekOnEvent_wchar_t_const_ptr_uint64_t_float_bool_unsigned_int(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i8 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9bac0 AK__SoundEngine__SeekOnEvent_wchar_t_const_ptr_uint64_t_float_bool_unsigned_int (62 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__SeekOnEvent_wchar_t_const_ptr_uint64_t_float_bool_unsigned_int(uint64_t a1, uint64_t a2, uint128_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t v1;

    v1 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a1);
    AK__SoundEngine__SeekOnEvent_unsigned_int_uint64_t_float_bool_unsigned_int((uint32_t)v1, a2, a3, a4, a5); return;
}
