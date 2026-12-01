/* sub_141350130 @ 0x141350130
 * 43 bytes, 1 blocks, 13 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141350130(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141350130 sub_141350130 (43 bytes)
// likely: the result (heuristic)
float sub_141350130(void *a1)
{
    return as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)((((((uint32_t)*(uint8_t *)(a1 + 2) << 8) | *(uint8_t *)(a1 + 1)) << 8) | *(uint8_t *)a1) << 8) >> 12))) * 1.9073486e-6f;
}
