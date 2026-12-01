/* sub_14110ba20 @ 0x14110ba20
 * 32 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_14110ba20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14110ba20 sub_14110ba20 (32 bytes)
// likely: the result (heuristic)
uint128_t sub_14110ba20(void *a1, void *a2)
{
    uint128_t v1;

    *(uint128_u *)a2 = *(uint128_u *)(a1 + 12);
    *(uint128_u *)(a2 + 16) = *(uint128_u *)(a1 + 28);
    v1 = *(uint128_u *)(a1 + 44);
    *(uint128_u *)(a2 + 32) = v1;
    *(uint128_u *)(a2 + 48) = *(uint128_u *)(a1 + 60);
    return v1;
}
