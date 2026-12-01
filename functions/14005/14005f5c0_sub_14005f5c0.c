/* sub_14005f5c0 @ 0x14005f5c0
 * 39 bytes, 6 blocks, 26 instructions; found by CodeRef (Medium confidence); state ok
 * flags: dangling-exit
 * tail calls:
 *   0x14005f545
 *   0x14005f549
 *   0x14005f54d
 *   0x14005f551
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14005f5c1: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x14005f5c5: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x14005f5c9: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x14005f5cd: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14005f5c0()  [parameters likely, at least these (a tail call may also read rcx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14005f5c0 sub_14005f5c0 (39 bytes)
// likely: that there is no result (heuristic)
void sub_14005f5c0(void)
{
    bool sf; // = sf at entry
    uint64_t rax; // = rax at entry
    uint64_t rcx; // = rcx at entry
    uint64_t v1;

    for (;;) {
        v1 = (uint32_t)((int32_t)rax >> 31);
        if (!sf) break;
        if (!sf) {
            sub_14005f549(rcx, v1) /* likely */; return;
        }
        if (!sf) {
            sub_14005f54d(rcx, v1) /* likely */; return;
        }
        if (!sf) {
            sub_14005f551(rcx, v1) /* likely */; return;
        }
        rax = *(uint32_u *)0xa16ed9eba16ed9eb;
    }
    sub_14005f545(rcx, v1) /* likely */; return;
}
