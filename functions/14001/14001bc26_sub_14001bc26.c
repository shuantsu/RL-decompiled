/* sub_14001bc26 @ 0x14001bc26
 * 5 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14001bc28
 * interface:
 *   signature: ? sub_14001bc26(i64 a0@rcx)  [parameters proven; result undecided]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001bc26 sub_14001bc26 (5 bytes)
void sub_14001bc26(void *a1)
{
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    *(uint32_u *)a1 = *(uint32_u *)a1 << 1;
    __unknown("unlifted popfq mem=read", /*rsp*/ ret_addr);
    __trap("bp");
}
