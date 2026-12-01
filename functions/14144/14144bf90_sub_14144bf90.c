/* sub_14144bf90 @ 0x14144bf90
 * 209 bytes, 1 blocks, 55 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14144bf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14144bf90 sub_14144bf90 (209 bytes)
// likely: the result (heuristic)
void *sub_14144bf90(void *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v3, v5, v7;
    float v2, v4, v6, v8;

    v1 = v_sitof32x4((uint128_t)*(uint8_t *)(a3 + 2));
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(a2 + 2)));
    *(uint8_t *)(a1 + 2) = f64_to_i64_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v1, as_u32((as_f32((uint32_t)v1) - v2) * a4 + v2), 0, 32))) + 0.5);
    v3 = v_sitof32x4((uint128_t)*(uint8_t *)(a3 + 1));
    v4 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(a2 + 1)));
    *(uint8_t *)(a1 + 1) = f64_to_i64_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v3, as_u32((as_f32((uint32_t)v3) - v4) * a4 + v4), 0, 32))) + 0.5);
    v5 = v_sitof32x4((uint128_t)*(uint8_t *)a3);
    v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)a2));
    *(uint8_t *)a1 = f64_to_i64_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v5, as_u32((as_f32((uint32_t)v5) - v6) * a4 + v6), 0, 32))) + 0.5);
    v7 = v_sitof32x4((uint128_t)*(uint8_t *)(a3 + 3));
    v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(a2 + 3)));
    *(uint8_t *)(a1 + 3) = f64_to_i64_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v7, as_u32((as_f32((uint32_t)v7) - v8) * a4 + v8), 0, 32))) + 0.5);
    return a1;
}
