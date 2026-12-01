/* sub_1403728e0 @ 0x1403728e0
 * 187 bytes, 3 blocks, 52 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1403728e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rdx, r8, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403728e0 sub_1403728e0 (187 bytes)
// likely: the result (heuristic)
void *sub_1403728e0(void *a1, void *a2, void *a3, float a4)
{
    float v1;
    uint8_t v2, v3, v4, v5;

    if (0.0f > a4) {
        v1 = 0.0f;
    } else {
        v1 = f32_min_x86(a4, 1.0f);
    }
    v2 = *(uint8_t *)(a2 + 2);
    v3 = *(uint8_t *)(a2 + 1);
    *(uint8_t *)(a1 + 2) = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint8_t *)(a3 + 2) - (uint32_t)v2))) * v1 + as_f32((uint32_t)v_sitof32x4((uint128_t)v2)));
    v4 = *(uint8_t *)a2;
    *(uint8_t *)(a1 + 1) = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint8_t *)(a3 + 1) - (uint32_t)v3))) * v1 + as_f32((uint32_t)v_sitof32x4((uint128_t)v3)));
    v5 = *(uint8_t *)(a2 + 3);
    *(uint8_t *)a1 = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint8_t *)a3 - (uint32_t)v4))) * v1 + as_f32((uint32_t)v_sitof32x4((uint128_t)v4)));
    *(uint8_t *)(a1 + 3) = f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)(*(uint8_t *)(a3 + 3) - (uint32_t)v5))) * v1 + as_f32((uint32_t)v_sitof32x4((uint128_t)v5)));
    return a1;
}
