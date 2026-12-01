/* sub_140ffa020 @ 0x140ffa020
 * 122 bytes, 1 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x14238fe70 g_14238fe70 write 4
 *   0x14238fe74 g_14238fe74 write 4
 *   0x14238fe78 g_14238fe78 write 4
 *   0x14238fe7c g_14238fe7c write 4
 *   0x14238fe80 g_14238fe80 write 2
 *   0x14238fe84 g_14238fe84 write 4
 * interface:
 *   signature: f32@xmm0 sub_140ffa020(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ffa020 sub_140ffa020 (122 bytes)
// likely: the result (heuristic)
float sub_140ffa020(uint32_t a1, uint32_t a2)
{
    float v1, v2;
    uint32_t v3;
    uint16_t v4;

    *(uint32_u *)&g_14238fe74 = a1;
    v1 = (float)(int64_t)(uint64_t)a1;
    *(uint32_u *)&g_14238fe7c = a2;
    v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint16_t)a2)) * 1000.0f / v1;
    *(uint32_u *)&g_14238fe70 = f32_to_i64_trunc(v2);
    *(uint32_u *)&g_14238fe78 = f32_to_i64_trunc(v2 * 0.25f);
    v3 = ((a1 << 7) / 0xbb80 + 7) & 0xfffffff8;
    v4 = (uint32_t)((uint64_t)(uint16_t)a2 - 1) / v3;
    *(uint32_u *)&g_14238fe84 = v3;
    *(uint16_u *)&g_14238fe80 = v4 + 1;
    return v1;
}
