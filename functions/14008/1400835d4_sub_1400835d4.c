/* sub_1400835d4 @ 0x1400835d4
 * 259 bytes, 5 blocks, 62 instructions; found by GapScan (Low confidence); state ok
 * calls:
 *   0x1400836b9 RtlVirtualUnwind (import)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x1400836c8
 *   warning[unproven-stack] at 0x1400836d5: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_1400835d4(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rbx, rsi, r8, r9, r11, xmm0, xmm1, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400835d4_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400835d4_32) == 8, "");

struct s_1400835d4_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400835d4_3) == 48, "");

struct s_1400835d4_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400835d4_33) == 64, "");

// 0x1400835d4 sub_1400835d4 (259 bytes)
// likely: the result (heuristic)
int32_t sub_1400835d4(uint64_t a1, uint64_t a2, void *a3, struct s_1400835d4_3 *a4)
{
    struct s_1400835d4_32 *r11; // = r11 at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rbx; // = rbx at entry
    void *v1, *v2, *v5, *v6, *v15;
    uint64_t v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint64_t stack_arg_0; // in the caller's frame: entry sp + 40
    uint64_t stack_arg_1; // in the caller's frame: entry sp + 48
    uint64_t stack_arg_2; // in the caller's frame: entry sp + 56
    uint8_t stack_arg_3[8]; // in the caller's frame: entry sp + 64

    v1 = a3 + 152;
    v2 = *(ptr_u *)v1;
    v3 = rsi + r11->f0x4_32;
    if (rbx < v3) {
        if (v3 != 0x140082a99) {
            v2 = v2 + 200;
        } else {
            v4 = 20;
            v5 = v2 + 160;
            v6 = a3 + 512;
            while (v4 != 0) {
                *(uint64_u *)v6 = *(uint64_u *)v5;
                v4 = v4 - 1;
                v5 = v5 + 8;
                v6 = v6 + 8;
            }
            v2 = v2 + 376;
        }
        v7 = *(uint64_u *)(v2 - 16);
        v8 = *(uint64_u *)(v2 - 24);
        v9 = *(uint64_u *)(v2 - 32);
        v10 = *(uint64_u *)(v2 - 40);
        v11 = *(uint64_u *)(v2 - 48);
        *(uint64_u *)(a3 + 144) = *(uint64_u *)(v2 - 8);
        *(uint64_u *)(a3 + 160) = v7;
        *(uint64_u *)(a3 + 216) = v8;
        *(uint64_u *)(a3 + 224) = v9;
        *(uint64_u *)(a3 + 232) = v10;
        *(uint64_u *)(a3 + 240) = v11;
    }
    v12 = *(uint64_u *)(v2 + 8);
    v13 = *(uint64_u *)(v2 + 16);
    *(ptr_u *)v1 = v2;
    *(uint64_u *)(a3 + 168) = v13;
    *(uint64_u *)(a3 + 176) = v12;
    v14 = 154;
    v15 = (void *)a4->f0x28_64;
    for (;;) {
        if (v14 == 0) break;
        *(uint64_u *)v15 = *(uint64_u *)a3;
        v14 = v14 - 1;
        a3 = a3 + 8;
        v15 = v15 + 8;
    }
    v16 = a4->f0x8_64;
    v17 = a4->f0x0_64;
    v18 = a4->f0x10_64;
    shadow_3 = a4->f0x28_64;
    stack_arg_0 = (uint64_t)a4 + 56;
    stack_arg_1 = (uint64_t)a4 + 24;
    stack_arg_2 = 0;
    RtlVirtualUnwind(0, v16, v17, v18) /* likely */;
    __unknown("unlifted popfq mem=read", /*rsp*/ stack_arg_3);
    return 1;
}
