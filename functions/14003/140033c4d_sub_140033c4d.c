/* sub_140033c4d @ 0x140033c4d
 * 11 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140033c4d()  [parameters proven; result undecided]
 *   summary: reads {rsi, rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140033c4d sub_140033c4d (11 bytes)
void sub_140033c4d(void)
{
    uint64_t rdi; // = rdi at entry
    void *rsi; // = rsi at entry

    *(uint32_u *)rsi = rdi;
    __trap("bp");
}
