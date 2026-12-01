/* sub_140604f40 @ 0x140604f40
 * 49 bytes, 5 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140604f40(v128 a0@xmm0)  [parameters proven; result likely]
 *   summary: reads {xmm0}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140604f40 sub_140604f40 (49 bytes)
// likely: the result (heuristic)
uint128_t sub_140604f40(uint128_t a1)
{
    if (as_f32((uint32_t)a1) > 2.0f) {
        return insert128(a1, as_u32(as_f32((uint32_t)a1) + -4.0f), 0, 32);
    }
    if (-2.0f > as_f32((uint32_t)a1)) {
        a1 = insert128(a1, as_u32(as_f32((uint32_t)a1) + 4.0f), 0, 32);
    }
    return a1;
}
