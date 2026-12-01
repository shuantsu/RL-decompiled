/* sub_14001afbe @ 0x14001afbe
 * 37 bytes, 1 blocks, 11 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14001afbe()  [parameters proven; result undecided]
 *   summary: reads {rax, rsi, rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001afbe sub_14001afbe (37 bytes)
void sub_14001afbe(void)
{
    uint64_t rax; // = rax at entry
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry

    *(uint32_u *)0x33ffd8c8 = *(uint32_u *)0x33ffd8c8 & (uint32_t)rax;
    *(uint8_t *)rdi = *(uint8_t *)rsi;
    __trap("bp");
}
