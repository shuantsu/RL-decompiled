/* sub_14001e6bd @ 0x14001e6bd
 * 6 bytes, 3 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14001e6bd
 *   warning[unproven-stack] at 0x14001e717: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14001e6bd(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001e6bd sub_14001e6bd (6 bytes)
void sub_14001e6bd(uint64_t a1)
{
    bool v1;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    __unknown("unlifted popfq mem=read", /*rsp*/ ret_addr, /*out zf*/ &v1);
    if ((a1 != 1) & !v1) {
        return;
    }
    __trap("bp");
}
