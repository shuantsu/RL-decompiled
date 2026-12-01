/* sub_1400374a6 @ 0x1400374a6
 * 12 bytes, 2 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1400374a6(i8 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rbx, rbp}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400374a6 sub_1400374a6 (12 bytes)
// likely: the result (heuristic)
int8_t sub_1400374a6(uint8_t a1)
{
    void *rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    bool cf; // = cf at entry
    uint64_t rax; // = rax at entry
    void *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (void *)((uint64_t)rbp + 0xffffffff93446dea);
    v2 = *(uint32_u *)v1;
    v3 = a1 & 0x1f;
    *(uint32_u *)v1 = (uint32_t)(shl64(((uint64_t)v2 << 32) | (uint32_t)rbx, v3) >> 32);
    return (uint8_t)rax - 127 + (v3 == 0 ? cf : lshr32(v2, (uint8_t)(32 - v3)) & 1);
}
