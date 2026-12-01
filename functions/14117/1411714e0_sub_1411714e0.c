/* sub_1411714e0 @ 0x1411714e0
 * 361 bytes, 1 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 18 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1411714e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411714e0 sub_1411714e0 (361 bytes)
// likely: the result (heuristic)
float sub_1411714e0(int64_t a1, int64_t a2, int64_t a3, int64_t a4)
{
    float v1, v2, v3, v4;

    v1 = (float)a1;
    v2 = (float)a3;
    v3 = (float)a4;
    v4 = (float)a2;
    return (v1 * 0.371f + 200.0f + v4 * 5.259f + v2 * 25.474f + v3 * 0.131f + (v1 * 0.414f + 200.0f + v4 * 6.678f + v2 * 62.007f + v3 * 0.065f) + (v1 * 0.562f + 200.0f + v4 * 8.19f + v2 * 75.523f + v3 * 0.008f) + (v1 * 0.272f + 200.0f + v4 * 5.018f + v2 * 29.297f + v3 * 0.07f)) * 0.25f;
}
