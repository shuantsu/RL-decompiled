/* sub_140025fe3 @ 0x140025fe3
 * 8 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140025fe7: stack pointer at exit not proven balanced
 * interface:
 *   signature: i8@rax sub_140025fe3()  [parameters proven; result likely]
 *   summary: reads {rax, rbx, rsi, rdi}; writes {rax, rbx, rsi, rdi}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140025fe3 sub_140025fe3 (8 bytes)
// likely: the result (heuristic)
int8_t sub_140025fe3(void)
{
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    uint64_t rbx; // = rbx at entry

    *(uint8_t *)rdi = *(uint8_t *)rsi;
    return (uint8_t)rbx & 0xa5;
}
