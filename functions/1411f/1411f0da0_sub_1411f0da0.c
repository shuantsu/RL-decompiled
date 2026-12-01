/* sub_1411f0da0 @ 0x1411f0da0
 * registered (likely) as "crlUrl" in the table at 0x141f827b0 (3 entries), "d.rfc822Name" in the table at 0x141f87d50 (9 entries), "d.dNSName" in the table at 0x141f87d50 (9 entries), "d.uniformResourceIdentifier" in the table at 0x141f87d50 (9 entries), "namingAuthorityUrl" in the table at 0x141fb8d10 (3 entries)
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f66460 g_141f66460 addr
 * interface:
 *   signature: i64@rax sub_1411f0da0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f0da0 sub_1411f0da0 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f0da0(void)
{
    return (uint64_t)&g_141f66460;
}
