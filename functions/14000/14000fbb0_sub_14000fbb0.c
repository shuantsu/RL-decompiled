/* sub_14000fbb0 @ 0x14000fbb0
 * 248 bytes, 3 blocks, 61 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x14000fc8a RtlVirtualUnwind (import)
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14000fc99
 *   warning[unproven-stack] at 0x14000fca6: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_14000fbb0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rbx, rsi, r8, r9, r11, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14000fbb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000fbb0_32) == 12, "");

struct s_14000fbb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000fbb0_33) == 24, "");

struct s_14000fbb0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000fbb0_3) == 48, "");

struct s_14000fbb0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000fbb0_34) == 64, "");

// 0x14000fbb0 sub_14000fbb0 (248 bytes)
// likely: the result (heuristic)
int32_t sub_14000fbb0(uint64_t a1, uint64_t a2, void *a3, struct s_14000fbb0_3 *a4)
{
    struct s_14000fbb0_32 *r11; // = r11 at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rbx; // = rbx at entry
    struct s_14000fbb0_33 *rax; // = rax at entry
    void *v1, *v8, *v9, *v13;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v11, v12, v14, v15, v16;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint64_t stack_arg_0; // in the caller's frame: entry sp + 40
    uint64_t stack_arg_1; // in the caller's frame: entry sp + 48
    uint64_t stack_arg_2; // in the caller's frame: entry sp + 56
    uint8_t stack_arg_3[8]; // in the caller's frame: entry sp + 64

    if (rbx < rsi + r11->f0x4_32) {
        v1 = a3 + 160;
        rax = (struct s_14000fbb0_33 *)(rbx < rsi + r11->f0x8_32 ? *(uint64_u *)v1 : (uint64_t)rax);
        v2 = *(uint64_u *)((void *)rax - 40);
        v3 = *(uint64_u *)((void *)rax - 32);
        v4 = *(uint64_u *)((void *)rax - 24);
        v5 = *(uint64_u *)((void *)rax - 16);
        v6 = *(uint64_u *)((void *)rax - 8);
        *(uint64_u *)(a3 + 240) = *(uint64_u *)((void *)rax - 48);
        *(uint64_u *)(a3 + 232) = v2;
        *(uint64_u *)(a3 + 224) = v3;
        *(uint64_u *)(a3 + 216) = v4;
        *(uint64_u *)v1 = v5;
        *(uint64_u *)(a3 + 144) = v6;
        v7 = 20;
        v8 = (void *)rax - 216;
        v9 = a3 + 512;
        while (v7 != 0) {
            *(uint64_u *)v9 = *(uint64_u *)v8;
            v7 = v7 - 1;
            v8 = v8 + 8;
            v9 = v9 + 8;
        }
    }
    v10 = rax->f0x8_64;
    v11 = rax->f0x10_64;
    *(ptr_u *)(a3 + 152) = rax;
    *(uint64_u *)(a3 + 168) = v11;
    *(uint64_u *)(a3 + 176) = v10;
    v12 = 154;
    v13 = (void *)a4->f0x28_64;
    for (;;) {
        if (v12 == 0) break;
        *(uint64_u *)v13 = *(uint64_u *)a3;
        v12 = v12 - 1;
        a3 = a3 + 8;
        v13 = v13 + 8;
    }
    v14 = a4->f0x8_64;
    v15 = a4->f0x0_64;
    v16 = a4->f0x10_64;
    shadow_3 = a4->f0x28_64;
    stack_arg_0 = (uint64_t)a4 + 56;
    stack_arg_1 = (uint64_t)a4 + 24;
    stack_arg_2 = 0;
    RtlVirtualUnwind(0, v14, v15, v16) /* likely */;
    __unknown("unlifted popfq mem=read", /*rsp*/ stack_arg_3);
    return 1;
}
