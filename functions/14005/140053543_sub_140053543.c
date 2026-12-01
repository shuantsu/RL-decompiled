/* sub_140053543 @ 0x140053543
 * 1278 bytes, 19 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400535e1 sub_1400533c0
 *   0x140053640 sub_140052ac0
 *   0x140053763 sub_140052ac0
 *   0x1400537f6 sub_140052ac0
 *   0x140053876 sub_140052ac0
 *   0x1400538e6 sub_140052ac0
 *   0x140053946 sub_140052ac0
 *   0x140053996 sub_140052ac0
 *   0x1400539cb sub_14004ea90
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x140053a68: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_140053543(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14004ea9d_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140053543_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140053543_3) == 244, "");

struct s_14004ea9d_0; /* likely: accessed elsewhere (types.h) */

// 0x140053543 sub_140053543 (1278 bytes)
// likely: the result (heuristic)
uint64_t sub_140053543(struct s_14004ea9d_0 *a1, void *a2, uint64_t a3, struct s_140053543_3 *a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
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
    void *v1, *v9, *v11, *v13, *v15, *v28, *v31, *v32, *v37, *v43, *v50, *v58;
    uint64_t v2, v3, v8, v29;
    uint128_t v4, v5, v6, v7, v10, v12, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v30,
        v33, v34, v35, v36, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54,
        v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75;
    struct s_14004ea9d_0 *v27;
    uint8_t local_118[32];
    uint128_t local_f8;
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

    local_8 = rbp;
    local_10 = rbx;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v1 = (void *)a5;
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
    v2 = (uint64_t)local_118 - (((uint64_t)a4->f0xf0_32 << 7) - 96);
    v3 = sub_1400533c0(a4, /*out xmm6*/ &v4, /*out xmm7*/ &v5);
    v6 = v5 ^ *(uint128_u *)v2;
    *(uint128_u *)v3 = v4;
    *(uint128_u *)v2 = v6;
    v7 = *(uint128_u *)v1;
    v8 = (a3 >> 4) - 8;
    for (;;) {
        v9 = (void *)a1 + 16;
        v10 = *(uint128_u *)v9;
        v11 = (void *)a1 + 32;
        v12 = *(uint128_u *)v11;
        v13 = (void *)a1 + 48;
        v14 = *(uint128_u *)v13;
        v15 = (void *)a1 + 64;
        v16 = *(uint128_u *)v15;
        local_f8 = v7;
        v17 = sub_140052ac0(v10, v12, v14, v16, /*out xmm6*/ &v18, /*out xmm15*/ &v19);
        v20 = v17 ^ *(uint128_u *)a1;
        v21 = __clobbered_xmm5 ^ *(uint128_u *)v9;
        v22 = __clobbered_xmm3 ^ *(uint128_u *)v11;
        v23 = __clobbered_xmm1 ^ *(uint128_u *)v13;
        v24 = v18 ^ *(uint128_u *)v15;
        v25 = __clobbered_xmm2 ^ *(uint128_u *)((void *)a1 + 80);
        v7 = *(uint128_u *)((void *)a1 + 112);
        v26 = __clobbered_xmm4 ^ *(uint128_u *)((void *)a1 + 96);
        *(uint128_u *)a2 = v19 ^ local_f8;
        v27 = (void *)a1 + 128;
        *(uint128_u *)(a2 + 16) = v20;
        *(uint128_u *)(a2 + 32) = v21;
        *(uint128_u *)(a2 + 48) = v22;
        *(uint128_u *)(a2 + 64) = v23;
        *(uint128_u *)(a2 + 80) = v24;
        *(uint128_u *)(a2 + 96) = v25;
        *(uint128_u *)(a2 + 112) = v26;
        v28 = a2 + 128;
        if (v8 > 7) {
            a1 = v27;
            a2 = v28;
            v8 = v8 - 8;
        } else {
            break;
        }
    }
    if (v8 == 0) {
        v29 = (uint64_t)local_118;
    } else {
        v30 = *(uint128_u *)v27;
        if (v8 < 2) {
            sub_14004ea90(v27, &local_f8, a4, /*out rbx*/ &v1, /*out r13*/ &v31, /*out rbp*/ &v29);
            *(uint128_u *)v31 = v7 ^ *(uint128_u *)(v29 + 32);
            v7 = v30;
        } else {
            v32 = (void *)a1 + 144;
            v33 = *(uint128_u *)v32;
            if (v8 == 2) {
                local_f8 = v7;
                v34 = sub_140052ac0(v33, v23, v25, v22, /*out xmm15*/ &v35);
                v7 = *(uint128_u *)v32;
                v36 = v34 ^ *(uint128_u *)v27;
                *(uint128_u *)v28 = v35 ^ local_f8;
                *(uint128_u *)(a2 + 144) = v36;
                v29 = (uint64_t)local_118;
            } else {
                v37 = (void *)a1 + 160;
                v38 = *(uint128_u *)v37;
                if (v8 < 4) {
                    local_f8 = v7;
                    v39 = sub_140052ac0(v33, v38, v25, v22, /*out xmm15*/ &v40);
                    v41 = v39 ^ *(uint128_u *)v27;
                    v7 = *(uint128_u *)v37;
                    v42 = __clobbered_xmm5 ^ *(uint128_u *)v32;
                    *(uint128_u *)v28 = v40 ^ local_f8;
                    *(uint128_u *)(a2 + 144) = v41;
                    *(uint128_u *)(a2 + 160) = v42;
                    v29 = (uint64_t)local_118;
                } else {
                    v43 = (void *)a1 + 176;
                    v44 = *(uint128_u *)v43;
                    if (v8 == 4) {
                        local_f8 = v7;
                        v45 = sub_140052ac0(v33, v38, v44, v22, /*out xmm15*/ &v46);
                        v47 = v45 ^ *(uint128_u *)v27;
                        v48 = __clobbered_xmm5 ^ *(uint128_u *)v32;
                        v7 = *(uint128_u *)v43;
                        v49 = __clobbered_xmm3 ^ *(uint128_u *)v37;
                        *(uint128_u *)v28 = v46 ^ local_f8;
                        *(uint128_u *)(a2 + 144) = v47;
                        *(uint128_u *)(a2 + 160) = v48;
                        *(uint128_u *)(a2 + 176) = v49;
                        v29 = (uint64_t)local_118;
                    } else {
                        v50 = (void *)a1 + 192;
                        v51 = *(uint128_u *)v50;
                        if (v8 < 6) {
                            local_f8 = v7;
                            v52 = sub_140052ac0(v33, v38, v44, v51, /*out xmm15*/ &v53);
                            v54 = v52 ^ *(uint128_u *)v27;
                            v55 = __clobbered_xmm5 ^ *(uint128_u *)v32;
                            v56 = __clobbered_xmm3 ^ *(uint128_u *)v37;
                            v7 = *(uint128_u *)v50;
                            v57 = __clobbered_xmm1 ^ *(uint128_u *)v43;
                            *(uint128_u *)v28 = v53 ^ local_f8;
                            *(uint128_u *)(a2 + 144) = v54;
                            *(uint128_u *)(a2 + 160) = v55;
                            *(uint128_u *)(a2 + 176) = v56;
                            *(uint128_u *)(a2 + 192) = v57;
                            v29 = (uint64_t)local_118;
                        } else {
                            v58 = (void *)a1 + 208;
                            if (v8 == 6) {
                                local_f8 = v7;
                                v59 = sub_140052ac0(v33, v38, v44, v51, /*out xmm6*/ &v60, /*out xmm15*/ &v61);
                                v62 = v59 ^ *(uint128_u *)v27;
                                v63 = __clobbered_xmm5 ^ *(uint128_u *)v32;
                                v64 = __clobbered_xmm3 ^ *(uint128_u *)v37;
                                v65 = __clobbered_xmm1 ^ *(uint128_u *)v43;
                                v7 = *(uint128_u *)v58;
                                v66 = v60 ^ *(uint128_u *)v50;
                                *(uint128_u *)v28 = v61 ^ local_f8;
                                *(uint128_u *)(a2 + 144) = v62;
                                *(uint128_u *)(a2 + 160) = v63;
                                *(uint128_u *)(a2 + 176) = v64;
                                *(uint128_u *)(a2 + 192) = v65;
                                *(uint128_u *)(a2 + 208) = v66;
                                v29 = (uint64_t)local_118;
                            } else {
                                local_f8 = v7;
                                v67 = sub_140052ac0(v33, v38, v44, v51, /*out xmm6*/ &v68, /*out xmm15*/ &v69);
                                v70 = v67 ^ *(uint128_u *)v27;
                                v71 = __clobbered_xmm5 ^ *(uint128_u *)v32;
                                v72 = __clobbered_xmm3 ^ *(uint128_u *)v37;
                                v73 = __clobbered_xmm1 ^ *(uint128_u *)v43;
                                v74 = v68 ^ *(uint128_u *)v50;
                                v7 = *(uint128_u *)((void *)a1 + 224);
                                v75 = __clobbered_xmm2 ^ *(uint128_u *)v58;
                                *(uint128_u *)v28 = v69 ^ local_f8;
                                *(uint128_u *)(a2 + 144) = v70;
                                *(uint128_u *)(a2 + 160) = v71;
                                *(uint128_u *)(a2 + 176) = v72;
                                *(uint128_u *)(a2 + 192) = v73;
                                *(uint128_u *)(a2 + 208) = v74;
                                *(uint128_u *)(a2 + 224) = v75;
                                v29 = (uint64_t)local_118;
                            }
                        }
                    }
                }
            }
        }
    }
    *(uint128_u *)v1 = v7;
    do {
        *(uint128_u *)v2 = 0;
        *(uint128_u *)(v2 + 16) = 0;
        v2 = v2 + 32;
    } while (v29 > v2);
    return v29 + 280;
}
