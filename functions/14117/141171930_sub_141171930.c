/* sub_141171930 @ 0x141171930
 * 275 bytes, 1 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 14 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141171930(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141171930 sub_141171930 (275 bytes)
// likely: the result (heuristic)
float sub_141171930(int64_t a1, int64_t a2, int64_t a3)
{
    float v1, v2, v3;

    v1 = (float)a1;
    v2 = (float)a3;
    v3 = (float)a2;
    return (v1 * 0.407f + 200.0f + v3 * 18.92f + v2 * 3.716f + (v1 * 0.445f + 200.0f + v3 * 19.738f + v2 * 7.407f) + (v1 * 0.664f + 200.0f + v3 * 25.981f + v2 * 7.029f) + (v1 * 0.33f + 200.0f + v3 * 16.504f + v2 * 3.0f)) * 0.25f;
}
