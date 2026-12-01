/* sub_1401d6c30 @ 0x1401d6c30
 * 40 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b1540 g_1422b1540 read 16
 *   0x142500f70 g_142500f70 write 16
 *   0x142500f80 g_142500f80 write 16
 *   0x142500f90 g_142500f90 write 16
 *   0x142500fa0 g_142500fa0 write 16
 * interface:
 *   signature: v128@xmm0 sub_1401d6c30()  [parameters proven; result likely]
 *   summary: reads {}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401d6c30 sub_1401d6c30 (40 bytes)
// likely: the result (heuristic)
uint128_t sub_1401d6c30(void)
{
    uint128_t v1;

    v1 = *(uint128_u *)&g_1422b1540;
    *(uint128_u *)&g_142500f70 = v1;
    *(uint128_u *)&g_142500f80 = v1;
    *(uint128_u *)&g_142500f90 = v1;
    *(uint128_u *)&g_142500fa0 = v1;
    return v1;
}
