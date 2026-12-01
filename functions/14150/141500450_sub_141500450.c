/* sub_141500450 @ 0x141500450
 * 24 bytes, 3 blocks, 6 instructions; found by SharedTail (Medium confidence); state ok
 * calls:
 *   0x14150045b sub_1413c5580
 * tail calls:
 *   sub_1414ffd96
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: ? sub_141500450(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused), i64 a9@stack+0x50, i64 a10@stack+0x58 (unused), i64 a11@stack+0x60 (unused), i64 a12@stack+0x68 (unused), i64 a13@stack+0x70 (unused), i64 a14@stack+0x78 (unused), i64 a15@stack+0x80 (unused), i64 a16@stack+0x88 (unused), i64 a17@stack+0x90 (unused), i64 a18@stack+0x98 (unused), i64 a19@stack+0xa0 (unused), i64 a20@stack+0xa8 (unused), i64 a21@stack+0xb0 (unused), i64 a22@stack+0xb8 (unused), i64 a23@stack+0xc0 (unused), i64 a24@stack+0xc8 (unused), i64 a25@stack+0xd0 (unused), i64 a26@stack+0xd8 (unused))  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rsi, rdi, r12, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141500450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500450_32) == 28, "");

// 0x141500450 sub_141500450 (24 bytes)
uint64_t sub_141500450(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18, uint64_t a19, uint64_t a20, uint64_t a21, uint64_t a22, uint64_t a23, uint64_t a24, uint64_t a25, uint64_t a26, uint64_t a27)
{
    struct s_141500450_32 *v1;
    uint32_t v2;

    v1 = (struct s_141500450_32 *)a10;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    return sub_1414ffd96(__noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, v1, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, a18, a19, a20, a21, a22, __noarg, __noarg, __noarg, __noarg, a27);
}
