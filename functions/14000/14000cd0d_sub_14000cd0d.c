/* sub_14000cd0d @ 0x14000cd0d
 * 28 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14000cd0d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r11, r12, r13, r14, r15, xmm5}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14000cd29_0; /* likely: accessed elsewhere (types.h) */

// 0x14000cd0d sub_14000cd0d (28 bytes)
// likely: that there is no result (heuristic)
void sub_14000cd0d(uint64_t a1, uint64_t a2, void *a3, struct s_14000cd29_0 *a4, uint64_t a5, uint64_t a6)
{
    sub_14000cd29(a4, a3, a5, (uint32_t)a6); return;
}
