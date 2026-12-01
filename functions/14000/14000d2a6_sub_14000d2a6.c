/* sub_14000d2a6 @ 0x14000d2a6
 * 479 bytes, 13 blocks, 123 instructions; found by SharedTail (Medium confidence); state ok
 * calls:
 *   0x14000d386 sub_1400131c0
 *   0x14000d3a0 sub_140011bc0
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x14000d4aa: stack pointer at exit not proven balanced
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: i32@rax sub_14000d2a6(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000ca4d_3 (likely: the first parameter of 8 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14000d2a6_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000d2a6_32) == 24, "");

// 0x14000d2a6 sub_14000d2a6 (479 bytes)
// likely: the result (heuristic)
int32_t sub_14000d2a6(void *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rax; // = rax at entry
    void *rdi; // = rdi at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v27, v29;
    void *v12, *v13, *v14, *v33, *v34, *v36, *v38, *v40, *v42;
    bool v15, v24, v26, v28, v30;
    uint32_t v31;
    uint128_t v32, v35, v37, v39, v41, v43;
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
    v3 = v2 << 1;
    v4 = (uint64_t)&local_30 + v3 - 64;
    v5 = *(uint64_u *)a3;
    v6 = (v4 - rsi) & 0xfff;
    if ((uint64_t)a4 << 5 < v6) {
        v7 = v2 - v1 + 4032;
        v8 = v4 - (v6 < v7 ? 0 : v6 - v7);
    } else {
        v8 = (uint64_t)&local_30 - v6 + v3 - 64;
    }
    v9 = v8 & 0xffffffffffffffc0;
    v10 = (((uint64_t)&local_30 - v9) & 0xfffffffffffff000) + v9;
    if (v10 > v9) {
        do {
            v10 = v10 - 4096;
        } while (v10 > v9);
    }
    *(uint64_u *)(v10 + 32) = v5;
    *(uint64_u *)(v10 + 40) = rax;
    if ((*(uint32_u *)&g_14255ce38 & 0x80100) != 0x80100) {
        v11 = sub_140011bc0(__noarg, __noarg, (uint64_t)a1, v1, v5, rax, __noarg, __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __noarg, __unset(stack_70), /*out rbp*/ &v12, /*out rdi*/ &v13);
        v14 = v13 + __clobbered_r9;
        v15 = (__clobbered_r9 >> 4) & 1;
        v16 = (int64_t)__clobbered_r9 >> 5;
        v17 = __clobbered_r9;
        v18 = __clobbered_r9;
    } else {
        v11 = sub_1400131c0(0.0, __noarg, (uint64_t)a1, v1, v5, rax, __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), /*out rbp*/ &v12);
        v14 = (void *)(__clobbered_r8 + __clobbered_rcx);
        v15 = (__clobbered_rcx >> 4) & 1;
        v16 = (int64_t)__clobbered_rcx >> 5;
        v17 = __clobbered_rcx;
        v18 = __clobbered_rcx;
    }
    do {
        v19 = *(uint64_u *)v14;
        v20 = *(uint64_u *)(v14 + 8);
        v21 = *(uint64_u *)(v14 + 16);
        v22 = *(uint64_u *)(v14 + 24);
        v14 = v14 + 32;
        v23 = *(uint64_u *)v12;
        v24 = sbb_borrow_u64(v19, v23, v15);
        v25 = *(uint64_u *)(v12 + 8);
        v26 = sbb_borrow_u64(v20, v25, v24);
        v27 = *(uint64_u *)(v12 + 16);
        v28 = sbb_borrow_u64(v21, v27, v26);
        v29 = *(uint64_u *)(v12 + 24);
        v30 = sbb_borrow_u64(v22, v29, v28);
        *(uint64_u *)rdi = v19 - v23 - v15;
        *(uint64_u *)(rdi + 8) = v20 - v25 - v24;
        *(uint64_u *)(rdi + 16) = v21 - v27 - v26;
        *(uint64_u *)(rdi + 24) = v22 - v29 - v28;
        rdi = rdi + 32;
        v12 = v12 + 32;
        v15 = v30;
        v16 = v16 + 1;
    } while (v16 != 0);
    v31 = v11 - v30;
    v32 = ((uint128_t)v31 << 96) | (((uint128_t)v31 << 64) | (((uint64_t)v31 << 32) | v31));
    v33 = v14 + v17;
    v34 = rdi + v17;
    do {
        v35 = *(uint128_u *)v33;
        v36 = v33 + 16;
        v37 = *(uint128_u *)v36;
        v38 = v33 + 32;
        v39 = *(uint128_u *)v34;
        v40 = v34 + 16;
        v41 = *(uint128_u *)v40;
        *(uint128_u *)v33 = 0;
        *(uint128_u *)v36 = 0;
        v42 = v38 + v18;
        *(uint128_u *)(v42 - 32) = 0;
        *(uint128_u *)(v42 - 16) = 0;
        v43 = v_eq32x4(v32, 0);
        *(uint128_u *)v34 = (v39 & v43) | (v35 & v32);
        *(uint128_u *)v40 = (v41 & v43) | (v37 & v32);
        v33 = v38;
        v34 = v34 + 32;
        v17 = v17 + 32;
    } while (v17 != 0);
    return 1;
}
