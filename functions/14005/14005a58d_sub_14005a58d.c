/* sub_14005a58d @ 0x14005a58d
 * 476 bytes, 6 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14005a6cc sub_14005a000
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14005a58d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rsi, rdi, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14005a58d_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005a58d_3) == 244, "");

struct s_14005a58d_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005a58d_32) == 16, "");

// 0x14005a58d sub_14005a58d (476 bytes)
// likely: the result (heuristic)
uint64_t sub_14005a58d(void *a1, uint64_t a2, uint64_t a3, struct s_14005a58d_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    struct s_14005a58d_32 *v1;
    void *v2, *v17;
    uint64_t v3, v4, v5, v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18;
    uint8_t local_158[128];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (struct s_14005a58d_32 *)a5;
    v2 = (void *)a6;
    if (a3 < 96) {
        return 0;
    }
    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    local_d8 = xmm6;
    local_c8 = xmm7;
    local_b8 = xmm8;
    local_a8 = xmm9;
    local_98 = xmm10;
    local_88 = xmm11;
    local_78 = xmm12;
    local_68 = xmm13;
    local_58 = xmm14;
    local_48 = xmm15;
    v3 = (uint64_t)local_158 & 0xffffffffffffff80;
    v4 = ((uint64_t)a4 - 128) & 0xf80;
    v5 = (uint64_t)local_158 & 0xf80;
    v6 = v5 - v4;
    if (v5 >= v4 && v6 <= 767) {
        v3 = v3 - v6;
    }
    v7 = *(uint128_u *)(a1 + 32);
    v8 = *(uint128_u *)(a1 + 16);
    v9 = *(uint128_u *)a1;
    v10 = pshufb(*(uint128_u *)(a1 + 48), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    *(uint128_u *)(v3 + 48) = pshufb(*(uint128_u *)(a1 + 64), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    *(uint128_u *)(v3 + 64) = v10;
    *(uint128_u *)(v3 + 80) = pshufb(v7, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    *(uint128_u *)(v3 + 96) = pshufb(v8, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    *(uint128_u *)(v3 + 112) = pshufb(v9, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    sub_14005a000((void *)a4 + 128, a3 >> 4, v1, v2 + 64, __noarg, __noarg, __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70), __unset(stack_78), __unset(stack_80), /*out xmm8*/ &v11, /*out xmm14*/ &v12, /*out xmm13*/ &v13, /*out xmm12*/ &v14, /*out xmm11*/ &v15, /*out xmm10*/ &v16, /*out rsi*/ &v17, /*out xmm9*/ &v18);
    *(uint128_u *)(v17 - 96) = v18;
    *(uint128_u *)(v17 - 80) = v16;
    *(uint128_u *)(v17 - 64) = v15;
    *(uint128_u *)(v17 - 48) = v14;
    *(uint128_u *)(v17 - 32) = v13;
    *(uint128_u *)(v17 - 16) = v12;
    *(uint128_u *)v2 = pshufb(v11, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    return __clobbered_r10;
}
