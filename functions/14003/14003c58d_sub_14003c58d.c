/* sub_14003c58d @ 0x14003c58d
 * 46 bytes, 2 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14003d753
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14003c5ba: stack pointer at exit not proven balanced
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_14003c58d(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14003c58d sub_14003c58d (46 bytes)
// likely: that there is no result (heuristic)
void sub_14003c58d(uint64_t a1, uint64_t a2)
{
    if ((*(uint32_u *)&g_14255ce38 & 0x80100) == 0x80100) {
        sub_14003d753(); return;
    }
    sub_14003c5bb(__noarg, __noarg, __noarg, __noarg, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __noarg, __unset(stack_e0), __unset(stack_e8)); return;
}
