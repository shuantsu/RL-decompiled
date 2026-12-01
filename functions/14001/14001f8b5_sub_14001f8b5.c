/* sub_14001f8b5 @ 0x14001f8b5
 * 13 bytes, 2 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * flags: dangling-exit
 * calls:
 *   0x14001f8b5 0x147f474c6
 * tail calls:
 *   0x14001f8bd
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14001f8be: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x14001f8bb: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14001f8b5()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001f8b5 sub_14001f8b5 (13 bytes)
// likely: that there is no result (heuristic)
void sub_14001f8b5(void)
{
    sub_147f474c6() /* likely */;
    if (__clobbered_zf | (__clobbered_sf ^ __clobbered_of)) {
        sub_14001f8bd() /* likely */; return;
    }
    return;
}
