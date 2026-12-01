/* sub_140381c90 @ 0x140381c90
 * 118 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140381c90(f32 a0@xmm0, v128 a1@xmm1, v128 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm3, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140381c90 sub_140381c90 (118 bytes)
// likely: the result (heuristic)
uint128_t sub_140381c90(float a1, uint128_t a2, uint128_t a3, float a4)
{
    float v1, v2;
    uint128_t v3;

    if (!f32_unordered(a4, 0.0f) && !f32_lessgreater(a4, 0.0f)) {
        return a2;
    }
    v1 = as_f32((uint32_t)a2) - a1;
    if (!(1e-8f > v1 * v1)) {
        v2 = as_f32((uint32_t)a3) * a4;
        if (0.0f > v2) {
            v3 = 0;
        } else {
            v3 = insert128(a3, as_u32(f32_min_x86(v2, 1.0f)), 0, 32);
        }
        return insert128(v3, as_u32(as_f32((uint32_t)v3) * v1 + a1), 0, 32);
    }
    return a2;
}
