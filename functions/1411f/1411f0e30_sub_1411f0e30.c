/* sub_1411f0e30 @ 0x1411f0e30
 * registered (likely) as "object" in the table at 0x141f819b0 (3 entries), "trust" in the table at 0x141f87ad0 (5 entries), "reject" in the table at 0x141f87ad0 (5 entries), "d.registeredID" in the table at 0x141f87d50 (9 entries), "type" in the table at 0x141f9beb0 (3 entries), "value.named_curve" in the table at 0x141f9c1d0 (3 entries), "content_type" in the table at 0x141f9e3d0 (3 entries), "namingAuthorityId" in the table at 0x141fb8d10 (3 entries) (+2)
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f665e0 g_141f665e0 addr
 * interface:
 *   signature: i64@rax sub_1411f0e30()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f0e30 sub_1411f0e30 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f0e30(void)
{
    return (uint64_t)&g_141f665e0;
}
