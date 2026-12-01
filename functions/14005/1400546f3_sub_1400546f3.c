/* sub_1400546f3 @ 0x1400546f3
 * 2225 bytes, 24 blocks, 428 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14005477f sub_14004e4e0
 *   0x1400547a4 sub_1400533c0
 *   0x140054990 sub_140052ac0
 *   0x140054c0a sub_140052ac0
 *   0x140054c9a sub_140052ac0
 *   0x140054d1a sub_140052ac0
 *   0x140054d8a sub_140052ac0
 *   0x140054dea sub_140052ac0
 *   0x140054e4a sub_140052ac0
 *   0x140054e9a sub_14004ea90
 *   0x140054f05 sub_14004ea90
 *   0x140054f50 sub_14004ea90
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x140054fe2: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_1400546f3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15, xmm5, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14004e4ed_2; /* likely: accessed elsewhere (types.h) */

struct s_14004e4ed_0; /* likely: accessed elsewhere (types.h) */

struct s_1400546f3_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400546f3_32) == 280, "");

struct s_1400546f3_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400546f3_33) == 244, "");

struct s_14004ea9d_2; /* likely: accessed elsewhere (types.h) */

// 0x1400546f3 sub_1400546f3 (2225 bytes)
// likely: the result (heuristic)
void *sub_1400546f3(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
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
    void *v3, *v4, *v15, *v70, *v133, *v136, *v137, *v138, *v139, *v140, *v142;
    struct s_1400546f3_32 *v5;
    uint64_t v6, v8, v9, v13, v14, v18, v24, v28, v33, v38, v43, v48, v49, v61, v65, v71, v79, v89, v100,
        v112, v121, v135;
    struct s_1400546f3_33 *v7;
    uint128_t v10, v11, v12, v16, v17, v19, v20, v21, v22, v23, v25, v26, v27, v29, v30, v31, v32, v34,
        v35, v36, v37, v39, v40, v41, v42, v44, v45, v46, v47, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v62, v63, v64, v66, v67, v68, v69, v72, v73, v74, v75, v76, v77, v78, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v113, v114, v115, v116, v117, v118, v119,
        v120, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132;
    struct s_14004ea9d_2 *v134;
    uint8_t v141;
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
    v12 = v11 ^ *(uint128_u *)v8;
    *(uint128_u *)v9 = v10;
    *(uint128_u *)v8 = v12;
    v13 = (v6 & 0xfffffffffffffff0) - ((uint64_t)(((uint32_t)v6 & 0xf) != 0) << 4);
    v14 = v8 - 128;
    v15 = (void *)v5 + 32;
    v16 = *(uint128_u *)v15;
    v17 = v_slt32x4(v16, 0);
    v18 = v13 - 128;
    if (v13 < 128) {
        v19 = __clobbered_xmm3;
        v20 = __clobbered_xmm2;
    } else {
        for (;;) {
            *(uint128_u *)v14 = v16;
            v21 = v_add64x2(v16, v16);
            v22 = v_slt32x4(v21, 0);
            v23 = v21 ^ (v_shuffle32x4(v17, v17, 3, 0, 1, 0) & u128(0x1, 0x87));
            v24 = v8 - 112;
            *(uint128_u *)v24 = v23;
            v25 = v_add64x2(v23, v23);
            v26 = v_slt32x4(v25, 0);
            v27 = v25 ^ (v_shuffle32x4(v22, v22, 3, 0, 1, 0) & u128(0x1, 0x87));
            v28 = v8 - 96;
            *(uint128_u *)v28 = v27;
            v29 = v_add64x2(v27, v27);
            v30 = v_slt32x4(v29, 0);
            v31 = v29 ^ (v_shuffle32x4(v26, v26, 3, 0, 1, 0) & u128(0x1, 0x87));
            v32 = *(uint128_u *)(v4 + 16);
            v33 = v8 - 80;
            *(uint128_u *)v33 = v31;
            v34 = v_add64x2(v31, v31);
            v35 = v_slt32x4(v34, 0);
            v36 = v34 ^ (v_shuffle32x4(v30, v30, 3, 0, 1, 0) & u128(0x1, 0x87));
            v37 = *(uint128_u *)(v4 + 32);
            v38 = v8 - 64;
            *(uint128_u *)v38 = v36;
            v39 = v_add64x2(v36, v36);
            v40 = v_slt32x4(v39, 0);
            v41 = v39 ^ (v_shuffle32x4(v35, v35, 3, 0, 1, 0) & u128(0x1, 0x87));
            v42 = *(uint128_u *)(v4 + 48);
            v43 = v8 - 48;
            *(uint128_u *)v43 = v41;
            v44 = v_add64x2(v41, v41);
            v45 = v_slt32x4(v44, 0);
            v46 = v44 ^ (v_shuffle32x4(v40, v40, 3, 0, 1, 0) & u128(0x1, 0x87));
            v47 = *(uint128_u *)(v4 + 64);
            v48 = v8 - 32;
            *(uint128_u *)v48 = v46;
            v4 = v4 + 128;
            v49 = v8 - 16;
            *(uint128_u *)v49 = v_add64x2(v46, v46) ^ (v_shuffle32x4(v45, v45, 3, 0, 1, 0) & u128(0x1, 0x87));
            v50 = sub_140052ac0(v23 ^ v32, v27 ^ v37, v31 ^ v42, v36 ^ v47, /*out xmm6*/ &v51, /*out xmm15*/ &v52);
            v53 = v50 ^ *(uint128_u *)v24;
            *(uint128_u *)v3 = v52 ^ *(uint128_u *)v14;
            v54 = __clobbered_xmm5 ^ *(uint128_u *)v28;
            *(uint128_u *)(v3 + 16) = v53;
            v19 = __clobbered_xmm3 ^ *(uint128_u *)v33;
            *(uint128_u *)(v3 + 32) = v54;
            v55 = __clobbered_xmm1 ^ *(uint128_u *)v38;
            *(uint128_u *)(v3 + 48) = v19;
            v56 = v51 ^ *(uint128_u *)v43;
            *(uint128_u *)(v3 + 64) = v55;
            v20 = __clobbered_xmm2 ^ *(uint128_u *)v48;
            *(uint128_u *)(v3 + 80) = v56;
            v57 = __clobbered_xmm4 ^ *(uint128_u *)v49;
            *(uint128_u *)(v3 + 96) = v20;
            *(uint128_u *)(v3 + 112) = v57;
            v3 = v3 + 128;
            v58 = *(uint128_u *)v49;
            v59 = v_slt32x4(v58, 0);
            v60 = v_add64x2(v58, v58);
            v17 = v_slt32x4(v60, 0);
            v16 = v60 ^ (v_shuffle32x4(v59, v59, 3, 0, 1, 0) & u128(0x1, 0x87));
            v61 = v18 - 128;
            if (v18 > 127) {
                v18 = v61;
            } else {
                v18 = v61;
                break;
            }
        }
    }
    if (v18 != -128) {
        *(uint128_u *)v14 = v16;
        v62 = v_add64x2(v16, v16);
        v63 = v_slt32x4(v62, 0);
        v64 = v62 ^ (v_shuffle32x4(v17, v17, 3, 0, 1, 0) & u128(0x1, 0x87));
        v65 = v8 - 112;
        *(uint128_u *)v65 = v64;
        v66 = v_add64x2(v64, v64);
        v67 = v_slt32x4(v66, 0);
        v68 = v66 ^ (v_shuffle32x4(v63, v63, 3, 0, 1, 0) & u128(0x1, 0x87));
        v69 = *(uint128_u *)v4;
        if (v18 == -112) {
            *(uint128_u *)v15 = v69 ^ v16;
            sub_14004ea90(v15, v15, v7, /*out r15*/ &v7, /*out r12*/ &v4, /*out rbx*/ &v6, /*out r13*/ &v70, /*out rbp*/ &v5);
            *(uint128_u *)v70 = v16 ^ *(uint128_u *)((void *)v5 + 32);
            v16 = *(uint128_u *)v65;
        } else {
            v71 = v8 - 96;
            *(uint128_u *)v71 = v68;
            v72 = v_add64x2(v68, v68);
            v73 = v_slt32x4(v72, 0);
            v74 = v72 ^ (v_shuffle32x4(v67, v67, 3, 0, 1, 0) & u128(0x1, 0x87));
            v75 = *(uint128_u *)(v4 + 16);
            if (v18 == -96) {
                v76 = sub_140052ac0(v64 ^ v75, v68, v20, v19, /*out xmm15*/ &v77);
                v78 = v76 ^ *(uint128_u *)v65;
                *(uint128_u *)v3 = v77 ^ *(uint128_u *)v14;
                *(uint128_u *)(v3 + 16) = v78;
                v16 = *(uint128_u *)v71;
                v4 = v4 + 32;
            } else {
                v79 = v8 - 80;
                *(uint128_u *)v79 = v74;
                v80 = v_add64x2(v74, v74);
                v81 = v_slt32x4(v80, 0);
                v82 = v80 ^ (v_shuffle32x4(v73, v73, 3, 0, 1, 0) & u128(0x1, 0x87));
                v83 = *(uint128_u *)(v4 + 32);
                if (v18 == -80) {
                    v84 = sub_140052ac0(v64 ^ v75, v68 ^ v83, v74, v19, /*out xmm15*/ &v85);
                    v86 = v84 ^ *(uint128_u *)v65;
                    *(uint128_u *)v3 = v85 ^ *(uint128_u *)v14;
                    v87 = __clobbered_xmm5 ^ *(uint128_u *)v71;
                    *(uint128_u *)(v3 + 16) = v86;
                    *(uint128_u *)(v3 + 32) = v87;
                    v16 = *(uint128_u *)v79;
                    v4 = v4 + 48;
                } else {
                    v88 = v64 ^ v75;
                    v89 = v8 - 64;
                    *(uint128_u *)v89 = v82;
                    v90 = v_add64x2(v82, v82);
                    v91 = v_slt32x4(v90, 0);
                    v92 = v90 ^ (v_shuffle32x4(v81, v81, 3, 0, 1, 0) & u128(0x1, 0x87));
                    v93 = *(uint128_u *)(v4 + 48);
                    if (v18 == -64) {
                        v94 = sub_140052ac0(v88, v68 ^ v83, v74 ^ v93, v82, /*out xmm15*/ &v95);
                        v96 = v94 ^ *(uint128_u *)v65;
                        *(uint128_u *)v3 = v95 ^ *(uint128_u *)v14;
                        v97 = __clobbered_xmm5 ^ *(uint128_u *)v71;
                        *(uint128_u *)(v3 + 16) = v96;
                        v98 = __clobbered_xmm3 ^ *(uint128_u *)v79;
                        *(uint128_u *)(v3 + 32) = v97;
                        *(uint128_u *)(v3 + 48) = v98;
                        v16 = *(uint128_u *)v89;
                        v4 = v4 + 64;
                    } else {
                        v99 = v68 ^ v83;
                        v100 = v8 - 48;
                        *(uint128_u *)v100 = v92;
                        v101 = v_add64x2(v92, v92);
                        v102 = v_slt32x4(v101, 0);
                        v103 = v101 ^ (v_shuffle32x4(v91, v91, 3, 0, 1, 0) & u128(0x1, 0x87));
                        v104 = *(uint128_u *)(v4 + 64);
                        if (v18 == -48) {
                            v105 = sub_140052ac0(v88, v99, v74 ^ v93, v82 ^ v104, /*out xmm15*/ &v106);
                            v107 = v105 ^ *(uint128_u *)v65;
                            *(uint128_u *)v3 = v106 ^ *(uint128_u *)v14;
                            v108 = __clobbered_xmm5 ^ *(uint128_u *)v71;
                            *(uint128_u *)(v3 + 16) = v107;
                            v109 = __clobbered_xmm3 ^ *(uint128_u *)v79;
                            *(uint128_u *)(v3 + 32) = v108;
                            v110 = __clobbered_xmm1 ^ *(uint128_u *)v89;
                            *(uint128_u *)(v3 + 48) = v109;
                            *(uint128_u *)(v3 + 64) = v110;
                            v16 = *(uint128_u *)v100;
                            v4 = v4 + 80;
                        } else {
                            v111 = v74 ^ v93;
                            v112 = v8 - 32;
                            *(uint128_u *)v112 = v103;
                            if (v18 == -32) {
                                v113 = sub_140052ac0(v88, v99, v111, v82 ^ v104, /*out xmm6*/ &v114, /*out xmm15*/ &v115);
                                v116 = v113 ^ *(uint128_u *)v65;
                                *(uint128_u *)v3 = v115 ^ *(uint128_u *)v14;
                                v117 = __clobbered_xmm5 ^ *(uint128_u *)v71;
                                *(uint128_u *)(v3 + 16) = v116;
                                v118 = __clobbered_xmm3 ^ *(uint128_u *)v79;
                                *(uint128_u *)(v3 + 32) = v117;
                                v119 = __clobbered_xmm1 ^ *(uint128_u *)v89;
                                *(uint128_u *)(v3 + 48) = v118;
                                v120 = v114 ^ *(uint128_u *)v100;
                                *(uint128_u *)(v3 + 64) = v119;
                                *(uint128_u *)(v3 + 80) = v120;
                                v16 = *(uint128_u *)v112;
                                v4 = v4 + 96;
                            } else {
                                v121 = v8 - 16;
                                *(uint128_u *)v121 = v_add64x2(v103, v103) ^ (v_shuffle32x4(v102, v102, 3, 0, 1, 0) & u128(0x1, 0x87));
                                v122 = sub_140052ac0(v88, v99, v111, v82 ^ v104, /*out xmm6*/ &v123, /*out xmm15*/ &v124);
                                v125 = v122 ^ *(uint128_u *)v65;
                                *(uint128_u *)v3 = v124 ^ *(uint128_u *)v14;
                                v126 = __clobbered_xmm5 ^ *(uint128_u *)v71;
                                *(uint128_u *)(v3 + 16) = v125;
                                v127 = __clobbered_xmm3 ^ *(uint128_u *)v79;
                                *(uint128_u *)(v3 + 32) = v126;
                                v128 = __clobbered_xmm1 ^ *(uint128_u *)v89;
                                *(uint128_u *)(v3 + 48) = v127;
                                v129 = v123 ^ *(uint128_u *)v100;
                                *(uint128_u *)(v3 + 64) = v128;
                                v130 = __clobbered_xmm2 ^ *(uint128_u *)v112;
                                *(uint128_u *)(v3 + 80) = v129;
                                *(uint128_u *)(v3 + 96) = v130;
                                v16 = *(uint128_u *)v121;
                                v4 = v4 + 112;
                            }
                        }
                    }
                }
            }
        }
    }
    if (((uint32_t)v6 & 0xf) != 0) {
        v131 = v_slt32x4(v16, 0);
        v132 = v_add64x2(v16, v16) ^ (v_shuffle32x4(v131, v131, 3, 0, 1, 0) & u128(0x1, 0x87));
        v133 = (void *)v5 + 32;
        *(uint128_u *)v133 = *(uint128_u *)v4 ^ v132;
        sub_14004ea90(v133, v133, v7, /*out r15*/ &v134, /*out rbx*/ &v135, /*out r12*/ &v136, /*out r13*/ &v137, /*out rbp*/ &v138);
        v139 = v138 + 32;
        *(uint128_u *)v137 = v132 ^ *(uint128_u *)v139;
        v140 = v137;
        for (;;) {
            v141 = *(uint8_t *)v140;
            *(uint8_t *)v140 = *(uint8_t *)(v136 + 16);
            *(uint8_t *)(v140 + 16) = v141;
            if ((uint32_t)v135 != 1) {
                v136 = v136 + 1;
                v140 = v140 + 1;
                v135 = (uint32_t)v135 - 1;
            } else {
                break;
            }
        }
        *(uint128_u *)v139 = *(uint128_u *)v137 ^ v16;
        sub_14004ea90(v139, v139, v134, /*out r13*/ &v142, /*out rbp*/ &v5);
        *(uint128_u *)v142 = v16 ^ *(uint128_u *)((void *)v5 + 32);
    }
    do {
        *(uint128_u *)v14 = 0;
        *(uint128_u *)(v14 + 16) = 0;
        v14 = v14 + 32;
    } while ((uint64_t)v5 > v14);
    return (void *)v5 + 280;
}
