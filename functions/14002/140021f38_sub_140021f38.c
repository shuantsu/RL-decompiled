/* sub_140021f38 @ 0x140021f38
 * 15 bytes, 2 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * flags: unresolved-jump dangling-exit
 * calls:
 *   0x140021f38 0x186235659
 * tail calls:
 *   0x140021f3e
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x140021f43
 * interface:
 *   signature: ? sub_140021f38()  [parameters at least these (a call without a summary may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140021f38 sub_140021f38 (15 bytes)
uint64_t sub_140021f38(void)
{
    uint64_t v1;
    uint64_t ret_addr; // in the caller's frame: entry sp + 0

    sub_186235659(/*out rax*/ &v1) /* likely */;
    if (__clobbered_rcx == 0) {
        return sub_140021f3e() /* likely */;
    }
    __indirect_jump(*(uint64_u *)(__clobbered_rdx * 3 - 10), /*rax*/ v1, /*rcx*/ (__clobbered_rcx & 0xffffffffffff00ff) | ((uint64_t)((uint8_t)(__clobbered_rcx >> 8) ^ *(uint8_t *)(__clobbered_rcx + __clobbered_rdx)) << 8), /*rsi*/ ret_addr);
}
