/* sub_14002f9b0 @ 0x14002f9b0
 * 12 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * flags: unresolved-jump
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x14002f9b4
 * interface:
 *   signature: ? sub_14002f9b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14002f9b0 sub_14002f9b0 (12 bytes)
void sub_14002f9b0(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t rax; // = rax at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry

    __indirect_jump(*(uint64_u *)((uint64_t)a2 + (a4 << 2) + 0x7f9a4b17), /*rax*/ (uint32_t)a1, /*rcx*/ (uint32_t)((rax & 0xffffffffffffff00) | 68), /*rdx*/ a2, /*r8*/ a3, /*r9*/ a4, /*r10*/ r10, /*r11*/ r11);
}
