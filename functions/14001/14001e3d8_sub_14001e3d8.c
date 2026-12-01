/* sub_14001e3d8 @ 0x14001e3d8
 * 11 bytes, 1 blocks, 4 instructions; found by SharedTail (Low confidence); state ok
 * flags: dangling-exit
 * tail calls:
 *   0x14001e3df
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14001e3e1: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14001e3d8()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, rbx, rsi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; writes {rax, rbp, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001e3d8 sub_14001e3d8 (11 bytes)
// likely: that there is no result (heuristic)
void sub_14001e3d8(void)
{
    void *v1;
    uint64_t ret_addr; // in the caller's frame: entry sp + 0

    v1 = (void *)ret_addr;
    *(uint32_u *)v1 = *(uint32_u *)v1 | 0x62;
    sub_14001e3df() /* likely */; return;
}
