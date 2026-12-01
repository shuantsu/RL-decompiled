/* sub_14001ccf5 @ 0x14001ccf5
 * 19 bytes, 1 blocks, 8 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14001ccf5(i64 a0@rcx)  [parameters proven; result undecided]
 *   summary: reads {rax, rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001ccf5 sub_14001ccf5 (19 bytes)
void sub_14001ccf5(void *a1)
{
    uint64_t rax; // = rax at entry
    uint8_t v1;
    void *v2;
    uint64_t ret_addr; // in the caller's frame: entry sp + 0

    v1 = (uint8_t)rax | 0xfc;
    *(uint8_t *)ret_addr = v1;
    v2 = a1 - 110;
    *(uint8_t *)v2 = *(uint8_t *)v2 + (uint8_t)(uint64_t)a1 + ((uint32_t)((rax & 0xffffffffffffff00) | v1) < 0x85e16ea2);
    __trap("bp");
}
