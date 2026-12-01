/* sub_140fd2480 @ 0x140fd2480
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_140fcbfd0, this-adjust +0x108
 * tail calls:
 *   sub_140fcbfd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fd2480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fd2480 sub_140fd2480 (12 bytes)
// likely: that there is no result (heuristic)
void sub_140fd2480(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    sub_140fcbfd0(a1 + 264, a2, a3, a4); return;
}
