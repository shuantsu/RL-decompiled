/* sub_140013066 @ 0x140013066
 * 309 bytes, 7 blocks, 75 instructions; found by SharedTail (Medium confidence); state ok
 * calls:
 *   0x140013139 sub_1400131c0
 *   0x14001313e sub_140013b20
 *   0x140013143 sub_1400131c0
 *   0x140013148 sub_140013b20
 *   0x14001314d sub_1400131c0
 *   0x140013152 sub_140013b20
 *   0x140013157 sub_1400131c0
 *   0x14001315c sub_140013b20
 *   0x140013161 sub_1400131c0
 *   0x140013166 sub_140013b20
 *   0x140013180 sub_140012860
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x1400131b4: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_140013066(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000ca4d_3 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140012860_0; /* likely: accessed elsewhere (types.h) */

struct s_140013066_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140013066_32) == 24, "");

// 0x140013066 sub_140013066 (309 bytes)
// likely: the result (heuristic)
int32_t sub_140013066(struct s_140012860_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rax; // = rax at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v1 = a4 << 3;
    v2 = -v1;
    v3 = *(uint64_u *)a3;
    v4 = v2 << 1;
    v5 = (uint64_t)&local_30 + v4 - 320;
    v6 = (v5 - rdi) & 0xfff;
    if (v1 * 3 < v6) {
        v7 = v2 - v1 + 3776;
        v8 = v5 - (v6 < v7 ? 0 : v6 - v7);
    } else {
        v8 = (uint64_t)&local_30 - v6 + v4 - 320;
    }
    v9 = v8 & 0xffffffffffffffc0;
    v10 = (((uint64_t)&local_30 - v9) & 0xfffffffffffff000) + v9;
    if (v10 > v9) {
        do {
            v10 = v10 - 4096;
        } while (v10 > v9);
    }
    *(uint64_u *)(v10 + 32) = v3;
    *(uint64_u *)(v10 + 40) = rax;
    sub_1400131c0(0.0, __noarg, (uint64_t)a1, v1, v3, rax, __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
    sub_140013b20(__noarg, rdi);
    sub_1400131c0(0.0, __noarg, (uint64_t)a1, __noarg, __unset(stack_28), __noarg, __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
    sub_140013b20(__noarg, rdi);
    sub_1400131c0(0.0, __noarg, (uint64_t)a1, __noarg, __unset(stack_28), __noarg, __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
    sub_140013b20(__noarg, rdi);
    sub_1400131c0(0.0, __noarg, (uint64_t)a1, __noarg, __unset(stack_28), __noarg, __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
    sub_140013b20(__noarg, rdi);
    sub_1400131c0(0.0, __noarg, (uint64_t)a1, __noarg, __unset(stack_28), __noarg, __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
    sub_140013b20(__noarg, rdi);
    sub_140012860(a1, a2, __noarg, __clobbered_r10, __unset(stack_28));
    return 1;
}
