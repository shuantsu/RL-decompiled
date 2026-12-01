/* sub_1400ff360 @ 0x1400ff360
 * 68 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * funclet: catch block of sub_1400fec60; the exception handler calls it with that function's frame in rdx
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1400ff360(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx, xmm6, xmm7}; writes {rax, xmm6, xmm7}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400ff360 sub_1400ff360 (68 bytes)
// likely: the result (heuristic)
uint64_t sub_1400ff360(uint64_t a1, void *a2)
{
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm6; // = xmm6 at entry

    *(uint128_u *)(a2 + 432) = xmm7;
    *(uint128_u *)(a2 + 416) = xmm6;
    return 0x1400ff11b;
}
