/* sub_14005a90d @ 0x14005a90d
 * 1247 bytes, 6 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14005a9e5 sub_14005a780
 *   0x14005aa26 sub_14005a780
 *   0x14005aa43 sub_14005a000
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14005a90d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rsi, rdi, xmm0, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14005a90d_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005a90d_3) == 244, "");

struct s_14005a90d_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005a90d_32) == 16, "");

// 0x14005a90d sub_14005a90d (1247 bytes)
// likely: the result (heuristic)
uint64_t sub_14005a90d(uint64_t a1, uint64_t a2, uint64_t a3, struct s_14005a90d_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    struct s_14005a90d_32 *v1;
    void *v2, *v4, *v19, *v26, *v29, *v39, *v42, *v44, *v47, *v50, *v52, *v55;
    uint128_t v3, v9, v10, v11, v12, v13, v20, v21, v22, v23, v24, v25, v27, v28, v30, v31, v32, v33,
        v34, v35, v36, v38, v40, v41, v43, v45, v46, v48, v49, v51, v53, v54, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76;
    uint64_t v5, v6, v7, v8, v14, v15, v16, v17, v18, v37;
    uint8_t local_158[128];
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
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (struct s_14005a90d_32 *)a5;
    v2 = (void *)a6;
    if (a3 < 288) {
        return 0;
    }
    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    local_d8 = xmm6;
    local_c8 = xmm7;
    local_b8 = xmm8;
    local_a8 = xmm9;
    local_98 = xmm10;
    local_88 = xmm11;
    local_78 = xmm12;
    local_68 = xmm13;
    local_58 = xmm14;
    local_48 = xmm15;
    v3 = *(uint128_u *)v1;
    v4 = (void *)a4 + 128;
    v5 = (uint64_t)local_158 & 0xffffffffffffff80;
    v6 = ((uint64_t)a4 - 128) & 0xf80;
    v7 = (uint64_t)local_158 & 0xf80;
    v8 = v7 - v6;
    if (v7 >= v6 && v8 <= 767) {
        v5 = v5 - v8;
    }
    sub_14005a780(v4, v3, /*out xmm13*/ &v9, /*out xmm12*/ &v10, /*out xmm11*/ &v11, /*out xmm10*/ &v12, /*out xmm9*/ &v13);
    v14 = v5 + 112;
    *(uint128_u *)v14 = pshufb(v13, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    v15 = v5 + 96;
    *(uint128_u *)v15 = pshufb(v12, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    v16 = v5 + 80;
    *(uint128_u *)v16 = pshufb(v11, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    v17 = v5 + 64;
    *(uint128_u *)v17 = pshufb(v10, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    v18 = v5 + 48;
    *(uint128_u *)v18 = pshufb(v9, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    sub_14005a780(v4, __noarg);
    v19 = v2 + 64;
    sub_14005a000(v4, (a3 >> 4) - 12, v1, v19, __noarg, __noarg, __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70), __unset(stack_78), __unset(stack_80), /*out xmm8*/ &v20, /*out xmm14*/ &v21, /*out xmm13*/ &v22, /*out xmm12*/ &v23, /*out xmm11*/ &v24, /*out xmm10*/ &v25, /*out rsi*/ &v26, /*out xmm9*/ &v27);
    v28 = *(uint128_u *)(v5 + 32);
    v29 = v2 + 32;
    v30 = *(uint128_u *)v29;
    v31 = *(uint128_u *)v19;
    *(uint128_u *)(v26 - 96) = v27;
    *(uint128_u *)(v26 - 80) = v25;
    v32 = pshufb(v25, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    *(uint128_u *)(v26 - 64) = v24;
    v33 = pshufb(v24, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    *(uint128_u *)(v26 - 48) = v23;
    v34 = pshufb(v23, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    *(uint128_u *)(v26 - 32) = v22;
    v35 = pshufb(v22, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    *(uint128_u *)(v26 - 16) = v21;
    v36 = pshufb(v21, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    v37 = v5 + 16;
    *(uint128_u *)v37 = pshufb(v27, u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    v38 = *(uint128_u *)v18;
    v39 = v2 + 48;
    v40 = *(uint128_u *)v39;
    v41 = *(uint128_u *)v17;
    v42 = v2 + 80;
    v43 = *(uint128_u *)v42;
    v44 = v2 + 112;
    v45 = *(uint128_u *)v44;
    v46 = *(uint128_u *)v16;
    v47 = v2 + 96;
    v48 = *(uint128_u *)v47;
    v49 = *(uint128_u *)v15;
    v50 = v2 + 128;
    v51 = *(uint128_u *)v50;
    v52 = v2 + 160;
    v53 = *(uint128_u *)v52;
    v54 = v20 ^ *(uint128_u *)v14;
    v55 = v2 + 144;
    v56 = *(uint128_u *)v55;
    v57 = *(uint128_u *)v29;
    v58 = pclmulqdq(v54, v56, 0) ^ (pclmulqdq(v49, v51, 0) ^ (pclmulqdq(v46, v48, 0) ^ (pclmulqdq(v41, v43, 0) ^ (pclmulqdq(v38, v40, 0) ^ pclmulqdq(v28, v30, 0)))));
    v59 = *(uint128_u *)v19;
    v60 = pclmulqdq(v54, v56, 17) ^ (pclmulqdq(v49, v51, 17) ^ (pclmulqdq(v46, v48, 17) ^ (pclmulqdq(v41, v43, 17) ^ (pclmulqdq(v38, v40, 17) ^ pclmulqdq(v28, v30, 17)))));
    v61 = *(uint128_u *)v39;
    v62 = pclmulqdq(v_shuffle64x2(v54, v54, 1, 3) ^ v54, v53, 16) ^ (pclmulqdq(v_shuffle64x2(v49, v49, 1, 3) ^ v49, v53, 0) ^ (pclmulqdq(v_shuffle64x2(v46, v46, 1, 3) ^ v46, v45, 16) ^ (pclmulqdq(v_shuffle64x2(v41, v41, 1, 3) ^ v41, v45, 0) ^ (pclmulqdq(v_shuffle64x2(v38, v38, 1, 3) ^ v38, v31, 16) ^ pclmulqdq(v_shuffle64x2(v28, v28, 1, 3) ^ v28, v31, 0))))) ^ (v60 ^ v58);
    v63 = v58 ^ v_shuffle8x16(v62, v62, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v64 = *(uint128_u *)v42;
    v65 = *(uint128_u *)v44;
    v66 = *(uint128_u *)v47;
    v67 = pclmulqdq(v63, u128(0xc200000000000000, 0x0), 16) ^ v_shuffle8x16(v63, v63, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
    v68 = *(uint128_u *)v50;
    v69 = *(uint128_u *)v52;
    v70 = pclmulqdq(v67, u128(0xc200000000000000, 0x0), 16) ^ (v_shuffle8x16(v67, v67, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7) ^ (v60 ^ v_shuffle8x16(v62, v62, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) ^ *(uint128_u *)v37));
    v71 = *(uint128_u *)v55;
    v72 = pclmulqdq(v70, v71, 0) ^ (pclmulqdq(v32, v68, 0) ^ (pclmulqdq(v33, v66, 0) ^ (pclmulqdq(v34, v64, 0) ^ (pclmulqdq(v35, v61, 0) ^ pclmulqdq(v36, v57, 0)))));
    v73 = pclmulqdq(v70, v71, 17) ^ (pclmulqdq(v32, v68, 17) ^ (pclmulqdq(v33, v66, 17) ^ (pclmulqdq(v34, v64, 17) ^ (pclmulqdq(v35, v61, 17) ^ pclmulqdq(v36, v57, 17)))));
    v74 = pclmulqdq(v_shuffle64x2(v70, v70, 1, 3) ^ v70, v69, 16) ^ (pclmulqdq(v_shuffle64x2(v32, v32, 1, 3) ^ v32, v69, 0) ^ (pclmulqdq(v_shuffle64x2(v33, v33, 1, 3) ^ v33, v65, 16) ^ (pclmulqdq(v_shuffle64x2(v34, v34, 1, 3) ^ v34, v65, 0) ^ (pclmulqdq(v_shuffle64x2(v35, v35, 1, 3) ^ v35, v59, 16) ^ pclmulqdq(v_shuffle64x2(v36, v36, 1, 3) ^ v36, v59, 0))))) ^ (v73 ^ v72);
    v75 = v72 ^ v_shuffle8x16(v74, v74, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
    v76 = pclmulqdq(v75, u128(0xc200000000000000, 0x0), 16) ^ v_shuffle8x16(v75, v75, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
    *(uint128_u *)v2 = pshufb(pclmulqdq(v76, u128(0xc200000000000000, 0x0), 16) ^ (v_shuffle8x16(v76, v76, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7) ^ (v73 ^ v_shuffle8x16(v74, v74, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1))), u128(0x1020304050607, 0x8090a0b0c0d0e0f));
    return __clobbered_r10;
}
