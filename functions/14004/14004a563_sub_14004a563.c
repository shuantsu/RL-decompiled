/* sub_14004a563 @ 0x14004a563
 * 42 bytes, 1 blocks, 26 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14004a563(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, r8, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14004a563 sub_14004a563 (42 bytes)
// likely: that there is no result (heuristic)
void sub_14004a563(uint64_t a1, uint64_t a2, uint64_t a3)
{
    void *rax; // = rax at entry
    void *v1;

    v1 = (void *)((uint64_t)rax + 0xffffffff90909090);
    *(uint8_t *)v1 = *(uint8_t *)v1 + (uint8_t)a2;
    sub_14004a58d(a1, a2, a3); return;
}
