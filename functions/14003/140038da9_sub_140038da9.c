/* sub_140038da9 @ 0x140038da9
 * 12 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140038db2: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140038da9(i8 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx, rbx}; writes {rbx}; preserves {rax, rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140038da9 sub_140038da9 (12 bytes)
void sub_140038da9(uint8_t a1)
{
    uint64_t rbx; // = rbx at entry
    uint8_t v1;
    uint64_t v2;

    v1 = a1 & 0x1f;
    v2 = (rbx & 0xffffffffffffff00) | ror8((uint8_t)rbx, v1);
    *(uint32_u *)v2 = ror32(*(uint32_u *)v2, v1);
    return;
}
