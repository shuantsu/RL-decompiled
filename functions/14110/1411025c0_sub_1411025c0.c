/* sub_1411025c0 @ 0x1411025c0
 * 2892 bytes, 83 blocks, 682 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110273b __chkstk
 *   0x141102758 __chkstk
 *   0x14110283a sub_141101ca0
 *   0x141102bb6 memset (import)
 *   0x141102c17 memset (import)
 *   0x141102c6f sub_1410cc420
 *   0x141102d7b memcpy (import)
 *   0x141102dd5 memcpy (import)
 *   0x141102e2d sub_1410cc420
 *   0x141102e57 sub_1410cc420
 *   0x141102e96 memcpy (import)
 *   0x141102ebc memcpy (import)
 *   0x141102eff memcpy (import)
 *   0x141102f29 memcpy (import)
 *   0x141102f70 sub_1410cc420
 *   0x141102fb7 sub_1410cc420
 *   0x141102fd1 memcpy (import)
 *   0x141103018 memcpy (import)
 *   0x141103077 memset (import)
 *   0x1411030b1 sub_1410cc420
 * structure: 47 ifs, 0 switches, 13 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141f41200 g_141f41200 read|addr|indexed 4
 *   0x141f41204 g_141f41204 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1411025c0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411025c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint16_t f0x10_16;
            uint16_t f0x12_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411025c0_0) == 20, "");

struct s_1411025c0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint16_t f0x10_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411025c0_1) == 18, "");

// 0x1411025c0 sub_1411025c0 (2892 bytes)
// likely: the result (heuristic)
uint64_t sub_1411025c0(struct s_1411025c0_0 *a1, struct s_1411025c0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint32_t v1, v3, v4, v5, v7, v13, v26, v28, v29, v30, v32, v34, v37, v43, v45, v46, v47, v48, v50,
        v57, v59, v60, v101, v106, v116, v126, v127, v128, v129, v130, v131, v133, v135, v140, v142, v144,
        v145, v146, v147, v150, v153, v154, v173, v184, v185, v188, v191, v192, v194;
    uint16_t v2, v124, v181;
    uint64_t v6, v16, v17, v21, v22, v23, v24, v25, v27, v31, v33, v35, v36, v39, v40, v41, v42, v44,
        v49, v51, v54, v55, v56, v66, v67, v68, v69, v70, v71, v74, v75, v78, v79, v80, v83, v84, v87,
        v88, v89, v92, v93, v96, v97, v99, v102, v103, v107, v108, v109, v112, v113, v117, v118, v119,
        v120, v121, v122, v123, v125, v132, v134, v136, v138, v139, v143, v148, v151, v156, v157, v158,
        v159, v160, v162, v163, v165, v166, v167, v168, v169, v171, v172, v175, v176, v177, v178, v179,
        v183, v189;
    float v8, v9, v10, v11, v12, v14, v15, v18, v19, v52, v53, v61, v62, v63, v64, v72, v73, v76, v77,
        v81, v82, v85, v86, v90, v91, v94, v95, v98, v100, v104, v105, v110, v111, v114, v115, v186, v187;
    bool v20, v149, v164, v170;
    uint8_t v38, v65, v152, v190, v193;
    uint128_t v58;
    void *v137, *v141, *v155, *v161, *v174, *v180, *v182;
    uint8_t local_f8[64];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_1 = rbx;
    v1 = a1->f0x8_32;
    shadow_2 = rsi;
    shadow_3 = rdi;
    v2 = a1->f0x12_16;
    local_38 = xmm6;
    local_48 = xmm7;
    local_58 = xmm8;
    local_68 = xmm9;
    local_78 = xmm10;
    v3 = v1 >> 12;
    local_88 = xmm11;
    local_98 = xmm12;
    local_b4 = v3;
    shadow_0 = v2;
    if ((v1 & 0xf00) == 256) {
        if ((uint8_t)v1 >= 2) {
            v4 = v3 & 0x633;
            if (v4 == 0) {
                v5 = 0;
            } else {
                v5 = 0;
                v6 = v4;
                do {
                    v5 = v5 + 1;
                    v7 = (uint32_t)v6 & (uint32_t)(v6 - 1);
                    v6 = v7;
                } while (v7 != 0);
            }
            v8 = (float)(int64_t)(uint64_t)v5;
            if (((uint8_t)(v1 >> 12) & 4) == 0) {
                v9 = 0.0f;
                v10 = 0.0f;
            } else if ((uint8_t)(v3 & 7) != 7) {
                v9 = 0.0f;
                v8 = v8 + 1.0f;
                v10 = 0.0f;
            } else {
                v9 = as_f32((uint32_t)a3) * as_f32((uint32_t)a3);
                v10 = as_f32((uint32_t)a4) * as_f32((uint32_t)a4);
            }
            v11 = as_f32(a6);
            v12 = as_f32(a5);
            v13 = v3 & 8;
            local_b0 = v13;
            if (v13 == 0) {
                v14 = 0.0f;
                v15 = 0.0f;
            } else {
                v14 = v12 * v12;
                v15 = v11 * v11;
            }
            v16 = (uint32_t)(uint8_t)v1 << 5;
            v17 = v16 + 15;
            v18 = f32_sqrt(1.0f / (v9 + v8 + v14));
            v19 = f32_sqrt(1.0f / (v10 + v8 + v15));
            v20 = v17 > v16;
            if (v20) {
                v21 = v17;
            } else {
                v21 = 0xffffffffffffff0;
            }
            __chkstk();
            v22 = (uint64_t)local_f8 - (v21 & 0xfffffffffffffff0);
            v23 = v22 + 64;
            if (!v20) {
                v17 = 0xffffffffffffff0;
            }
            __chkstk();
            v24 = v22 - (v17 & 0xfffffffffffffff0);
            v25 = v24 + 64;
            if ((uint8_t)(v1 - ((v1 >> 15) & 0x1ffe0001)) < 2) {
                v26 = 0;
                v27 = 4;
                do {
                    v28 = v26 + 1;
                    v29 = (uint32_t)v27 & (uint32_t)(v27 - 1);
                    v26 = v28;
                    v27 = v29;
                } while (v29 != 0);
                v30 = (uint32_t)(uint8_t)v28 | 0x4100;
                v31 = 0;
                do {
                    v32 = (uint32_t)v31 + 1;
                    v33 = (uint64_t)(uint32_t)(v31 << 3) << 2;
                    *(float_u *)(v23 + v33) = v19;
                    *(float_u *)(v25 + v33) = v18;
                    v31 = v32;
                } while (v32 < a1->f0x8_8);
                v34 = local_b4;
                if ((uint8_t)(v34 & 7) == 7) {
                    v35 = v22 + 128;
                    *(float_u *)v35 = as_f32((uint32_t)a4) * *(float_u *)v35;
                    v36 = v24 + 128;
                    *(float_u *)v36 = as_f32((uint32_t)a3) * *(float_u *)v36;
                }
                local_b8 = v30;
                if (local_b0 == 0) {
                    v37 = v34;
                    v38 = v30;
                } else if (v34 == 8) {
                    v37 = 8;
                    v38 = v30;
                } else {
                    v39 = a1->f0x8_8;
                    local_b8 = v30;
                    v40 = (uint64_t)(uint32_t)((v39 << 3) - 8) << 2;
                    v41 = v23 + v40;
                    *(float_u *)v41 = v11 * *(float_u *)v41;
                    v42 = v25 + v40;
                    *(float_u *)v42 = v12 * *(float_u *)v42;
                    v37 = 0;
                    v38 = v30;
                }
            } else {
                v43 = 0;
                v44 = 3;
                do {
                    v45 = v43 + 1;
                    v46 = (uint32_t)v44 & (uint32_t)(v44 - 1);
                    v43 = v45;
                    v44 = v46;
                } while (v46 != 0);
                v38 = v45;
                v47 = v3 & 0xfffffff7;
                local_b8 = (uint8_t)v45;
                if (v47 != 0) {
                    v48 = 1;
                    v49 = 0;
                    v50 = 0;
                    do {
                        if ((v48 & v47) != 0) {
                            v51 = (uint64_t)v50 << 3;
                            v52 = *(float_u *)(g_141f41200 + v51);
                            v53 = *(float_u *)(g_141f41204 + v51);
                            v54 = (uint64_t)(uint32_t)(v49 << 3) << 2;
                            v55 = v23 + v54;
                            *(float_u *)v55 = v52 * v19;
                            *(float_u *)(v55 + 4) = v53 * v19;
                            v56 = v25 + v54;
                            *(float_u *)v56 = v52 * v18;
                            *(float_u *)(v56 + 4) = v53 * v18;
                            v49 = (uint32_t)v49 + 1;
                        }
                        v57 = v48 << 1;
                        v48 = v57;
                        v50 = v50 + 1;
                    } while (v48 <= v47);
                }
                v58 = a8;
                v59 = a7;
                *(ptr_u *)(v24 + 40) = &local_ac;
                *(ptr_u *)(v24 + 32) = local_a8;
                sub_141101ca0(v59, v58, &local_9c, &local_a0, local_a8, &local_ac);
                v60 = a1->f0x8_32;
                v61 = as_f32(local_ac);
                v62 = *(float_u *)local_a8;
                v63 = as_f32(local_a0);
                v64 = as_f32(local_9c);
                v65 = v60 - ((v60 >> 15) & 1);
                if (v65 < 4) {
                    v66 = 0;
                } else {
                    v67 = 0;
                    do {
                        v68 = v67 << 3;
                        v69 = (uint64_t)(uint32_t)v68 << 2;
                        v70 = v23 + v69;
                        v71 = v70 + 4;
                        v72 = *(float_u *)v71;
                        v73 = *(float_u *)v70;
                        *(float_u *)v70 = v73 * v64 + v72 * v63;
                        *(float_u *)v71 = v73 * v63 + v72 * v64;
                        v74 = v25 + v69;
                        v75 = v74 + 4;
                        v76 = *(float_u *)v75;
                        v77 = *(float_u *)v74;
                        *(float_u *)v74 = v77 * v62 + v76 * v61;
                        *(float_u *)v75 = v77 * v61 + v76 * v62;
                        v78 = (uint64_t)((uint32_t)v68 + 8) << 2;
                        v79 = v23 + v78;
                        v80 = v79 + 4;
                        v81 = *(float_u *)v80;
                        v82 = *(float_u *)v79;
                        *(float_u *)v79 = v82 * v64 + v81 * v63;
                        *(float_u *)v80 = v82 * v63 + v81 * v64;
                        v83 = v25 + v78;
                        v84 = v83 + 4;
                        v85 = *(float_u *)v84;
                        v86 = *(float_u *)v83;
                        *(float_u *)v83 = v86 * v62 + v85 * v61;
                        *(float_u *)v84 = v86 * v61 + v85 * v62;
                        v87 = (uint64_t)(uint32_t)(v68 + 16) << 2;
                        v88 = v23 + v87;
                        v89 = v88 + 4;
                        v90 = *(float_u *)v89;
                        v91 = *(float_u *)v88;
                        *(float_u *)v88 = v91 * v64 + v90 * v63;
                        *(float_u *)v89 = v91 * v63 + v90 * v64;
                        v92 = v25 + v87;
                        v93 = v92 + 4;
                        v94 = *(float_u *)v93;
                        v95 = *(float_u *)v92;
                        *(float_u *)v92 = v95 * v62 + v94 * v61;
                        *(float_u *)v93 = v95 * v61 + v94 * v62;
                        v96 = (uint64_t)(uint32_t)(v68 + 24) << 2;
                        v97 = v23 + v96;
                        v98 = *(float_u *)v97;
                        v99 = v97 + 4;
                        v100 = *(float_u *)v99;
                        v101 = (uint32_t)v67 + 4;
                        *(float_u *)v97 = v98 * v64 + v100 * v63;
                        *(float_u *)v99 = v98 * v63 + v100 * v64;
                        v102 = v25 + v96;
                        v103 = v102 + 4;
                        v104 = *(float_u *)v103;
                        v105 = *(float_u *)v102;
                        *(float_u *)v102 = v105 * v62 + v104 * v61;
                        *(float_u *)v103 = v105 * v61 + v104 * v62;
                        v67 = v101;
                    } while (v101 < (uint32_t)((uint64_t)v65 - 3));
                    v66 = v101;
                }
                if ((uint32_t)v66 < v65) {
                    do {
                        v106 = (uint32_t)v66 + 1;
                        v107 = (uint64_t)(uint32_t)(v66 << 3) << 2;
                        v108 = v23 + v107;
                        v109 = v108 + 4;
                        v110 = *(float_u *)v109;
                        v111 = *(float_u *)v108;
                        *(float_u *)v108 = v111 * v64 + v110 * v63;
                        *(float_u *)v109 = v111 * v63 + v110 * v64;
                        v112 = v25 + v107;
                        v113 = v112 + 4;
                        v114 = *(float_u *)v113;
                        v115 = *(float_u *)v112;
                        *(float_u *)v112 = v115 * v62 + v114 * v61;
                        *(float_u *)v113 = v115 * v61 + v114 * v62;
                        v66 = v106;
                    } while (v106 < v65);
                }
                v116 = local_b4;
                if ((uint8_t)(v116 & 7) == 7) {
                    v117 = v22 + 128;
                    *(float_u *)v117 = as_f32((uint32_t)a4) * *(float_u *)v117;
                    v118 = v24 + 128;
                    *(float_u *)v118 = as_f32((uint32_t)a3) * *(float_u *)v118;
                    v119 = v22 + 132;
                    *(float_u *)v119 = as_f32((uint32_t)a4) * *(float_u *)v119;
                    v120 = v24 + 132;
                    *(float_u *)v120 = as_f32((uint32_t)a3) * *(float_u *)v120;
                }
                if (local_b0 == 0) {
                    v37 = v116;
                } else {
                    v121 = (uint64_t)(uint32_t)(((uint64_t)a1->f0x8_8 << 3) - 8) << 2;
                    v122 = v23 + v121;
                    *(float_u *)v122 = v11;
                    v123 = v25 + v121;
                    *(float_u *)v123 = v12;
                    *(float_u *)(v122 + 4) = v11;
                    *(float_u *)(v123 + 4) = v12;
                    v37 = v116;
                }
            }
            if (v37 == 8) {
                v124 = a1->f0x8_32;
                if ((v124 >> 15) & 1) {
                    v125 = a1->f0x0_64 + ((((uint32_t)(uint8_t)v124 - 1) * (uint64_t)a1->f0x10_16) << 2);
                } else {
                    v125 = 0;
                }
                memcpy(a2->f0x0_64, v125, (uint64_t)v2 << 2) /* likely */;
                v126 = v2;
            } else {
                if (a2->f0x8_8 == 0) {
                    v127 = v2;
                } else {
                    v128 = 0;
                    do {
                        memset(a2->f0x0_64 + ((a2->f0x10_16 * (uint64_t)v128) << 2), 0, (uint64_t)v2 << 2) /* likely */;
                        v129 = v128 + 1;
                        v128 = v129;
                    } while (v128 < a2->f0x8_8);
                    v127 = shadow_0;
                }
                v130 = v38;
                v131 = shadow_0;
                local_a0 = v130;
                v132 = (uint64_t)v127 << 2;
                local_b0 = 0;
                local_9c = (v130 + 7) & 0xfffffff8;
                *(uint64_u *)local_a8 = v132;
                v133 = 0;
                do {
                    v134 = v133;
                    memset(a2->f0x0_64 + ((a2->f0x10_16 * v134) << 2), 0, v132) /* likely */;
                    v135 = 0;
                    do {
                        v136 = a1->f0x10_16 * (uint64_t)v135;
                        v137 = (void *)a1->f0x0_64;
                        v138 = v135 * local_9c + v134;
                        *(uint32_u *)(v24 + 48) = v131;
                        v139 = v138 << 2;
                        v140 = *(uint32_u *)(v23 + v139);
                        v141 = (void *)a2->f0x0_64;
                        v142 = *(uint32_u *)(v25 + v139);
                        v143 = a2->f0x10_16 * v134;
                        *(uint32_u *)(v24 + 40) = v140;
                        *(uint32_u *)(v24 + 32) = v142;
                        sub_1410cc420(v141 + (v143 << 2), v137 + (v136 << 2), 1.0f, 1.0f, v142, v140, v131);
                        v144 = v135 + 1;
                        v135 = v144;
                    } while (v135 < a1->f0x8_8);
                    v132 = *(uint64_u *)local_a8;
                    v145 = local_b0 + 1;
                    local_b0 = v145;
                    v133 = v145;
                } while (v133 < local_a0);
                v38 = local_b8;
                v126 = shadow_0;
            }
            v146 = a2->f0x8_32;
            v147 = v146 & 0xf00;
            if (v147 != 256) {
                return v147;
            }
            v148 = v38;
            v149 = (uint8_t)v146 <= v38;
            if (v149) {
                return v148;
            }
            if (v38 == 1) {
                if (v149) {
                    return v148;
                }
                v150 = 1;
                do {
                    v151 = a2->f0x0_64;
                    memcpy(v151 + ((a2->f0x10_16 * (uint64_t)v150) << 2), v151, (uint64_t)v126 << 2) /* likely */;
                    v152 = a2->f0x8_8;
                    v153 = v150 + 1;
                    v150 = v153;
                } while (v150 < v152);
                return v152;
            }
            if (v38 != 2) {
                return v148;
            }
            v154 = v146 & 0x7000;
            if (v154 == 0x7000) {
                v155 = (void *)a2->f0x0_64;
                v156 = a2->f0x10_16;
                v157 = v24 + 48;
                *(uint32_u *)v157 = v126;
                v158 = v24 + 40;
                *(uint32_u *)v158 = 0x3f000000;
                v159 = v24 + 32;
                *(uint32_u *)v159 = 0x3f000000;
                sub_1410cc420(v155 + (v156 << 3), v155, 1.0f, 1.0f, 0x3f000000, 0x3f000000, v126);
                v160 = a2->f0x10_16;
                v161 = (void *)a2->f0x0_64;
                *(uint32_u *)v157 = v126;
                *(uint32_u *)v158 = 0x3f000000;
                *(uint32_u *)v159 = 0x3f000000;
                sub_1410cc420(v161 + (v160 << 3), v161 + (v160 << 2), 1.0f, 1.0f, 0x3f000000, 0x3f000000, v126);
            }
            if ((a2->f0x8_32 & 0x210000) != 0) {
                v162 = a2->f0x0_64;
                v163 = (uint64_t)v126 << 2;
                v164 = v154 == 0x7000;
                memcpy((v164 ? (uint32_t)12 : 8) * (uint64_t)a2->f0x10_16 + v162, v162, v163) /* likely */;
                v165 = a2->f0x10_16;
                v166 = a2->f0x0_64;
                memcpy(v166 + (v164 ? (uint32_t)16 : 12) * v165, v166 + (v165 << 2), v163, v166) /* likely */;
            }
            if ((a2->f0x8_32 & 0x210000) != 0x210000) {
                v167 = shadow_0;
            } else {
                v168 = a2->f0x0_64;
                v167 = shadow_0;
                v169 = v167 << 2;
                v170 = v154 == 0x7000;
                memcpy(a2->f0x10_16 * (v170 ? (uint64_t)20 : 16) + v168, v168, v169) /* likely */;
                v171 = a2->f0x10_16;
                v172 = a2->f0x0_64;
                memcpy(v172 + (v170 ? (uint32_t)24 : 20) * v171, v172 + (v171 << 2), v169, v172) /* likely */;
            }
            v173 = a2->f0x8_32;
            if ((v173 & 0x8000) == 0) {
                return v173;
            }
            v174 = (void *)a2->f0x0_64;
            v175 = ((uint32_t)(uint8_t)v173 - 1) * (uint64_t)a2->f0x10_16;
            v176 = v24 + 48;
            *(uint32_u *)v176 = v167;
            v177 = v24 + 40;
            *(uint32_u *)v177 = 0x3f000000;
            v178 = v24 + 32;
            *(uint32_u *)v178 = 0x3f000000;
            sub_1410cc420(v174 + (v175 << 2), v174, 1.0f, 1.0f, 0x3f000000, 0x3f000000, (uint32_t)v167);
            v179 = a2->f0x10_16;
            v180 = (void *)a2->f0x0_64;
            v181 = a2->f0x8_32;
            if ((v181 >> 15) & 1) {
                v182 = v180 + ((((uint32_t)(uint8_t)v181 - 1) * v179) << 2);
            } else {
                v182 = NULL;
            }
            *(uint32_u *)v176 = v167;
            *(uint32_u *)v177 = 0x3f000000;
            *(uint32_u *)v178 = 0x3f000000;
            sub_1410cc420(v182, v180 + (v179 << 2), 1.0f, 1.0f, 0x3f000000, 0x3f000000, (uint32_t)v167, /*out rax*/ &v148);
            return v148;
        }
    }
    v183 = (uint64_t)v2 << 2;
    memcpy(a2->f0x0_64, a1->f0x0_64, v183) /* likely */;
    v184 = a2->f0x8_32;
    v185 = v184 & 0xf00;
    if (v185 != 512) {
        v186 = as_f32(a7) * 0.0055555557f;
        v187 = as_f32(a8) * 0.0055555557f;
        if ((uint8_t)v184 < 2) {
            return v185;
        }
        v188 = 1;
        for (;;) {
            v189 = v188;
            memset(a2->f0x0_64 + ((a2->f0x10_16 * v189) << 2), 0, v183) /* likely */;
            sub_1410cc420(a2->f0x0_64 + ((a2->f0x10_16 * v189) << 2), a1->f0x0_64 + ((a1->f0x10_16 * v189) << 2), 0.0, 0.0, v186, v187, v2);
            v190 = a2->f0x8_8;
            v191 = v188 + 1;
            if (v191 >= v190) {
                return v190;
            }
            v188 = v191;
        }
    }
    if ((uint8_t)v184 < 2) {
        return v185;
    }
    v192 = 1;
    do {
        memcpy(a2->f0x0_64 + ((a2->f0x10_16 * (uint64_t)v192) << 2), a1->f0x0_64, v183) /* likely */;
        v193 = a2->f0x8_8;
        v194 = v192 + 1;
        v192 = v194;
    } while (v192 < v193);
    return v193;
}
