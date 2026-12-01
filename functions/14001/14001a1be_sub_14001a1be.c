/* sub_14001a1be @ 0x14001a1be
 * 10 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14001a1be()  [parameters proven; result undecided]
 *   summary: reads {rsi, rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001a1be sub_14001a1be (10 bytes)
void sub_14001a1be(void)
{
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry

    *(uint8_t *)rdi = *(uint8_t *)rsi;
    __trap("bp");
}
