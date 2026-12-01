/* sub_14001b63a @ 0x14001b63a
 * 15 bytes, 3 blocks, 8 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14001b644
 *   warning[unproven-stack] at 0x14001b646: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_14001b63a(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rbp, rsi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, rbp, rsi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001b63a sub_14001b63a (15 bytes)
// likely: the result (heuristic)
uint64_t sub_14001b63a(int32_t a1)
{
    uint64_t rsi; // = rsi at entry
    void *rbp; // = rbp at entry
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
    uint64_t v1;

    v1 = (uint32_t)rsi;
    *(uint64_u *)rbp = v1;
    while (a1 < (int32_t)rsi) {
    }
    __unknown("unlifted ffree", /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    return (v1 & 0xffffffffffff00ff) | ((uint64_t)207 << 8);
}
