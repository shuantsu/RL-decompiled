/* sub_1402b7870 @ 0x1402b7870
 * 143 bytes, 18 blocks, 47 instructions; found by CallTarget (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1402b7870(i64 a0@rcx (unused), f32 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {xmm1, xmm2, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402b7870 sub_1402b7870 (143 bytes)
// likely: the result (heuristic)
uint128_t sub_1402b7870(uint64_t a1, float a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    if (as_f32((uint32_t)a3) > as_f32((uint32_t)a4)) {
        return 0x3f800000;
    }
    if (!f32_unordered(as_f32((uint32_t)a3), as_f32((uint32_t)a4)) && !f32_lessgreater(as_f32((uint32_t)a3), as_f32((uint32_t)a4))) {
        return 0;
    }
    v3 = v2 / v1;
    if (!(0.0f > v3)) {
        if (!(v3 > 0.0f)) {
            return 0;
        }
        if (!(as_f32((uint32_t)a4) >= a2) || !(a2 > as_f32((uint32_t)a4) - v3)) {
            if (a2 > as_f32((uint32_t)a4)) {
                return 0;
            }
            return 0x3f800000;
        }
        a3 = a4;
    } else if (!(a2 >= as_f32((uint32_t)a3)) || !(as_f32((uint32_t)a3) - v3 > a2)) {
        if (as_f32((uint32_t)a3) > a2) {
            return 0;
        }
        return 0x3f800000;
    }
    return insert128(a3, as_u32((as_f32((uint32_t)a3) - a2) / v3), 0, 32);
}
