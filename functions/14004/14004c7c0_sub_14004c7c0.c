/* sub_14004c7c0 @ 0x14004c7c0
 * 13 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14004c7c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14004c7c0 sub_14004c7c0 (13 bytes)
// likely: that there is no result (heuristic)
void sub_14004c7c0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    sub_14004c7cd(a1, a2, a3); return;
}
