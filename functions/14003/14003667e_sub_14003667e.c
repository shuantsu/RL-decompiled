/* sub_14003667e @ 0x14003667e
 * 14 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140036685
 * interface:
 *   signature: void sub_14003667e()  [parameters proven; result proven]
 *   summary: reads {rbp, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rax, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003667e_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[19];
    uint32_t f0x13_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003667e_32) == 23, "");

// 0x14003667e sub_14003667e (14 bytes)
void sub_14003667e(void)
{
    struct s_14003667e_32 *rbp; // = rbp at entry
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

    v1 = (void *)rbp + 19;
    *(uint32_u *)v1 = *(uint32_u *)v1 << 1;
    __unknown("unlifted ficom mem=read", /*rbp*/ rbp, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    return;
}
