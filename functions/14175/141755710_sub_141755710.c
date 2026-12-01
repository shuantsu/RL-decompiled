/* sub_141755710 @ 0x141755710
 * 59 bytes, 4 blocks, 17 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141755710(v128 a0@xmm0, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {xmm0, xmm1}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141755710 sub_141755710 (59 bytes)
// likely: the result (heuristic)
__regs_t sub_141755710(uint128_t a1, float a2)
{
    uint64_t rax; // = rax at entry
    float v1;
    uint128_t v2, v4;
    int32_t v3;
    uint32_t v5;

    v1 = as_f32((uint32_t)a1) / a2 + 0.5f;
    v2 = insert128(a1, as_u32(v1), 0, 32);
    v3 = f32_to_i32_trunc(v1);
    if (v3 != INT32_MIN && f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v3)), v1)) {
        v4 = v_shuffle32x4(v2, v2, 0, 4, 1, 5);
        v5 = (uint32_t)(((uint8_t)((int128_t)v4 < 0) << 3) | (((uint8_t)((v4 >> 95) & 1) << 2) | (((uint8_t)((v4 >> 63) & 1) << 1) | ((v4 >> 31) & 1)))) & 1;
        v2 = v_sitof32x4((uint128_t)(v3 - v5));
        rax = v5;
    }
    return __regs(/*rax*/ rax, /*xmm0*/ insert128(v2, as_u32(as_f32((uint32_t)v2) * a2), 0, 32));
}
