/* sub_14001607e @ 0x14001607e
 * 7 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14001607e
 *   warning[unproven-stack] at 0x140016082: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14001607e()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rbx}; writes {rax, rbx}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001607e sub_14001607e (7 bytes)
// likely: that there is no result (heuristic)
void sub_14001607e(void)
{
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    __unknown("unlifted popfq mem=read", /*rsp*/ ret_addr);
    return;
}
