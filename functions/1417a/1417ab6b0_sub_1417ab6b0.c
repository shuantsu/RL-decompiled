/* sub_1417ab6b0 @ 0x1417ab6b0
 * 46 bytes, 1 blocks, 11 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417ab6b0(f32 a0@xmm0, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {xmm0, xmm1, xmm2}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417ab6b0 sub_1417ab6b0 (46 bytes)
// likely: the result (heuristic)
float sub_1417ab6b0(float a1, float a2, float a3)
{
    return (a2 + a2 + a1 * 1.3333334f) * (a1 * 3.1415927f * a1) * a3;
}
