/* sub_140efcfe0 @ 0x140efcfe0
 * 115 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140381c90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140efcfe0(v128 a0@xmm0, v128 a1@xmm1, f32 a2@xmm2, v128 a3@xmm3)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140efcfe0 sub_140efcfe0 (115 bytes)
// likely: the result (heuristic)
uint128_t sub_140efcfe0(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    float v1;
    uint128_t v2;

    if (!f32_unordered(as_f32((uint32_t)a3), 0.0f) && !f32_lessgreater(as_f32((uint32_t)a3), 0.0f)) {
        return a2;
    }
    if (!(0.0f > as_f32((uint32_t)a2))) {
        v1 = 1.0f;
    } else {
        v1 = -1.0f;
    }
    v2 = a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    return sub_140381c90(a2, insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)a2 & 0x7fffffff)) * v1), 0, 32), a4, a3);
}
