/* sub_14001ba7b @ 0x14001ba7b
 * 9 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * flags: noreturn
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14001ba7b
 * interface:
 *   signature: ? sub_14001ba7b()  [parameters proven; result undecided]
 *   summary: reads {}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; noreturn; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001ba7b sub_14001ba7b (9 bytes)
void sub_14001ba7b(void)
{
    __unknown("unlifted fwait");
    __trap("ud");
}
