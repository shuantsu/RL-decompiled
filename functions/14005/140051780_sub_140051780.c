/* sub_140051780 @ 0x140051780
 * 46 bytes, 1 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_140051780(v128 a0@xmm0)  [parameters proven; result likely]
 *   summary: reads {r11, xmm0, xmm9}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140051780 sub_140051780 (46 bytes)
// likely: the result (heuristic)
uint128_t sub_140051780(uint128_t a1)
{
    uint128_t xmm9; // = xmm9 at entry
    void *r11; // = r11 at entry

    return pshufb(*(uint128_u *)(r11 + 16), v_lshr32x4(~xmm9 & a1, 4)) ^ pshufb(*(uint128_u *)r11, a1 & xmm9);
}
