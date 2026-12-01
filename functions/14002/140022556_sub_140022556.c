/* sub_140022556 @ 0x140022556
 * 8 bytes, 1 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14002255d: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_140022556()  [parameters proven; result likely]
 *   summary: reads {rsi, rdi}; writes {rax, rsi, rdi}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140022556 sub_140022556 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_140022556(void)
{
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    uint64_t v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    *(uint32_u *)rdi = *(uint32_u *)rsi;
    v1 = shadow_0;
    shadow_0 = (uint64_t)shadow_1;
    return v1;
}
