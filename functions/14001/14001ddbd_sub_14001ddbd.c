/* sub_14001ddbd @ 0x14001ddbd
 * 14 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14001ddbd
 *   warning[unproven-stack] at 0x14001ddc8: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14001ddbd(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rsi, rdi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, rdi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001ddbd sub_14001ddbd (14 bytes)
// likely: that there is no result (heuristic)
void sub_14001ddbd(uint64_t a1, uint64_t a2)
{
    uint64_t rsi; // = rsi at entry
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
    uint64_t rdi; // = rdi at entry
    bool cf; // = cf at entry
    uint64_t v1;

    __unknown("unlifted fisubr mem=read", /*rdx*/ a2, /*rsi*/ rsi, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    v1 = (uint64_t)(uint32_t)rdi + 71;
    *(uint8_t *)v1 = *(uint8_t *)v1 + (uint8_t)(a2 >> 8) + cf;
    return;
}
