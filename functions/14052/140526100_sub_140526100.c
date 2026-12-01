/* sub_140526100 @ 0x140526100
 * 33 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422be780 g_1422be780 write 16
 *   0x1422be790 g_1422be790 write 16
 *   0x1422be7a0 g_1422be7a0 write 16
 * interface:
 *   signature: v128@xmm0 sub_140526100(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140526100 sub_140526100 (33 bytes)
// likely: the result (heuristic)
uint128_t sub_140526100(void *a1)
{
    uint128_t v1, v2;

    v1 = *(uint128_u *)(a1 + 16);
    *(uint128_u *)&g_1422be780 = *(uint128_u *)a1;
    v2 = *(uint128_u *)(a1 + 32);
    *(uint128_u *)&g_1422be790 = v1;
    *(uint128_u *)&g_1422be7a0 = v2;
    return v2;
}
