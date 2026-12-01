/* sub_140021cf1 @ 0x140021cf1
 * 12 bytes, 2 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * flags: dangling-exit
 * tail calls:
 *   0x140021cf3
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140021cfa: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x140021cf6: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140021cf1(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; writes {rax, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140021cf1 sub_140021cf1 (12 bytes)
void sub_140021cf1(uint64_t a1)
{
    uint64_t rdi; // = rdi at entry
    void *rax; // = rax at entry
    bool cf; // = cf at entry

    if ((int8_t)(uint64_t)rax < *(int8_t *)(uint64_t)((uint32_t)rdi - *(uint32_u *)(rax + (a1 << 3)) - cf)) {
        sub_140021cf3(a1) /* likely */; return;
    }
    return;
}
