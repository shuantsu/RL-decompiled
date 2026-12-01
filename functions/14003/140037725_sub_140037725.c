/* sub_140037725 @ 0x140037725
 * 5 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140037727: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_140037725()  [parameters proven; result likely]
 *   summary: reads {rax}; writes {rax, rbx}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140037725 sub_140037725 (5 bytes)
// likely: the result (heuristic)
uint64_t sub_140037725(void)
{
    bool cf; // = cf at entry
    bool pf; // = pf at entry
    bool af; // = af at entry
    bool zf; // = zf at entry
    bool sf; // = sf at entry
    uint64_t rax; // = rax at entry

    return (rax & 0xffffffffffff00ff) | ((uint64_t)(uint8_t)(cf | 2 | (pf << 2) | (af << 4) | (zf << 6) | (sf << 7)) << 8);
}
