/* sub_14001db8a @ 0x14001db8a
 * 17 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14001db8a()  [parameters proven; result undecided]
 *   summary: reads {rax}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001db8a sub_14001db8a (17 bytes)
void sub_14001db8a(void)
{
    uint64_t rax; // = rax at entry

    *(uint32_u *)0x4b92ee3a6eb38bd5 = rax;
    __trap("bp");
}
