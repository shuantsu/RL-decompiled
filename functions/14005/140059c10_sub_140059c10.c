/* sub_140059c10 @ 0x140059c10
 * 30 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140059c10(v128 a0@xmm0)  [parameters proven; result likely]
 *   summary: reads {rax, xmm0}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm3, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140059c10 sub_140059c10 (30 bytes)
// likely: the result (heuristic)
void *sub_140059c10(uint128_t a1)
{
    void *rax; // = rax at entry

    *(uint128_u *)rax = a1;
    return rax + 16;
}
