/* sub_140059bd0 @ 0x140059bd0
 * 24 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140059b9a
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_140059bd0(v128 a0@xmm0, v128 a1@xmm1, v128 a2@xmm2)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rax, xmm0, xmm1, xmm2, xmm4, xmm5}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140059bd0 sub_140059bd0 (24 bytes)
// likely: the result (heuristic)
uint128_t sub_140059bd0(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint128_t xmm5; // = xmm5 at entry
    void *rax; // = rax at entry

    *(uint128_u *)rax = v_shuffle32x4(xmm5, a1, 0, 1, 4, 5);
    *(uint128_u *)(rax + 16) = v_shuffle32x4(a1, a3, 2, 3, 4, 5);
    return sub_140059b9a(a1, a2);
}
