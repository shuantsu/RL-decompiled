/* sub_14001baaa @ 0x14001baaa
 * 37 bytes, 1 blocks, 12 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14001bacc: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_14001baaa(i64 a0@rcx (unused), i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx, rbx, rsi}; writes {rax, rbx, rbp, rsi, rdi}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001baaa sub_14001baaa (37 bytes)
// likely: the result (heuristic)
uint64_t sub_14001baaa(uint64_t a1, uint8_t a2)
{
    uint64_t rsi; // = rsi at entry
    uint64_t rax; // = rax at entry
    uint64_t v1;
    uint32_t v2, v3;

    v1 = (uint64_t)(uint32_t)rax + 42;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = v2 + 0x263c9f3d;
    v3 = (uint32_t)(((uint64_t)(uint32_t)rsi & 0xffffffffffffff00) | a2) + 0x51f60417 + (v2 > 0xd9c360c2);
    return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 - 45);
}
