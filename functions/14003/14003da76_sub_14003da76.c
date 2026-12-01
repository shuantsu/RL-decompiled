/* sub_14003da76 @ 0x14003da76
 * 1815 bytes, 3 blocks, 332 instructions; found by SharedTail (Medium confidence); state likely-withdrawn
 * calls:
 *   0x14003db7d sub_14003bb20
 *   0x14003dbc8 sub_14003bb20
 *   0x14003dbfe sub_14003b8c0
 *   0x14003dc34 sub_14003b8c0
 *   0x14003dc76 sub_14003b8c0
 *   0x14003dcbb sub_14003b8c0
 *   0x14003dccd sub_14003d620
 *   0x14003dd19 sub_14003b8c0
 *   0x14003dd4f sub_14003b8c0
 *   0x14003dd60 sub_14003d620
 *   0x14003ddbe sub_14003bb20
 *   0x14003ddf3 sub_14003b8c0
 *   0x14003de15 sub_14003bb20
 *   0x14003de5a sub_14003b8c0
 *   0x14003de88 sub_14003b8c0
 *   0x14003debe sub_14003b8c0
 *   0x14003df18 sub_14003d680
 *   0x14003df2d sub_14003d620
 *   0x14003df5a sub_14003d680
 *   0x14003dfab sub_14003b8c0
 *   0x14003dfe1 sub_14003b8c0
 *   0x14003dff6 sub_14003d620
 * tail calls:
 *   sub_14003d764
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x14003dd92: stack pointer at exit not proven balanced
 *   warning[likely-withdrawn] at 0x14003da76: likely: the text leaves out a computation its likely facts hide: addcarry at 0x14003dece from addcarry at 0x14003dec6 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x14003df18
 * interface:
 *   signature: void sub_14003da76(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rsi, rdi}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003da76_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003da76_32) == 96, "");

struct s_14003da76_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003da76_1) == 96, "");

// 0x14003da76 sub_14003da76 (1815 bytes)
// likely: that there is no result (heuristic)
void sub_14003da76(uint64_t a1, struct s_14003da76_1 *a2)
{
    struct s_14003da76_32 *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v16, v17, v18, v19, v20, v21, v22, v23, v42, v43,
        v44, v45, v46;
    void *v4;
    uint64_t v12, v13, v14, v15, v24, v25, v26, v27, v28, v29, v30, v31, v34, v36, v40, v41;
    bool v32, v33, v35, v37, v38, v39;
    uint64_t local_278;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_238;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_208;
    uint64_t local_1f8;
    uint64_t local_1d8;
    uint64_t local_1a8;
    uint64_t local_198;
    uint64_t local_178;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = *(uint128_u *)((void *)rsi + 16);
    v2 = *(uint128_u *)((void *)rsi + 32);
    v3 = *(uint128_u *)((void *)rsi + 48);
    v4 = (void *)rsi + 64;
    v5 = *(uint128_u *)v4;
    v6 = *(uint128_u *)&rsi->f0x50_64;
    *(uint128_u *)local_f8 = *(uint128_u *)rsi;
    local_e8 = v1;
    *(uint128_u *)local_d8 = v2;
    local_c8 = v3;
    *(uint128_u *)local_b8 = v5;
    local_a8 = v6;
    v7 = v6 | v5;
    v8 = *(uint128_u *)((void *)a2 + 16);
    v9 = *(uint128_u *)((void *)a2 + 32);
    v10 = v7 | v_shuffle32x4(v7, v7, 1, 0, 3, 2);
    v11 = *(uint128_u *)((void *)a2 + 48);
    v12 = a2->f0x40_64;
    v13 = a2->f0x48_64;
    v14 = a2->f0x50_64;
    v15 = a2->f0x58_64;
    *(uint128_u *)local_98 = *(uint128_u *)a2;
    local_88 = v8;
    v16 = *(uint128_u *)&a2->f0x40_64;
    v17 = *(uint128_u *)&a2->f0x50_64;
    *(uint128_u *)local_78 = v9;
    local_68 = v11;
    v18 = v17 | v16;
    *(uint64_u *)local_58 = v12;
    *(uint64_u *)&local_58[8] = v13;
    *(uint64_u *)local_48 = v14;
    *(uint64_u *)&local_48[8] = v15;
    sub_14003bb20(__noarg, v12, v15);
    v19 = v_eq32x4(v10 | v_shuffle32x4(v10, v10, 2, 3, 1, 0), 0);
    v20 = v_shuffle32x4(v18, v18, 1, 0, 3, 2) | v18;
    v21 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v22 = v_eq32x4(v20 | v_shuffle32x4(v20, v20, 2, 3, 1, 0), 0);
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    sub_14003bb20(__noarg, *(uint64_u *)v4, rsi->f0x58_64);
    sub_14003b8c0(__noarg, *(uint64_u *)local_58, __noarg, local_218);
    sub_14003b8c0(__noarg, *(uint64_u *)local_b8, __noarg, local_258);
    sub_14003b8c0(__noarg, *(uint64_u *)local_d8, __noarg, local_198);
    sub_14003b8c0(__noarg, *(uint64_u *)local_78, __noarg, local_178);
    sub_14003d620(__noarg, __noarg, __noarg, __noarg, /*out r13*/ &v24, /*out r12*/ &v25);
    sub_14003b8c0(__noarg, *(uint64_u *)local_f8, __noarg, local_218);
    sub_14003b8c0(__noarg, *(uint64_u *)local_98, __noarg, local_258);
    sub_14003d620(__noarg, __noarg, __noarg, __noarg, /*out r13*/ &v26, /*out r12*/ &v27);
    if ((v27 | v26 | __clobbered_r8 | __clobbered_r9 | ((uint64_t)v23 | (uint64_t)v21) | (v25 | v24 | __clobbered_r8 | __clobbered_r9)) != 0) {
        sub_14003bb20(__noarg, local_238, local_220);
        sub_14003b8c0(__noarg, *(uint64_u *)local_b8, __noarg, local_278);
        sub_14003bb20(__noarg, local_278, local_260);
        sub_14003b8c0(__noarg, *(uint64_u *)local_58, __noarg, *(uint64_u *)local_118);
        sub_14003b8c0(__noarg, local_278, __noarg, local_258);
        sub_14003b8c0(__noarg, local_1d8, __noarg, local_258, /*out r15*/ &v28, /*out r14*/ &v29, /*out r13*/ &v30, /*out r12*/ &v31);
        v32 = add_carry_u64(v31, v31);
        v33 = adc_carry_u64(v30, v30, v32);
        v34 = (__clobbered_r8 << 1) + v33;
        v35 = adc_carry_u64(__clobbered_r8, __clobbered_r8, v33);
        v36 = (__clobbered_r9 << 1) + v35;
        v37 = (v30 << 1) + v32 <= v29;
        v38 = sbb_borrow_u64(v34, 0, v37);
        v39 = sbb_borrow_u64((uint64_t)adc_carry_u64(__clobbered_r9, __clobbered_r9, v35), 0, sbb_borrow_u64(v36, v28, v38));
        sub_14003d680(local_208, v39 ? v34 : v34 - v37, v39 ? v36 : v36 - v28 - v38);
        sub_14003d620(__noarg, __noarg, __noarg, __noarg);
        sub_14003d680(local_1a8, /*out r13*/ &v40, /*out r12*/ &v41) /* likely */;
        *(uint64_u *)local_138 = v41;
        *(uint64_u *)&local_138[8] = v40;
        *(uint64_u *)local_128 = __clobbered_r8;
        *(uint64_u *)&local_128[8] = __clobbered_r9;
        sub_14003b8c0(__noarg, local_1f8, __noarg, local_198);
        sub_14003b8c0(__noarg, *(uint64_u *)local_138, __noarg, local_238);
        sub_14003d620(__noarg, __noarg, __noarg, __noarg);
        v42 = ~v21;
        v43 = ~v23;
        v44 = (v23 & local_a8) | (v43 & ((v21 & *(uint128_u *)local_48) | (v42 & local_108)));
        *(uint128_u *)(rdi + 64) = (v23 & *(uint128_u *)local_b8) | (v43 & ((v21 & *(uint128_u *)local_58) | (v42 & *(uint128_u *)local_118)));
        *(uint128_u *)(rdi + 80) = v44;
        v45 = (v23 & local_e8) | (v43 & ((v21 & local_88) | (v42 & local_148)));
        *(uint128_u *)rdi = (v23 & *(uint128_u *)local_f8) | (v43 & ((v21 & *(uint128_u *)local_98) | (v42 & local_158)));
        *(uint128_u *)(rdi + 16) = v45;
        v46 = (v23 & local_c8) | (v43 & ((v21 & local_68) | (v42 & *(uint128_u *)local_128)));
        *(uint128_u *)(rdi + 32) = (v23 & *(uint128_u *)local_d8) | (v43 & ((v21 & *(uint128_u *)local_78) | (v42 & *(uint128_u *)local_138)));
        *(uint128_u *)(rdi + 48) = v46;
        return;
    }
    sub_14003d764(__noarg, __noarg, __noarg, __noarg, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __noarg, __unset(stack_e0), __unset(stack_e8)); return;
}
