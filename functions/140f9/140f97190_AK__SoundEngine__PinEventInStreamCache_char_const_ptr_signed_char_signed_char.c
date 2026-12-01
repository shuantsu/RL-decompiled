/* enum AKRESULT AK::SoundEngine::PinEventInStreamCache(char const*, signed char, signed char) @ 0x140f97190
 * name: ?PinEventInStreamCache@SoundEngine@AK@@YA?AW4AKRESULT@@PEBDCC@Z (symbol); C name AK__SoundEngine__PinEventInStreamCache_char_const_ptr_signed_char_signed_char
 * 111 bytes, 6 blocks, 33 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::PinEventInStreamCache(unsigned int, signed char, signed char)
 *   enum AKRESULT AK::SoundEngine::PinEventInStreamCache(unsigned int, signed char, signed char)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__SoundEngine__PinEventInStreamCache_char_const_ptr_signed_char_signed_char(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f97190 AK__SoundEngine__PinEventInStreamCache_char_const_ptr_signed_char_signed_char (111 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__PinEventInStreamCache_char_const_ptr_signed_char_signed_char(void *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1, v2, v4;
    uint32_t v3;

    if (a1 == NULL) {
        AK__SoundEngine__PinEventInStreamCache_unsigned_int_signed_char_signed_char(0, a2, a3); return;
    }
    v1 = *(uint8_t *)a1;
    v2 = v1;
    v3 = 0x811c9dc5;
    while (v2 != 0) {
        a1 = a1 + 1;
        v4 = *(uint8_t *)a1;
        v3 = (v3 * 0x1000193) ^ ((uint8_t)(v2 - 65) > 25 ? (uint32_t)v2 : (uint32_t)(uint8_t)(v2 + 32));
        v2 = v4;
    }
    AK__SoundEngine__PinEventInStreamCache_unsigned_int_signed_char_signed_char(v3, a2, a3); return;
}
