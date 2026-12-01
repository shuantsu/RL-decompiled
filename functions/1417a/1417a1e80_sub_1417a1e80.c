/* sub_1417a1e80 @ 0x1417a1e80
 * 174 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417a1e80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a1e80 sub_1417a1e80 (174 bytes)
// likely: the result (heuristic)
__regs_t sub_1417a1e80(void *a1, void *a2, void *a3)
{
    bool v1;
    uint32_t v2, v6;
    void *v3;
    float v4, v7;
    uint16_t v5;

    v1 = (*(uint32_u *)(a1 + 4) & 0x7fffffff) > (*(uint32_u *)a1 & 0x7fffffff);
    v2 = (*(uint32_u *)(a1 + 8) & 0x7fffffff) > (*(uint32_u *)(a1 + ((uint64_t)v1 << 2)) & 0x7fffffff) ? 2 : (uint32_t)v1;
    v3 = a1 + ((uint64_t)v2 << 2);
    v4 = 1.0f / as_f32(*(uint32_u *)v3 & 0x7fffffff);
    v5 = lshr64(0x1000201, (uint8_t)(v2 << 3));
    v6 = *(uint32_u *)v3 >> 31;
    v7 = v4 * *(float_u *)(a1 + ((uint64_t)(uint8_t)v5 << 2));
    *(float_u *)a2 = v7;
    *(float_u *)a3 = v4 * *(float_u *)(a1 + ((uint64_t)(uint8_t)(v5 >> 8) << 2));
    return __regs(/*rax*/ (v2 << 1) | v6, /*xmm0*/ insert128(0x3f800000, as_u32(v7), 0, 32));
}
