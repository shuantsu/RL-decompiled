/* sub_14007e05e @ 0x14007e05e
 * 57 bytes, 1 blocks, 12 instructions; found by SharedTail (Medium confidence); state ok
 * tail calls:
 *   sub_14007e0bf
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14007e095: stack pointer at exit not proven balanced
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_14007e05e(v128 a0@xmm0, i64 a1@rdx (unused), v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (a tail call may also read xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rsi, rdi, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {r8, r9, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; stack not proven balanced; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14007e05e sub_14007e05e (57 bytes)
// likely: that there is no result (heuristic)
void sub_14007e05e(uint128_t a1, uint64_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    uint64_t r15; // = r15 at entry

    sub_14007e0bf(a1, r15, a3, a4); return;
}
