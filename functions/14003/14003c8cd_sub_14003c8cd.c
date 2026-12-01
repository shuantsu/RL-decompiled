/* sub_14003c8cd @ 0x14003c8cd
 * 1851 bytes, 4 blocks, 339 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x14003c9f4 sub_14003b700
 *   0x14003ca3f sub_14003b700
 *   0x14003ca75 sub_14003b400
 *   0x14003caab sub_14003b400
 *   0x14003caf0 sub_14003b400
 *   0x14003cb35 sub_14003b400
 *   0x14003cb47 sub_14003c480
 *   0x14003cb93 sub_14003b400
 *   0x14003cbc9 sub_14003b400
 *   0x14003cbda sub_14003c480
 *   0x14003cc3e sub_14003b700
 *   0x14003cc72 sub_14003b400
 *   0x14003cc93 sub_14003b700
 *   0x14003ccd8 sub_14003b400
 *   0x14003cd06 sub_14003b400
 *   0x14003cd3c sub_14003b400
 *   0x14003cd96 sub_14003c4e0
 *   0x14003cdab sub_14003c480
 *   0x14003cdd8 sub_14003c4e0
 *   0x14003ce2c sub_14003b400
 *   0x14003ce62 sub_14003b400
 *   0x14003ce77 sub_14003c480
 * tail calls:
 *   sub_14003da76
 *   sub_14003c5bb
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x14003cc0c: stack pointer at exit not proven balanced
 *   warning[likely-withdrawn] at 0x14003c8cd: likely: the text leaves out a computation its likely facts hide: addcarry at 0x14003cd4c from addcarry at 0x14003cd44 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x14003cd96
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_14003c8cd(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003c8cd_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003c8cd_1) == 96, "");

struct s_14003c8cd_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003c8cd_2) == 96, "");

// 0x14003c8cd sub_14003c8cd (1851 bytes)
// likely: that there is no result (heuristic)
void sub_14003c8cd(void *a1, struct s_14003c8cd_1 *a2, struct s_14003c8cd_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v41, v42,
        v43, v44, v45;
    uint64_t v11, v12, v13, v14, v23, v24, v25, v26, v27, v28, v29, v30, v33, v35, v39, v40;
    bool v31, v32, v34, v36, v37, v38;
    uint64_t local_278;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_238;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_208;
    uint64_t local_1a8;
    uint64_t local_198;
    uint64_t local_178;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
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
    uint8_t local_58[16];
    uint8_t local_48[16];

    if ((*(uint32_u *)&g_14255ce38 & 0x80100) == 0x80100) {
        sub_14003da76(__noarg, a3); return;
    }
    v1 = *(uint128_u *)((void *)a2 + 16);
    v2 = *(uint128_u *)((void *)a2 + 32);
    v3 = *(uint128_u *)((void *)a2 + 48);
    v4 = *(uint128_u *)&a2->f0x40_64;
    v5 = *(uint128_u *)&a2->f0x50_64;
    local_f8 = *(uint128_u *)a2;
    local_e8 = v1;
    local_d8 = v2;
    local_c8 = v3;
    local_b8 = v4;
    local_a8 = v5;
    v6 = v5 | v4;
    v7 = *(uint128_u *)((void *)a3 + 16);
    v8 = *(uint128_u *)((void *)a3 + 32);
    v9 = v6 | v_shuffle32x4(v6, v6, 1, 0, 3, 2);
    v10 = *(uint128_u *)((void *)a3 + 48);
    v11 = a3->f0x40_64;
    v12 = a3->f0x48_64;
    v13 = a3->f0x50_64;
    v14 = a3->f0x58_64;
    local_98 = *(uint128_u *)a3;
    local_88 = v7;
    v15 = *(uint128_u *)&a3->f0x40_64;
    v16 = *(uint128_u *)&a3->f0x50_64;
    local_78 = v8;
    local_68 = v10;
    v17 = v16 | v15;
    *(uint64_u *)local_58 = v11;
    *(uint64_u *)&local_58[8] = v12;
    *(uint64_u *)local_48 = v13;
    *(uint64_u *)&local_48[8] = v14;
    sub_14003b700(__noarg, __noarg, v14);
    v18 = v_eq32x4(v9 | v_shuffle32x4(v9, v9, 2, 3, 1, 0), 0);
    v19 = v_shuffle32x4(v17, v17, 1, 0, 3, 2) | v17;
    v20 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    v21 = v_eq32x4(v19 | v_shuffle32x4(v19, v19, 2, 3, 1, 0), 0);
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    sub_14003b700(__noarg, __noarg, a2->f0x58_64);
    sub_14003b400(__noarg, __noarg, __noarg, local_218);
    sub_14003b400(__noarg, __noarg, __noarg, local_258);
    sub_14003b400(__noarg, __noarg, __noarg, local_198);
    sub_14003b400(__noarg, __noarg, __noarg, local_178);
    sub_14003c480(__noarg, __noarg, __noarg, __noarg, /*out r13*/ &v23, /*out r12*/ &v24);
    sub_14003b400(__noarg, __noarg, __noarg, local_218);
    sub_14003b400(__noarg, __noarg, __noarg, local_258);
    sub_14003c480(__noarg, __noarg, __noarg, __noarg, /*out r13*/ &v25, /*out r12*/ &v26);
    if ((v26 | v25 | __clobbered_r8 | __clobbered_r9 | ((uint64_t)v22 | (uint64_t)v20) | (v24 | v23 | __clobbered_r8 | __clobbered_r9)) != 0) {
        sub_14003b700(__noarg, __noarg, local_220);
        sub_14003b400(__noarg, __noarg, __noarg, local_278);
        sub_14003b700(__noarg, __noarg, local_260);
        sub_14003b400(__noarg, __noarg, __noarg, *(uint64_u *)local_118);
        sub_14003b400(__noarg, __noarg, __noarg, local_258);
        sub_14003b400(__noarg, __noarg, __noarg, local_258, /*out r15*/ &v27, /*out r14*/ &v28, /*out r13*/ &v29, /*out r12*/ &v30);
        v31 = add_carry_u64(v30, v30);
        v32 = adc_carry_u64(v29, v29, v31);
        v33 = (__clobbered_r8 << 1) + v32;
        v34 = adc_carry_u64(__clobbered_r8, __clobbered_r8, v32);
        v35 = (__clobbered_r9 << 1) + v34;
        v36 = (v29 << 1) + v31 <= v28;
        v37 = sbb_borrow_u64(v33, 0, v36);
        v38 = sbb_borrow_u64((uint64_t)adc_carry_u64(__clobbered_r9, __clobbered_r9, v34), 0, sbb_borrow_u64(v35, v27, v37));
        sub_14003c4e0(local_208, v38 ? v33 : v33 - v36, v38 ? v35 : v35 - v27 - v37);
        sub_14003c480(__noarg, __noarg, __noarg, __noarg);
        sub_14003c4e0(local_1a8, /*out r13*/ &v39, /*out r12*/ &v40) /* likely */;
        *(uint64_u *)local_138 = v40;
        *(uint64_u *)&local_138[8] = v39;
        *(uint64_u *)local_128 = __clobbered_r8;
        *(uint64_u *)&local_128[8] = __clobbered_r9;
        sub_14003b400(__noarg, __noarg, __noarg, local_198);
        sub_14003b400(__noarg, __noarg, __noarg, local_238);
        sub_14003c480(__noarg, __noarg, __noarg, __noarg);
        v41 = ~v20;
        v42 = ~v22;
        v43 = (v22 & local_a8) | (v42 & ((v20 & *(uint128_u *)local_48) | (v41 & local_108)));
        *(uint128_u *)(a1 + 64) = (v22 & local_b8) | (v42 & ((v20 & *(uint128_u *)local_58) | (v41 & *(uint128_u *)local_118)));
        *(uint128_u *)(a1 + 80) = v43;
        v44 = (v22 & local_e8) | (v42 & ((v20 & local_88) | (v41 & local_148)));
        *(uint128_u *)a1 = (v22 & local_f8) | (v42 & ((v20 & local_98) | (v41 & local_158)));
        *(uint128_u *)(a1 + 16) = v44;
        v45 = (v22 & local_c8) | (v42 & ((v20 & local_68) | (v41 & *(uint128_u *)local_128)));
        *(uint128_u *)(a1 + 32) = (v22 & local_d8) | (v42 & ((v20 & local_78) | (v41 & *(uint128_u *)local_138)));
        *(uint128_u *)(a1 + 48) = v45;
        return;
    }
    sub_14003c5bb(__noarg, __noarg, __noarg, __noarg, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __noarg, __unset(stack_e0), __unset(stack_e8)); return;
}
