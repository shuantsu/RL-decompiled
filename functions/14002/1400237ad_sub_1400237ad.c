/* sub_1400237ad @ 0x1400237ad
 * 16 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x1400237bc: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_1400237ad(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rax, rdx, rdi}; writes {rdi}; preserves {rax, rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400237ad sub_1400237ad (16 bytes)
void sub_1400237ad(uint64_t a1, void *a2)
{
    void *rdi; // = rdi at entry
    uint64_t rax; // = rax at entry
    void *v1;

    v1 = (void *)((uint64_t)a2 + 0xffffffffec6aad9b);
    *(uint8_t *)v1 = *(uint8_t *)v1 >> 5;
    *(uint32_u *)rdi = rax;
    return;
}
