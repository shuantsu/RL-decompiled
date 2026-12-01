/* sub_14002477c @ 0x14002477c
 * 40 bytes, 1 blocks, 9 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x1400247a1: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_14002477c()  [parameters at least these (code the analysis does not follow may also read rdx); result likely]
 *   summary: reads {rax, rdx, rdi}; writes {rax, rbx, rsi, rdi}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002477c sub_14002477c (40 bytes)
// likely: the result (heuristic)
uint64_t sub_14002477c(void)
{
    uint64_t rax; // = rax at entry
    uint32_t v1;
    uint64_t v2;

    v1 = (uint32_t)rax & 0xff6a17ac;
    v2 = (rax & 0xffffffffffffff00) | *(uint8_t *)0xf31eca7cee9a5a85;
    *(uint32_u *)0xd6bc9504be39970 = v2;
    return (v2 & 0xffffffffffff00ff) | ((uint64_t)(uint8_t)((parity8(v1) << 2) | 2 | (__undef8() << 4) | ((v1 == 0) << 6) | (((rax >> 31) & 1) << 7)) << 8);
}
