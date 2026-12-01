/* sub_140080d8d @ 0x140080d8d
 * 429 bytes, 1 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140081060
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140080f35: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140080d8d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140080d8d_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080d8d_1) == 40, "");

struct s_140080d8d_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080d8d_2) == 40, "");

// 0x140080d8d sub_140080d8d (429 bytes)
// likely: that there is no result (heuristic)
void sub_140080d8d(uint64_t a1, struct s_140080d8d_1 *a2, struct s_140080d8d_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29;

    v1 = a2->f0x0_64;
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    v4 = v1 * v2;
    v5 = v1 * v3;
    v6 = a3->f0x20_64 * 19;
    v7 = a2->f0x8_64;
    v8 = v7 * v6;
    v9 = v4 + v8;
    v10 = a2->f0x10_64;
    v11 = v10 * v6;
    v12 = v5 + v11;
    v13 = a3->f0x18_64 * 19;
    v14 = a2->f0x10_64;
    v15 = v14 * v13;
    v16 = v9 + v15;
    v17 = a2->f0x18_64;
    v18 = v17 * v13;
    v19 = v12 + v18;
    v20 = a3->f0x10_64 * 19;
    v21 = a2->f0x18_64;
    v22 = v21 * v20;
    v23 = a2->f0x20_64;
    v24 = v23 * v20;
    v25 = v19 + v24;
    v26 = v3 * 19;
    v27 = a2->f0x20_64;
    v28 = a2->f0x8_64;
    v29 = v28 * v2;
    sub_140081060(mulhi_u64(v1, v2) + mulhi_u64(v7, v6) + add_carry_u64(v4, v8) + mulhi_u64(v14, v13) + add_carry_u64(v9, v15) + mulhi_u64(v21, v20) + add_carry_u64(v16, v22) + mulhi_u64(v27, v26) + add_carry_u64(v16 + v22, v27 * v26), __noarg, v25 + v29, mulhi_u64(v1, v3) + mulhi_u64(v10, v6) + add_carry_u64(v5, v11) + mulhi_u64(v17, v13) + add_carry_u64(v12, v18) + mulhi_u64(v23, v20) + add_carry_u64(v19, v24) + mulhi_u64(v28, v2) + add_carry_u64(v25, v29), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __noarg, __unset(stack_60), __unset(stack_68)); return;
}
