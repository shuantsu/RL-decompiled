/* sub_1400272dd @ 0x1400272dd
 * 16 bytes, 2 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x1400272ea: stack pointer at exit not proven balanced
 * interface:
 *   signature: i8@rax sub_1400272dd(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx, rbx}; writes {rax, rbx}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400272dd sub_1400272dd (16 bytes)
// likely: the result (heuristic)
int8_t sub_1400272dd(uint64_t a1, void *a2)
{
    void *rax; // = rax at entry
    uint64_t rbx; // = rbx at entry
    void *v1;

    *(uint32_u *)rax = rbx;
    v1 = (void *)((uint64_t)a2 + 0x17768140);
    *(uint32_u *)v1 = rol32(*(uint32_u *)v1, 23);
    return (uint8_t)(uint64_t)rax & 0x57;
}
