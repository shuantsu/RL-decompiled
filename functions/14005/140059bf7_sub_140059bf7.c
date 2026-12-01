/* sub_140059bf7 @ 0x140059bf7
 * 23 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_140059bf7(v128 a0@xmm0, v128 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {xmm0, xmm1, xmm4}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140059bf7 sub_140059bf7 (23 bytes)
// likely: the result (heuristic)
uint128_t sub_140059bf7(uint128_t a1, uint128_t a2)
{
    uint128_t xmm4; // = xmm4 at entry
    uint128_t v1, v2;

    v1 = v_shuffle32x4(xmm4, a1, 0, 0, 5, 4);
    v2 = a1 ^ v1;
    return v2 ^ v_shuffle32x4(v1, v2, 0, 3, 4, 6) ^ v_shuffle32x4(a2, a2, 3, 3, 7, 7);
}
