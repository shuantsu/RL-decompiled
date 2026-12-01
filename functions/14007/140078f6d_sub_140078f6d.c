/* sub_140078f6d @ 0x140078f6d
 * 17 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_140078f6d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9}; writes {rsi, rdi, xmm0}; preserves {rax, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140078f6d sub_140078f6d (17 bytes)
// likely: the result (heuristic)
uint128_t sub_140078f6d(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    return sub_140078f7e(a4, __noarg, a5);
}
