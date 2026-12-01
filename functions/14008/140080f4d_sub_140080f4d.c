/* sub_140080f4d @ 0x140080f4d
 * 255 bytes, 1 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140081060
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14008104a: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140080f4d(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140080f4d_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140080f4d_1) == 40, "");

// 0x140080f4d sub_140080f4d (255 bytes)
// likely: that there is no result (heuristic)
void sub_140080f4d(uint64_t a1, struct s_140080f4d_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = a2->f0x0_64;
    v2 = v1 << 1;
    v3 = v1 * v1;
    v4 = a2->f0x8_64;
    v5 = v4 * v2;
    v6 = a2->f0x20_64 * 19;
    v7 = a2->f0x18_64;
    v8 = a2->f0x8_64 << 1;
    v9 = v7 * 19;
    v10 = v8 * v6;
    v11 = v7 * v9;
    v12 = v5 + v11;
    v13 = a2->f0x10_64 << 1;
    v14 = v13 * v6;
    sub_140081060(mulhi_u64(v1, v1) + mulhi_u64(v8, v6) + add_carry_u64(v3, v10) + mulhi_u64(v9, v13) + add_carry_u64(v3 + v10, v9 * v13), __noarg, v12 + v14, mulhi_u64(v4, v2) + mulhi_u64(v7, v9) + add_carry_u64(v5, v11) + mulhi_u64(v13, v6) + add_carry_u64(v12, v14), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __noarg, __unset(stack_60), __unset(stack_68)); return;
}
