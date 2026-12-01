/* sub_1401bcb80 @ 0x1401bcb80
 * 15 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b1530 g_1422b1530 read 16
 *   0x1424fdc90 g_1424fdc90 write 16
 * interface:
 *   signature: v128@xmm0 sub_1401bcb80()  [parameters proven; result likely]
 *   summary: reads {}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401bcb80 sub_1401bcb80 (15 bytes)
// likely: the result (heuristic)
uint128_t sub_1401bcb80(void)
{
    uint128_t v1;

    v1 = *(uint128_u *)&g_1422b1530;
    *(uint128_u *)&g_1424fdc90 = v1;
    return v1;
}
