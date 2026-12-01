/* sub_140030b85 @ 0x140030b85
 * 19 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140030b95: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140030b85()  [parameters proven; result proven]
 *   summary: reads {rdi}; writes {}; preserves {rax, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140030b85 sub_140030b85 (19 bytes)
void sub_140030b85(void)
{
    uint64_t rdi; // = rdi at entry

    *(uint32_u *)0x16066544c = *(uint32_u *)0x16066544c | (uint32_t)rdi;
    return;
}
