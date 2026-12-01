/* sub_140024928 @ 0x140024928
 * 5 bytes, 2 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * flags: dangling-exit
 * tail calls:
 *   0x14002492b
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14002492a: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140024928()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140024928 sub_140024928 (5 bytes)
void sub_140024928(void)
{
    bool cf; // = cf at entry

    if (cf) {
        sub_14002492b() /* likely */; return;
    }
    return;
}
