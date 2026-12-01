/* sub_14001b46f @ 0x14001b46f
 * 11 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14001b46f()  [parameters proven; result proven]
 *   summary: reads {rsi, rdi}; writes {}; preserves {rax, rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001b46f sub_14001b46f (11 bytes)
void sub_14001b46f(void)
{
    void *rdi; // = rdi at entry
    uint64_t rsi; // = rsi at entry
    void *v1;

    v1 = (void *)((uint64_t)rdi + 0x69af1543);
    *(uint32_u *)v1 = *(uint32_u *)v1 ^ (uint32_t)rsi;
    return;
}
