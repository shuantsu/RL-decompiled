/* sub_140027cb5 @ 0x140027cb5
 * 17 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140027cb5()  [parameters proven; result undecided]
 *   summary: reads {rax, rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140027cb5 sub_140027cb5 (17 bytes)
void sub_140027cb5(void)
{
    void *rdi; // = rdi at entry
    uint64_t rax; // = rax at entry

    *(uint8_t *)rdi = rax;
    __trap("bp");
}
