/* sub_141171360 @ 0x141171360
 * 261 bytes, 1 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 17 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141171360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141171360 sub_141171360 (261 bytes)
// likely: the result (heuristic)
float sub_141171360(int64_t a1, int64_t a2, int64_t a3)
{
    float v1, v2, v3;

    v1 = (float)a1;
    v2 = (float)a2;
    v3 = (float)a3;
    return (v1 * 2.963f + 1073.963f + v2 * 77.065f + v3 * 1.695f + (v1 * 3.175f + 642.078f + v2 * 52.016f + v3 * 1.895f) + (v1 * 3.951f + 1313.768f + v2 * 78.93f + v3 * 4.139f) + (v1 * 2.324f + 705.924f + v2 * 49.328f + v3 * 1.423f)) * 0.25f;
}
