/* sub_1400224be @ 0x1400224be
 * 17 bytes, 3 blocks, 8 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x1400224ce: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_1400224be(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rax, rdx, rbx, rdi}; writes {rbx, rdi}; preserves {rax, rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400224be sub_1400224be (17 bytes)
void sub_1400224be(uint64_t a1, void *a2)
{
    bool sf; // = sf at entry
    bool of; // = of at entry
    bool zf; // = zf at entry
    uint64_t rax; // = rax at entry
    void *rdi; // = rdi at entry
    void *v1;

    if (zf | (sf ^ of)) {
        v1 = (void *)((uint64_t)a2 + 0x37d8affa);
        *(uint8_t *)v1 = *(uint8_t *)v1 | (uint8_t)rax;
    }
    *(uint8_t *)rdi = rax;
    return;
}
