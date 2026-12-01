/* sub_140604f80 @ 0x140604f80
 * 61 bytes, 7 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140604f80(v128 a0@xmm0)  [parameters proven; result likely]
 *   summary: reads {xmm0}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140604f80 sub_140604f80 (61 bytes)
// likely: the result (heuristic)
uint128_t sub_140604f80(uint128_t a1)
{
    float v1, v2;

    if (as_f32((uint32_t)a1) > 3.1415927f) {
        do {
            v1 = as_f32((uint32_t)a1) + -6.2831855f;
            a1 = insert128(a1, as_u32(v1), 0, 32);
        } while (v1 > 3.1415927f);
    }
    if (-3.1415927f > as_f32((uint32_t)a1)) {
        do {
            v2 = as_f32((uint32_t)a1) + 6.2831855f;
            a1 = insert128(a1, as_u32(v2), 0, 32);
        } while (-3.1415927f > v2);
    }
    return a1;
}
