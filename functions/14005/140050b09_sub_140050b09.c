/* sub_140050b09 @ 0x140050b09
 * 3 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140050b09()  [parameters proven; result undecided]
 *   summary: reads {rsi, rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140050b09 sub_140050b09 (3 bytes)
void sub_140050b09(void)
{
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry

    *(uint8_t *)rdi = *(uint8_t *)rsi;
    __trap("bp");
}
