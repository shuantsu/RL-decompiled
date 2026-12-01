/* sub_14003e1b6 @ 0x14003e1b6
 * 1376 bytes, 1 blocks, 264 instructions; found by SharedTail (Medium confidence); state likely-withdrawn
 * calls:
 *   0x14003e298 sub_14003bb20
 *   0x14003e2dd sub_14003b8c0
 *   0x14003e2ef sub_14003d620
 *   0x14003e322 sub_14003b8c0
 *   0x14003e358 sub_14003b8c0
 *   0x14003e38b sub_14003b8c0
 *   0x14003e39d sub_14003d620
 *   0x14003e3c3 sub_14003bb20
 *   0x14003e3e9 sub_14003bb20
 *   0x14003e41f sub_14003b8c0
 *   0x14003e45c sub_14003b8c0
 *   0x14003e4b9 sub_14003d680
 *   0x14003e4ce sub_14003d620
 *   0x14003e4eb sub_14003d680
 *   0x14003e539 sub_14003b8c0
 *   0x14003e566 sub_14003b8c0
 *   0x14003e578 sub_14003d620
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[likely-withdrawn] at 0x14003e1b6: likely: the text leaves out a computation its likely facts hide: addcarry at 0x14003e46f from addcarry at 0x14003e464 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x14003e4b9
 * interface:
 *   signature: void sub_14003e1b6(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rsi, rdi}; writes {rax, rsi, rdi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003e1b6_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e1b6_32) == 96, "");

// 0x14003e1b6 sub_14003e1b6 (1376 bytes)
// likely: that there is no result (heuristic)
void sub_14003e1b6(uint64_t a1, void *a2)
{
    struct s_14003e1b6_32 *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    uint128_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v36, v37,
        v38, v39, v40;
    void *v4;
    uint64_t v7, v8, v16, v22, v23, v24, v25, v28, v30, v34, v35;
    bool v26, v27, v29, v31, v32, v33;
    uint64_t local_208;
    uint64_t local_1f8;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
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
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = *(uint128_u *)((void *)rsi + 16);
    v2 = *(uint128_u *)((void *)rsi + 32);
    v3 = *(uint128_u *)((void *)rsi + 48);
    v4 = (void *)rsi + 64;
    v5 = *(uint128_u *)v4;
    v6 = *(uint128_u *)&rsi->f0x50_64;
    v7 = *(uint64_u *)v4;
    v8 = rsi->f0x58_64;
    *(uint128_u *)local_d8 = *(uint128_u *)rsi;
    local_c8 = v1;
    *(uint128_u *)local_b8 = v2;
    local_a8 = v3;
    *(uint128_u *)local_98 = v5;
    local_88 = v6;
    v9 = v6 | v5;
    v10 = *(uint128_u *)a2;
    v11 = *(uint128_u *)(a2 + 16);
    v12 = *(uint128_u *)(a2 + 32);
    v13 = v9 | v_shuffle32x4(v9, v9, 1, 0, 3, 2);
    v14 = *(uint128_u *)(a2 + 48);
    local_78 = v10;
    local_68 = v11;
    *(uint128_u *)local_58 = v12;
    local_48 = v14;
    v15 = v14 | v12 | (v11 | v10);
    sub_14003bb20(__noarg, v7, v8, /*out r12*/ &v16);
    v17 = v_eq32x4(v13 | v_shuffle32x4(v13, v13, 2, 3, 1, 0), 0);
    v18 = v_shuffle32x4(v15, v15, 1, 0, 3, 2) | v15;
    v19 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v20 = v_eq32x4(v18 | v_shuffle32x4(v18, v18, 2, 3, 1, 0), 0);
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    sub_14003b8c0(__noarg, *(uint64_u *)a2, __noarg, v16);
    sub_14003d620(__noarg, __noarg, __noarg, __noarg);
    sub_14003b8c0(__noarg, *(uint64_u *)local_98, __noarg, local_1f8);
    sub_14003b8c0(__noarg, *(uint64_u *)local_98, __noarg, local_1d8);
    sub_14003b8c0(__noarg, *(uint64_u *)local_58, __noarg, local_1f8);
    sub_14003d620(__noarg, __noarg, __noarg, __noarg);
    sub_14003bb20(__noarg, local_1d8, local_1c0);
    sub_14003bb20(__noarg, local_1b8, local_1a0);
    sub_14003b8c0(__noarg, local_198, __noarg, local_1d8);
    sub_14003b8c0(__noarg, *(uint64_u *)local_d8, __noarg, local_198, /*out r15*/ &v22, /*out r14*/ &v23, /*out r13*/ &v24, /*out r12*/ &v25);
    v26 = add_carry_u64(v25, v25);
    v27 = adc_carry_u64(v24, v24, v26);
    v28 = (__clobbered_r8 << 1) + v27;
    v29 = adc_carry_u64(__clobbered_r8, __clobbered_r8, v27);
    v30 = (__clobbered_r9 << 1) + v29;
    v31 = (v24 << 1) + v26 <= v23;
    v32 = sbb_borrow_u64(v28, 0, v31);
    v33 = sbb_borrow_u64((uint64_t)adc_carry_u64(__clobbered_r9, __clobbered_r9, v29), 0, sbb_borrow_u64(v30, v22, v32));
    sub_14003d680(local_148, v33 ? v28 : v28 - v31, v33 ? v30 : v30 - v22 - v32);
    sub_14003d620(__noarg, __noarg, __noarg, __noarg);
    sub_14003d680(local_208, /*out r13*/ &v34, /*out r12*/ &v35) /* likely */;
    local_1d8 = v35;
    local_1d0 = v34;
    local_1c8 = __clobbered_r8;
    local_1c0 = __clobbered_r9;
    sub_14003b8c0(__noarg, *(uint64_u *)local_b8, __noarg, local_178);
    sub_14003b8c0(__noarg, local_1b8, __noarg, local_1d8);
    sub_14003d620(__noarg, __noarg, __noarg, __noarg);
    v36 = ~v19;
    v37 = ~v21;
    v38 = (v21 & local_88) | (v37 & ((v19 & u128(0xfffffffe, 0xffffffffffffffff)) | (v36 & local_e8)));
    *(uint128_u *)(rdi + 64) = (v21 & *(uint128_u *)local_98) | (v37 & ((v19 & u128(0xffffffff00000000, 0x1)) | (v36 & local_f8)));
    *(uint128_u *)(rdi + 80) = v38;
    v39 = (v21 & local_c8) | (v37 & ((v19 & local_68) | (v36 & local_128)));
    *(uint128_u *)rdi = (v21 & *(uint128_u *)local_d8) | (v37 & ((v19 & local_78) | (v36 & local_138)));
    *(uint128_u *)(rdi + 16) = v39;
    v40 = (v21 & local_a8) | (v37 & ((v19 & local_48) | (v36 & local_108)));
    *(uint128_u *)(rdi + 32) = (v21 & *(uint128_u *)local_b8) | (v37 & ((v19 & *(uint128_u *)local_58) | (v36 & local_118)));
    *(uint128_u *)(rdi + 48) = v40;
    return;
}
