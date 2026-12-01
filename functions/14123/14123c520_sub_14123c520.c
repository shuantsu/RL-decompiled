/* sub_14123c520 @ 0x14123c520
 * registered (likely) as "requestorName" in the table at 0x141f821f0 (4 entries), "issuer" in the table at 0x141f87bd0 (3 entries), "CRLissuer" in the table at 0x141f882f0 (3 entries), "admissionAuthority" in the table at 0x141fb8e70 (3 entries)
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f87e60 g_141f87e60 addr
 * interface:
 *   signature: i64@rax sub_14123c520()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14123c520 sub_14123c520 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_14123c520(void)
{
    return (uint64_t)&g_141f87e60;
}
