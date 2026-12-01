/* sub_140053e63 @ 0x140053e63
 * 2110 bytes, 24 blocks, 405 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140053eef sub_14004e4e0
 *   0x140053f14 sub_1400533c0
 *   0x1400540f0 sub_140052240
 *   0x14005436a sub_140052240
 *   0x1400543fa sub_140052240
 *   0x14005447a sub_140052240
 *   0x1400544ea sub_140052240
 *   0x14005454a sub_140052240
 *   0x1400545aa sub_140052240
 *   0x1400545fa sub_14004e4e0
 *   0x140054655 sub_14004e4e0
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x1400546e7: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_140053e63(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14004e4ed_2; /* likely: accessed elsewhere (types.h) */

struct s_14004e4ed_0; /* likely: accessed elsewhere (types.h) */

struct s_140053e63_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140053e63_32) == 280, "");

struct s_140053e63_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140053e63_33) == 244, "");

// 0x140053e63 sub_140053e63 (2110 bytes)
// likely: the result (heuristic)
void *sub_140053e63(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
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
    struct s_14004e4ed_2 *v1;
    struct s_14004e4ed_0 *v2;
    void *v3, *v4, *v14, *v65, *v120, *v122, *v124, *v125;
    struct s_140053e63_32 *v5;
    uint64_t v6, v8, v9, v12, v13, v17, v21, v25, v29, v33, v37, v41, v42, v56, v60, v66, v73, v81, v90,
        v100, v109;
    struct s_140053e63_33 *v7;
    uint128_t v10, v11, v15, v16, v18, v19, v20, v22, v23, v24, v26, v27, v28, v30, v31, v32, v34, v35,
        v36, v38, v39, v40, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58,
        v59, v61, v62, v63, v64, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v82,
        v83, v84, v85, v86, v87, v88, v89, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v103,
        v104, v105, v106, v107, v108, v110, v111, v112, v113, v114, v115, v116, v117, v118;
    uint32_t v119, v121;
    uint8_t v123;
    uint8_t local_118[32];
    uint8_t local_f8[32];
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
    v1 = (struct s_14004e4ed_2 *)a5;
    v2 = (struct s_14004e4ed_0 *)a6;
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
    sub_14004e4e0(v2, local_f8, v1, /*out r13*/ &v3, /*out r12*/ &v4, /*out rbp*/ &v5, /*out r14*/ &v6, /*out r15*/ &v7);
    v8 = (uint64_t)local_118 - (((uint64_t)v7->f0xf0_32 << 7) - 96);
    v9 = sub_1400533c0(v7, /*out xmm6*/ &v10, /*out xmm7*/ &v11);
    *(uint128_u *)v9 = v11 ^ v10;
    v12 = v6 & 0xfffffffffffffff0;
    v13 = v8 - 128;
    v14 = (void *)v5 + 32;
    v15 = *(uint128_u *)v14;
    v16 = v_slt32x4(v15, 0);
    v17 = v12 - 128;
    if (v12 >= 128) {
        for (;;) {
            *(uint128_u *)v13 = v15;
            v18 = v_add64x2(v15, v15);
            v19 = v_slt32x4(v18, 0);
            v20 = v18 ^ (v_shuffle32x4(v16, v16, 3, 0, 1, 0) & u128(0x1, 0x87));
            v21 = v8 - 112;
            *(uint128_u *)v21 = v20;
            v22 = v_add64x2(v20, v20);
            v23 = v_slt32x4(v22, 0);
            v24 = v22 ^ (v_shuffle32x4(v19, v19, 3, 0, 1, 0) & u128(0x1, 0x87));
            v25 = v8 - 96;
            *(uint128_u *)v25 = v24;
            v26 = v_add64x2(v24, v24);
            v27 = v_slt32x4(v26, 0);
            v28 = v26 ^ (v_shuffle32x4(v23, v23, 3, 0, 1, 0) & u128(0x1, 0x87));
            v29 = v8 - 80;
            *(uint128_u *)v29 = v28;
            v30 = v_add64x2(v28, v28);
            v31 = v_slt32x4(v30, 0);
            v32 = v30 ^ (v_shuffle32x4(v27, v27, 3, 0, 1, 0) & u128(0x1, 0x87));
            v33 = v8 - 64;
            *(uint128_u *)v33 = v32;
            v34 = v_add64x2(v32, v32);
            v35 = v_slt32x4(v34, 0);
            v36 = v34 ^ (v_shuffle32x4(v31, v31, 3, 0, 1, 0) & u128(0x1, 0x87));
            v37 = v8 - 48;
            *(uint128_u *)v37 = v36;
            v38 = v_add64x2(v36, v36);
            v39 = v_slt32x4(v38, 0);
            v40 = v38 ^ (v_shuffle32x4(v35, v35, 3, 0, 1, 0) & u128(0x1, 0x87));
            v41 = v8 - 32;
            *(uint128_u *)v41 = v40;
            v4 = v4 + 128;
            v42 = v8 - 16;
            *(uint128_u *)v42 = v_add64x2(v40, v40) ^ (v_shuffle32x4(v39, v39, 3, 0, 1, 0) & u128(0x1, 0x87));
            sub_140052240(/*out xmm6*/ &v43, /*out xmm0*/ &v44, /*out xmm15*/ &v45);
            v46 = v44 ^ *(uint128_u *)v21;
            *(uint128_u *)v3 = v45 ^ *(uint128_u *)v13;
            v47 = __clobbered_xmm3 ^ *(uint128_u *)v25;
            *(uint128_u *)(v3 + 16) = v46;
            v48 = __clobbered_xmm5 ^ *(uint128_u *)v29;
            *(uint128_u *)(v3 + 32) = v47;
            v49 = __clobbered_xmm2 ^ *(uint128_u *)v33;
            *(uint128_u *)(v3 + 48) = v48;
            v50 = v43 ^ *(uint128_u *)v37;
            *(uint128_u *)(v3 + 64) = v49;
            v51 = __clobbered_xmm1 ^ *(uint128_u *)v41;
            *(uint128_u *)(v3 + 80) = v50;
            v52 = __clobbered_xmm4 ^ *(uint128_u *)v42;
            *(uint128_u *)(v3 + 96) = v51;
            *(uint128_u *)(v3 + 112) = v52;
            v3 = v3 + 128;
            v53 = *(uint128_u *)v42;
            v54 = v_slt32x4(v53, 0);
            v55 = v_add64x2(v53, v53);
            v16 = v_slt32x4(v55, 0);
            v15 = v55 ^ (v_shuffle32x4(v54, v54, 3, 0, 1, 0) & u128(0x1, 0x87));
            v56 = v17 - 128;
            if (v17 > 127) {
                v17 = v56;
            } else {
                v17 = v56;
                break;
            }
        }
    }
    if (v17 != -128) {
        *(uint128_u *)v13 = v15;
        v57 = v_add64x2(v15, v15);
        v58 = v_slt32x4(v57, 0);
        v59 = v57 ^ (v_shuffle32x4(v16, v16, 3, 0, 1, 0) & u128(0x1, 0x87));
        v60 = v8 - 112;
        *(uint128_u *)v60 = v59;
        v61 = v_add64x2(v59, v59);
        v62 = v_slt32x4(v61, 0);
        v63 = v61 ^ (v_shuffle32x4(v58, v58, 3, 0, 1, 0) & u128(0x1, 0x87));
        v64 = *(uint128_u *)v4;
        if (v17 == -112) {
            *(uint128_u *)v14 = v64 ^ v15;
            sub_14004e4e0(v14, v14, v7, /*out r15*/ &v7, /*out r12*/ &v4, /*out rbx*/ &v6, /*out r13*/ &v65, /*out rbp*/ &v5);
            *(uint128_u *)v65 = v15 ^ *(uint128_u *)((void *)v5 + 32);
            v3 = v65 + 16;
            v15 = *(uint128_u *)v60;
        } else {
            v66 = v8 - 96;
            *(uint128_u *)v66 = v63;
            v67 = v_add64x2(v63, v63);
            v68 = v_slt32x4(v67, 0);
            v69 = v67 ^ (v_shuffle32x4(v62, v62, 3, 0, 1, 0) & u128(0x1, 0x87));
            if (v17 == -96) {
                sub_140052240(/*out xmm0*/ &v70, /*out xmm15*/ &v71);
                v72 = v70 ^ *(uint128_u *)v60;
                *(uint128_u *)v3 = v71 ^ *(uint128_u *)v13;
                *(uint128_u *)(v3 + 16) = v72;
                v3 = v3 + 32;
                v4 = v4 + 32;
                v15 = *(uint128_u *)v66;
            } else {
                v73 = v8 - 80;
                *(uint128_u *)v73 = v69;
                v74 = v_add64x2(v69, v69);
                v75 = v_slt32x4(v74, 0);
                v76 = v74 ^ (v_shuffle32x4(v68, v68, 3, 0, 1, 0) & u128(0x1, 0x87));
                if (v17 == -80) {
                    sub_140052240(/*out xmm0*/ &v77, /*out xmm15*/ &v78);
                    v79 = v77 ^ *(uint128_u *)v60;
                    *(uint128_u *)v3 = v78 ^ *(uint128_u *)v13;
                    v80 = __clobbered_xmm3 ^ *(uint128_u *)v66;
                    *(uint128_u *)(v3 + 16) = v79;
                    *(uint128_u *)(v3 + 32) = v80;
                    v3 = v3 + 48;
                    v4 = v4 + 48;
                    v15 = *(uint128_u *)v73;
                } else {
                    v81 = v8 - 64;
                    *(uint128_u *)v81 = v76;
                    v82 = v_add64x2(v76, v76);
                    v83 = v_slt32x4(v82, 0);
                    v84 = v82 ^ (v_shuffle32x4(v75, v75, 3, 0, 1, 0) & u128(0x1, 0x87));
                    if (v17 == -64) {
                        sub_140052240(/*out xmm0*/ &v85, /*out xmm15*/ &v86);
                        v87 = v85 ^ *(uint128_u *)v60;
                        *(uint128_u *)v3 = v86 ^ *(uint128_u *)v13;
                        v88 = __clobbered_xmm3 ^ *(uint128_u *)v66;
                        *(uint128_u *)(v3 + 16) = v87;
                        v89 = __clobbered_xmm5 ^ *(uint128_u *)v73;
                        *(uint128_u *)(v3 + 32) = v88;
                        *(uint128_u *)(v3 + 48) = v89;
                        v3 = v3 + 64;
                        v4 = v4 + 64;
                        v15 = *(uint128_u *)v81;
                    } else {
                        v90 = v8 - 48;
                        *(uint128_u *)v90 = v84;
                        v91 = v_add64x2(v84, v84);
                        v92 = v_slt32x4(v91, 0);
                        v93 = v91 ^ (v_shuffle32x4(v83, v83, 3, 0, 1, 0) & u128(0x1, 0x87));
                        if (v17 == -48) {
                            sub_140052240(/*out xmm0*/ &v94, /*out xmm15*/ &v95);
                            v96 = v94 ^ *(uint128_u *)v60;
                            *(uint128_u *)v3 = v95 ^ *(uint128_u *)v13;
                            v97 = __clobbered_xmm3 ^ *(uint128_u *)v66;
                            *(uint128_u *)(v3 + 16) = v96;
                            v98 = __clobbered_xmm5 ^ *(uint128_u *)v73;
                            *(uint128_u *)(v3 + 32) = v97;
                            v99 = __clobbered_xmm2 ^ *(uint128_u *)v81;
                            *(uint128_u *)(v3 + 48) = v98;
                            *(uint128_u *)(v3 + 64) = v99;
                            v3 = v3 + 80;
                            v4 = v4 + 80;
                            v15 = *(uint128_u *)v90;
                        } else {
                            v100 = v8 - 32;
                            *(uint128_u *)v100 = v93;
                            if (v17 == -32) {
                                sub_140052240(/*out xmm6*/ &v101, /*out xmm0*/ &v102, /*out xmm15*/ &v103);
                                v104 = v102 ^ *(uint128_u *)v60;
                                *(uint128_u *)v3 = v103 ^ *(uint128_u *)v13;
                                v105 = __clobbered_xmm3 ^ *(uint128_u *)v66;
                                *(uint128_u *)(v3 + 16) = v104;
                                v106 = __clobbered_xmm5 ^ *(uint128_u *)v73;
                                *(uint128_u *)(v3 + 32) = v105;
                                v107 = __clobbered_xmm2 ^ *(uint128_u *)v81;
                                *(uint128_u *)(v3 + 48) = v106;
                                v108 = v101 ^ *(uint128_u *)v90;
                                *(uint128_u *)(v3 + 64) = v107;
                                *(uint128_u *)(v3 + 80) = v108;
                                v3 = v3 + 96;
                                v4 = v4 + 96;
                                v15 = *(uint128_u *)v100;
                            } else {
                                v109 = v8 - 16;
                                *(uint128_u *)v109 = v_add64x2(v93, v93) ^ (v_shuffle32x4(v92, v92, 3, 0, 1, 0) & u128(0x1, 0x87));
                                sub_140052240(/*out xmm6*/ &v110, /*out xmm0*/ &v111, /*out xmm15*/ &v112);
                                v113 = v111 ^ *(uint128_u *)v60;
                                *(uint128_u *)v3 = v112 ^ *(uint128_u *)v13;
                                v114 = __clobbered_xmm3 ^ *(uint128_u *)v66;
                                *(uint128_u *)(v3 + 16) = v113;
                                v115 = __clobbered_xmm5 ^ *(uint128_u *)v73;
                                *(uint128_u *)(v3 + 32) = v114;
                                v116 = __clobbered_xmm2 ^ *(uint128_u *)v81;
                                *(uint128_u *)(v3 + 48) = v115;
                                v117 = v110 ^ *(uint128_u *)v90;
                                *(uint128_u *)(v3 + 64) = v116;
                                v118 = __clobbered_xmm1 ^ *(uint128_u *)v100;
                                *(uint128_u *)(v3 + 80) = v117;
                                *(uint128_u *)(v3 + 96) = v118;
                                v3 = v3 + 112;
                                v4 = v4 + 112;
                                v15 = *(uint128_u *)v109;
                            }
                        }
                    }
                }
            }
        }
    }
    v119 = (uint32_t)v6 & 0xf;
    if (v119 != 0) {
        v120 = v3;
        v121 = v119;
        do {
            v122 = v120 - 16;
            v123 = *(uint8_t *)v122;
            *(uint8_t *)v122 = *(uint8_t *)v4;
            *(uint8_t *)v120 = v123;
            v4 = v4 + 1;
            v120 = v120 + 1;
            v121 = v121 - 1;
        } while (v121 != 0);
        v124 = (void *)v5 + 32;
        *(uint128_u *)v124 = *(uint128_u *)(v3 - 16) ^ v15;
        sub_14004e4e0(v124, v124, v7, /*out r13*/ &v125, /*out rbp*/ &v5);
        *(uint128_u *)(v125 - 16) = v15 ^ *(uint128_u *)((void *)v5 + 32);
    }
    do {
        *(uint128_u *)v13 = 0;
        *(uint128_u *)(v13 + 16) = 0;
        v13 = v13 + 32;
    } while ((uint64_t)v5 > v13);
    return (void *)v5 + 280;
}
