/* sub_14003d02d @ 0x14003d02d
 * 1415 bytes, 2 blocks, 271 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x14003d12f sub_14003b700
 *   0x14003d174 sub_14003b400
 *   0x14003d186 sub_14003c480
 *   0x14003d1b9 sub_14003b400
 *   0x14003d1ef sub_14003b400
 *   0x14003d222 sub_14003b400
 *   0x14003d234 sub_14003c480
 *   0x14003d25a sub_14003b700
 *   0x14003d280 sub_14003b700
 *   0x14003d2b6 sub_14003b400
 *   0x14003d2f7 sub_14003b400
 *   0x14003d354 sub_14003c4e0
 *   0x14003d369 sub_14003c480
 *   0x14003d386 sub_14003c4e0
 *   0x14003d3d7 sub_14003b400
 *   0x14003d404 sub_14003b400
 *   0x14003d416 sub_14003c480
 * tail calls:
 *   sub_14003e1b6
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x14003d02d: likely: the text leaves out a computation its likely facts hide: addcarry at 0x14003d30a from addcarry at 0x14003d2ff (a likely result or argument list); taken back: the likely argument lists of the calls at 0x14003d354
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_14003d02d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rsi, rdi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003d02d_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003d02d_1) == 96, "");

// 0x14003d02d sub_14003d02d (1415 bytes)
// likely: that there is no result (heuristic)
void sub_14003d02d(void *a1, struct s_14003d02d_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v34, v35, v36,
        v37, v38;
    uint64_t v6, v14, v20, v21, v22, v23, v26, v28, v32, v33;
    bool v24, v25, v27, v29, v30, v31;
    uint64_t local_208;
    uint64_t local_1f8;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_178;
    uint64_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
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

    if ((*(uint32_u *)&g_14255ce38 & 0x80100) == 0x80100) {
        sub_14003e1b6(__noarg, a3); return;
    }
    v1 = *(uint128_u *)((void *)a2 + 16);
    v2 = *(uint128_u *)((void *)a2 + 32);
    v3 = *(uint128_u *)((void *)a2 + 48);
    v4 = *(uint128_u *)&a2->f0x40_64;
    v5 = *(uint128_u *)&a2->f0x50_64;
    v6 = a2->f0x58_64;
    local_d8 = *(uint128_u *)a2;
    local_c8 = v1;
    local_b8 = v2;
    local_a8 = v3;
    local_98 = v4;
    local_88 = v5;
    v7 = v5 | v4;
    v8 = *(uint128_u *)a3;
    v9 = *(uint128_u *)(a3 + 16);
    v10 = *(uint128_u *)(a3 + 32);
    v11 = v7 | v_shuffle32x4(v7, v7, 1, 0, 3, 2);
    v12 = *(uint128_u *)(a3 + 48);
    local_78 = v8;
    local_68 = v9;
    local_58 = v10;
    local_48 = v12;
    v13 = v12 | v10 | (v9 | v8);
    sub_14003b700(__noarg, __noarg, v6, /*out r12*/ &v14);
    v15 = v_eq32x4(v11 | v_shuffle32x4(v11, v11, 2, 3, 1, 0), 0);
    v16 = v_shuffle32x4(v13, v13, 1, 0, 3, 2) | v13;
    v17 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    v18 = v_eq32x4(v16 | v_shuffle32x4(v16, v16, 2, 3, 1, 0), 0);
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    sub_14003b400(__noarg, __noarg, __noarg, v14);
    sub_14003c480(__noarg, __noarg, __noarg, __noarg);
    sub_14003b400(__noarg, __noarg, __noarg, local_1f8);
    sub_14003b400(__noarg, __noarg, __noarg, local_1d8);
    sub_14003b400(__noarg, __noarg, __noarg, local_1f8);
    sub_14003c480(__noarg, __noarg, __noarg, __noarg);
    sub_14003b700(__noarg, __noarg, local_1c0);
    sub_14003b700(__noarg, __noarg, local_1a0);
    sub_14003b400(__noarg, __noarg, __noarg, local_1d8);
    sub_14003b400(__noarg, __noarg, __noarg, local_198, /*out r15*/ &v20, /*out r14*/ &v21, /*out r13*/ &v22, /*out r12*/ &v23);
    v24 = add_carry_u64(v23, v23);
    v25 = adc_carry_u64(v22, v22, v24);
    v26 = (__clobbered_r8 << 1) + v25;
    v27 = adc_carry_u64(__clobbered_r8, __clobbered_r8, v25);
    v28 = (__clobbered_r9 << 1) + v27;
    v29 = (v22 << 1) + v24 <= v21;
    v30 = sbb_borrow_u64(v26, 0, v29);
    v31 = sbb_borrow_u64((uint64_t)adc_carry_u64(__clobbered_r9, __clobbered_r9, v27), 0, sbb_borrow_u64(v28, v20, v30));
    sub_14003c4e0(local_148, v31 ? v26 : v26 - v29, v31 ? v28 : v28 - v20 - v30);
    sub_14003c480(__noarg, __noarg, __noarg, __noarg);
    sub_14003c4e0(local_208, /*out r13*/ &v32, /*out r12*/ &v33) /* likely */;
    local_1d8 = v33;
    local_1d0 = v32;
    local_1c8 = __clobbered_r8;
    local_1c0 = __clobbered_r9;
    sub_14003b400(__noarg, __noarg, __noarg, local_178);
    sub_14003b400(__noarg, __noarg, __noarg, local_1d8);
    sub_14003c480(__noarg, __noarg, __noarg, __noarg);
    v34 = ~v17;
    v35 = ~v19;
    v36 = (v19 & local_88) | (v35 & ((v17 & u128(0xfffffffe, 0xffffffffffffffff)) | (v34 & local_e8)));
    *(uint128_u *)(a1 + 64) = (v19 & local_98) | (v35 & ((v17 & u128(0xffffffff00000000, 0x1)) | (v34 & local_f8)));
    *(uint128_u *)(a1 + 80) = v36;
    v37 = (v19 & local_c8) | (v35 & ((v17 & local_68) | (v34 & local_128)));
    *(uint128_u *)a1 = (v19 & local_d8) | (v35 & ((v17 & local_78) | (v34 & local_138)));
    *(uint128_u *)(a1 + 16) = v37;
    v38 = (v19 & local_a8) | (v35 & ((v17 & local_48) | (v34 & local_108)));
    *(uint128_u *)(a1 + 32) = (v19 & local_b8) | (v35 & ((v17 & local_58) | (v34 & local_118)));
    *(uint128_u *)(a1 + 48) = v38;
    return;
}
