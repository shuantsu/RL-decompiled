/* sub_140016e0e @ 0x140016e0e
 * 10 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140016e0e()  [parameters proven; result undecided]
 *   summary: reads {}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140016e0e sub_140016e0e (10 bytes)
void sub_140016e0e(void)
{
    uint64_t ret_addr; // in the caller's frame: entry sp + 0
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)0x1871e37a4 = *(uint32_u *)0x1871e37a4 | 0xffffffc3;
    ret_addr = (uint64_t)shadow_0;
    __trap("bp");
}
