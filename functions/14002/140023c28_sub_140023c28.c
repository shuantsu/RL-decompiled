/* sub_140023c28 @ 0x140023c28
 * 13 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140023c28()  [parameters proven; result undecided]
 *   summary: reads {rax, rbp, rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140023c28 sub_140023c28 (13 bytes)
void sub_140023c28(void)
{
    void *rdi; // = rdi at entry
    void *rbp; // = rbp at entry
    uint64_t rax; // = rax at entry
    bool cf; // = cf at entry
    void *v1;
    uint64_t ret_addr; // in the caller's frame: entry sp + 0

    *(uint64_u *)(rdi - 93) = ret_addr;
    v1 = (void *)((uint64_t)rbp + 0x21c61e7f);
    *(uint8_t *)v1 = *(uint8_t *)v1 - (uint8_t)(rax >> 8) - cf;
    ret_addr = rax;
    __trap("bp");
}
