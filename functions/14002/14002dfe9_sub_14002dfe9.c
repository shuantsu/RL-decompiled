/* sub_14002dfe9 @ 0x14002dfe9
 * 24 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14002dffe: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_14002dfe9(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx, rbx, rsi}; writes {rax, rbx, rsi}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002dfe9 sub_14002dfe9 (24 bytes)
// likely: the result (heuristic)
int32_t sub_14002dfe9(uint64_t a1, void *a2)
{
    void *rsi; // = rsi at entry

    *(uint8_t *)a2 = *(uint8_t *)a2 & 0x72;
    return *(uint32_u *)rsi;
}
