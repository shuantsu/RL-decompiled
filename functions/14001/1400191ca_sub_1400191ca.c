/* sub_1400191ca @ 0x1400191ca
 * 24 bytes, 2 blocks, 9 instructions; found by GapScan (Low confidence); state likely-withdrawn
 * flags: dangling-exit
 * tail calls:
 *   0x1400191da
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x1400191df: stack pointer at exit not proven balanced
 *   warning[likely-withdrawn] at 0x1400191ca: likely: the text leaves out a computation its likely facts hide: or at 0x1400191cf from shl at 0x1400191cf (a likely result or argument list); taken back: the likely result (printed as the first integer and vector result registers)
 * interface:
 *   signature: void sub_1400191ca()  [parameters at least these (a tail call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; writes {rax, rbx, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400191ca sub_1400191ca (24 bytes)
__regs_t sub_1400191ca(void)
{
    bool cf; // = cf at entry
    bool zf; // = zf at entry
    bool pf; // = pf at entry
    bool af; // = af at entry
    bool sf; // = sf at entry
    uint128_t xmm0; // = xmm0 at entry
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    if (cf | zf) {
        return __tailcall(sub_1400191da() /* likely */);
    }
    return __regs(/*rax*/ (uint32_t)(((uint64_t)(uint32_t)(uint64_t)ret_addr & 0xffffffffffff00ff) | ((uint64_t)(uint8_t)(cf | 2 | (pf << 2) | (af << 4) | (zf << 6) | (sf << 7)) << 8)) ^ 0xd07a1fb0, /*xmm0*/ xmm0);
}
