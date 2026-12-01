/* sub_14003d753 @ 0x14003d753
 * 17 bytes, 1 blocks, 7 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14003d763: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14003d753()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rsi, rdi}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14003d753 sub_14003d753 (17 bytes)
// likely: that there is no result (heuristic)
void sub_14003d753(void)
{
    sub_14003d764(__noarg, __noarg, __noarg, __noarg, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __noarg, __unset(stack_e0), __unset(stack_e8)); return;
}
