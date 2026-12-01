/* sub_14004a320 @ 0x14004a320
 * 12 bytes, 2 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14004a2b6: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14004a320()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rdi}; writes {rax, rdi}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14004a320 sub_14004a320 (12 bytes)
// likely: that there is no result (heuristic)
void sub_14004a320(void)
{
    uint64_t rdi; // = rdi at entry
    uint64_t v1;

    v1 = (uint64_t)(uint32_t)rdi - 117;
    *(uint8_t *)v1 = *(uint8_t *)v1 << 1;
    return;
}
