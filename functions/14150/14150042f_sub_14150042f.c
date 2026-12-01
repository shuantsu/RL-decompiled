/* sub_14150042f @ 0x14150042f
 * 23 bytes, 1 blocks, 4 instructions; found by SharedTail (Medium confidence); state ok
 * flags: unknown-flow
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   error[graph-mismatch] at 0x141500444: conditional jump inside a block
 * interface:
 *   signature: ? sub_14150042f(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused), i64 a9@stack+0x50 (unused), i64 a10@stack+0x58 (unused), i64 a11@stack+0x60 (unused), i8 a12@stack+0x68, i64 a13@stack+0x70 (unused), i64 a14@stack+0x78 (unused), i64 a15@stack+0x80 (unused), i64 a16@stack+0x88 (unused), i64 a17@stack+0x90 (unused), i64 a18@stack+0x98 (unused), i64 a19@stack+0xa0 (unused), i64 a20@stack+0xa8 (unused), i64 a21@stack+0xb0 (unused), i64 a22@stack+0xb8 (unused), i64 a23@stack+0xc0 (unused), i64 a24@stack+0xc8, i64 a25@stack+0xd0)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, rdx, rbx, rsi, rdi, r8, r9, r10, r11, r12, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced; 176 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141532de0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x14150042f sub_14150042f (23 bytes)
void sub_14150042f(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint8_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18, uint64_t a19, uint64_t a20, uint64_t a21, uint64_t a22, uint64_t a23, uint64_t a24, uint64_t a25, uint64_t a26)
{
    uint64_t rax; // = rax at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint64_t v1, v2;

    v1 = a25;
    v2 = a26;
    if (a13 < 5) {
        __indirect_jump((uint64_t)sub_141500450, /*rax*/ rax, /*rcx*/ a1, /*rdx*/ a2, /*rbp*/ v1, /*r8*/ a3, /*r9*/ a4, /*r10*/ r10, /*r11*/ r11, /*r13*/ v2);
    }
    __indirect_jump((uint64_t)sub_141500446, /*rax*/ rax, /*rcx*/ a1, /*rdx*/ a2, /*rbp*/ v1, /*r8*/ a3, /*r9*/ a4, /*r10*/ r10, /*r11*/ r11, /*r13*/ v2);
}
