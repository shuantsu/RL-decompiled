/* sub_141a02520 @ 0x141a02520
 * 18 bytes, 1 blocks, 4 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423db598 g_1423db598 write 16
 *   0x1423db5a8 g_1423db5a8 write 16
 * interface:
 *   signature: f32@xmm0 sub_141a02520()  [parameters proven; result likely]
 *   summary: reads {}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a02520 sub_141a02520 (18 bytes)
// likely: the result (heuristic)
float sub_141a02520(void)
{
    *(uint128_u *)&g_1423db598 = 0;
    *(uint128_u *)&g_1423db5a8 = 0;
    return 0.0f;
}
