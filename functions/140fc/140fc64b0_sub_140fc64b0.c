/* sub_140fc64b0 @ 0x140fc64b0
 * 117 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc64d1 sub_14170a563
 *   0x140fc6515 sub_140fc2e10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f19310 g_141f19310 read|addr|indexed 1
 * interface:
 *   signature: void sub_140fc64b0(f32 a0@xmm0, f32 a1@xmm1, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rsi, r8, r9, xmm0, xmm1}; writes {rax, rsi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc64b0 sub_140fc64b0 (117 bytes)
// likely: that there is no result (heuristic)
void sub_140fc64b0(float a1, float a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint128_t v2, v3;
    float v4;

    sub_14170a563(a2, a1, /*out rbx*/ &v1, /*out xmm0*/ &v2);
    v3 = v_shuffle32x4(v2, v2, 2, 3, 4, 4);
    v4 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 0, 4, 4));
    sub_140fc2e10(as_f32((uint32_t)v3) * v4, v2, as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 0, 4, 4)) * v4, (uint32_t)((int32_t)*(int8_t *)(g_141f19310 + (uint64_t)v1) + 1), 1, a3);
    return;
}
