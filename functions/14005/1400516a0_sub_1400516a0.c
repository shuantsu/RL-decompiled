/* sub_1400516a0 @ 0x1400516a0
 * 31 bytes, 1 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_1400516a0()  [parameters proven; result likely]
 *   summary: reads {xmm6, xmm7}; writes {xmm0, xmm6}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400516a0 sub_1400516a0 (31 bytes)
// likely: the result (heuristic)
uint128_t sub_1400516a0(void)
{
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry

    return xmm6 ^ v_shuffle32x4(xmm6, xmm6, 0, 0, 0, 2) ^ v_shuffle32x4(xmm7, xmm7, 2, 3, 3, 3);
}
