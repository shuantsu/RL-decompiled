/* sub_140036a4e @ 0x140036a4e
 * 19 bytes, 1 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140036a5a
 * interface:
 *   signature: i64@rax sub_140036a4e(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rsi, rdi, r10, r13, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, rsi, r13, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140036a4e_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140036a4e_0) == 101, "");

// 0x140036a4e sub_140036a4e (19 bytes)
// likely: the result (heuristic)
uint64_t sub_140036a4e(struct s_140036a4e_0 *a1)
{
    void *rdi; // = rdi at entry
    uint64_t rax; // = rax at entry
    uint64_t rsi; // = rsi at entry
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
    uint64_t v1, v2;

    *(uint8_t *)rdi = *(uint8_t *)rdi | (uint8_t)rax;
    v1 = (uint32_t)rsi;
    v2 = (v1 & 0xffffffffffff00ff) | ((uint64_t)(uint8_t)((uint8_t)(rsi >> 8) - *(uint8_t *)(v1 + 0x40368040)) << 8);
    __unknown("unlifted fcomp", /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    a1->f0x64_8 = a1->f0x64_8 - 76;
    return v2;
}
