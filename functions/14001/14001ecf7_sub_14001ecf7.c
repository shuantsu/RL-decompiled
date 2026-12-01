/* sub_14001ecf7 @ 0x14001ecf7
 * 22 bytes, 2 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * flags: dangling-exit
 * tail calls:
 *   0x14001ed03
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14001ed0a: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_14001ecf7(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; writes {rax, rbx, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001ecf7 sub_14001ecf7 (22 bytes)
// likely: the result (heuristic)
uint64_t sub_14001ecf7(uint64_t a1)
{
    void *rbx; // = rbx at entry
    uint64_t rax; // = rax at entry

    if (a1 == 0) {
        return sub_14001ed03(a1) /* likely */;
    }
    return (rax & 0xffffffffffff0000) | (uint16_t)((uint8_t)rax * *(uint8_t *)((uint64_t)rbx + 0x114806f6));
}
