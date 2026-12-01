/* sub_14025a8f0 @ 0x14025a8f0
 * 75 bytes, 1 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c80 g_142517c80 read|write 1,4
 *   0x142517c88 g_142517c88 write 16
 *   0x142517c98 g_142517c98 write 16
 *   0x142517ca8 g_142517ca8 write 16
 *   0x142517cb8 g_142517cb8 write 16
 *   0x142517cc8 g_142517cc8 write 16
 *   0x142517cd8 g_142517cd8 write 16
 *   0x142517ce8 g_142517ce8 write 16
 *   0x142517cf8 g_142517cf8 write 8
 * interface:
 *   signature: i32@rax sub_14025a8f0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025a8f0 sub_14025a8f0 (75 bytes)
// likely: the result (heuristic)
int32_t sub_14025a8f0(void)
{
    *(uint32_u *)&g_142517c80 = *(uint8_t *)&g_142517c80;
    *(uint64_u *)&g_142517cf8 = 0;
    *(uint128_u *)&g_142517c88 = 0;
    *(uint128_u *)&g_142517c98 = 0;
    *(uint128_u *)&g_142517ca8 = 0;
    *(uint128_u *)&g_142517cb8 = 0;
    *(uint128_u *)&g_142517cc8 = 0;
    *(uint128_u *)&g_142517cd8 = 0;
    *(uint128_u *)&g_142517ce8 = 0;
    return 0;
}
