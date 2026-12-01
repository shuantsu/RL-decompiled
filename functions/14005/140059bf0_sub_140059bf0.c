/* sub_140059bf0 @ 0x140059bf0
 * 7 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_140059bf0(v128 a0@xmm0, v128 a1@xmm1, v128 a2@xmm2)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rax, xmm0, xmm1, xmm2, xmm4}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140059bf0 sub_140059bf0 (7 bytes)
// likely: the result (heuristic)
uint128_t sub_140059bf0(uint128_t a1, uint128_t a2, uint128_t a3)
{
    void *rax; // = rax at entry

    *(uint128_u *)rax = a3;
    return sub_140059bf7(a1, a2);
}
