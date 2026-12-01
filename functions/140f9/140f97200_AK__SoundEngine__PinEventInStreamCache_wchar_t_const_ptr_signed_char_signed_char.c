/* enum AKRESULT AK::SoundEngine::PinEventInStreamCache(wchar_t const*, signed char, signed char) @ 0x140f97200
 * name: ?PinEventInStreamCache@SoundEngine@AK@@YA?AW4AKRESULT@@PEB_WCC@Z (symbol); C name AK__SoundEngine__PinEventInStreamCache_wchar_t_const_ptr_signed_char_signed_char
 * 47 bytes, 1 blocks, 13 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f97211 unsigned int AK::SoundEngine::GetIDFromString(wchar_t const*)
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::PinEventInStreamCache(unsigned int, signed char, signed char)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void AK__SoundEngine__PinEventInStreamCache_wchar_t_const_ptr_signed_char_signed_char(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f97200 AK__SoundEngine__PinEventInStreamCache_wchar_t_const_ptr_signed_char_signed_char (47 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__PinEventInStreamCache_wchar_t_const_ptr_signed_char_signed_char(uint64_t a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = AK__SoundEngine__GetIDFromString_wchar_t_const_ptr(a1);
    AK__SoundEngine__PinEventInStreamCache_unsigned_int_signed_char_signed_char((uint32_t)v1, a2, a3); return;
}
