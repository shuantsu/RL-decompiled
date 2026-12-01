/* sub_1400295d2 @ 0x1400295d2
 * 14 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x1400295dc
 *   warning[unproven-stack] at 0x1400295dd: stack pointer at exit not proven balanced
 * interface:
 *   signature: i8@rax sub_1400295d2()  [parameters proven; result likely]
 *   summary: reads {rax, rsi}; writes {rax, rsi}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400295d2 sub_1400295d2 (14 bytes)
// likely: the result (heuristic)
int8_t sub_1400295d2(void)
{
    uint64_t rax; // = rax at entry
    void *rsi; // = rsi at entry
    uint8_t v1;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = 0x56a8628c;
    local_10 = (uint64_t)rsi;
    v1 = *(uint8_t *)rsi;
    __unknown("unlifted pushfq mem=rw", /*rsp*/ &local_10, /*cf*/ 0, /*pf*/ parity8((uint8_t)rax | 0x6b), /*af*/ __undef8(), /*zf*/ 0, /*sf*/ (rax >> 7) & 1, /*of*/ 0, /*df*/ 0);
    return v1;
}
