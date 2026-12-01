/* sub_140498c90 @ 0x140498c90
 * 22 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422ba9e0 g_1422ba9e0 write 16
 *   0x1422ba9f0 g_1422ba9f0 write 16
 * interface:
 *   signature: v128@xmm0 sub_140498c90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140498c90 sub_140498c90 (22 bytes)
// likely: the result (heuristic)
uint128_t sub_140498c90(void *a1)
{
    uint128_t v1, v2;

    v1 = *(uint128_u *)a1;
    v2 = *(uint128_u *)(a1 + 16);
    *(uint128_u *)&g_1422ba9e0 = v1;
    *(uint128_u *)&g_1422ba9f0 = v2;
    return v1;
}
