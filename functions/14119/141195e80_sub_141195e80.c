/* sub_141195e80 @ 0x141195e80
 * 26 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519e70 g_142519e70 read 1
 * interface:
 *   signature: i64@rax sub_141195e80()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141195e80 sub_141195e80 (26 bytes)
// likely: the result (heuristic)
uint64_t sub_141195e80(void)
{
    return (*(uint8_t *)&g_142519e70 & 8) != 0 ? (uint64_t)sub_1411996a0 : (uint64_t)sub_141195e10;
}
