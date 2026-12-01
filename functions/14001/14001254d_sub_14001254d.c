/* sub_14001254d @ 0x14001254d
 * 448 bytes, 13 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400126c0 sub_1400137f7
 *   0x1400126c5 sub_140013b20
 *   0x1400126e0 sub_140012139
 *   0x1400126e5 sub_140012480
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x14001274c: stack pointer at exit not proven balanced
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: i32@rax sub_14001254d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14001254d_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001254d_32) == 24, "");

// 0x14001254d sub_14001254d (448 bytes)
// likely: the result (heuristic)
int32_t sub_14001254d(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v19, v21;
    uint128_t v16, v17, v18, v20;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[40]; // in the caller's frame: entry sp + 0

    v1 = (void *)a5;
    v2 = a6;
    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v3 = v2 << 3;
    v4 = -v3;
    v5 = *(uint64_u *)v1;
    v6 = v4 << 1;
    v7 = (uint64_t)&local_30 + v6 - 320;
    v8 = (v7 - a1) & 0xfff;
    if (v3 * 3 < v8) {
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
    *(uint64_u *)(v12 + 32) = v5;
    *(ptr_u *)(v12 + 40) = ret_addr;
    v13 = v12 + 48;
    v14 = v13;
    v15 = v3;
    do {
        v16 = *(uint128_u *)a2;
        v17 = *(uint128_u *)(a2 + 16);
        v18 = *(uint128_u *)(a2 + 32);
        v19 = v14 + v3;
        *(uint128_u *)v19 = 0;
        v20 = *(uint128_u *)(a2 + 48);
        *(uint128_u *)(v19 + 16) = 0;
        *(uint128_u *)v14 = v16;
        *(uint128_u *)(v19 + 32) = 0;
        *(uint128_u *)(v14 + 16) = v17;
        *(uint128_u *)(v19 + 48) = 0;
        *(uint128_u *)(v14 + 32) = v18;
        *(uint128_u *)(v14 + 48) = v20;
        a2 = a2 + 64;
        v14 = v14 + 64;
        v15 = v15 - 64;
    } while (v15 != 0);
    if ((*(uint32_u *)&g_14255ce38 & 0x80108) != 0x80108) {
        sub_140012139(__noarg, __noarg, a4, v3, v5, ret_addr, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_70));
        sub_140012480(__noarg, a1, __noarg, __noarg);
        v21 = __clobbered_r9;
    } else {
        sub_1400137f7(__noarg, __noarg, a4, v3, v5, ret_addr, __unset(stack_38));
        sub_140013b20(__noarg, a1);
        v21 = __clobbered_r9;
    }
    do {
        *(uint128_u *)v13 = 0;
        *(uint128_u *)(v13 + 16) = 0;
        *(uint128_u *)(v13 + 32) = 0;
        *(uint128_u *)(v13 + 48) = 0;
        v13 = v13 + 64;
        v21 = v21 - 32;
    } while (v21 != 0);
    return 1;
}
