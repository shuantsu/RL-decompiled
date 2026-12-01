/* sub_14007586d @ 0x14007586d
 * 4 bytes, 2 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14007587c: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14007586d()  [parameters proven; result proven]
 *   summary: reads {}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14007586d sub_14007586d (4 bytes)
void sub_14007586d(void)
{
    bool sf; // = sf at entry
    bool of; // = of at entry

    if (sf ^ of) {
        sub_14007586f(); return;
    }
    return;
}
