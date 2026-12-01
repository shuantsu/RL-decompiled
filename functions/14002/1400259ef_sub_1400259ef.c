/* sub_1400259ef @ 0x1400259ef
 * 11 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x1400259f7: stack pointer at exit not proven balanced
 * interface:
 *   signature: i8@rax sub_1400259ef(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rbx, rsi}; writes {rax, rsi}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400259ef_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[29];
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400259ef_0) == 30, "");

// 0x1400259ef sub_1400259ef (11 bytes)
// likely: the result (heuristic)
int8_t sub_1400259ef(struct s_1400259ef_0 *a1)
{
    uint64_t rsi; // = rsi at entry
    uint64_t rbx; // = rbx at entry

    return (uint8_t)rsi | (uint8_t)rbx;
}
