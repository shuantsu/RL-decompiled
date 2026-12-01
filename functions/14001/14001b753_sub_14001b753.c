/* sub_14001b753 @ 0x14001b753
 * 5 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * flags: unresolved-jump
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x14001b755
 * interface:
 *   signature: ? sub_14001b753()  [parameters at least these (an unresolved jump or code the analysis does not follow may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14001b753_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001b753_32) == 128, "");

// 0x14001b753 sub_14001b753 (5 bytes)
void sub_14001b753(void)
{
    struct s_14001b753_32 *rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    void *rbp; // = rbp at entry
    uint64_t rax; // = rax at entry
    uint64_t rcx; // = rcx at entry
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry

    __indirect_jump(rsi->f0x78_64, /*rax*/ rax, /*rcx*/ rcx, /*rdx*/ rdx, /*rbp*/ *(uint64_u *)rbp, /*rsi*/ (void *)rsi + 1, /*rdi*/ rdi + 1, /*r8*/ r8, /*r9*/ r9, /*r10*/ r10, /*r11*/ r11, /*rsp*/ rbp + 8);
}
