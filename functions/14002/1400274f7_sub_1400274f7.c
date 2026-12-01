/* sub_1400274f7 @ 0x1400274f7
 * 15 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x1400274f9
 * interface:
 *   signature: i16@rax sub_1400274f7()  [parameters proven; result likely]
 *   summary: reads {rax, rsi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400274f7_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[33];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400274f7_32) == 34, "");

// 0x1400274f7 sub_1400274f7 (15 bytes)
// likely: the result (heuristic)
int16_t sub_1400274f7(void)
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
    struct s_1400274f7_32 *rsi; // = rsi at entry
    int16_t v1, v2;

    __unknown("unlifted fxch", /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    v1 = (int8_t)rsi->f0x21_8;
    v2 = (int16_t)rax / v1;
    if ((int16_t)(int8_t)v2 != v2) __trap("de");
    return ((uint16_t)(uint8_t)((int16_t)rax % v1) << 8) | (uint8_t)v2;
}
