/* sub_14001a2d5 @ 0x14001a2d5
 * 4 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14001a2d5
 * interface:
 *   signature: ? sub_14001a2d5()  [parameters proven; result undecided]
 *   summary: reads {}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001a2d5 sub_14001a2d5 (4 bytes)
void sub_14001a2d5(void)
{
    __unknown("unlifted fwait");
    __trap("bp");
}
