/* sub_1411ff9c0 @ 0x1411ff9c0
 * registered (likely) as "requestExtensions" in the table at 0x141f821f0 (4 entries), "singleExtensions" in the table at 0x141f82560 (5 entries), "responseExtensions" in the table at 0x141f82630 (5 entries), "extensions" in the table at 0x141f86d60 (3 entries), "extensions" in the table at 0x141f86e20 (7 entries)
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f81a00 g_141f81a00 addr
 * interface:
 *   signature: i64@rax sub_1411ff9c0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ff9c0 sub_1411ff9c0 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ff9c0(void)
{
    return (uint64_t)&g_141f81a00;
}
