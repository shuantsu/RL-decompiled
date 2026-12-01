/* sub_1400281f2 @ 0x1400281f2
 * 5 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400281f2()  [parameters proven; result proven]
 *   summary: reads {rsi}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400281f2_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[125];
    uint32_t f0x7d_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400281f2_32) == 129, "");

// 0x1400281f2 sub_1400281f2 (5 bytes)
void sub_1400281f2(void)
{
    struct s_1400281f2_32 *rsi; // = rsi at entry
    void *v1;

    v1 = (void *)rsi + 125;
    *(uint32_u *)v1 = *(uint32_u *)v1 & 0xffffffce;
    return;
}
