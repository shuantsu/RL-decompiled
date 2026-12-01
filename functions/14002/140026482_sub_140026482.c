/* sub_140026482 @ 0x140026482
 * 36 bytes, 1 blocks, 9 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x1400264a3: stack pointer at exit not proven balanced
 * interface:
 *   signature: i8@rax sub_140026482()  [parameters proven; result likely]
 *   summary: reads {rax, rbx, rsi, rdi}; writes {rax, rsi, rdi}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140026482 sub_140026482 (36 bytes)
// likely: the result (heuristic)
int8_t sub_140026482(void)
{
    void *rbx; // = rbx at entry
    uint64_t rax; // = rax at entry
    void *v1;

    v1 = (void *)((uint64_t)rbx + 0x189b37c1);
    *(uint32_u *)v1 = *(int32_u *)v1 >> 10;
    return *(uint8_t *)(rbx + (uint8_t)((uint32_t)rax + 0xde9665e4));
}
