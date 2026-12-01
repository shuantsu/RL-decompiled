/* sub_140034573 @ 0x140034573
 * 20 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140034582
 *   warning[unproven-stack] at 0x140034585: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140034573(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result proven]
 *   summary: reads {rax, rdx, r9, gs_base, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140034573_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[55];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140034573_3) == 56, "");

// 0x140034573 sub_140034573 (20 bytes)
void sub_140034573(uint64_t a1, uint64_t a2, uint64_t a3, struct s_140034573_3 *a4)
{
    uint64_t rax; // = rax at entry
    void *gs_base; // = gs_base at entry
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

    *(uint32_u *)((uint64_t)gs_base + 0x3e6dfccc2e3c33f2) = rax;
    __unknown("unlifted fstp mem=rw", /*rdx*/ a2, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    return;
}
