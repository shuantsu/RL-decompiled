/* sub_140018bee @ 0x140018bee
 * 5 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140018bf0: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140018bee()  [parameters proven; result proven]
 *   summary: reads {rsi, rdi}; writes {rsi, rdi}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140018bee_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140018bee_32) == 5, "");

struct s_140018bee_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140018bee_33) == 5, "");

// 0x140018bee sub_140018bee (5 bytes)
void sub_140018bee(void)
{
    struct s_140018bee_32 *rsi; // = rsi at entry
    struct s_140018bee_33 *rdi; // = rdi at entry

    rdi->f0x0_8 = rsi->f0x0_8;
    rdi->f0x1_32 = rsi->f0x1_32;
    return;
}
