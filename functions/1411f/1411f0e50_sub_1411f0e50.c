/* sub_1411f0e50 @ 0x1411f0e50
 * registered (likely) as "value" in the table at 0x141f819b0 (3 entries), "issuerNameHash" in the table at 0x141f820d0 (4 entries), "issuerKeyHash" in the table at 0x141f820d0 (4 entries), "keyid" in the table at 0x141f87ad0 (5 entries), "keyid" in the table at 0x141f87bd0 (3 entries), "d.iPAddress" in the table at 0x141f87d50 (9 entries), "base" in the table at 0x141f9c0e0 (6 entries), "privateKey" in the table at 0x141f9c260 (4 entries) (+5)
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f66310 g_141f66310 addr
 * interface:
 *   signature: i64@rax sub_1411f0e50()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f0e50 sub_1411f0e50 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f0e50(void)
{
    return (uint64_t)&g_141f66310;
}
