/* sub_140021cc9 @ 0x140021cc9
 * 18 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140021cc9
 *   warning[unproven-stack] at 0x140021cda: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_140021cc9(i8 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140021cc9 sub_140021cc9 (18 bytes)
// likely: the result (heuristic)
uint64_t sub_140021cc9(uint8_t a1, void *a2)
{
    uint64_t rbp; // = rbp at entry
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
    uint64_t rax; // = rax at entry
    void *rbx; // = rbx at entry
    bool cf; // = cf at entry
    uint64_t v1;

    __unknown("unlifted fistp mem=rw", /*rbp*/ rbp, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    v1 = (rax & 0xffffffffffff00ff) | ((uint64_t)(uint8_t)((uint8_t)(rax >> 8) + *(uint8_t *)((uint64_t)rbx + 0x24344072) + cf) << 8);
    *(uint8_t *)((uint64_t)a2 + 0xfffffffffb5605dd) = a1;
    return v1;
}
