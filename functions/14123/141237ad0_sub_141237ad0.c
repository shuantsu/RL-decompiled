/* sub_141237ad0 @ 0x141237ad0
 * registered (likely) as "sig_alg" in the table at 0x141f65180 (3 entries), "signatureAlgorithm" in the table at 0x141f82040 (3 entries), "hashAlgorithm" in the table at 0x141f820d0 (4 entries), "signatureAlgorithm" in the table at 0x141f82700 (4 entries), "sig_alg" in the table at 0x141f86e20 (7 entries), "sig_alg" in the table at 0x141f86f60 (3 entries), "other" in the table at 0x141f87ad0 (5 entries), "pkeyalg" in the table at 0x141f9d8a0 (4 entries) (+8)
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f871c0 g_141f871c0 addr
 * interface:
 *   signature: i64@rax sub_141237ad0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141237ad0 sub_141237ad0 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_141237ad0(void)
{
    return (uint64_t)&g_141f871c0;
}
