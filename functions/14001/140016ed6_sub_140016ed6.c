/* sub_140016ed6 @ 0x140016ed6
 * 33 bytes, 1 blocks, 9 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140016ef4: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_140016ed6(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx, rbx, rsi, rdi}; writes {rax, rbx}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140016ed6 sub_140016ed6 (33 bytes)
// likely: the result (heuristic)
uint32_t sub_140016ed6(uint64_t a1, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    void *rsi; // = rsi at entry
    void *rbx; // = rbx at entry
    void *rdi; // = rdi at entry
    void *v1;
    uint64_t v2;

    *(uint64_u *)0xf69972c6 = rax;
    *(uint8_t *)rsi = *(uint8_t *)rsi | (uint8_t)(rax >> 8);
    v1 = (void *)((uint64_t)rbx + 0xffffffffd2fc0526);
    *(uint32_u *)v1 = *(uint32_u *)v1 + (uint32_t)rax;
    v2 = (uint64_t)a2 + 57;
    *(uint8_t *)v2 = *(uint8_t *)v2 ^ (uint8_t)a2;
    *(uint8_t *)rdi = ror_w(((uint16_t)(a2 < 0xe1c2a694) << 8) | *(uint8_t *)rdi, 1, 9);
    return a2;
}
