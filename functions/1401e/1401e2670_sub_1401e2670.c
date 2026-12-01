/* sub_1401e2670 @ 0x1401e2670
 * 16 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x14250aad0 g_14250aad0 write 16
 * interface:
 *   signature: v128@xmm0 sub_1401e2670()  [parameters proven; result likely]
 *   summary: reads {}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401e2670 sub_1401e2670 (16 bytes)
// likely: the result (heuristic)
uint128_t sub_1401e2670(void)
{
    *(uint64_u *)&g_14250aad0 = 0x322bcc77322bcc77;
    *(uint64_u *)((void *)&g_14250aad0 + 8) = 0x322bcc77322bcc77;
    return u128(0x322bcc77322bcc77, 0x322bcc77322bcc77);
}
