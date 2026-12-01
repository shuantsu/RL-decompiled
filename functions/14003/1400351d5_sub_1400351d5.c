/* sub_1400351d5 @ 0x1400351d5
 * 5 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_1400351d5()  [parameters proven; result undecided]
 *   summary: reads {rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400351d5 sub_1400351d5 (5 bytes)
void sub_1400351d5(void)
{
    uint64_t rdi; // = rdi at entry
    uint64_t ret_addr; // in the caller's frame: entry sp + 0

    *(uint64_u *)(ret_addr - 8) = rdi;
    __trap("bp");
}
