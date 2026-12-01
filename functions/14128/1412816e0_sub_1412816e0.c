/* sub_1412816e0 @ 0x1412816e0
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412816e5 __chkstk
 * tail calls:
 *   sub_140048d80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412816e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, gs_base}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140048d8d_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140048d8d_0; /* likely: accessed elsewhere (types.h) */

// 0x1412816e0 sub_1412816e0 (26 bytes)
// likely: that there is no result (heuristic)
void sub_1412816e0(struct s_140048d8d_0 *a1, void *a2)
{
    __chkstk();
    sub_140048d80(a1, a2, 1); return;
}
