/* sub_14064df30 @ 0x14064df30
 * 114 bytes, 7 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i16@rax sub_14064df30(f32 a0@xmm0, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, xmm0}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14064df30 sub_14064df30 (114 bytes)
// likely: the result (heuristic)
int16_t sub_14064df30(float a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v2;

    v1 = (uint32_t)a3 - (uint32_t)a2;
    if ((int32_t)(v1 < 0 ? (uint32_t)a2 - (uint32_t)a3 : (uint32_t)v1) >= 32768) {
        if ((int32_t)a2 <= (int32_t)a3) {
            a2 = (uint32_t)a2 + 0x10000;
        } else {
            a3 = (uint32_t)a3 + 0x10000;
        }
    }
    v2 = (uint32_t)a3 - (uint32_t)a2;
    if ((int32_t)(v2 < 0 ? (uint32_t)a2 - (uint32_t)a3 : (uint32_t)v2) <= 4096) {
        a3 = f32_to_i32_trunc(f32_min_x86(1.0f, a1 * 24.0f) * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v2)) + as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)a2)));
    }
    return a3;
}
