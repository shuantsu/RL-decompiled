/* sub_1418f79a0 @ 0x1418f79a0
 * 45 bytes, 7 blocks, 15 instructions; found by GapScan (Low confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1418f79a0(f32 a0@xmm0, f32 a1@xmm1, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {r8, xmm0, xmm1}; writes {xmm0}; preserves {rax, rcx, rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418f79a0 sub_1418f79a0 (45 bytes)
// likely: the result (heuristic)
float sub_1418f79a0(float a1, float a2, uint32_t a3)
{
    if (a3 == 0) {
        return (a1 + a2) * 0.5f;
    }
    if (a3 == 1) {
        return f32_min_x86(a1, a2);
    }
    if (a3 == 2) {
        return a1 * a2;
    }
    return f32_max_x86(a1, a2);
}
