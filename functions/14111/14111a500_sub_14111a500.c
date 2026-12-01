/* sub_14111a500 @ 0x14111a500
 * 3259 bytes, 62 blocks, 819 instructions; found by UnwindHint (High confidence); state ok
 * structure: 31 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14111a500(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14111a500_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111a500_0) == 81, "");

// 0x14111a500 sub_14111a500 (3259 bytes)
// likely: the result (heuristic)
uint64_t sub_14111a500(struct s_14111a500_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v11, v13, v14, v15, v16, v18, v26, v37, v41, v63, v65, v72, v98, v103, v125, v127, v133,
        v135, v154, v157, v185, v189, v214, v219, v241, v243;
    uint32_t v2, v4, v5, v6, v8, v10, v17, v27, v28, v29, v30, v31, v62, v94, v95, v96, v97, v99, v100,
        v101, v102, v121, v122, v123, v124, v126, v128, v130, v132, v134, v144, v145, v146, v147, v148,
        v179, v210, v211, v212, v213, v215, v216, v217, v218, v237, v238, v239, v240, v242;
    bool v3;
    void *v7, *v9, *v12, *v20, *v22, *v24, *v38, *v42, *v45, *v47, *v66, *v70, *v80, *v83, *v85, *v104,
        *v129, *v131, *v137, *v139, *v141, *v143, *v155, *v158, *v161, *v163, *v181, *v183, *v196, *v199,
        *v201, *v220;
    uint128_t v19, v21, v23, v25, v32, v33, v34, v35, v36, v39, v40, v43, v44, v46, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v64, v67, v68, v69, v71, v73, v74, v75, v76,
        v77, v78, v79, v81, v82, v84, v86, v87, v88, v89, v90, v91, v92, v93, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v136, v138, v140, v142,
        v149, v150, v151, v152, v153, v156, v159, v160, v162, v164, v165, v166, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v180, v182, v184, v186, v187, v188, v190, v191,
        v192, v193, v194, v195, v197, v198, v200, v202, v203, v204, v205, v206, v207, v208, v209, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236;
    uint8_t local_f8[16];

    v1 = a3;
    v2 = a3 & 3;
    v3 = v2 == 0;
    if (v3) {
        v4 = v1;
        v5 = a3;
    } else {
        v6 = 4 - v2;
        v5 = v6 + a3;
        v7 = a2 + (v1 << 2);
        v8 = v6;
        do {
            *(uint32_u *)v7 = 0;
            v7 = v7 + 4;
            v8 = v8 - 1;
        } while (v8 != 0);
        v4 = v5;
    }
    v9 = (void *)a1->f0x0_64;
    v10 = a1->f0x1c_32 >> 2;
    v11 = v4;
    if (v10 == 0) {
        v12 = a2;
        v13 = (uint32_t)a4;
    } else {
        v14 = (uint64_t)(uint32_t)(a4 << 2) << 2;
        *(uint64_u *)local_f8 = v14;
        v12 = a2;
        v15 = v10;
        v16 = v10;
        for (;;) {
            v17 = a1->f0x1c_32;
            v18 = (uint64_t)v12 + (v11 << 2);
            v19 = *(uint128_u *)v9;
            v20 = v9 + 16;
            v21 = *(uint128_u *)v20;
            v22 = v9 + 32;
            v23 = *(uint128_u *)v22;
            v24 = v9 + 48;
            v25 = *(uint128_u *)v24;
            v13 = (uint32_t)a4;
            v26 = a1->f0x10_64 + ((((v17 >> 1) & 1) * 24 + (uint64_t)((v17 & 1) << 5)) << 2);
            v27 = *(uint32_u *)v26;
            v28 = *(uint32_u *)(v26 + 4);
            v29 = *(uint32_u *)(v26 + 8);
            v30 = *(uint32_u *)(v26 + 12);
            v31 = *(uint32_u *)(v26 + 16);
            v32 = ((uint128_t)v27 << 96) | (((uint128_t)v27 << 64) | (((uint64_t)v27 << 32) | v27));
            v33 = ((uint128_t)v28 << 96) | (((uint128_t)v28 << 64) | (((uint64_t)v28 << 32) | v28));
            v34 = ((uint128_t)v29 << 96) | (((uint128_t)v29 << 64) | (((uint64_t)v29 << 32) | v29));
            v35 = ((uint128_t)v30 << 96) | (((uint128_t)v30 << 64) | (((uint64_t)v30 << 32) | v30));
            v36 = ((uint128_t)v31 << 96) | (((uint128_t)v31 << 64) | (((uint64_t)v31 << 32) | v31));
            if ((uint64_t)v12 >= v18) {
                v16 = v15;
                goto continue_b9;
            }
            v37 = (uint32_t)(a4 << 1);
            *(uint128_u *)local_f8 = v21;
            v38 = v12 + (v37 << 2);
            v39 = v23;
            v40 = v19;
            do {
                v41 = -v37 << 2;
                v42 = v38 + v41;
                v43 = *(uint128_u *)v42;
                v44 = *(uint128_u *)v38;
                v45 = v38 + ((v13 - v37) << 2);
                v46 = *(uint128_u *)v45;
                v47 = v38 + (((uint32_t)(a4 * 3) - v37) << 2);
                v48 = *(uint128_u *)v47;
                v49 = insert128(v43, (uint64_t)v46, 64, 64);
                v50 = insert128(v46, (uint64_t)(v43 >> 64), 0, 64);
                v51 = insert128(v44, (uint64_t)v48, 64, 64);
                v52 = insert128(v48, (uint64_t)(v44 >> 64), 0, 64);
                v53 = v_shuffle32x4(v49, v51, 0, 2, 4, 6);
                v54 = v_shuffle32x4(v49, v51, 1, 3, 5, 7);
                v21 = v_shuffle32x4(v50, v52, 0, 2, 4, 6);
                v55 = v_shuffle32x4(v50, v52, 1, 3, 5, 7);
                v56 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v33, v19), v_fmul32x4(v53, v32)), v_fmul32x4(v34, *(uint128_u *)local_f8)), v_fmul32x4(v35, v23)), v_fmul32x4(v36, v25));
                v57 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v53, v33), v_fmul32x4(v54, v32)), v_fmul32x4(v34, v40)), v_fmul32x4(v56, v35)), v_fmul32x4(v36, v39));
                v58 = insert128(v56, (uint64_t)v57, 64, 64);
                v25 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v54, v33), v_fmul32x4(v21, v32)), v_fmul32x4(v53, v34)), v_fmul32x4(v57, v35)), v_fmul32x4(v56, v36));
                v59 = insert128(v57, (uint64_t)(v56 >> 64), 0, 64);
                v23 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v21, v33), v_fmul32x4(v55, v32)), v_fmul32x4(v54, v34)), v_fmul32x4(v25, v35)), v_fmul32x4(v57, v36));
                v60 = insert128(v25, (uint64_t)v23, 64, 64);
                *(uint128_u *)v42 = v_shuffle32x4(v58, v60, 0, 2, 4, 6);
                v61 = insert128(v23, (uint64_t)(v25 >> 64), 0, 64);
                *(uint128_u *)local_f8 = v21;
                *(uint128_u *)v45 = v_shuffle32x4(v58, v60, 1, 3, 5, 7);
                *(uint128_u *)v38 = v_shuffle32x4(v59, v61, 0, 2, 4, 6);
                *(uint128_u *)v47 = v_shuffle32x4(v59, v61, 1, 3, 5, 7);
                v38 = v38 + 16;
                v19 = v55;
                v39 = v23;
                v40 = v55;
            } while ((uint64_t)v38 + v41 < v18);
            v19 = v55;
        continue_b9:
            *(uint128_u *)v9 = v19;
            v12 = v12 + v14;
            *(uint128_u *)v20 = v21;
            *(uint128_u *)v22 = v23;
            *(uint128_u *)v24 = v25;
            v9 = v9 + 64;
            v15 = v16 - 1;
            if (v16 != 1) {
                v16 = v15;
            } else {
                break;
            }
        }
    }
    v62 = a1->f0x1c_32;
    if (((uint8_t)v62 & 2) == 0) {
        v63 = v62;
    } else {
        v64 = *(uint128_u *)v9;
        v65 = (uint64_t)v12 + (v11 << 2);
        v66 = v9 + 16;
        v67 = *(uint128_u *)v66;
        v68 = v_shuffle32x4(v64, v64, 0, 4, 1, 5);
        v69 = v_shuffle32x4(v67, v67, 0, 4, 1, 5);
        v70 = v9 + 32;
        v71 = *(uint128_u *)v70;
        v72 = a1->f0x10_64 + ((uint64_t)((v62 & 1) << 5) << 2);
        v73 = *(uint128_u *)(v72 + 80);
        v74 = *(uint128_u *)v72;
        v75 = *(uint128_u *)(v72 + 16);
        v76 = *(uint128_u *)(v72 + 32);
        v77 = *(uint128_u *)(v72 + 48);
        v78 = *(uint128_u *)(v72 + 64);
        v79 = v_shuffle32x4(v71, v71, 0, 4, 1, 5);
        v80 = v9 + 48;
        v81 = *(uint128_u *)v80;
        v82 = v_shuffle32x4(v81, v81, 0, 4, 1, 5);
        if ((uint64_t)v12 < v65) {
            v83 = v12;
            do {
                v84 = *(uint128_u *)v83;
                v85 = v83 + (v13 << 2);
                v86 = *(uint128_u *)v85;
                v87 = insert128(v84, (uint64_t)v86, 64, 64);
                v88 = insert128(v86, (uint64_t)(v84 >> 64), 0, 64);
                v89 = v_shuffle32x4(v87, v87, 0, 0, 6, 6);
                v90 = v_shuffle32x4(v88, v88, 1, 1, 7, 7);
                v91 = v_shuffle32x4(v88, v88, 0, 0, 6, 6);
                v92 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v89, v75), v_fmul32x4(v87, v74)), v_fmul32x4(v76, v68)), v_fmul32x4(v77, v69)), v_fmul32x4(v78, v79)), v_fmul32x4(v73, v82));
                v93 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v91, v75), v_fmul32x4(v88, v74)), v_fmul32x4(v_shuffle32x4(v87, v87, 1, 1, 7, 7), v76)), v_fmul32x4(v89, v77)), v_fmul32x4(v_shuffle32x4(v92, v92, 1, 1, 7, 7), v78)), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 6, 6), v73));
                v82 = v_shuffle32x4(v93, v93, 0, 0, 6, 6);
                v79 = v_shuffle32x4(v93, v93, 1, 1, 7, 7);
                *(uint128_u *)v83 = insert128(v92, (uint64_t)v93, 64, 64);
                *(uint128_u *)v85 = insert128(v93, (uint64_t)(v92 >> 64), 0, 64);
                v83 = v83 + 16;
                v68 = v90;
                v69 = v91;
            } while ((uint64_t)v83 < v65);
            v68 = v90;
            v69 = v91;
        }
        *(uint32_u *)v9 = v68;
        v63 = (uint32_t)(a4 << 1);
        *(uint32_u *)v66 = v69;
        *(uint32_u *)v70 = v79;
        *(uint32_u *)v80 = v82;
        *(uint32_u *)(v9 + 4) = (uint32_t)(v68 >> 64);
        *(uint32_u *)(v9 + 20) = (uint32_t)(v69 >> 64);
        *(uint32_u *)(v9 + 36) = (uint32_t)(v79 >> 64);
        *(uint32_u *)(v9 + 52) = (uint32_t)(v82 >> 64);
        v12 = v12 + (v63 << 2);
    }
    v94 = a1->f0x1c_32;
    if (((uint8_t)v94 & 1) != 0) {
        v95 = v94 - 1;
        v96 = v95 >> 2;
        if (v94 == 1 || (v95 & 3) < 2) {
            v97 = v96;
        } else {
            v97 = v96 + 1;
        }
        v98 = a1->f0x0_64 + ((uint64_t)(v97 << 4) << 2);
        v99 = *(uint32_u *)v98;
        v100 = *(uint32_u *)(v98 + 4);
        v101 = *(uint32_u *)(v98 + 8);
        v102 = *(uint32_u *)(v98 + 12);
        v103 = (uint64_t)v12 + ((uint64_t)v5 << 2);
        v104 = (void *)a1->f0x10_64;
        v105 = *(uint128_u *)v104;
        v106 = *(uint128_u *)(v104 + 16);
        v107 = *(uint128_u *)(v104 + 32);
        v108 = *(uint128_u *)(v104 + 48);
        v109 = *(uint128_u *)(v104 + 64);
        v110 = *(uint128_u *)(v104 + 80);
        v111 = *(uint128_u *)(v104 + 96);
        v112 = *(uint128_u *)(v104 + 112);
        if ((uint64_t)v12 < v103) {
            v113 = ((uint128_t)v99 << 96) | (((uint128_t)v99 << 64) | (((uint64_t)v99 << 32) | v99));
            v114 = ((uint128_t)v100 << 96) | (((uint128_t)v100 << 64) | (((uint64_t)v100 << 32) | v100));
            v115 = ((uint128_t)v101 << 96) | (((uint128_t)v101 << 64) | (((uint64_t)v101 << 32) | v101));
            v116 = ((uint128_t)v102 << 96) | (((uint128_t)v102 << 64) | (((uint64_t)v102 << 32) | v102));
            do {
                v117 = *(uint128_u *)v12;
                v118 = v_shuffle32x4(v117, v117, 2, 2, 6, 6);
                v119 = v_shuffle32x4(v117, v117, 3, 3, 7, 7);
                v120 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v117, v117, 1, 1, 5, 5), v107), v_fadd32x4(v_fmul32x4(v106, v118), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v105, v117), v_fmul32x4(v109, v113)), v_fmul32x4(v110, v114)), v_fmul32x4(v111, v115)), v_fmul32x4(v112, v116)))), v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 4, 4), v108));
                *(uint128_u *)v12 = v120;
                v12 = v12 + 16;
                v115 = v_shuffle32x4(v120, v120, 3, 3, 7, 7);
                v116 = v_shuffle32x4(v120, v120, 2, 2, 6, 6);
                v113 = v119;
                v114 = v118;
            } while ((uint64_t)v12 < v103);
            v99 = v119;
            v100 = v118;
            v101 = v115;
            v102 = v116;
        }
        v121 = a1->f0x1c_32;
        v122 = v121 - 1;
        v123 = v122 & 3;
        v124 = v122 >> 2;
        if (((uint8_t)v121 & 1) == 0) {
            v125 = (v123 + (uint64_t)(v124 << 4)) << 2;
            *(uint32_u *)(a1->f0x0_64 + v125) = v99;
            *(uint32_u *)(a1->f0x0_64 + v125 + 16) = v100;
            *(uint32_u *)(a1->f0x0_64 + v125 + 32) = v101;
            v63 = a1->f0x0_64;
            *(uint32_u *)(v63 + v125 + 48) = v102;
        } else {
            if (v121 == 1 || v123 < 2) {
                v126 = v124;
            } else {
                v126 = v124 + 1;
            }
            v127 = (uint64_t)(v126 << 4) << 2;
            *(uint32_u *)(a1->f0x0_64 + v127) = v99;
            *(uint32_u *)(a1->f0x0_64 + v127 + 4) = v100;
            *(uint32_u *)(a1->f0x0_64 + v127 + 8) = v101;
            v63 = a1->f0x0_64;
            *(uint32_u *)(v63 + v127 + 12) = v102;
        }
    }
    if (a1->f0x50_8 == 0) {
        return v63;
    }
    if (v3) {
        v63 = v2;
    } else {
        v128 = 4 - v2;
        v129 = a2 + (v1 << 2);
        v130 = v128;
        do {
            *(uint32_u *)v129 = 0;
            v129 = v129 + 4;
            v130 = v130 - 1;
        } while (v130 != 0);
        v1 = a3 + v128;
        v63 = 0;
    }
    v131 = (void *)a1->f0x28_64;
    v132 = a1->f0x44_32 >> 2;
    if (v132 != 0) {
        v133 = v132;
        do {
            v134 = a1->f0x44_32;
            v135 = (uint64_t)a2 + ((uint64_t)(uint32_t)v1 << 2);
            v136 = *(uint128_u *)v131;
            v137 = v131 + 16;
            v138 = *(uint128_u *)v137;
            v139 = v131 + 32;
            v140 = *(uint128_u *)v139;
            v141 = v131 + 48;
            v142 = *(uint128_u *)v141;
            v63 = a1->f0x38_64;
            v143 = (void *)(v63 + ((((v134 >> 1) & 1) * 24 + (uint64_t)((v134 & 1) << 5)) << 2));
            v144 = *(uint32_u *)v143;
            v145 = *(uint32_u *)(v143 + 4);
            v146 = *(uint32_u *)(v143 + 8);
            v147 = *(uint32_u *)(v143 + 12);
            v148 = *(uint32_u *)(v143 + 16);
            v149 = ((uint128_t)v144 << 96) | (((uint128_t)v144 << 64) | (((uint64_t)v144 << 32) | v144));
            v150 = ((uint128_t)v145 << 96) | (((uint128_t)v145 << 64) | (((uint64_t)v145 << 32) | v145));
            v151 = ((uint128_t)v146 << 96) | (((uint128_t)v146 << 64) | (((uint64_t)v146 << 32) | v146));
            v152 = ((uint128_t)v147 << 96) | (((uint128_t)v147 << 64) | (((uint64_t)v147 << 32) | v147));
            v153 = ((uint128_t)v148 << 96) | (((uint128_t)v148 << 64) | (((uint64_t)v148 << 32) | v148));
            if ((uint64_t)a2 >= v135) goto continue_b41;
            v154 = (uint32_t)(a4 << 1);
            *(uint128_u *)local_f8 = v136;
            v155 = a2 + (v154 << 2);
            v156 = v140;
            for (;;) {
                v157 = -v154 << 2;
                v158 = v155 + v157;
                v159 = *(uint128_u *)v158;
                v160 = *(uint128_u *)v155;
                v161 = v155 + (((uint32_t)a4 - v154) << 2);
                v162 = *(uint128_u *)v161;
                v163 = v155 + (((uint32_t)(a4 * 3) - v154) << 2);
                v164 = *(uint128_u *)v163;
                v165 = insert128(v159, (uint64_t)v162, 64, 64);
                v166 = insert128(v162, (uint64_t)(v159 >> 64), 0, 64);
                v167 = insert128(v160, (uint64_t)v164, 64, 64);
                v168 = insert128(v164, (uint64_t)(v160 >> 64), 0, 64);
                v169 = v_shuffle32x4(v165, v167, 0, 2, 4, 6);
                v170 = v_shuffle32x4(v165, v167, 1, 3, 5, 7);
                v171 = v_shuffle32x4(v166, v168, 0, 2, 4, 6);
                v172 = v_shuffle32x4(v166, v168, 1, 3, 5, 7);
                v173 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v149, v169), v_fmul32x4(v150, v136)), v_fmul32x4(v151, v138)), v_fmul32x4(v152, v140)), v_fmul32x4(v153, v142));
                v174 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v149, v170), v_fmul32x4(v150, v169)), v_fmul32x4(v151, *(uint128_u *)local_f8)), v_fmul32x4(v152, v173)), v_fmul32x4(v153, v156));
                v175 = insert128(v173, (uint64_t)v174, 64, 64);
                v142 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v149, v171), v_fmul32x4(v150, v170)), v_fmul32x4(v151, v169)), v_fmul32x4(v152, v174)), v_fmul32x4(v153, v173));
                v176 = insert128(v174, (uint64_t)(v173 >> 64), 0, 64);
                v140 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v149, v172), v_fmul32x4(v150, v171)), v_fmul32x4(v151, v170)), v_fmul32x4(v152, v142)), v_fmul32x4(v153, v174));
                v177 = insert128(v142, (uint64_t)v140, 64, 64);
                v178 = insert128(v140, (uint64_t)(v142 >> 64), 0, 64);
                *(uint128_u *)v158 = v_shuffle32x4(v175, v177, 0, 2, 4, 6);
                *(uint128_u *)v161 = v_shuffle32x4(v175, v177, 1, 3, 5, 7);
                *(uint128_u *)v155 = v_shuffle32x4(v176, v178, 0, 2, 4, 6);
                *(uint128_u *)v163 = v_shuffle32x4(v176, v178, 1, 3, 5, 7);
                v155 = v155 + 16;
                *(uint128_u *)local_f8 = v172;
                v63 = (uint64_t)v155 + v157;
                if (v63 < v135) {
                    v136 = v172;
                    v156 = v140;
                    v138 = v171;
                } else {
                    v136 = v172;
                    v138 = v171;
                    break;
                }
            }
        continue_b41:
            *(uint128_u *)v131 = v136;
            a2 = a2 + ((uint64_t)(uint32_t)(a4 << 2) << 2);
            *(uint128_u *)v137 = v138;
            *(uint128_u *)v139 = v140;
            *(uint128_u *)v141 = v142;
            v131 = v131 + 64;
            v133 = v133 - 1;
        } while (v133 != 0);
    }
    v179 = a1->f0x44_32;
    if (((uint8_t)v179 & 2) != 0) {
        v180 = *(uint128_u *)v131;
        v181 = v131 + 16;
        v182 = *(uint128_u *)v181;
        v183 = v131 + 32;
        v184 = *(uint128_u *)v183;
        v185 = (uint64_t)a2 + ((uint64_t)(uint32_t)v1 << 2);
        v186 = v_shuffle32x4(v180, v180, 0, 4, 1, 5);
        v187 = v_shuffle32x4(v182, v182, 0, 4, 1, 5);
        v188 = v_shuffle32x4(v184, v184, 0, 4, 1, 5);
        v189 = a1->f0x38_64 + ((uint64_t)((v179 & 1) << 5) << 2);
        v190 = *(uint128_u *)(v189 + 80);
        v191 = *(uint128_u *)v189;
        v192 = *(uint128_u *)(v189 + 16);
        v193 = *(uint128_u *)(v189 + 32);
        v194 = *(uint128_u *)(v189 + 48);
        v195 = *(uint128_u *)(v189 + 64);
        v196 = v131 + 48;
        v197 = *(uint128_u *)v196;
        v198 = v_shuffle32x4(v197, v197, 0, 4, 1, 5);
        if ((uint64_t)a2 < v185) {
            v199 = a2;
            for (;;) {
                v200 = *(uint128_u *)v199;
                v201 = v199 + ((uint64_t)(uint32_t)a4 << 2);
                v202 = *(uint128_u *)v201;
                v203 = insert128(v200, (uint64_t)v202, 64, 64);
                v204 = insert128(v202, (uint64_t)(v200 >> 64), 0, 64);
                v205 = v_shuffle32x4(v203, v203, 0, 0, 6, 6);
                v206 = v_shuffle32x4(v204, v204, 1, 1, 7, 7);
                v207 = v_shuffle32x4(v204, v204, 0, 0, 6, 6);
                v208 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v192, v205), v_fmul32x4(v191, v203)), v_fmul32x4(v193, v186)), v_fmul32x4(v194, v187)), v_fmul32x4(v195, v188)), v_fmul32x4(v190, v198));
                v209 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v192, v207), v_fmul32x4(v191, v204)), v_fmul32x4(v_shuffle32x4(v203, v203, 1, 1, 7, 7), v193)), v_fmul32x4(v194, v205)), v_fmul32x4(v_shuffle32x4(v208, v208, 1, 1, 7, 7), v195)), v_fmul32x4(v_shuffle32x4(v208, v208, 0, 0, 6, 6), v190));
                v198 = v_shuffle32x4(v209, v209, 0, 0, 6, 6);
                v188 = v_shuffle32x4(v209, v209, 1, 1, 7, 7);
                *(uint128_u *)v199 = insert128(v208, (uint64_t)v209, 64, 64);
                *(uint128_u *)v201 = insert128(v209, (uint64_t)(v208 >> 64), 0, 64);
                v199 = v199 + 16;
                if ((uint64_t)v199 < v185) {
                    v186 = v206;
                    v187 = v207;
                } else {
                    v186 = v206;
                    v187 = v207;
                    break;
                }
            }
        }
        *(uint32_u *)v131 = v186;
        v63 = (uint32_t)(a4 << 1);
        *(uint32_u *)v181 = v187;
        *(uint32_u *)v183 = v188;
        *(uint32_u *)v196 = v198;
        *(uint32_u *)(v131 + 4) = (uint32_t)(v186 >> 64);
        *(uint32_u *)(v131 + 20) = (uint32_t)(v187 >> 64);
        *(uint32_u *)(v131 + 36) = (uint32_t)(v188 >> 64);
        *(uint32_u *)(v131 + 52) = (uint32_t)(v198 >> 64);
        a2 = a2 + (v63 << 2);
    }
    v210 = a1->f0x44_32;
    if (((uint8_t)v210 & 1) == 0) {
        return v63;
    }
    v211 = v210 - 1;
    v212 = v211 >> 2;
    if (v210 == 1 || (v211 & 3) < 2) {
        v213 = v212;
    } else {
        v213 = v212 + 1;
    }
    v214 = a1->f0x28_64 + ((uint64_t)(v213 << 4) << 2);
    v215 = *(uint32_u *)v214;
    v216 = *(uint32_u *)(v214 + 4);
    v217 = *(uint32_u *)(v214 + 8);
    v218 = *(uint32_u *)(v214 + 12);
    v219 = (uint64_t)a2 + ((uint64_t)(uint32_t)v1 << 2);
    v220 = (void *)a1->f0x38_64;
    v221 = *(uint128_u *)v220;
    v222 = *(uint128_u *)(v220 + 16);
    v223 = *(uint128_u *)(v220 + 32);
    v224 = *(uint128_u *)(v220 + 48);
    v225 = *(uint128_u *)(v220 + 64);
    v226 = *(uint128_u *)(v220 + 80);
    v227 = *(uint128_u *)(v220 + 96);
    v228 = *(uint128_u *)(v220 + 112);
    if ((uint64_t)a2 < v219) {
        v229 = ((uint128_t)v215 << 96) | (((uint128_t)v215 << 64) | (((uint64_t)v215 << 32) | v215));
        v230 = ((uint128_t)v216 << 96) | (((uint128_t)v216 << 64) | (((uint64_t)v216 << 32) | v216));
        v231 = ((uint128_t)v217 << 96) | (((uint128_t)v217 << 64) | (((uint64_t)v217 << 32) | v217));
        v232 = ((uint128_t)v218 << 96) | (((uint128_t)v218 << 64) | (((uint64_t)v218 << 32) | v218));
        do {
            v233 = *(uint128_u *)a2;
            v234 = v_shuffle32x4(v233, v233, 2, 2, 6, 6);
            v235 = v_shuffle32x4(v233, v233, 3, 3, 7, 7);
            v236 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v233, v233, 1, 1, 5, 5), v223), v_fadd32x4(v_fmul32x4(v222, v234), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v221, v233), v_fmul32x4(v225, v229)), v_fmul32x4(v226, v230)), v_fmul32x4(v227, v231)), v_fmul32x4(v228, v232)))), v_fmul32x4(v_shuffle32x4(v233, v233, 0, 0, 4, 4), v224));
            *(uint128_u *)a2 = v236;
            a2 = a2 + 16;
            v231 = v_shuffle32x4(v236, v236, 3, 3, 7, 7);
            v232 = v_shuffle32x4(v236, v236, 2, 2, 6, 6);
            v229 = v235;
            v230 = v234;
        } while ((uint64_t)a2 < v219);
        v215 = v235;
        v216 = v234;
        v217 = v231;
        v218 = v232;
    }
    v237 = a1->f0x44_32;
    v238 = v237 - 1;
    v239 = v238 & 3;
    v240 = v238 >> 2;
    if (((uint8_t)v237 & 1) == 0) {
        v241 = (v239 + (uint64_t)(v240 << 4)) << 2;
        *(uint32_u *)(a1->f0x28_64 + v241) = v215;
        *(uint32_u *)(a1->f0x28_64 + v241 + 16) = v216;
        *(uint32_u *)(a1->f0x28_64 + v241 + 32) = v217;
        v63 = a1->f0x28_64;
        *(uint32_u *)(v63 + v241 + 48) = v218;
    } else {
        if (v237 == 1 || v239 < 2) {
            v242 = v240;
        } else {
            v242 = v240 + 1;
        }
        v243 = (uint64_t)(v242 << 4) << 2;
        *(uint32_u *)(a1->f0x28_64 + v243) = v215;
        *(uint32_u *)(a1->f0x28_64 + v243 + 4) = v216;
        *(uint32_u *)(a1->f0x28_64 + v243 + 8) = v217;
        v63 = a1->f0x28_64;
        *(uint32_u *)(v63 + v243 + 12) = v218;
    }
    return v63;
}
