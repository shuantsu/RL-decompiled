/* sub_14002bca1 @ 0x14002bca1
 * 7 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * flags: unresolved-jump
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x14002bca2
 * interface:
 *   signature: ? sub_14002bca1()  [parameters at least these (an unresolved jump or code the analysis does not follow may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002bca1 sub_14002bca1 (7 bytes)
void sub_14002bca1(void)
{
    uint64_t rcx; // = rcx at entry
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    void *v1;
    uint64_t ret_addr; // in the caller's frame: entry sp + 0

    v1 = (void *)ret_addr;
    __indirect_jump(*(uint64_u *)((uint64_t)v1 + 0x7b853817), /*rax*/ v1, /*rcx*/ rcx, /*rdx*/ rdx, /*r8*/ r8, /*r9*/ r9, /*r10*/ r10, /*r11*/ r11);
}
