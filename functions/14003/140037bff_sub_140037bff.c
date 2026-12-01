/* sub_140037bff @ 0x140037bff
 * 24 bytes, 1 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140037c01
 *   warning[unproven-stack] at 0x140037c14: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140037bff(i64 a0@rcx, i16 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rbp, rdi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140037bff sub_140037bff (24 bytes)
void sub_140037bff(void *a1, uint16_t a2)
{
    uint64_t rax; // = rax at entry
    uint64_t rbx; // = rbx at entry
    uint128_t fpr0; // = fpr0 at entry
    uint128_t fpr1; // = fpr1 at entry
    uint128_t fpr2; // = fpr2 at entry
    uint128_t fpr3; // = fpr3 at entry
    uint128_t fpr4; // = fpr4 at entry
    uint128_t fpr5; // = fpr5 at entry
    uint128_t fpr6; // = fpr6 at entry
    uint128_t fpr7; // = fpr7 at entry
    uint16_t fpcw; // = fpcw at entry
    uint16_t fpsw; // = fpsw at entry
    uint16_t fptw; // = fptw at entry
    void *v1;

    __unknown("unlifted fidiv mem=read", /*rbx*/ rbx, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    *(uint32_u *)0xce66cb86 = *(uint32_u *)0xce66cb86 - (uint32_t)rax;
    v1 = a1 - 118;
    *(uint8_t *)v1 = *(uint8_t *)v1 + (uint8_t)(a2 >> 8);
    return;
}
