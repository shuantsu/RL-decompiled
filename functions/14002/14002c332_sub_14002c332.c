/* sub_14002c332 @ 0x14002c332
 * 16 bytes, 1 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14002c33e: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14002c332(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx, rbp, rsi, rdi}; writes {rsi, rdi}; preserves {rax, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002c332 sub_14002c332 (16 bytes)
void sub_14002c332(uint64_t a1)
{
    void *rdi; // = rdi at entry
    uint64_t rbp; // = rbp at entry
    uint64_t v1;
    uint64_t ret_addr; // in the caller's frame: entry sp + 0

    v1 = (uint64_t)rdi + 4 + (a1 << 3) - 19;
    *(uint32_u *)v1 = *(uint32_u *)v1 - 125;
    ret_addr = rbp;
    return;
}
