/* sub_140034a2f @ 0x140034a2f
 * 9 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140034a35: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140034a2f(i64 a0@rcx (unused), i16 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rdx, rdi}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140034a2f sub_140034a2f (9 bytes)
void sub_140034a2f(uint64_t a1, uint16_t a2)
{
    void *rdi; // = rdi at entry
    void *v1;

    v1 = (void *)((uint64_t)rdi + 0x1fcfe49e);
    *(uint8_t *)v1 = *(uint8_t *)v1 | (uint8_t)(a2 >> 8);
    return;
}
