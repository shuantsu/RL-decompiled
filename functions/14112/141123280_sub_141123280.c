/* sub_141123280 @ 0x141123280
 * 39 bytes, 3 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112328e sub_1411664a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519dd0 g_142519dd0 read|write 4
 * interface:
 *   signature: i32@rax sub_141123280()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141123280 sub_141123280 (39 bytes)
// likely: the result (heuristic)
int32_t sub_141123280(void)
{
    if (*(uint32_u *)&g_142519dd0 == 0) {
        sub_1411664a0();
        *(uint32_u *)&g_142519dd0 = 1;
    }
    return 1;
}
