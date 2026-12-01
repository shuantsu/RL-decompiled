/* sub_14000c0cd @ 0x14000c0cd
 * 1638 bytes, 48 blocks, 476 instructions; found by UnwindHint (High confidence); state ok
 * structure: 26 ifs, 0 switches, 7 loops, 3 gotos, 1 labels
 * globals:
 *   0x14255ce30 g_14255ce30 read 4
 * interface:
 *   signature: void sub_14000c0cd(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rsi, rdi, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000c0cd_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14000c0cd_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[259];
            uint32_t f0x108_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000c0cd_0) == 268, "");

struct s_14000c0cd_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000c0cd_2) == 8, "");

struct s_14000c0cd_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000c0cd_3) == 8, "");

struct s_14000c0cd_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000c0cd_32) == 64, "");

// 0x14000c0cd sub_14000c0cd (1638 bytes)
void sub_14000c0cd(struct s_14000c0cd_0 *a1, uint64_t a2, struct s_14000c0cd_2 *a3, struct s_14000c0cd_3 *a4)
{
    void *v1, *v10, *v13, *v18, *v21, *v26, *v29, *v34, *v37, *v42, *v45, *v50, *v53, *v58, *v61, *v64,
        *v68, *v78, *v83, *v89, *v94, *v99, *v104, *v109, *v114, *v119, *v124, *v129, *v134, *v139, *v144,
        *v149, *v154, *v160, *v166, *v173, *v177, *v179, *v181, *v184, *v189, *v194, *v199, *v204, *v209,
        *v213, *v216;
    uint8_t v2, v5, v8, v11, v12, v14, v16, v19, v22, v24, v27, v30, v32, v35, v38, v40, v43, v46, v48,
        v51, v54, v56, v59, v62, v65, v69, v70, v77, v82, v92, v97, v102, v107, v112, v117, v122, v127,
        v132, v137, v142, v147, v152, v157, v165, v176, v183, v188, v193, v198, v203, v208;
    uint64_t v3, v4, v9, v17, v20, v25, v28, v33, v36, v41, v44, v49, v52, v57, v60, v67, v72, v73, v74,
        v75, v76, v80, v86, v164, v169, v170, v171, v172, v175, v182, v187, v192, v197, v202, v207, v212,
        v215, v218;
    uint32_t v6, v7, v15, v23, v31, v39, v47, v55, v63, v66, v71, v79, v84, v85, v87, v90, v91, v95, v96,
        v100, v101, v105, v106, v110, v111, v115, v116, v120, v121, v125, v126, v130, v131, v135, v136,
        v140, v141, v145, v146, v150, v151, v155, v156, v161, v163, v167, v168, v174, v178, v180, v185,
        v186, v190, v191, v195, v196, v200, v201, v205, v206, v210, v211, v214, v217;
    struct s_14000c0cd_32 *v81;
    uint128_t v88, v93, v98, v103, v108, v113, v118, v123, v128, v133, v138, v143, v148, v153, v158, v159,
        v162;

    if (a2 == 0) {
        return;
    }
    v1 = (void *)a1 + 8;
    v2 = a1->f0x0_8;
    v3 = a1->f0x4_8;
    if (a1->f0x108_32 == -1) {
        v4 = (uint8_t)(v2 + 1);
        v5 = *(uint8_t *)(v1 + v4);
        if ((a2 & 0xfffffffffffffff8) != 0) {
            for (;;) {
                v6 = a3->f0x0_32;
                v7 = a3->f0x4_32;
                v8 = (uint8_t)v3 + v5;
                v9 = (v3 & 0xffffffffffffff00) | v8;
                v10 = v1 + v9;
                v11 = *(uint8_t *)v10;
                v12 = v4 + 1;
                v13 = v1 + v12;
                v14 = *(uint8_t *)v13;
                *(uint8_t *)v10 = v5;
                *(uint8_t *)(v1 + v4) = v11;
                if (v9 == v12) {
                    v14 = v5;
                }
                v15 = ror32((uint32_t)(((uint64_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ *(uint8_t *)(v1 + (uint8_t)(v11 + v5)))), 8);
                v16 = v8 + v14;
                v17 = (v3 & 0xffffffffffffff00) | v16;
                v18 = v1 + v17;
                v19 = *(uint8_t *)v18;
                v20 = (uint8_t)(v12 + 1);
                v21 = v1 + v20;
                v22 = *(uint8_t *)v21;
                *(uint8_t *)v18 = v14;
                *(uint8_t *)v13 = v19;
                if (v17 == v20) {
                    v22 = v14;
                }
                v23 = ror32((uint32_t)(((uint64_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 ^ *(uint8_t *)(v1 + (uint8_t)(v19 + v14)))), 8);
                v24 = v16 + v22;
                v25 = (v3 & 0xffffffffffffff00) | v24;
                v26 = v1 + v25;
                v27 = *(uint8_t *)v26;
                v28 = (uint8_t)(v12 + 2);
                v29 = v1 + v28;
                v30 = *(uint8_t *)v29;
                *(uint8_t *)v26 = v22;
                *(uint8_t *)v21 = v27;
                if (v25 == v28) {
                    v30 = v22;
                }
                v31 = ror32((uint32_t)(((uint64_t)v23 & 0xffffffffffffff00) | ((uint8_t)v23 ^ *(uint8_t *)(v1 + (uint8_t)(v27 + v22)))), 8);
                v32 = v24 + v30;
                v33 = (v3 & 0xffffffffffffff00) | v32;
                v34 = v1 + v33;
                v35 = *(uint8_t *)v34;
                v36 = (uint8_t)(v12 + 3);
                v37 = v1 + v36;
                v38 = *(uint8_t *)v37;
                *(uint8_t *)v34 = v30;
                *(uint8_t *)v29 = v35;
                if (v33 == v36) {
                    v38 = v30;
                }
                v39 = ror32((uint32_t)(((uint64_t)v31 & 0xffffffffffffff00) | ((uint8_t)v31 ^ *(uint8_t *)(v1 + (uint8_t)(v35 + v30)))), 8);
                v40 = v32 + v38;
                v41 = (v3 & 0xffffffffffffff00) | v40;
                v42 = v1 + v41;
                v43 = *(uint8_t *)v42;
                v44 = (uint8_t)(v12 + 4);
                v45 = v1 + v44;
                v46 = *(uint8_t *)v45;
                *(uint8_t *)v42 = v38;
                *(uint8_t *)v37 = v43;
                if (v41 == v44) {
                    v46 = v38;
                }
                v47 = ror32((uint32_t)(((uint64_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ *(uint8_t *)(v1 + (uint8_t)(v43 + v38)))), 8);
                v48 = v40 + v46;
                v49 = (v3 & 0xffffffffffffff00) | v48;
                v50 = v1 + v49;
                v51 = *(uint8_t *)v50;
                v52 = (uint8_t)(v12 + 5);
                v53 = v1 + v52;
                v54 = *(uint8_t *)v53;
                *(uint8_t *)v50 = v46;
                *(uint8_t *)v45 = v51;
                if (v49 == v52) {
                    v54 = v46;
                }
                v55 = ror32((uint32_t)(((uint64_t)v47 & 0xffffffffffffff00) | ((uint8_t)v47 ^ *(uint8_t *)(v1 + (uint8_t)(v51 + v46)))), 8);
                v56 = v48 + v54;
                v57 = (v3 & 0xffffffffffffff00) | v56;
                v58 = v1 + v57;
                v59 = *(uint8_t *)v58;
                v60 = (uint8_t)(v12 + 6);
                v61 = v1 + v60;
                v62 = *(uint8_t *)v61;
                *(uint8_t *)v58 = v54;
                *(uint8_t *)v53 = v59;
                if (v57 == v60) {
                    v62 = v54;
                }
                v63 = ror32((uint32_t)(((uint64_t)v55 & 0xffffffffffffff00) | ((uint8_t)v55 ^ *(uint8_t *)(v1 + (uint8_t)(v59 + v54)))), 8);
                v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v56 + v62);
                v64 = v1 + v3;
                v65 = *(uint8_t *)v64;
                v4 = (uint8_t)(v12 + 7);
                v5 = *(uint8_t *)(v1 + v4);
                *(uint8_t *)v64 = v62;
                *(uint8_t *)v61 = v65;
                if (v3 == v4) {
                    v5 = v62;
                }
                v66 = ror32((uint32_t)(((uint64_t)v63 & 0xffffffffffffff00) | ((uint8_t)v63 ^ *(uint8_t *)(v1 + (uint8_t)(v65 + v62)))), 8);
                v67 = a2 - 8;
                a4->f0x0_32 = v39;
                a3 = (void *)a3 + 8;
                a4->f0x4_32 = v66;
                a4 = (void *)a4 + 8;
                if ((v67 & 0xfffffffffffffff8) != 0) {
                    a2 = v67;
                } else {
                    break;
                }
            }
            if (a2 == 8) goto L_b47;
            a2 = v67;
        }
        do {
            v3 = (uint8_t)((uint8_t)v3 + v5);
            v68 = v1 + v3;
            v69 = *(uint8_t *)v68;
            *(uint8_t *)v68 = v5;
            *(uint8_t *)(v1 + v4) = v69;
            v4 = (uint8_t)((uint8_t)v4 + 1);
            v70 = *(uint8_t *)(v1 + v4);
            a4->f0x0_8 = *(uint8_t *)(v1 + (uint8_t)(v69 + v5)) ^ a3->f0x0_8;
            v5 = v70;
            a3 = (void *)a3 + 1;
            a4 = (void *)a4 + 1;
            a2 = a2 - 1;
        } while (a2 != 0);
    } else {
        v71 = *(uint32_u *)&g_14255ce30;
        v4 = (uint8_t)(v2 + 1);
        v72 = -v4;
        v73 = (uint64_t)a4 - (uint64_t)a3;
        v74 = *(uint32_u *)(v1 + (v4 << 2));
        if ((a2 & 0xfffffffffffffff0) != 0) {
            if ((v71 >> 30) & 1) {
                if ((a2 & 0xffffffffffffffe0) != 0) {
                    v75 = v72 & 0xf;
                    if (v75 != 0) {
                        v76 = v75;
                        do {
                            v77 = (uint8_t)v3 + (uint8_t)v74;
                            v3 = (v3 & 0xffffffffffffff00) | v77;
                            v78 = v1 + (v3 << 2);
                            v79 = *(uint32_u *)v78;
                            *(uint32_u *)v78 = v74;
                            *(uint32_u *)(v1 + (v4 << 2)) = v79;
                            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 + 1);
                            v80 = *(uint32_u *)(v1 + (v4 << 2));
                            *(uint8_t *)((void *)a3 + v73) = (uint8_t)*(uint32_u *)(v1 + (((v74 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v74 + (uint8_t)v79)) << 2)) ^ a3->f0x0_8;
                            a3 = (void *)a3 + 1;
                            v74 = v80;
                            v76 = v76 - 1;
                        } while (v76 != 0);
                        v3 = v77;
                        v74 = v80;
                        a2 = a2 - v75;
                    }
                    v81 = v1 + (v4 << 2);
                    v82 = (uint8_t)v3 + (uint8_t)v74;
                    v83 = v1 + (((v3 & 0xffffffffffffff00) | v82) << 2);
                    v84 = *(uint32_u *)v83;
                    *(uint32_u *)v83 = v74;
                    v85 = v81->f0x4_32;
                    *(uint32_u *)v81 = v84;
                    v86 = (v3 & 0xffffffffffffff00) | (uint8_t)(v82 + (uint8_t)v85);
                    v87 = v85;
                    v88 = *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v74 + (uint8_t)v84) << 2));
                    for (;;) {
                        v89 = v1 + (v86 << 2);
                        v90 = *(uint32_u *)v89;
                        *(uint32_u *)v89 = v87;
                        v91 = v81->f0x8_32;
                        v81->f0x4_32 = v90;
                        v92 = (uint8_t)v86 + (uint8_t)v91;
                        v93 = *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v87 + (uint8_t)v90) << 2));
                        v94 = v1 + (((v86 & 0xffffffffffffff00) | v92) << 2);
                        v95 = *(uint32_u *)v94;
                        *(uint32_u *)v94 = v91;
                        v96 = v81->f0xc_32;
                        v81->f0x8_32 = v95;
                        v97 = v92 + (uint8_t)v96;
                        v98 = insert128(v88, *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v91 + (uint8_t)v95) << 2)), 16, 16);
                        v99 = v1 + (((v86 & 0xffffffffffffff00) | v97) << 2);
                        v100 = *(uint32_u *)v99;
                        *(uint32_u *)v99 = v96;
                        v101 = v81->f0x10_32;
                        v81->f0xc_32 = v100;
                        v102 = v97 + (uint8_t)v101;
                        v103 = insert128(v93, *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v96 + (uint8_t)v100) << 2)), 16, 16);
                        v104 = v1 + (((v86 & 0xffffffffffffff00) | v102) << 2);
                        v105 = *(uint32_u *)v104;
                        *(uint32_u *)v104 = v101;
                        v106 = v81->f0x14_32;
                        v81->f0x10_32 = v105;
                        v107 = v102 + (uint8_t)v106;
                        v108 = insert128(v98, *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v101 + (uint8_t)v105) << 2)), 32, 16);
                        v109 = v1 + (((v86 & 0xffffffffffffff00) | v107) << 2);
                        v110 = *(uint32_u *)v109;
                        *(uint32_u *)v109 = v106;
                        v111 = v81->f0x18_32;
                        v81->f0x14_32 = v110;
                        v112 = v107 + (uint8_t)v111;
                        v113 = insert128(v103, *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v106 + (uint8_t)v110) << 2)), 32, 16);
                        v114 = v1 + (((v86 & 0xffffffffffffff00) | v112) << 2);
                        v115 = *(uint32_u *)v114;
                        *(uint32_u *)v114 = v111;
                        v116 = v81->f0x1c_32;
                        v81->f0x18_32 = v115;
                        v117 = v112 + (uint8_t)v116;
                        v118 = insert128(v108, *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v111 + (uint8_t)v115) << 2)), 48, 16);
                        v119 = v1 + (((v86 & 0xffffffffffffff00) | v117) << 2);
                        v120 = *(uint32_u *)v119;
                        *(uint32_u *)v119 = v116;
                        v121 = v81->f0x20_32;
                        v81->f0x1c_32 = v120;
                        v122 = v117 + (uint8_t)v121;
                        v123 = insert128(v113, *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v116 + (uint8_t)v120) << 2)), 48, 16);
                        v124 = v1 + (((v86 & 0xffffffffffffff00) | v122) << 2);
                        v125 = *(uint32_u *)v124;
                        *(uint32_u *)v124 = v121;
                        v126 = v81->f0x24_32;
                        v81->f0x20_32 = v125;
                        v127 = v122 + (uint8_t)v126;
                        v128 = insert128(v118, *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v121 + (uint8_t)v125) << 2)), 64, 16);
                        v129 = v1 + (((v86 & 0xffffffffffffff00) | v127) << 2);
                        v130 = *(uint32_u *)v129;
                        *(uint32_u *)v129 = v126;
                        v131 = v81->f0x28_32;
                        v81->f0x24_32 = v130;
                        v132 = v127 + (uint8_t)v131;
                        v133 = insert128(v123, *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v126 + (uint8_t)v130) << 2)), 64, 16);
                        v134 = v1 + (((v86 & 0xffffffffffffff00) | v132) << 2);
                        v135 = *(uint32_u *)v134;
                        *(uint32_u *)v134 = v131;
                        v136 = v81->f0x2c_32;
                        v81->f0x28_32 = v135;
                        v137 = v132 + (uint8_t)v136;
                        v138 = insert128(v128, *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v131 + (uint8_t)v135) << 2)), 80, 16);
                        v139 = v1 + (((v86 & 0xffffffffffffff00) | v137) << 2);
                        v140 = *(uint32_u *)v139;
                        *(uint32_u *)v139 = v136;
                        v141 = v81->f0x30_32;
                        v81->f0x2c_32 = v140;
                        v142 = v137 + (uint8_t)v141;
                        v143 = insert128(v133, *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v136 + (uint8_t)v140) << 2)), 80, 16);
                        v144 = v1 + (((v86 & 0xffffffffffffff00) | v142) << 2);
                        v145 = *(uint32_u *)v144;
                        *(uint32_u *)v144 = v141;
                        v146 = v81->f0x34_32;
                        v81->f0x30_32 = v145;
                        v147 = v142 + (uint8_t)v146;
                        v148 = insert128(v138, *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v141 + (uint8_t)v145) << 2)), 96, 16);
                        v149 = v1 + (((v86 & 0xffffffffffffff00) | v147) << 2);
                        v150 = *(uint32_u *)v149;
                        *(uint32_u *)v149 = v146;
                        v151 = v81->f0x38_32;
                        v81->f0x34_32 = v150;
                        v152 = v147 + (uint8_t)v151;
                        v153 = insert128(v143, *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v146 + (uint8_t)v150) << 2)), 96, 16);
                        v154 = v1 + (((v86 & 0xffffffffffffff00) | v152) << 2);
                        v155 = *(uint32_u *)v154;
                        *(uint32_u *)v154 = v151;
                        v156 = v81->f0x3c_32;
                        v81->f0x38_32 = v155;
                        v157 = v152 + (uint8_t)v156;
                        v158 = insert128(v148, *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v151 + (uint8_t)v155) << 2)), 112, 16);
                        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 + 16);
                        v159 = *(uint128_u *)a3;
                        v160 = v1 + (((v86 & 0xffffffffffffff00) | v157) << 2);
                        v161 = *(uint32_u *)v160;
                        *(uint32_u *)v160 = v156;
                        v81->f0x3c_32 = v161;
                        v81 = v1 + (v4 << 2);
                        v162 = insert128(v153, *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v156 + (uint8_t)v161) << 2)), 112, 16);
                        v163 = *(uint32_u *)v81;
                        v164 = a2 - 16;
                        if ((v164 & 0xfffffffffffffff0) == 0) break;
                        v165 = v157 + (uint8_t)v163;
                        v166 = v1 + ((uint64_t)v165 << 2);
                        v167 = *(uint32_u *)v166;
                        *(uint32_u *)v166 = v163;
                        v168 = v81->f0x4_32;
                        *(uint32_u *)v81 = v167;
                        v88 = *(uint16_u *)(v1 + ((uint64_t)(uint8_t)((uint8_t)v163 + (uint8_t)v167) << 2));
                        *(uint128_u *)((void *)a3 + v73) = v159 ^ v158 ^ v_shl64x2(v162, 8);
                        v86 = (uint8_t)(v165 + (uint8_t)v168);
                        v87 = v168;
                        a3 = (void *)a3 + 16;
                        a2 = v164;
                    }
                    *(uint128_u *)((void *)a3 + v73) = v159 ^ v158 ^ v_shl64x2(v162, 8);
                    if (a2 == 16) {
                        v3 = v157;
                        goto L_b47;
                    }
                    v3 = v157;
                    v74 = v163;
                    a3 = (void *)a3 + 16;
                    a2 = v164;
                }
            } else {
                v169 = v72 & 7;
                if (v169 == 0) {
                    v170 = v4 + 1;
                    v171 = v71;
                } else {
                    v172 = v169;
                    do {
                        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + (uint8_t)v74);
                        v173 = v1 + (v3 << 2);
                        v174 = *(uint32_u *)v173;
                        *(uint32_u *)v173 = v74;
                        *(uint32_u *)(v1 + (v4 << 2)) = v174;
                        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 + 1);
                        v175 = *(uint32_u *)(v1 + (v4 << 2));
                        *(uint8_t *)((void *)a3 + v73) = (uint8_t)*(uint32_u *)(v1 + (((v74 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v74 + (uint8_t)v174)) << 2)) ^ a3->f0x0_8;
                        a3 = (void *)a3 + 1;
                        v74 = v175;
                        v172 = v172 - 1;
                    } while (v172 != 0);
                    v74 = v175;
                    v170 = v4 + 1;
                    v171 = v71;
                    a2 = a2 - v169;
                }
                for (;;) {
                    v176 = (uint8_t)v3 + (uint8_t)v74;
                    v177 = v1 + (((v3 & 0xffffffffffffff00) | v176) << 2);
                    v178 = *(uint32_u *)v177;
                    *(uint32_u *)v177 = v74;
                    v179 = v1 + (v170 << 2);
                    v180 = *(uint32_u *)v179;
                    v181 = v1 + (v4 << 2);
                    *(uint32_u *)v181 = v178;
                    v182 = (ror64(v171, 8) & 0xffffffffffffff00) | *(uint8_t *)(v1 + ((((uint64_t)v178 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v178 + (uint8_t)v74)) << 2));
                    v183 = v176 + (uint8_t)v180;
                    v184 = v1 + (((v3 & 0xffffffffffffff00) | v183) << 2);
                    v185 = *(uint32_u *)v184;
                    *(uint32_u *)v184 = v180;
                    v186 = *(uint32_u *)(v179 + 4);
                    *(uint32_u *)(v181 + 4) = v185;
                    v187 = (ror64(v182, 8) & 0xffffffffffffff00) | *(uint8_t *)(v1 + ((((uint64_t)v185 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v185 + (uint8_t)v180)) << 2));
                    v188 = v183 + (uint8_t)v186;
                    v189 = v1 + (((v3 & 0xffffffffffffff00) | v188) << 2);
                    v190 = *(uint32_u *)v189;
                    *(uint32_u *)v189 = v186;
                    v191 = *(uint32_u *)(v179 + 8);
                    *(uint32_u *)(v181 + 8) = v190;
                    v192 = (ror64(v187, 8) & 0xffffffffffffff00) | *(uint8_t *)(v1 + ((((uint64_t)v190 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v190 + (uint8_t)v186)) << 2));
                    v193 = v188 + (uint8_t)v191;
                    v194 = v1 + (((v3 & 0xffffffffffffff00) | v193) << 2);
                    v195 = *(uint32_u *)v194;
                    *(uint32_u *)v194 = v191;
                    v196 = *(uint32_u *)(v179 + 12);
                    *(uint32_u *)(v181 + 12) = v195;
                    v197 = (ror64(v192, 8) & 0xffffffffffffff00) | *(uint8_t *)(v1 + ((((uint64_t)v195 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v195 + (uint8_t)v191)) << 2));
                    v198 = v193 + (uint8_t)v196;
                    v199 = v1 + (((v3 & 0xffffffffffffff00) | v198) << 2);
                    v200 = *(uint32_u *)v199;
                    *(uint32_u *)v199 = v196;
                    v201 = *(uint32_u *)(v179 + 16);
                    *(uint32_u *)(v181 + 16) = v200;
                    v202 = (ror64(v197, 8) & 0xffffffffffffff00) | *(uint8_t *)(v1 + ((((uint64_t)v200 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v200 + (uint8_t)v196)) << 2));
                    v203 = v198 + (uint8_t)v201;
                    v204 = v1 + (((v3 & 0xffffffffffffff00) | v203) << 2);
                    v205 = *(uint32_u *)v204;
                    *(uint32_u *)v204 = v201;
                    v206 = *(uint32_u *)(v179 + 20);
                    *(uint32_u *)(v181 + 20) = v205;
                    v207 = (ror64(v202, 8) & 0xffffffffffffff00) | *(uint8_t *)(v1 + ((((uint64_t)v205 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v205 + (uint8_t)v201)) << 2));
                    v208 = v203 + (uint8_t)v206;
                    v209 = v1 + (((v3 & 0xffffffffffffff00) | v208) << 2);
                    v210 = *(uint32_u *)v209;
                    *(uint32_u *)v209 = v206;
                    v211 = *(uint32_u *)(v179 + 24);
                    *(uint32_u *)(v181 + 24) = v210;
                    v212 = (ror64(v207, 8) & 0xffffffffffffff00) | *(uint8_t *)(v1 + ((((uint64_t)v210 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v210 + (uint8_t)v206)) << 2));
                    v170 = (v170 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v170 + 8);
                    v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v208 + (uint8_t)v211);
                    v213 = v1 + (v3 << 2);
                    v214 = *(uint32_u *)v213;
                    *(uint32_u *)v213 = v211;
                    v74 = *(uint32_u *)(v1 + (v170 << 2) - 4);
                    *(uint32_u *)(v181 + 28) = v214;
                    v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 + 8);
                    v215 = a2 - 8;
                    v171 = ror64((ror64(v212, 8) & 0xffffffffffffff00) | *(uint8_t *)(v1 + ((((uint64_t)v214 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v214 + (uint8_t)v211)) << 2)), 8) ^ a3->f0x0_64;
                    *(uint64_u *)((void *)a3 + v73) = v171;
                    a3 = (void *)a3 + 8;
                    if ((v215 & 0xfffffffffffffff8) != 0) {
                        a2 = v215;
                    } else {
                        break;
                    }
                }
                if (a2 == 8) goto L_b47;
                a2 = v215;
            }
        }
        do {
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v3 + (uint8_t)v74);
            v216 = v1 + (v3 << 2);
            v217 = *(uint32_u *)v216;
            *(uint32_u *)v216 = v74;
            *(uint32_u *)(v1 + (v4 << 2)) = v217;
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 + 1);
            v218 = *(uint32_u *)(v1 + (v4 << 2));
            *(uint8_t *)((void *)a3 + v73) = (uint8_t)*(uint32_u *)(v1 + (((v74 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v74 + (uint8_t)v217)) << 2)) ^ a3->f0x0_8;
            v74 = v218;
            a3 = (void *)a3 + 1;
            a2 = a2 - 1;
        } while (a2 != 0);
    }
L_b47:
    a1->f0x0_32 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v4 - 1);
    a1->f0x4_32 = v3;
    return;
}
