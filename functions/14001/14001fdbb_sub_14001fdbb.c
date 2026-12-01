/* sub_14001fdbb @ 0x14001fdbb
 * 20 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14001fdce: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_14001fdbb(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx, rbp, rdi}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001fdbb sub_14001fdbb (20 bytes)
// likely: the result (heuristic)
uint64_t sub_14001fdbb(uint64_t a1, uint64_t a2)
{
    void *rbp; // = rbp at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rax; // = rax at entry

    *(uint64_u *)(rbp + (rdi << 3) - 16) = a2;
    return (rax & 0xffffffffffff00ff) | ((uint64_t)45 << 8);
}
