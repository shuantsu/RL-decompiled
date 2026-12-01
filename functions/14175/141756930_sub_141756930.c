/* sub_141756930 @ 0x141756930
 * 20 bytes, 1 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141756930(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141756930 sub_141756930 (20 bytes)
// likely: the result (heuristic)
void *sub_141756930(void *a1, void *a2, uint128_t a3)
{
    *(uint128_u *)a1 = v_fmul32x4(v_shuffle32x4(a3, a3, 0, 0, 4, 4), *(uint128_u *)a2);
    return a1;
}
