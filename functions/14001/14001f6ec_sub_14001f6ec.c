/* sub_14001f6ec @ 0x14001f6ec
 * 25 bytes, 1 blocks, 8 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14001f702: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_14001f6ec(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rbp}; writes {rax, rbp}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001f6ec sub_14001f6ec (25 bytes)
// likely: the result (heuristic)
int32_t sub_14001f6ec(void *a1)
{
    uint64_t rax; // = rax at entry
    void *rbp; // = rbp at entry

    *(uint64_u *)rbp = *(uint32_u *)((uint64_t)a1 + 0xffffffffd98ea681);
    return (uint32_t)((rax & 0xffffffffffffff00) | ((uint8_t)rax & 0x81)) ^ 0x5fd4a614;
}
