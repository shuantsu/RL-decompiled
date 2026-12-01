/* sub_140f85730 @ 0x140f85730
 * 200 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140f85730(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f85730 sub_140f85730 (200 bytes)
// likely: the result (heuristic)
float sub_140f85730(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = as_f32((uint32_t)v_sitof32x4((uint128_t)(a5 - a3)));
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(a6 - a4)));
    v3 = v2 * v2 + v1 * v1;
    v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)(a1 - a3))) * v1 + as_f32((uint32_t)v_sitof32x4((uint128_t)(a2 - a4))) * v2;
    if (v3 > 0.0f) {
        v4 = v4 / v3;
    }
    if (0.0f > v4) {
        v5 = 0.0f;
    } else {
        v5 = f32_min_x86(1.0f, v4);
    }
    v6 = v5 * v1 + as_f32((uint32_t)v_sitof32x4((uint128_t)a3)) - as_f32((uint32_t)v_sitof32x4((uint128_t)a1));
    v7 = v5 * v2 + as_f32((uint32_t)v_sitof32x4((uint128_t)a4)) - as_f32((uint32_t)v_sitof32x4((uint128_t)a2));
    return v7 * v7 + v6 * v6;
}
