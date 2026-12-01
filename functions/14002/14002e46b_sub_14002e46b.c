/* sub_14002e46b @ 0x14002e46b
 * 10 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x14002e46f 0x1b0333a74
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14002e46b()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, rdx, rbp, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002e46b sub_14002e46b (10 bytes)
void sub_14002e46b(void)
{
    sub_1b0333a74() /* likely */;
    __trap("bp");
}
