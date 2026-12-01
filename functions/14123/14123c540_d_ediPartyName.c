/* d.ediPartyName @ 0x14123c540
 * name: d.ediPartyName (registration table, likely); C name d_ediPartyName
 * registered (likely) as "d.ediPartyName" in the table at 0x141f87d50 (9 entries)
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f87d10 g_141f87d10 addr
 * interface:
 *   signature: i64@rax d_ediPartyName()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14123c540 d_ediPartyName (8 bytes)
// likely: the result (heuristic)
uint64_t d_ediPartyName(void)
{
    return (uint64_t)&g_141f87d10;
}
