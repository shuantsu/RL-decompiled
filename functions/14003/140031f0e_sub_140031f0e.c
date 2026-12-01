/* sub_140031f0e @ 0x140031f0e
 * 10 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140031f15: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_140031f0e(i8 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140031f0e sub_140031f0e (10 bytes)
// likely: the result (heuristic)
uint64_t sub_140031f0e(uint8_t a1)
{
    uint64_t rax; // = rax at entry

    return (rax & 0xffffffffffff00ff) | ((uint64_t)ror8((uint8_t)(rax >> 8), a1 & 0x1f) << 8);
}
