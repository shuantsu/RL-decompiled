/* sub_14007d3b2 @ 0x14007d3b2
 * 44 bytes, 1 blocks, 10 instructions; found by SharedTail (Medium confidence); state ok
 * tail calls:
 *   sub_14007d3f8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14007d3dc: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14007d3b2(v128 a0@xmm0, i64 a1@rdx (unused), v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rsi, rdi, r15, xmm0, xmm1, xmm2, xmm3, xmm4}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h}; preserves {r8, r9, r10, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14007d3b2 sub_14007d3b2 (44 bytes)
// likely: that there is no result (heuristic)
void sub_14007d3b2(uint128_t a1, uint64_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    uint64_t r15; // = r15 at entry

    sub_14007d3f8(a1, r15, a3, a4); return;
}
