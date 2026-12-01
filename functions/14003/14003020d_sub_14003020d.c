/* sub_14003020d @ 0x14003020d
 * 22 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14003021a
 * interface:
 *   signature: i8@rax sub_14003020d(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx, rbx, r10, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003020d_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[62];
    uint8_t f0x3e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003020d_1) == 63, "");

// 0x14003020d sub_14003020d (22 bytes)
// likely: the result (heuristic)
int8_t sub_14003020d(uint64_t a1, struct s_14003020d_1 *a2)
{
    void *rbx; // = rbx at entry
    uint64_t rax; // = rax at entry
    uint64_t r10; // = r10 at entry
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
    uint8_t v1;

    v1 = *(uint8_t *)(rbx + (uint8_t)rax);
    a2->f0x3e_8 = ror8(a2->f0x3e_8, 4);
    __unknown("unlifted fstp mem=rw", /*r10*/ r10, /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    return v1;
}
