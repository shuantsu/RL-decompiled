/* sub_14001f8fa @ 0x14001f8fa
 * 13 bytes, 2 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * flags: dangling-exit
 * tail calls:
 *   0x14001f8fd
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14001f8ff: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x14001f906: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_14001f8fa()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001f8fa sub_14001f8fa (13 bytes)
// likely: the result (heuristic)
uint64_t sub_14001f8fa(void)
{
    bool zf; // = zf at entry
    uint64_t rax; // = rax at entry

    if (zf) {
        return (uint32_t)rax & 0x2a73ddc9;
    }
    return sub_14001f8fd() /* likely */;
}
