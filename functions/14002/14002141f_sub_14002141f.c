/* sub_14002141f @ 0x14002141f
 * 37 bytes, 1 blocks, 12 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14002141f
 *   warning[unproven-stack] at 0x14002143e: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_14002141f()  [parameters proven; result likely]
 *   summary: reads {rax, rsi, rdi, r12}; writes {rax, rsi, rdi, r12}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002141f sub_14002141f (37 bytes)
// likely: the result (heuristic)
int32_t sub_14002141f(void)
{
    uint64_t rax; // = rax at entry
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry

    __unknown("unlifted fwait");
    *(uint8_t *)0xd0a2afb19154a5fd = (uint32_t)rax + 0x51563e7e;
    return (uint32_t)rax + 0xa09a8fe - (*(uint8_t *)rsi < *(uint8_t *)rdi);
}
