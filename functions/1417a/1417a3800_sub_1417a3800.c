/* sub_1417a3800 @ 0x1417a3800
 * 20 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417ab650
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1417a3800(i64 a0@rcx (unused), v128 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {xmm1, xmm2, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a3800 sub_1417a3800 (20 bytes)
// likely: the result (heuristic)
float sub_1417a3800(uint64_t a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    return sub_1417ab650(a2, a3, a4);
}
