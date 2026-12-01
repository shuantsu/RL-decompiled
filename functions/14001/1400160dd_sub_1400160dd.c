/* sub_1400160dd @ 0x1400160dd
 * 40 bytes, 5 blocks, 13 instructions; found by SharedTail (Low confidence); state ok
 * flags: invalid-code unknown-flow
 * tail calls:
 *   sub_140016102
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   error[graph-mismatch] at 0x1400160eb: conditional jump inside a block
 *   warning[unlifted-instruction] at 0x140016138
 *   warning[invalid-instruction] at 0x140016146
 *   warning[invalid-instruction] at 0x14001615b
 * interface:
 *   signature: ? sub_1400160dd(i64 a0@rcx)  [parameters at least these (a tail call or an unresolved jump may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpcw, fpsw, fptw}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400160dd sub_1400160dd (40 bytes)
uint64_t sub_1400160dd(void *a1)
{
    bool of; // = of at entry
    uint64_t rax; // = rax at entry
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry

    if (of) {
        return sub_140016102(a1);
    }
    __indirect_jump(0x1400160ed, /*rax*/ *(uint32_u *)0x6df2caaf2ee0d985, /*rcx*/ a1, /*rdx*/ rdx, /*r8*/ r8, /*r9*/ r9, /*r10*/ r10, /*r11*/ r11, /*rsp*/ (uint32_t)rax);
}
