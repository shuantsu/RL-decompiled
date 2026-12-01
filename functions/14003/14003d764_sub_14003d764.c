/* sub_14003d764 @ 0x14003d764
 * 763 bytes, 1 blocks, 172 instructions; found by SharedTail (Medium confidence); state ok
 * calls:
 *   0x14003d7b5 sub_14003d6e0
 *   0x14003d7d3 sub_14003bb20
 *   0x14003d7f4 sub_14003bb20
 *   0x14003d81a sub_14003b8c0
 *   0x14003d81f sub_14003d6e0
 *   0x14003d842 sub_14003d5c0
 *   0x14003d865 sub_14003d620
 *   0x14003d887 sub_14003bb20
 *   0x14003d932 sub_14003b8c0
 *   0x14003d93f sub_14003d6e0
 *   0x14003d94e sub_14003d5c0
 *   0x14003d979 sub_14003b8c0
 *   0x14003d986 sub_14003d6e0
 *   0x14003d9a9 sub_14003bb20
 *   0x14003d9c2 sub_14003d620
 *   0x14003d9de sub_14003d680
 *   0x14003da1c sub_14003b8c0
 *   0x14003da2b sub_14003d620
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x14003da5d: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14003d764(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48 (unused), i64 a9@stack+0x50 (unused), i64 a10@stack+0x58 (unused), i64 a11@stack+0x60 (unused), i64 a12@stack+0x68 (unused), i64 a13@stack+0x70 (unused), i64 a14@stack+0x78 (unused), i64 a15@stack+0x80 (unused), i64 a16@stack+0x88 (unused), i64 a17@stack+0x90 (unused), i64 a18@stack+0x98 (unused), i64 a19@stack+0xa0 (unused), i64 a20@stack+0xa8, i64 a21@stack+0xb0, i64 a22@stack+0xb8, i64 a23@stack+0xc0, i64 a24@stack+0xc8, i64 a25@stack+0xd0, i64 a26@stack+0xd8 (unused), i64 a27@stack+0xe0, i64 a28@stack+0xe8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rsi, rdi}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 200 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003d764_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003d764_32) == 96, "");

struct s_14003d764_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003d764_33) == 64, "");

// 0x14003d764 sub_14003d764 (763 bytes)
// likely: that there is no result (heuristic)
void sub_14003d764(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18, uint64_t a19, uint64_t a20, uint64_t a21, uint64_t a22, uint64_t a23, uint64_t a24, uint64_t a25, uint64_t a26, uint64_t a27, uint64_t a28, uint64_t a29)
{
    struct s_14003d764_32 *rsi; // = rsi at entry
    struct s_14003d764_33 *rdi; // = rdi at entry
    uint128_t v1;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22;
    void *v4;
    bool v11, v12, v13, v14;
    uint64_t ret_addr; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t stack_arg_7[16]; // in the caller's frame: entry sp + 96
    uint8_t stack_arg_9[16]; // in the caller's frame: entry sp + 112

    v1 = *(uint128_u *)((void *)rsi + 16);
    v2 = rsi->f0x30_64;
    v3 = rsi->f0x38_64;
    *(uint128_u *)stack_arg_7 = *(uint128_u *)rsi;
    *(uint128_u *)stack_arg_9 = v1;
    sub_14003d6e0(__noarg, __noarg, v2, v3);
    v4 = (void *)rsi + 64;
    sub_14003bb20(__noarg, *(uint64_u *)v4, rsi->f0x58_64);
    sub_14003bb20(__noarg, ret_addr, shadow_2);
    sub_14003b8c0(__noarg, rsi->f0x20_64, __noarg, *(uint64_u *)v4);
    sub_14003d6e0(__noarg, __noarg, __noarg, __noarg);
    sub_14003d5c0(__noarg, __noarg, *(uint64_u *)stack_arg_9, *(uint64_u *)&stack_arg_9[8]);
    sub_14003d620(__noarg, __noarg, *(uint64_u *)stack_arg_9, *(uint64_u *)&stack_arg_9[8]);
    sub_14003bb20(__noarg, ret_addr, shadow_2, /*out rbp*/ &v5, /*out r15*/ &v6, /*out r14*/ &v7, /*out rsi*/ &v8, /*out r13*/ &v9, /*out r12*/ &v10);
    v11 = v10 != 0;
    v12 = adc_carry_u64(v9, v8, v11);
    v13 = adc_carry_u64(v7, 0, v12);
    v14 = (v10 & 1) == 0;
    v15 = v14 ? v9 : v9 + v8 + v11;
    v16 = v14 ? v7 : v7 + v12;
    v17 = v14 ? v6 : v6 + v5 + v13;
    rdi->f0x20_64 = ((v14 ? v10 : v10 - 1) >> 1) | (v15 << 63);
    rdi->f0x28_64 = (v15 >> 1) | (v16 << 63);
    rdi->f0x30_64 = (v16 >> 1) | (v17 << 63);
    rdi->f0x38_64 = (v17 >> 1) | ((v14 ? 0 : (uint64_t)adc_carry_u64(v6, v5, v13)) << 63);
    sub_14003b8c0(__noarg, a8, __noarg, shadow_3);
    sub_14003d6e0(__noarg, __noarg, __noarg, __noarg);
    sub_14003d5c0(__noarg, __noarg, __noarg, __noarg);
    sub_14003b8c0(__noarg, *(uint64_u *)stack_arg_7, __noarg, ret_addr);
    sub_14003d6e0(__noarg, __noarg, __noarg, __noarg);
    sub_14003bb20(__noarg, shadow_3, a7, /*out r15*/ &v18, /*out r14*/ &v19);
    sub_14003d620(__noarg, __noarg, v19, v18);
    sub_14003d680(shadow_1, /*out r13*/ &v20, /*out r12*/ &v21) /* likely */;
    v22 = shadow_3;
    ret_addr = v21;
    shadow_0 = v20;
    shadow_1 = __clobbered_r8;
    shadow_2 = __clobbered_r9;
    sub_14003b8c0(0, v22, __noarg, v21);
    sub_14003d620(__noarg, __noarg, __noarg, __noarg);
    return;
}
