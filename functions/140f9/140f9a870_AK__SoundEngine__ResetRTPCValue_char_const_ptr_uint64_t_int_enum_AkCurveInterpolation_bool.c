/* enum AKRESULT AK::SoundEngine::ResetRTPCValue(char const*, uint64_t, int, enum AkCurveInterpolation, bool) @ 0x140f9a870
 * name: ?ResetRTPCValue@SoundEngine@AK@@YA?AW4AKRESULT@@PEBD_KHW4AkCurveInterpolation@@_N@Z (symbol); C name AK__SoundEngine__ResetRTPCValue_char_const_ptr_uint64_t_int_enum_AkCurveInterpolation_bool
 * 124 bytes, 6 blocks, 37 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   enum AKRESULT AK::SoundEngine::ResetRTPCValue(unsigned int, uint64_t, int, enum AkCurveInterpolation, bool)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax AK__SoundEngine__ResetRTPCValue_char_const_ptr_uint64_t_int_enum_AkCurveInterpolation_bool(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9a870 AK__SoundEngine__ResetRTPCValue_char_const_ptr_uint64_t_int_enum_AkCurveInterpolation_bool (124 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__ResetRTPCValue_char_const_ptr_uint64_t_int_enum_AkCurveInterpolation_bool(void *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v2, v3, v5;
    uint32_t v4;

    v1 = a5;
    if (a1 == NULL) {
        return 14;
    }
    v2 = *(uint8_t *)a1;
    v3 = v2;
    v4 = 0x811c9dc5;
    while (v3 != 0) {
        a1 = a1 + 1;
        v5 = *(uint8_t *)a1;
        v4 = (v4 * 0x1000193) ^ ((uint8_t)(v3 - 65) > 25 ? (uint32_t)v3 : (uint32_t)(uint8_t)(v3 + 32));
        v3 = v5;
    }
    return AK__SoundEngine__ResetRTPCValue_unsigned_int_uint64_t_int_enum_AkCurveInterpolation_bool(v4, a2, a3, a4, v1);
}
