/* sub_140078d1e @ 0x140078d1e
 * 35 bytes, 3 blocks, 6 instructions; found by SharedTail (Medium confidence); state ok
 * flags: unknown-flow
 * tail calls:
 *   sub_140079d7e
 *   sub_140078f7e
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   error[graph-mismatch] at 0x140078d3b: conditional jump inside a block
 * interface:
 *   signature: ? sub_140078d1e(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rsi, rdi, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140078d1e sub_140078d1e (35 bytes)
uint64_t sub_140078d1e(void *a1, uint64_t a2, void *a3)
{
    uint64_t r10; // = r10 at entry
    uint64_t rax; // = rax at entry
    uint64_t r11; // = r11 at entry
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    if (((uint32_t)r10 & 0x800) != 0) {
        return sub_140079d7e(a1, a2, a3);
    }
    if (a2 == 128) {
        return sub_140078f7e(a1, __noarg, a3);
    }
    if (a2 > 128) {
        __indirect_jump((uint64_t)sub_1400792de, /*rax*/ rax, /*rcx*/ a1, /*rdx*/ a2, /*r8*/ a3, /*r9*/ ret_addr, /*r10*/ r10, /*r11*/ r11);
    }
    __indirect_jump((uint64_t)sub_140078d41, /*rax*/ rax, /*rcx*/ a1, /*rdx*/ a2, /*r8*/ a3, /*r9*/ ret_addr, /*r10*/ r10, /*r11*/ r11);
}
