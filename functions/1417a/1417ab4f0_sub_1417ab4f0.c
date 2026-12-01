/* sub_1417ab4f0 @ 0x1417ab4f0
 * 27 bytes, 1 blocks, 7 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417ab4f0(f32 a0@xmm0, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {xmm0, xmm1}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417ab4f0 sub_1417ab4f0 (27 bytes)
// likely: the result (heuristic)
float sub_1417ab4f0(float a1, float a2)
{
    return a1 * 4.1887903f * a1 * a1 * a2;
}
