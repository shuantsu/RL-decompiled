/* sub_141168c10 @ 0x141168c10
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_141168b60
 * tail calls:
 *   sub_141168b60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141168c10(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141168c10 sub_141168c10 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_141168c10(void *a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    return sub_141168b60(a1, a2, a3, a4);
}
