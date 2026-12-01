/* sub_14001b066 @ 0x14001b066
 * 7 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x14001b066 0x1bfbc541d
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14001b066()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001b066 sub_14001b066 (7 bytes)
void sub_14001b066(void)
{
    sub_1bfbc541d() /* likely */;
    __trap("bp");
}
