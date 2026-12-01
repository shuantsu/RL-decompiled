/* sub_140361bc0 @ 0x140361bc0
 * 32 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * flags: unresolved-jump
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x140361bdd
 * globals:
 *   0x1423e67b0 g_1423e67b0 read|addr|indexed 8
 * interface:
 *   signature: ? sub_140361bc0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an unresolved jump or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140361bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140361bc0_1) == 48, "");

// 0x140361bc0 sub_140361bc0 (32 bytes)
void sub_140361bc0(uint64_t a1, struct s_140361bc0_1 *a2)
{
    uint64_t r8; // = r8 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    void *v1, *v3;
    uint64_t v2, v4;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    v3 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v3;
    v4 = *(uint64_u *)(g_1423e67b0 + (v2 << 3));
    __indirect_jump(v4, /*rax*/ v3, /*rcx*/ a2->f0x20_64, /*rdx*/ a2, /*r8*/ r8, /*r9*/ v4, /*r10*/ r10, /*r11*/ r11);
}
