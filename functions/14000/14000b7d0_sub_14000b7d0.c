/* sub_14000b7d0 @ 0x14000b7d0
 * 49 bytes, 1 blocks, 14 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14000b7d0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14000b7d0 sub_14000b7d0 (49 bytes)
// likely: the result (heuristic)
uint64_t sub_14000b7d0(void)
{
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    return (uint64_t)shadow_0;
}
