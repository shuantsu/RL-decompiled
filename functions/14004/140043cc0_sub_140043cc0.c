/* sub_140043cc0 @ 0x140043cc0
 * 43 bytes, 10 blocks, 26 instructions; found by GapScan (Low confidence); state ok
 * flags: dangling-exit
 * tail calls:
 *   0x140043c45
 *   0x140043c49
 *   0x140043c4d
 *   0x140043c51
 *   0x140043c55
 *   0x140043c59
 *   0x140043c5d
 *   0x140043c61
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140043cc5: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140043cc9: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140043ccd: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140043cd1: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140043cd5: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140043cd9: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140043cdd: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140043cc0()  [parameters likely, at least these (a tail call may also read rcx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140043cc0 sub_140043cc0 (43 bytes)
// likely: that there is no result (heuristic)
void sub_140043cc0(void)
{
    uint64_t rax; // = rax at entry
    bool sf; // = sf at entry
    uint64_t rcx; // = rcx at entry
    uint64_t v1;

    if (!sf) {
        sub_140043c45(rcx, (uint32_t)((int32_t)rax >> 31)) /* likely */; return;
    }
    for (;;) {
        v1 = (uint32_t)((int32_t)rax >> 31);
        if (!sf) break;
        if (!sf) {
            sub_140043c4d(rcx, v1) /* likely */; return;
        }
        if (!sf) {
            sub_140043c51(rcx, v1) /* likely */; return;
        }
        if (!sf) {
            sub_140043c55(rcx, v1) /* likely */; return;
        }
        if (!sf) {
            sub_140043c59(rcx, v1) /* likely */; return;
        }
        if (!sf) {
            sub_140043c5d(rcx, v1) /* likely */; return;
        }
        if (!sf) {
            sub_140043c61(rcx, v1) /* likely */; return;
        }
        rax = *(uint32_u *)0xa16ed9eba16ed9eb;
    }
    sub_140043c49(rcx, v1) /* likely */; return;
}
