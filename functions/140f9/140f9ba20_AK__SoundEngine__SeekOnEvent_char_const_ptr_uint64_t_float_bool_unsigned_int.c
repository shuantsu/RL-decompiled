/* enum AKRESULT AK::SoundEngine::SeekOnEvent(char const*, uint64_t, float, bool, unsigned int) @ 0x140f9ba20
 * name: ?SeekOnEvent@SoundEngine@AK@@YA?AW4AKRESULT@@PEBD_KM_NI@Z (symbol); C name AK__SoundEngine__SeekOnEvent_char_const_ptr_uint64_t_float_bool_unsigned_int
 * 92 bytes, 5 blocks, 28 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::SeekOnEvent(unsigned int, uint64_t, float, bool, unsigned int)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void AK__SoundEngine__SeekOnEvent_char_const_ptr_uint64_t_float_bool_unsigned_int(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i8 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9ba20 AK__SoundEngine__SeekOnEvent_char_const_ptr_uint64_t_float_bool_unsigned_int (92 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__SeekOnEvent_char_const_ptr_uint64_t_float_bool_unsigned_int(void *a1, uint64_t a2, uint128_t a3, uint8_t a4, uint64_t a5)
{
    uint8_t v1, v2, v4;
    uint32_t v3;

    if (a1 != NULL) {
        v1 = *(uint8_t *)a1;
        v2 = v1;
        v3 = 0x811c9dc5;
        while (v2 != 0) {
            a1 = a1 + 1;
            v4 = *(uint8_t *)a1;
            v3 = (v3 * 0x1000193) ^ ((uint8_t)(v2 - 65) > 25 ? (uint32_t)v2 : (uint32_t)(uint8_t)(v2 + 32));
            v2 = v4;
        }
    } else {
        v3 = 0;
    }
    AK__SoundEngine__SeekOnEvent_unsigned_int_uint64_t_float_bool_unsigned_int(v3, a2, a3, a4, a5); return;
}
