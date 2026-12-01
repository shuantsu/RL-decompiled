/* sub_14002b813 @ 0x14002b813
 * 31 bytes, 1 blocks, 12 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14002b82f: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_14002b813()  [parameters at least these (code the analysis does not follow may also read rcx); result likely]
 *   summary: reads {rax, rcx, rbx, rbp, rsi}; writes {rax, rbx, rsi, rdi}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002b813 sub_14002b813 (31 bytes)
// likely: the result (heuristic)
uint64_t sub_14002b813(void)
{
    void *rsi; // = rsi at entry
    uint64_t rbp; // = rbp at entry
    uint32_t v1;

    v1 = (*(uint32_u *)rsi + 0x6af989d9) & (uint32_t)rbp;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 ^ 1);
}
