/* sub_140015ddd @ 0x140015ddd
 * 11 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140015de5: stack pointer at exit not proven balanced
 * interface:
 *   signature: i8@rax sub_140015ddd()  [parameters proven; result likely]
 *   summary: reads {rax}; writes {rax, rbx}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140015ddd sub_140015ddd (11 bytes)
// likely: the result (heuristic)
int8_t sub_140015ddd(void)
{
    uint64_t rax; // = rax at entry

    return (uint8_t)rax | 0x3f;
}
