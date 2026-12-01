/* sub_140048d80 @ 0x140048d80
 * 13 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140048d80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140048d8d_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140048d8d_0; /* likely: accessed elsewhere (types.h) */

// 0x140048d80 sub_140048d80 (13 bytes)
// likely: that there is no result (heuristic)
void sub_140048d80(struct s_140048d8d_0 *a1, void *a2, uint64_t a3)
{
    sub_140048d8d(a1, a2, a3); return;
}
