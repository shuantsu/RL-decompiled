/* sub_140011a4d @ 0x140011a4d
 * 359 bytes, 8 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140011b35 sub_140011bc0
 *   0x140011b3a sub_140012480
 *   0x140011b3f sub_140011bc0
 *   0x140011b44 sub_140012480
 *   0x140011b49 sub_140011bc0
 *   0x140011b4e sub_140012480
 *   0x140011b53 sub_140011bc0
 *   0x140011b58 sub_140012480
 *   0x140011b5d sub_140011bc0
 *   0x140011b62 sub_140012480
 *   0x140011b7e sub_140011260
 * tail calls:
 *   sub_140013066
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x140011bb2: stack pointer at exit not proven balanced
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: i32@rax sub_140011a4d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140011260_0; /* likely: accessed elsewhere (types.h) */

struct s_140011a4d_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140011a4d_32) == 24, "");

// 0x140011a4d sub_140011a4d (359 bytes)
// likely: the result (heuristic)
int32_t sub_140011a4d(uint64_t a1, uint64_t a2, void *a3, struct s_140011260_0 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[40]; // in the caller's frame: entry sp + 0

    v1 = (void *)a5;
    v2 = a6;
    if ((*(uint32_u *)&g_14255ce38 & 0x80108) == 0x80108) {
        return sub_140013066(a4, a3, v1, v2);
    }
    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v3 = (uint32_t)v2 << 3;
    v4 = -v3;
    v5 = *(uint64_u *)v1;
    v6 = v4 << 1;
    v7 = (uint64_t)&local_30 + v6 - 320;
    v8 = (v7 - a1) & 0xfff;
    if ((uint32_t)v2 * 24 < v8) {
        v9 = v4 - v3 + 3776;
        v10 = v7 - (v8 < v9 ? 0 : v8 - v9);
    } else {
        v10 = (uint64_t)&local_30 - v8 + v6 - 320;
    }
    v11 = v10 & 0xffffffffffffffc0;
    v12 = (((uint64_t)&local_30 - v11) & 0xfffffffffffff000) + v11;
    if (v12 > v11) {
        do {
            v12 = v12 - 4096;
        } while (v12 > v11);
    }
    v13 = v12 + 32;
    *(uint64_u *)v13 = v5;
    *(ptr_u *)(v12 + 40) = ret_addr;
    sub_140011bc0(__noarg, __noarg, (uint64_t)a4, v3, v5, ret_addr, __noarg, __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __noarg, __unset(stack_70));
    sub_140012480(__noarg, a1, __noarg, __noarg);
    sub_140011bc0(__noarg, __noarg, (uint64_t)a4, __noarg, __unset(stack_28), __noarg, __noarg, __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __noarg, __unset(stack_70));
    sub_140012480(__noarg, a1, __noarg, __noarg);
    sub_140011bc0(__noarg, __noarg, (uint64_t)a4, __noarg, __unset(stack_28), __noarg, __noarg, __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __noarg, __unset(stack_70));
    sub_140012480(__noarg, a1, __noarg, __noarg);
    sub_140011bc0(__noarg, __noarg, (uint64_t)a4, __noarg, __unset(stack_28), __noarg, __noarg, __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __noarg, __unset(stack_70));
    sub_140012480(__noarg, a1, __noarg, __noarg);
    sub_140011bc0(__noarg, __noarg, (uint64_t)a4, __noarg, __unset(stack_28), __noarg, __noarg, __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __noarg, __unset(stack_70));
    sub_140012480(__noarg, a1, __noarg, __noarg);
    sub_140011260(a4, a3, v13, __noarg);
    return 1;
}
