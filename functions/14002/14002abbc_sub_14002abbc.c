/* sub_14002abbc @ 0x14002abbc
 * 5 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14002abc0: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14002abbc()  [parameters proven; result proven]
 *   summary: reads {rsi}; writes {rbx}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002abbc sub_14002abbc (5 bytes)
void sub_14002abbc(void)
{
    uint64_t rsi; // = rsi at entry
    uint64_t v1, v2;
    uint64_t ret_addr; // in the caller's frame: entry sp + 0

    v1 = ret_addr;
    v2 = rsi + v1;
    *(uint8_t *)v2 = *(uint8_t *)v2 + (uint8_t)v1;
    return;
}
