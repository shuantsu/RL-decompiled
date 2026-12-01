/* enum AKRESULT AK::SoundEngine::SetRTPCValue(char const*, float, uint64_t, int, enum AkCurveInterpolation, bool) @ 0x140f9dab0
 * name: ?SetRTPCValue@SoundEngine@AK@@YA?AW4AKRESULT@@PEBDM_KHW4AkCurveInterpolation@@_N@Z (symbol); C name AK__SoundEngine__SetRTPCValue_char_const_ptr_float_uint64_t_int_enum_AkCurveInterpolation_bool
 * 137 bytes, 6 blocks, 40 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9db2e sub_140fa03e0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetRTPCValue_char_const_ptr_float_uint64_t_int_enum_AkCurveInterpolation_bool(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9dab0 AK__SoundEngine__SetRTPCValue_char_const_ptr_float_uint64_t_int_enum_AkCurveInterpolation_bool (137 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetRTPCValue_char_const_ptr_float_uint64_t_int_enum_AkCurveInterpolation_bool(void *a1, uint128_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1, v5;
    uint8_t v2, v3, v4, v6;

    v1 = a5;
    v2 = a6;
    if (a1 == NULL) {
        return 14;
    }
    v3 = *(uint8_t *)a1;
    v4 = v3;
    v5 = 0x811c9dc5;
    while (v4 != 0) {
        a1 = a1 + 1;
        v6 = *(uint8_t *)a1;
        v5 = (v5 * 0x1000193) ^ ((uint8_t)(v4 - 65) > 25 ? (uint32_t)v4 : (uint32_t)(uint8_t)(v4 + 32));
        v4 = v6;
    }
    return sub_140fa03e0(v5, a2, a3, 0, a4, v1, v2);
}
