/* sub_140032a77 @ 0x140032a77
 * 7 bytes, 2 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140032a8a: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140032a77()  [parameters proven; result proven]
 *   summary: reads {rax}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140032a77 sub_140032a77 (7 bytes)
void sub_140032a77(void)
{
    void *rax; // = rax at entry
    bool cf; // = cf at entry
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    *(uint32_u *)rax = *(uint32_u *)rax + (uint32_t)(uint64_t)ret_addr + cf;
    return;
}
