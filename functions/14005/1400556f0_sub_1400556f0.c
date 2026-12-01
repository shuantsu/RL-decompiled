/* sub_1400556f0 @ 0x1400556f0
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400556f0(i64 a0@rcx (unused, likely), v128 a1@xmm1 (likely), v128 a2@xmm2 (likely), v128 a3@xmm3 (likely))  [parameters likely, at least these (a tail call may also read xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7}; writes {rax, xmm0, xmm6, xmm7}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400556f0 sub_1400556f0 (15 bytes)
// likely: that there is no result; parameter a1, a2, a3, a4 (heuristic)
void sub_1400556f0(void *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    sub_1400556ff(a1, __noarg, aesenc(a3, a2), aesenc(a4, a2)) /* likely */; return;
}
