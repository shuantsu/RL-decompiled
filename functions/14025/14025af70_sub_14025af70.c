/* sub_14025af70 @ 0x14025af70
 * 85 bytes, 1 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142392510 g_142392510 read 8
 *   0x142392518 g_142392518 read 8
 *   0x142392520 g_142392520 read 16
 *   0x142392530 g_142392530 write|addr|stored 8
 *   0x142392558 g_142392558 write 8
 *   0x142392560 g_142392560 write 8
 *   0x142392580 g_142392580 write 8
 *   0x142392588 g_142392588 write 8
 *   0x142392590 g_142392590 write 16
 *   0x142518398 g_pAKPluginList read|write 8
 * interface:
 *   signature: void sub_14025af70()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025af70 sub_14025af70 (85 bytes)
// likely: that there is no result (heuristic)
void sub_14025af70(void)
{
    uint64_t v1, v3;
    uint128_t v2;

    v1 = *(uint64_u *)&g_142392510;
    v2 = *(uint128_u *)&g_142392520;
    *(uint64_u *)&g_142392530 = *(uint64_u *)&g_pAKPluginList;
    v3 = *(uint64_u *)&g_142392518;
    *(uint64_u *)&g_142392560 = v3;
    *(uint64_u *)&g_142392588 = v3;
    *(ptr_u *)&g_pAKPluginList = (void *)&g_142392530;
    *(uint64_u *)&g_142392558 = v1;
    *(uint64_u *)&g_142392580 = v1;
    *(uint128_u *)&g_142392590 = v2;
    return;
}
