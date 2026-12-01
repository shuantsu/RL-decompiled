/* sub_14122ccc0 @ 0x14122ccc0
 * registered (likely) as "m" in the table at 0x141f9beb0 (3 entries), "version" in the table at 0x141f9c0e0 (6 entries), "version" in the table at 0x141f9c260 (4 entries)
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f85788 g_141f85788 addr
 * interface:
 *   signature: i64@rax sub_14122ccc0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122ccc0 sub_14122ccc0 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_14122ccc0(void)
{
    return (uint64_t)&g_141f85788;
}
