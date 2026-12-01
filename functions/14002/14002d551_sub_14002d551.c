/* sub_14002d551 @ 0x14002d551
 * 19 bytes, 2 blocks, 9 instructions; found by GapScan (Low confidence); state ok
 * flags: dangling-exit
 * tail calls:
 *   0x14002d561
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14002d562
 *   warning[unproven-stack] at 0x14002d563: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_14002d551(i64 a0@rcx (unused, likely), i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; writes {rax, rbp, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002d551 sub_14002d551 (19 bytes)
// likely: the result; parameter a1, a2 (heuristic)
uint64_t sub_14002d551(uint64_t a1, uint64_t a2)
{
    uint64_t rbp; // = rbp at entry
    bool cf; // = cf at entry
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    if (cf) {
        __unknown("unlifted popfq mem=read", /*rsp*/ ret_addr);
        return (uint32_t)(((uint64_t)(uint32_t)rbp & 0xffffffffffffff00) | (uint8_t)((uint8_t)rbp - 54)) & 0x3bcb0a9e;
    }
    return sub_14002d561(a1, 197) /* likely */;
}
