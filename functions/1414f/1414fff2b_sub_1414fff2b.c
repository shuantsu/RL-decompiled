/* sub_1414fff2b @ 0x1414fff2b
 * 95 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fff67 sub_141532de0
 * tail calls:
 *   sub_141500429
 *   sub_14150042f
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1414fff2b(i8 a0@rcx, i64 a1@rdx (unused), i8 a2@r8, i8 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused), i64 a9@stack+0x50 (unused), i64 a10@stack+0x58 (unused), i64 a11@stack+0x60 (unused), i64 a12@stack+0x68 (unused), i64 a13@stack+0x70 (unused), i64 a14@stack+0x78 (unused), i64 a15@stack+0x80 (unused), i64 a16@stack+0x88 (unused), i64 a17@stack+0x90 (unused), i64 a18@stack+0x98 (unused), i64 a19@stack+0xa0 (unused), i64 a20@stack+0xa8 (unused), i64 a21@stack+0xb0 (unused), i64 a22@stack+0xb8 (unused), i64 a23@stack+0xc0 (unused), i64 a24@stack+0xc8 (unused), i64 a25@stack+0xd0 (unused), i64 a26@stack+0xd8 (unused), i64 a27@stack+0xe0, i32 a28@stack+0xe8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rbx, rbp, rsi, r8, r9, r10, r11, r12, r13, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rdi, r14, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 196 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414fff2b_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fff2b_32) == 120, "");

struct s_141532de0_1; /* likely: accessed elsewhere (types.h) */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414fff2b sub_1414fff2b (95 bytes)
// likely: that there is no result (heuristic)
void sub_1414fff2b(uint8_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18, uint64_t a19, uint64_t a20, uint64_t a21, uint64_t a22, uint64_t a23, uint64_t a24, uint64_t a25, uint64_t a26, uint64_t a27, uint64_t a28, uint32_t a29)
{
    uint64_t rsi; // = rsi at entry
    uint64_t r12; // = r12 at entry
    struct s_1414fff2b_32 *rbp; // = rbp at entry
    struct s_141532de0_1 *r13; // = r13 at entry
    void *v1;
    uint32_t v2, v3, v7;
    uint64_t v4;
    struct s_141532de0_0 *v5;
    uint128_t v6;

    v1 = (void *)a28;
    v2 = a29;
    v3 = (uint32_t)rsi < v2 ? (uint32_t)rsi : v2;
    if (v3 == 0) {
        sub_141500429(a1, 0, (uint8_t)a3, (uint8_t)a4, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, a13, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, a25, a26); return;
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(rbp->f0x70_64 + ((int64_t)(int32_t)(v4 + r12) << 3));
        if (v5 == NULL) {
            *(uint32_u *)v1 = 0;
        } else {
            sub_141532de0(v5, r13, /*out xmm0*/ &v6);
            *(uint32_u *)v1 = f64_to_i32_trunc(as_f64((uint64_t)v6));
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            v5 = (struct s_141532de0_0 *)__clobbered_rcx;
        }
        v7 = (uint32_t)v4 + 1;
        v4 = v7;
        v1 = v1 + 4;
    } while (v7 < v3);
    sub_14150042f(v5, 0, a3, a4, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, a13, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, a25, a26); return;
}
