/* sub_1401aa460 @ 0x1401aa460
 * 48 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * globals:
 *   0x1424fa140 g_1424fa140 read 16
 *   0x1424fa1f0 g_1424fa1f0 write 16
 *   0x1424fa200 g_1424fa200 write 16
 * interface:
 *   signature: v128@xmm0 sub_1401aa460()  [parameters proven; result likely]
 *   summary: reads {}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401aa460 sub_1401aa460 (48 bytes)
// likely: the result (heuristic)
uint128_t sub_1401aa460(void)
{
    uint128_t v1;

    *(uint64_u *)&g_1424fa1f0 = 0;
    *(uint64_u *)((void *)&g_1424fa1f0 + 8) = 0x3f80000000000000;
    v1 = (*(uint128_u *)&g_1424fa140 & u128(0x3f800000, 0x3f8000003f800000)) ^ u128(0x3f8000003f800000, 0x3f8000003f800000);
    *(uint128_u *)&g_1424fa200 = v1;
    return v1;
}
