/* sub_141171a50 @ 0x141171a50
 * 87 bytes, 1 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x141f4adc8 g_141f4adc8 read|addr|indexed 4
 *   0x141f4ade0 g_141f4ade0 read|addr|indexed 4
 *   0x141f4adf8 g_141f4adf8 read|addr|indexed 4
 *   0x141f4ae10 g_141f4ae10 read|addr|indexed 4
 * interface:
 *   signature: f32@xmm0 sub_141171a50(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141171a50 sub_141171a50 (87 bytes)
// likely: the result (heuristic)
float sub_141171a50(int64_t a1, int32_t a2)
{
    float v1;
    uint64_t v2;

    v1 = (float)a1;
    v2 = (int64_t)a2 << 2;
    return (v1 * *(float_u *)(g_141f4ade0 + v2) + v1 * *(float_u *)(g_141f4adc8 + v2) + v1 * *(float_u *)(g_141f4adf8 + v2) + v1 * *(float_u *)(g_141f4ae10 + v2)) * 0.25f;
}
