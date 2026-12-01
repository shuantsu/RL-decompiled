/* sub_14002ebd2 @ 0x14002ebd2
 * 14 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14002ebdd: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_14002ebd2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm2); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm2}; writes {rax, xmm6}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002ebd2 sub_14002ebd2 (14 bytes)
// likely: the result (heuristic)
uint64_t sub_14002ebd2(uint64_t a1, uint64_t a2, void *a3)
{
    void *rax; // = rax at entry
    bool cf; // = cf at entry
    bool pf; // = pf at entry
    bool af; // = af at entry
    bool zf; // = zf at entry
    bool sf; // = sf at entry
    uint64_t v1;

    v1 = (uint64_t)a3 + (a1 << 3) + 35;
    *(uint64_u *)v1 = *(uint64_u *)v1 + a2;
    return ((uint64_t)rax & 0xffffffffffff00ff) | ((uint64_t)(uint8_t)(cf | 2 | (pf << 2) | (af << 4) | (zf << 6) | (sf << 7)) << 8);
}
