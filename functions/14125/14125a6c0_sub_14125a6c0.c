/* sub_14125a6c0 @ 0x14125a6c0
 * 20 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a770 g_14251a770 read|addr 1
 * interface:
 *   signature: i64@rax sub_14125a6c0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14125a6c0 sub_14125a6c0 (20 bytes)
// likely: the result (heuristic)
uint64_t sub_14125a6c0(void)
{
    if (*(uint8_t *)&g_14251a770 != 0) {
        return (uint64_t)&g_14251a770;
    }
    return 0;
}
