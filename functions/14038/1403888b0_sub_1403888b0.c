/* sub_1403888b0 @ 0x1403888b0
 * 51 bytes, 1 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1403888b0(f32 a0@xmm0, f32 a1@xmm1, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {r8, xmm0, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403888b0 sub_1403888b0 (51 bytes)
// likely: the result (heuristic)
float sub_1403888b0(float a1, float a2, uint64_t a3)
{
    float v1;

    v1 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(a3 - 1))) / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)a3));
    return (1.0f - v1) * a2 + v1 * a1;
}
