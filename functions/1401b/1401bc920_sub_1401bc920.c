/* sub_1401bc920 @ 0x1401bc920
 * 59 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fda90 g_1424fda90 write 16
 *   0x1424fdaa0 g_1424fdaa0 write 16
 * interface:
 *   signature: i32@rax sub_1401bc920()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401bc920 sub_1401bc920 (59 bytes)
// likely: the result (heuristic)
int32_t sub_1401bc920(void)
{
    uint128_t v1;
    uint8_t local_18[16];

    *(uint64_u *)local_18 = 0xffffffffffffffff;
    *(uint64_u *)&local_18[8] = 0xffffffffffffffff;
    v1 = *(uint128_u *)local_18;
    *(uint64_u *)local_18 = 0;
    *(uint64_u *)&local_18[8] = 0;
    *(uint128_u *)&g_1424fda90 = v1;
    *(uint128_u *)&g_1424fdaa0 = *(uint128_u *)local_18;
    return 0;
}
