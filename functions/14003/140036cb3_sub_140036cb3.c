/* sub_140036cb3 @ 0x140036cb3
 * 14 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140036cba
 *   warning[unproven-stack] at 0x140036cc0: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140036cb3(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140036cb3_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140036cb3_0) == 125, "");

// 0x140036cb3 sub_140036cb3 (14 bytes)
// likely: that there is no result (heuristic)
void sub_140036cb3(struct s_140036cb3_0 *a1)
{
    uint64_t rax; // = rax at entry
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
    int8_t v2;

    v1 = a1->f0x7c_8;
    v2 = (uint8_t)(uint64_t)a1 - v1;
    __unknown("unlifted fld mem=read", /*rax*/ (rax & 0xffffffffffff00ff) | ((uint64_t)(uint8_t)(((uint8_t)(uint64_t)a1 < v1) | 2 | (parity8((uint8_t)v2) << 2) | ((((uint8_t)((uint8_t)(uint64_t)a1 ^ v1 ^ v2) >> 4) & 1) << 4) | (((uint8_t)(uint64_t)a1 == v1) << 6) | ((v2 < 0) << 7)) << 8), /*fpr0*/ fpr0, /*fpr1*/ fpr1, /*fpr2*/ fpr2, /*fpr3*/ fpr3, /*fpr4*/ fpr4, /*fpr5*/ fpr5, /*fpr6*/ fpr6, /*fpr7*/ fpr7, /*fpcw*/ fpcw, /*fpsw*/ fpsw, /*fptw*/ fptw);
    return;
}
