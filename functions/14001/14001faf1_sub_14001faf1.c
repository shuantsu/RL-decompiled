/* sub_14001faf1 @ 0x14001faf1
 * 9 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14001faf7
 * interface:
 *   signature: ? sub_14001faf1(i32 a0@rcx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rbx, rdi, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14001faf1_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[119];
    uint32_t f0x77_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001faf1_32) == 123, "");

// 0x14001faf1 sub_14001faf1 (9 bytes)
void sub_14001faf1(uint32_t a1)
{
    struct s_14001faf1_32 *rdi; // = rdi at entry
    uint64_t rbx; // = rbx at entry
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

    v1 = (uint64_t)(a1 + rdi->f0x77_32) + 15;
    *(uint32_u *)v1 = *(uint32_u *)v1 & (uint32_t)(uint64_t)rdi;
    __unknown("unlifted fstp mem=rw", /*rbx*/ rbx, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    __trap("bp");
}
