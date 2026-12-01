/* sub_1400848cf @ 0x1400848cf
 * 5 bytes, 1 blocks, 2 instructions; found by SharedTail (Low confidence); state ok
 * tail calls:
 *   sub_1400848c7
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x1400848d0: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_1400848cf(i8 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400848cf sub_1400848cf (5 bytes)
// likely: that there is no result (heuristic)
void sub_1400848cf(uint64_t a1, uint64_t a2, uint64_t a3)
{
    sub_1400848c7(a1, a2, a3); return;
}
