/* sub_140075eba @ 0x140075eba
 * 14 bytes, 2 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140075f31: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140075eba()  [parameters proven; result proven]
 *   summary: reads {rbp, rsi, rdi}; writes {rsi, rdi}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140075eba sub_140075eba (14 bytes)
void sub_140075eba(void)
{
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    void *rbp; // = rbp at entry

    *(uint8_t *)rdi = *(uint8_t *)rsi;
    *(uint8_t *)((uint64_t)rbp + 0xffffffffe9b5dba5) = 0;
    return;
}
