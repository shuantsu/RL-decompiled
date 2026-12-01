/* sub_1400516c0 @ 0x1400516c0
 * 33 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_1400516c0(v128 a0@xmm0)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {xmm0, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13}; writes {xmm0, xmm7, xmm8}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400516c0 sub_1400516c0 (33 bytes)
// likely: the result (heuristic)
uint128_t sub_1400516c0(uint128_t a1)
{
    uint128_t v1;

    v1 = v_shuffle32x4(a1, a1, 3, 3, 3, 3);
    return sub_1400516e1(v_shuffle8x16(v1, v1, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0));
}
