/* sub_141341320 @ 0x141341320
 * 29 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ffd480 g_141ffd480 addr
 *   0x141ffd4b0 g_141ffd4b0 addr
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i64@rax sub_141341320()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141341320 sub_141341320 (29 bytes)
// likely: the result (heuristic)
uint64_t sub_141341320(void)
{
    return (*(uint32_u *)&g_14255ce34 & 0x2000000) != 0 ? (uint64_t)&g_141ffd4b0 : (uint64_t)&g_141ffd480;
}
