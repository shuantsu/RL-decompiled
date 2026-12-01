/* sub_1400516e1 @ 0x1400516e1
 * 157 bytes, 1 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1400516e1(v128 a0@xmm0)  [parameters proven; result likely]
 *   summary: reads {xmm0, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13}; writes {xmm0, xmm7}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400516e1 sub_1400516e1 (157 bytes)
// likely: the result (heuristic)
uint128_t sub_1400516e1(uint128_t a1)
{
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t v1, v2, v3, v4, v5;

    v1 = v_shuffle8x16(xmm7, xmm7, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11) ^ xmm7;
    v2 = v_lshr32x4(~xmm9 & a1, 4);
    v3 = a1 & xmm9;
    v4 = pshufb(xmm11, v3);
    v5 = v3 ^ v2;
    return pshufb(xmm12, pshufb(xmm10, pshufb(xmm10, v5) ^ v4) ^ v2) ^ pshufb(xmm13, pshufb(xmm10, pshufb(xmm10, v2) ^ v4) ^ v5) ^ (v_shuffle8x16(v1, v1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7) ^ v1 ^ u128(0x5b5b5b5b5b5b5b5b, 0x5b5b5b5b5b5b5b5b));
}
