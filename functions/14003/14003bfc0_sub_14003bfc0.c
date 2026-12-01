/* sub_14003bfc0 @ 0x14003bfc0
 * 52 bytes, 1 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_14003bfc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14003bfc0 sub_14003bfc0 (52 bytes)
// likely: the result (heuristic)
uint128_t sub_14003bfc0(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v4;
    void *v5;

    v1 = *(uint128_u *)a2;
    v2 = *(uint128_u *)(a2 + 16);
    v3 = *(uint128_u *)(a2 + 32);
    v4 = *(uint128_u *)(a2 + 48);
    v5 = a1 + (a3 << 6);
    *(uint128_u *)v5 = v1;
    *(uint128_u *)(v5 + 16) = v2;
    *(uint128_u *)(v5 + 32) = v3;
    *(uint128_u *)(v5 + 48) = v4;
    return v1;
}
