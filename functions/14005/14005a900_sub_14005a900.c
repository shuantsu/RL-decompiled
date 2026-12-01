/* sub_14005a900 @ 0x14005a900
 * 13 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14005a900(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused))  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rsi, rdi, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14005a90d_3; /* likely: accessed elsewhere (types.h) */

// 0x14005a900 sub_14005a900 (13 bytes)
// likely: the result (heuristic)
uint64_t sub_14005a900(void *a1, void *a2, uint64_t a3, struct s_14005a90d_3 *a4, uint64_t a5, uint64_t a6)
{
    return sub_14005a90d(a1, a2, a3, a4, a5, a6);
}
