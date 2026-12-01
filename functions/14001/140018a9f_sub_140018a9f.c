/* sub_140018a9f @ 0x140018a9f
 * 10 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140018aa6: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_140018a9f()  [parameters proven; result likely]
 *   summary: reads {rax}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140018a9f sub_140018a9f (10 bytes)
// likely: the result (heuristic)
uint64_t sub_140018a9f(void)
{
    void *rax; // = rax at entry
    uint32_t v1;
    int32_t v2;

    v1 = *(uint32_u *)rax;
    v2 = v1 - (uint32_t)(uint64_t)rax;
    return ((((uint64_t)rax & 0xffffffffffff00ff) | ((uint64_t)(uint8_t)((v1 < (uint32_t)(uint64_t)rax) | 2 | (parity8((uint32_t)v2) << 2) | ((((v1 ^ (uint32_t)(uint64_t)rax ^ v2) >> 4) & 1) << 4) | ((v1 == (uint32_t)(uint64_t)rax) << 6) | ((v2 < 0) << 7)) << 8)) & 0xffffffffffffff00) | (((uint8_t)(uint64_t)rax & 0xd8) ^ 0x38);
}
