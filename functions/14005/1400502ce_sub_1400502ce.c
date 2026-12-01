/* sub_1400502ce @ 0x1400502ce
 * 6 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x1400502d3: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_1400502ce()  [parameters proven; result proven]
 *   summary: reads {rsi, rdi}; writes {rsi, rdi}; preserves {rax, rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400502ce sub_1400502ce (6 bytes)
void sub_1400502ce(void)
{
    void *rdi; // = rdi at entry
    void *rsi; // = rsi at entry

    *(uint8_t *)rdi = *(uint8_t *)rsi;
    return;
}
