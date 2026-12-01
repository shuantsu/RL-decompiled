/* sub_1400318c7 @ 0x1400318c7
 * 17 bytes, 3 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x1400318d7: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_1400318c7()  [parameters proven; result proven]
 *   summary: reads {}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400318c7 sub_1400318c7 (17 bytes)
void sub_1400318c7(void)
{
    bool sf; // = sf at entry
    bool of; // = of at entry
    bool zf; // = zf at entry
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    *(uint32_u *)0x151cf2aa4 = (uint32_t)(uint64_t)ret_addr;
    local_8 = 0x2257188a;
    while (zf | (sf ^ of)) {
    }
    return;
}
