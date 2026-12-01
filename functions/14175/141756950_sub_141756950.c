/* sub_141756950 @ 0x141756950
 * 21 bytes, 1 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141756950(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141756950 sub_141756950 (21 bytes)
// likely: the result (heuristic)
void *sub_141756950(void *a1, uint128_t a2, void *a3)
{
    *(uint128_u *)a1 = v_fmul32x4(v_shuffle32x4(a2, a2, 0, 0, 4, 4), *(uint128_u *)a3);
    return a1;
}
