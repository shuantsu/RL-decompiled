/* enum AKRESULT AK::SoundEngine::SetRTPCValue(unsigned int, float, uint64_t, int, enum AkCurveInterpolation, bool) @ 0x140f9da80
 * name: ?SetRTPCValue@SoundEngine@AK@@YA?AW4AKRESULT@@IM_KHW4AkCurveInterpolation@@_N@Z (symbol); C name AK__SoundEngine__SetRTPCValue_unsigned_int_float_uint64_t_int_enum_AkCurveInterpolation_bool
 * 39 bytes, 1 blocks, 10 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9da9d sub_140fa03e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void AK__SoundEngine__SetRTPCValue_unsigned_int_float_uint64_t_int_enum_AkCurveInterpolation_bool(i32 a0@rcx, v128 a1@xmm1, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f9da80 AK__SoundEngine__SetRTPCValue_unsigned_int_float_uint64_t_int_enum_AkCurveInterpolation_bool (39 bytes)
// likely: that there is no result (heuristic)
void AK__SoundEngine__SetRTPCValue_unsigned_int_float_uint64_t_int_enum_AkCurveInterpolation_bool(uint32_t a1, uint128_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    sub_140fa03e0(a1, a2, a3, 0, a4, a5, a6);
    return;
}
