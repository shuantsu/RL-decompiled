/* sub_140034e17 @ 0x140034e17
 * 14 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140034e22: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_140034e17(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx, rbp}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140034e17 sub_140034e17 (14 bytes)
// likely: the result (heuristic)
int32_t sub_140034e17(uint64_t a1, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    void *rbp; // = rbp at entry
    void *v1;

    v1 = (void *)((uint64_t)rbp + 0xffffffffe54db030);
    *(uint32_u *)v1 = *(uint32_u *)v1 ^ a2;
    return (uint32_t)rax & 0xa06f1146;
}
