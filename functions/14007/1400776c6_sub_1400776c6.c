/* sub_1400776c6 @ 0x1400776c6
 * 9 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x1400776cb: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_1400776c6()  [parameters proven; result proven]
 *   summary: reads {rdi, r12}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400776c6_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[103];
    uint8_t f0x67_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400776c6_32) == 104, "");

// 0x1400776c6 sub_1400776c6 (9 bytes)
void sub_1400776c6(void)
{
    struct s_1400776c6_32 *rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    void *v1;

    v1 = (void *)rdi + 103;
    *(uint8_t *)v1 = *(uint8_t *)v1 + (uint8_t)r12;
    return;
}
