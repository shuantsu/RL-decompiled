/* sub_14025b360 @ 0x14025b360
 * 99 bytes, 1 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f300 g_14251f300 write 4,8
 *   0x14251f308 g_14251f308 write 8
 *   0x14251f310 g_14251f310 write 8
 *   0x14251f314 g_14251f314 write 4
 *   0x14251f318 g_14251f318 write 8
 *   0x14251f320 g_14251f320 write 8
 *   0x14251f328 g_14251f328 write 4,8
 *   0x14251f330 g_14251f330 write 8
 *   0x14251f338 g_14251f338 write 8
 *   0x14251f33c g_14251f33c write 4
 * interface:
 *   signature: i32@rax sub_14025b360()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025b360 sub_14025b360 (99 bytes)
// likely: the result (heuristic)
int32_t sub_14025b360(void)
{
    *(uint64_u *)&g_14251f300 = 0;
    *(uint64_u *)&g_14251f310 = 0;
    *(uint64_u *)&g_14251f328 = 0;
    *(uint64_u *)&g_14251f338 = 0;
    *(uint32_u *)&g_14251f300 = 0x3f800000;
    *(uint32_u *)&g_14251f314 = 0x3f800000;
    *(uint32_u *)&g_14251f328 = 0x3f800000;
    *(uint32_u *)&g_14251f33c = 0x3f800000;
    *(uint64_u *)&g_14251f308 = 0;
    *(uint64_u *)&g_14251f318 = 0;
    *(uint64_u *)&g_14251f320 = 0;
    *(uint64_u *)&g_14251f330 = 0;
    return 0;
}
