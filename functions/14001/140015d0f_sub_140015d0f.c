/* sub_140015d0f @ 0x140015d0f
 * 21 bytes, 1 blocks, 7 instructions; found by SharedTail (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140015d10
 *   warning[unproven-stack] at 0x140015d23: stack pointer at exit not proven balanced
 * interface:
 *   signature: i8@rax sub_140015d0f(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rbp, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, rdi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140015d0f sub_140015d0f (21 bytes)
// likely: the result (heuristic)
int8_t sub_140015d0f(uint64_t a1)
{
    uint64_t rax; // = rax at entry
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
    void *rbp; // = rbp at entry
    void *v1;

    __unknown("unlifted fldcw mem=read", /*rax*/ rax, /*rcx*/ a1, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    v1 = (void *)((uint64_t)rbp + 0x64ec3a31);
    *(uint8_t *)v1 = *(uint8_t *)v1 ^ (uint8_t)rax;
    return 52;
}
