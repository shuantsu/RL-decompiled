/* sub_140025fd4 @ 0x140025fd4
 * 13 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140025fde: stack pointer at exit not proven balanced
 * interface:
 *   signature: i8@rax sub_140025fd4(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rsi}; writes {rax, rsi}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140025fd4_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[47];
    uint32_t f0x2f_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140025fd4_0) == 51, "");

// 0x140025fd4 sub_140025fd4 (13 bytes)
// likely: the result (heuristic)
int8_t sub_140025fd4(struct s_140025fd4_0 *a1)
{
    uint64_t rax; // = rax at entry

    a1->f0x2f_32 = a1->f0x2f_32 >> ((uint8_t)(uint64_t)a1 & 0x1f);
    return (uint8_t)rax ^ 0xf4;
}
