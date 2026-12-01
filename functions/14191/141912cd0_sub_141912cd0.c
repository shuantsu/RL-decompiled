/* sub_141912cd0 @ 0x141912cd0
 * 4897 bytes, 62 blocks, 1019 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141913985 sub_1409a73e0
 * structure: 32 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141912cd0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14190b0f0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141912cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[552];
    uint64_t f0x248_64; /* pointer */
    uint64_t f0x250_64;
    uint8_t _pad_0x258[32];
    uint64_t f0x278_64; /* pointer */
    uint8_t _pad_0x280[16];
    uint64_t f0x290_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141912cd0_0) == 664, "");

// 0x141912cd0 sub_141912cd0 (4897 bytes)
// likely: that there is no result (heuristic)
void sub_141912cd0(struct s_141912cd0_0 *a1)
{
    int64_t v1, v47, v184;
    uint32_t v2, v10, v53, v56, v190, v191;
    float v3, v4, v5, v6, v7, v8, v9, v16, v17, v20, v21, v24, v25, v28, v29, v31, v32, v33, v34, v35,
        v36, v37, v44, v45, v48, v49, v50, v51, v52, v54, v55, v60, v63, v64, v65, v66, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v89, v90,
        v91, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v113, v114, v115, v116, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v139, v140, v141, v142, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v161, v164, v165, v166,
        v167, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v185, v186, v187, v188, v189, v197, v198, v199, v201, v202, v203, v206, v208, v209, v210, v213,
        v214, v215, v218, v220, v221, v222, v225, v226, v227, v230, v232, v233, v234, v237, v238, v239,
        v242, v249, v250, v251, v255, v256, v257, v258, v259, v260, v261;
    void *v11, *v39, *v57, *v158, *v204, *v205, *v212, *v216, *v217, *v224, *v228, *v229, *v236, *v240,
        *v241, *v253, *v254;
    uint64_t v12, v13, v14, v15, v18, v19, v22, v23, v26, v27, v30, v38, v40, v41, v42, v43, v46, v58,
        v59, v61, v62, v67, v87, v92, v112, v117, v138, v143, v157, v159, v160, v162, v163, v168, v192,
        v193, v194, v195, v196, v200, v207, v211, v219, v223, v231, v235, v243, v244, v245, v246, v247,
        v248, v252;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint32_t local_d0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x250_64 - a1->f0x248_64;
    shadow_2 = 0;
    if ((uint32_t)((uint64_t)v1 >> 4) < 4) {
        v2 = 0;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
        v7 = 0.0f;
        v8 = 0.0f;
        v9 = 0.0f;
    } else {
        v10 = ((uint32_t)((v1 >> 4) - 4) >> 2) + 1;
        v11 = (void *)(a1->f0x278_64 + 4);
        v12 = 0;
        v3 = 0.0f;
        v4 = 0.0f;
        v5 = 0.0f;
        v6 = 0.0f;
        v13 = 0;
        v7 = 0.0f;
        v8 = 0.0f;
        v9 = 0.0f;
        v14 = v10;
        do {
            if ((*(uint16_u *)(v11 - 4) & 0x400) == 0) {
                v15 = v12 + a1->f0x248_64;
                v16 = *(float_u *)(v15 + 12);
                if (!f32_lessgreater(v16, 0.0f)) {
                    v17 = 1.0f;
                } else {
                    v17 = 1.0f / v16;
                }
                v18 = v13 + a1->f0x290_64;
                v3 = v3 + v17;
                v4 = v4 + v17 * *(float_u *)v15;
                v5 = v5 + v17 * *(float_u *)(v15 + 4);
                v6 = v6 + v17 * *(float_u *)(v15 + 8);
                v7 = v7 + v17 * *(float_u *)v18;
                v8 = v8 + v17 * *(float_u *)(v18 + 4);
                v9 = v9 + v17 * *(float_u *)(v18 + 8);
            }
            if ((*(uint16_u *)(v11 - 2) & 0x400) == 0) {
                v19 = v12 + a1->f0x248_64;
                v20 = *(float_u *)(v19 + 28);
                if (!f32_lessgreater(v20, 0.0f)) {
                    v21 = 1.0f;
                } else {
                    v21 = 1.0f / v20;
                }
                v22 = v13 + a1->f0x290_64;
                v3 = v3 + v21;
                v4 = v4 + v21 * *(float_u *)(v19 + 16);
                v5 = v5 + v21 * *(float_u *)(v19 + 20);
                v6 = v6 + v21 * *(float_u *)(v19 + 24);
                v7 = v7 + v21 * *(float_u *)(v22 + 12);
                v8 = v8 + v21 * *(float_u *)(v22 + 16);
                v9 = v9 + v21 * *(float_u *)(v22 + 20);
            }
            if ((*(uint16_u *)v11 & 0x400) == 0) {
                v23 = a1->f0x248_64 + v12;
                v24 = *(float_u *)(v23 + 44);
                if (!f32_lessgreater(v24, 0.0f)) {
                    v25 = 1.0f;
                } else {
                    v25 = 1.0f / v24;
                }
                v26 = v13 + a1->f0x290_64;
                v3 = v3 + v25;
                v4 = v4 + v25 * *(float_u *)(v23 + 32);
                v5 = v5 + v25 * *(float_u *)(v23 + 36);
                v6 = v6 + v25 * *(float_u *)(v23 + 40);
                v7 = v7 + v25 * *(float_u *)(v26 + 24);
                v8 = v8 + v25 * *(float_u *)(v26 + 28);
                v9 = v9 + v25 * *(float_u *)(v26 + 32);
            }
            if ((*(uint16_u *)(v11 + 2) & 0x400) != 0) goto continue_b18;
            v27 = a1->f0x248_64 + v12;
            v28 = *(float_u *)(v27 + 60);
            if (!f32_lessgreater(v28, 0.0f)) {
                v29 = 1.0f;
            } else {
                v29 = 1.0f / v28;
            }
            v30 = v13 + a1->f0x290_64;
            v3 = v3 + v29;
            v4 = v4 + v29 * *(float_u *)(v27 + 48);
            v5 = v5 + v29 * *(float_u *)(v27 + 52);
            v6 = v6 + v29 * *(float_u *)(v27 + 56);
            v7 = v7 + v29 * *(float_u *)(v30 + 36);
            v8 = v8 + v29 * *(float_u *)(v30 + 40);
            v9 = v9 + v29 * *(float_u *)(v30 + 44);
        continue_b18:
            v11 = v11 + 8;
            v12 = v12 + 64;
            v13 = v13 + 48;
            v14 = v14 - 1;
        } while (v14 != 0);
        v2 = v10 << 2;
    }
    if (v2 >= (uint32_t)((uint64_t)v1 >> 4)) {
        v31 = v3;
        v32 = v9;
        v33 = v7;
        v34 = v8;
        v35 = v4;
        v36 = v5;
        v37 = v6;
    } else {
        v38 = v2;
        v39 = (void *)(a1->f0x278_64 + (v38 << 1));
        v40 = v38 << 4;
        v41 = v38 * 12;
        v42 = (uint32_t)((uint64_t)v1 >> 4) - v2;
        do {
            if ((*(uint16_u *)v39 & 0x400) != 0) goto continue_b25;
            v43 = v40 + a1->f0x248_64;
            v44 = *(float_u *)(v43 + 12);
            if (!f32_lessgreater(v44, 0.0f)) {
                v45 = 1.0f;
            } else {
                v45 = 1.0f / v44;
            }
            v46 = v41 + a1->f0x290_64;
            v3 = v3 + v45;
            v4 = v4 + v45 * *(float_u *)v43;
            v5 = v5 + v45 * *(float_u *)(v43 + 4);
            v6 = v6 + v45 * *(float_u *)(v43 + 8);
            v7 = v7 + v45 * *(float_u *)v46;
            v8 = v8 + v45 * *(float_u *)(v46 + 4);
            v9 = v9 + v45 * *(float_u *)(v46 + 8);
        continue_b25:
            v39 = v39 + 2;
            v40 = v40 + 16;
            v41 = v41 + 12;
            v42 = v42 - 1;
        } while (v42 != 0);
        v31 = v3;
        v32 = v9;
        v33 = v7;
        v34 = v8;
        v35 = v4;
        v36 = v5;
        v37 = v6;
    }
    v47 = a1->f0x250_64 - a1->f0x248_64;
    v48 = 1.0f / v31;
    shadow_0 = 0;
    v49 = v33 * v48;
    v50 = v35 * v48;
    v51 = v36 * v48;
    v52 = v37 * v48;
    local_f4 = as_u32(v32 * v48);
    shadow_3 = as_u32(v49);
    local_f8 = as_u32(v34 * v48);
    shadow_1 = 0;
    local_d0 = 0;
    *(uint128_u *)local_f0 = 0;
    *(uint128_u *)local_e0 = 0;
    if ((uint32_t)((uint64_t)v47 >> 4) < 4) {
        v53 = 0;
        v54 = 0.0f;
        v55 = 0.0f;
    } else {
        v56 = ((uint32_t)((v47 >> 4) - 4) >> 2) + 1;
        v57 = (void *)(a1->f0x278_64 + 4);
        v58 = 0;
        v59 = 0;
        v54 = 0.0f;
        v55 = 0.0f;
        v60 = 0.0f;
        v61 = v56;
        do {
            if ((*(uint16_u *)(v57 - 4) & 0x400) == 0) {
                v62 = v58 + a1->f0x248_64;
                v63 = 1.0f / *(float_u *)(v62 + 12);
                v64 = *(float_u *)v62 - v50;
                v65 = *(float_u *)(v62 + 4) - v51;
                v66 = *(float_u *)(v62 + 8) - v52;
                v67 = v59 + a1->f0x290_64;
                v68 = *(float_u *)(v67 + 8);
                v69 = *(float_u *)(v67 + 4);
                v70 = *(float_u *)v67;
                v71 = v66 * v63 * v66;
                v72 = v65 * v63;
                shadow_1 = as_u32(v54 + (v68 * v65 - v69 * v66) * v63);
                shadow_0 = as_u32(v55 + (v70 * v66 - v68 * v64) * v63);
                v73 = v64 * v63;
                v74 = v72 * v65;
                v75 = v72 * v66;
                v76 = v73 * v64;
                v77 = v73 * v65;
                v78 = *(float_u *)&local_f0[8];
                v79 = v73 * v66;
                v80 = *(float_u *)&local_f0[12] - v77;
                v81 = *(float_u *)&local_e0[12] - v75;
                v82 = *(float_u *)&local_f0[4] - v77;
                v83 = *(float_u *)&local_e0[8];
                *(float_u *)local_f0 = *(float_u *)local_f0 + (v71 + v74);
                v54 = as_f32(shadow_1);
                v84 = *(float_u *)local_e0 + (v71 + v76);
                v55 = as_f32(shadow_0);
                v85 = *(float_u *)&local_e0[4] - v75;
                *(float_u *)&local_e0[12] = v81;
                v86 = as_f32(local_d0) + (v74 + v76);
                *(float_u *)&local_f0[4] = v82;
                *(float_u *)&local_f0[8] = v78 - v79;
                *(float_u *)&local_e0[4] = v85;
                *(float_u *)&local_f0[12] = v80;
                *(float_u *)local_e0 = v84;
                local_d0 = as_u32(v86);
                *(float_u *)&local_e0[8] = v83 - v79;
                v60 = v60 + (v69 * v64 - v70 * v65) * v63;
            }
            if ((*(uint16_u *)(v57 - 2) & 0x400) == 0) {
                v87 = v58 + a1->f0x248_64;
                v88 = 1.0f / *(float_u *)(v87 + 28);
                v89 = *(float_u *)(v87 + 16) - v50;
                v90 = *(float_u *)(v87 + 20) - v51;
                v91 = *(float_u *)(v87 + 24) - v52;
                v92 = v59 + a1->f0x290_64;
                v93 = *(float_u *)(v92 + 20);
                v94 = *(float_u *)(v92 + 16);
                v95 = *(float_u *)(v92 + 12);
                v96 = v91 * v88 * v91;
                v97 = v90 * v88;
                shadow_1 = as_u32(v54 + (v93 * v90 - v94 * v91) * v88);
                shadow_0 = as_u32(v55 + (v95 * v91 - v93 * v89) * v88);
                v98 = v89 * v88;
                v99 = v97 * v90;
                v100 = v97 * v91;
                v101 = v98 * v90;
                v102 = *(float_u *)&local_f0[8];
                v103 = v98 * v89;
                v104 = *(float_u *)local_f0 + (v96 + v99);
                v105 = v98 * v91;
                v106 = *(float_u *)&local_e0[12] - v100;
                v107 = *(float_u *)&local_f0[4] - v101;
                *(float_u *)&local_f0[12] = *(float_u *)&local_f0[12] - v101;
                v108 = *(float_u *)&local_e0[8];
                *(float_u *)local_f0 = v104;
                v109 = *(float_u *)local_e0 + (v96 + v103);
                *(float_u *)&local_e0[12] = v106;
                v110 = *(float_u *)&local_e0[4] - v100;
                v111 = as_f32(local_d0) + (v99 + v103);
                *(float_u *)&local_f0[4] = v107;
                *(float_u *)&local_f0[8] = v102 - v105;
                *(float_u *)local_e0 = v109;
                *(float_u *)&local_e0[8] = v108 - v105;
                *(float_u *)&local_e0[4] = v110;
                local_d0 = as_u32(v111);
                v60 = v60 + (v94 * v89 - v95 * v90) * v88;
            }
            if ((*(uint16_u *)v57 & 0x400) == 0) {
                v112 = v58 + a1->f0x248_64;
                v113 = 1.0f / *(float_u *)(v112 + 44);
                v114 = *(float_u *)(v112 + 32) - v50;
                v115 = *(float_u *)(v112 + 36) - v51;
                v116 = *(float_u *)(v112 + 40) - v52;
                v117 = v59 + a1->f0x290_64;
                v118 = *(float_u *)(v117 + 32);
                v119 = *(float_u *)(v117 + 28);
                v120 = *(float_u *)(v117 + 24);
                v121 = as_f32(shadow_0) + (v120 * v116 - v118 * v114) * v113;
                v122 = v116 * v113 * v116;
                v123 = v115 * v113;
                shadow_1 = as_u32(as_f32(shadow_1) + (v118 * v115 - v119 * v116) * v113);
                shadow_0 = as_u32(v121);
                v124 = v114 * v113;
                v125 = v123 * v115;
                v126 = v123 * v116;
                v127 = v124 * v115;
                v128 = *(float_u *)&local_f0[8];
                v129 = v124 * v114;
                v130 = *(float_u *)local_f0 + (v122 + v125);
                v131 = v124 * v116;
                v132 = *(float_u *)&local_e0[12] - v126;
                v133 = *(float_u *)&local_f0[4] - v127;
                *(float_u *)&local_f0[12] = *(float_u *)&local_f0[12] - v127;
                v134 = *(float_u *)&local_e0[8];
                *(float_u *)local_f0 = v130;
                v135 = *(float_u *)local_e0 + (v122 + v129);
                *(float_u *)&local_e0[12] = v132;
                v136 = *(float_u *)&local_e0[4] - v126;
                v137 = as_f32(local_d0) + (v125 + v129);
                *(float_u *)&local_f0[4] = v133;
                *(float_u *)&local_f0[8] = v128 - v131;
                *(float_u *)local_e0 = v135;
                *(float_u *)&local_e0[8] = v134 - v131;
                *(float_u *)&local_e0[4] = v136;
                local_d0 = as_u32(v137);
                v60 = v60 + (v119 * v114 - v120 * v115) * v113;
            }
            if ((*(uint16_u *)(v57 + 2) & 0x400) == 0) {
                v138 = v58 + a1->f0x248_64;
                v139 = 1.0f / *(float_u *)(v138 + 60);
                v140 = *(float_u *)(v138 + 48) - v50;
                v141 = *(float_u *)(v138 + 52) - v51;
                v142 = *(float_u *)(v138 + 56) - v52;
                v143 = v59 + a1->f0x290_64;
                v144 = *(float_u *)(v143 + 44);
                v145 = *(float_u *)(v143 + 40);
                v146 = *(float_u *)(v143 + 36);
                v147 = v140 * v139;
                v148 = v147 * v140;
                v149 = *(float_u *)local_f0;
                shadow_1 = as_u32(as_f32(shadow_1) + (v144 * v141 - v145 * v142) * v139);
                v150 = v141 * v139;
                v151 = v142 * v139 * v142;
                shadow_0 = as_u32(as_f32(shadow_0) + (v146 * v142 - v144 * v140) * v139);
                v152 = v150 * v141;
                v153 = v147 * v141;
                v154 = v147 * v142;
                v155 = v150 * v142;
                v156 = *(float_u *)&local_f0[4] - v153;
                *(float_u *)local_f0 = v149 + (v151 + v152);
                *(float_u *)&local_f0[4] = v156;
                *(float_u *)&local_f0[8] = *(float_u *)&local_f0[8] - v154;
                *(float_u *)&local_f0[12] = *(float_u *)&local_f0[12] - v153;
                *(float_u *)local_e0 = *(float_u *)local_e0 + (v151 + v148);
                *(float_u *)&local_e0[4] = *(float_u *)&local_e0[4] - v155;
                *(float_u *)&local_e0[8] = *(float_u *)&local_e0[8] - v154;
                *(float_u *)&local_e0[12] = *(float_u *)&local_e0[12] - v155;
                local_d0 = as_u32(as_f32(local_d0) + (v152 + v148));
                v60 = v60 + (v145 * v140 - v146 * v141) * v139;
            }
            v55 = as_f32(shadow_0);
            v54 = as_f32(shadow_1);
            v57 = v57 + 8;
            v58 = v58 + 64;
            v59 = v59 + 48;
            v61 = v61 - 1;
        } while (v61 != 0);
        shadow_2 = as_u32(v60);
        v53 = v56 << 2;
        v49 = as_f32(shadow_3);
    }
    if (v53 < (uint32_t)((uint64_t)v47 >> 4)) {
        v157 = v53;
        v158 = (void *)(a1->f0x278_64 + (v157 << 1));
        v159 = v157 << 4;
        v160 = v157 * 12;
        v161 = as_f32(shadow_2);
        v162 = (uint32_t)((uint64_t)v47 >> 4) - v53;
        do {
            if ((*(uint16_u *)v158 & 0x400) == 0) {
                v163 = v159 + a1->f0x248_64;
                v164 = 1.0f / *(float_u *)(v163 + 12);
                v165 = *(float_u *)v163 - v50;
                v166 = *(float_u *)(v163 + 4) - v51;
                v167 = *(float_u *)(v163 + 8) - v52;
                v168 = v160 + a1->f0x290_64;
                v169 = *(float_u *)(v168 + 8);
                v170 = *(float_u *)(v168 + 4);
                v171 = *(float_u *)v168;
                v172 = v166 * v164;
                v173 = v167 * v164 * v167;
                shadow_1 = as_u32(v54 + (v169 * v166 - v170 * v167) * v164);
                shadow_0 = as_u32(v55 + (v171 * v167 - v169 * v165) * v164);
                v174 = v165 * v164;
                v175 = v172 * v166;
                v176 = v172 * v167;
                v177 = v174 * v165;
                v178 = v174 * v166;
                v179 = v174 * v167;
                v180 = *(float_u *)&local_f0[4] - v178;
                *(float_u *)local_f0 = *(float_u *)local_f0 + (v173 + v175);
                *(float_u *)&local_f0[4] = v180;
                *(float_u *)&local_f0[8] = *(float_u *)&local_f0[8] - v179;
                *(float_u *)&local_f0[12] = *(float_u *)&local_f0[12] - v178;
                *(float_u *)local_e0 = *(float_u *)local_e0 + (v173 + v177);
                *(float_u *)&local_e0[4] = *(float_u *)&local_e0[4] - v176;
                *(float_u *)&local_e0[8] = *(float_u *)&local_e0[8] - v179;
                *(float_u *)&local_e0[12] = *(float_u *)&local_e0[12] - v176;
                local_d0 = as_u32(as_f32(local_d0) + (v175 + v177));
                v161 = v161 + (v170 * v165 - v171 * v166) * v164;
            }
            v158 = v158 + 2;
            v159 = v159 + 16;
            v160 = v160 + 12;
            v54 = as_f32(shadow_1);
            v55 = as_f32(shadow_0);
            v162 = v162 - 1;
        } while (v162 != 0);
        shadow_2 = as_u32(v161);
        v49 = as_f32(shadow_3);
    }
    sub_1409a73e0(local_f0, local_f0);
    v181 = as_f32(shadow_0);
    v182 = as_f32(shadow_1);
    v183 = as_f32(shadow_2);
    v184 = a1->f0x250_64 - a1->f0x248_64;
    v185 = as_f32(local_f8);
    v186 = as_f32(local_f4);
    v187 = *(float_u *)&local_f0[4] * v181 + *(float_u *)local_f0 * v182 + *(float_u *)&local_f0[8] * v183;
    v188 = *(float_u *)local_e0 * v181 + *(float_u *)&local_f0[12] * v182 + *(float_u *)&local_e0[4] * v183;
    v189 = *(float_u *)&local_e0[12] * v181 + *(float_u *)&local_e0[8] * v182 + as_f32(local_d0) * v183;
    shadow_0 = as_u32(v189);
    if ((uint32_t)((uint64_t)v184 >> 4) < 4) {
        v190 = 0;
    } else {
        v191 = ((uint32_t)((v184 >> 4) - 4) >> 2) + 1;
        v192 = 0;
        v193 = 0;
        v194 = 0;
        v195 = v191;
        do {
            if ((*(uint16_u *)(v192 + a1->f0x278_64) & 0x400) == 0) {
                v196 = v193 + a1->f0x248_64;
                v197 = *(float_u *)(v196 + 8) - v52;
                v198 = *(float_u *)v196 - v50;
                v199 = *(float_u *)(v196 + 4) - v51;
                v200 = v194 + a1->f0x290_64;
                v201 = v197 * v188 - v199 * v189 + v49;
                v202 = v198 * v189 - v197 * v187 + v185;
                v203 = v199 * v187 - v198 * v188 + v186;
                *(float_u *)v200 = *(float_u *)v200 - v201;
                v204 = (void *)(v200 + 4);
                *(float_u *)v204 = *(float_u *)v204 - v202;
                v205 = (void *)(v200 + 8);
                *(float_u *)v205 = *(float_u *)v205 - v203;
                v206 = 1.0f - a1->f0x1c_f32;
                *(float_u *)v200 = v206 * *(float_u *)v200;
                *(float_u *)v204 = v206 * *(float_u *)v204;
                *(float_u *)v205 = v206 * *(float_u *)v205;
                *(float_u *)v200 = v201 + *(float_u *)v200;
                *(float_u *)v204 = v202 + *(float_u *)v204;
                *(float_u *)v205 = v203 + *(float_u *)v205;
            }
            if ((*(uint16_u *)(a1->f0x278_64 + v192 + 2) & 0x400) == 0) {
                v207 = v193 + a1->f0x248_64;
                v208 = *(float_u *)(v207 + 24) - v52;
                v209 = *(float_u *)(v207 + 16) - v50;
                v210 = *(float_u *)(v207 + 20) - v51;
                v211 = a1->f0x290_64 + v194;
                v212 = (void *)(v211 + 12);
                v213 = v208 * v188 - v210 * v189 + v49;
                v214 = v209 * v189 - v208 * v187 + v185;
                v215 = v210 * v187 - v209 * v188 + v186;
                *(float_u *)v212 = *(float_u *)v212 - v213;
                v216 = (void *)(v211 + 16);
                *(float_u *)v216 = *(float_u *)v216 - v214;
                v217 = (void *)(v211 + 20);
                *(float_u *)v217 = *(float_u *)v217 - v215;
                v218 = 1.0f - a1->f0x1c_f32;
                *(float_u *)v212 = v218 * *(float_u *)v212;
                *(float_u *)v216 = v218 * *(float_u *)v216;
                *(float_u *)v217 = v218 * *(float_u *)v217;
                *(float_u *)v212 = v213 + *(float_u *)v212;
                *(float_u *)v216 = v214 + *(float_u *)v216;
                *(float_u *)v217 = v215 + *(float_u *)v217;
            }
            if ((*(uint16_u *)(v192 + a1->f0x278_64 + 4) & 0x400) == 0) {
                v219 = v193 + a1->f0x248_64;
                v220 = *(float_u *)(v219 + 40) - v52;
                v221 = *(float_u *)(v219 + 32) - v50;
                v222 = *(float_u *)(v219 + 36) - v51;
                v223 = a1->f0x290_64 + v194;
                v224 = (void *)(v223 + 24);
                v225 = v220 * v188 - v222 * v189 + v49;
                v226 = v221 * v189 - v220 * v187 + v185;
                v227 = v222 * v187 - v221 * v188 + v186;
                *(float_u *)v224 = *(float_u *)v224 - v225;
                v228 = (void *)(v223 + 28);
                *(float_u *)v228 = *(float_u *)v228 - v226;
                v229 = (void *)(v223 + 32);
                *(float_u *)v229 = *(float_u *)v229 - v227;
                v230 = 1.0f - a1->f0x1c_f32;
                *(float_u *)v224 = v230 * *(float_u *)v224;
                *(float_u *)v228 = v230 * *(float_u *)v228;
                *(float_u *)v229 = v230 * *(float_u *)v229;
                *(float_u *)v224 = v225 + *(float_u *)v224;
                *(float_u *)v228 = v226 + *(float_u *)v228;
                *(float_u *)v229 = v227 + *(float_u *)v229;
            }
            if ((*(uint16_u *)(v192 + a1->f0x278_64 + 6) & 0x400) == 0) {
                v231 = v193 + a1->f0x248_64;
                v232 = *(float_u *)(v231 + 56) - v52;
                v233 = *(float_u *)(v231 + 48) - v50;
                v234 = *(float_u *)(v231 + 52) - v51;
                v235 = a1->f0x290_64 + v194;
                v236 = (void *)(v235 + 36);
                v237 = v232 * v188 - v234 * v189 + v49;
                v238 = v233 * v189 - v232 * v187 + v185;
                v239 = v234 * v187 - v233 * v188 + v186;
                *(float_u *)v236 = *(float_u *)v236 - v237;
                v240 = (void *)(v235 + 40);
                *(float_u *)v240 = *(float_u *)v240 - v238;
                v241 = (void *)(v235 + 44);
                *(float_u *)v241 = *(float_u *)v241 - v239;
                v242 = 1.0f - a1->f0x1c_f32;
                *(float_u *)v236 = v242 * *(float_u *)v236;
                *(float_u *)v240 = v242 * *(float_u *)v240;
                *(float_u *)v241 = v242 * *(float_u *)v241;
                *(float_u *)v236 = v237 + *(float_u *)v236;
                *(float_u *)v240 = v238 + *(float_u *)v240;
                *(float_u *)v241 = v239 + *(float_u *)v241;
            }
            v192 = v192 + 8;
            v193 = v193 + 64;
            v194 = v194 + 48;
            v195 = v195 - 1;
        } while (v195 != 0);
        v190 = v191 << 2;
    }
    if (v190 >= (uint32_t)((uint64_t)v184 >> 4)) {
        return;
    }
    v243 = v190;
    v244 = v243 << 1;
    v245 = v243 << 4;
    v246 = v243 * 12;
    v247 = (uint32_t)((uint64_t)v184 >> 4) - v190;
    do {
        if ((*(uint16_u *)(v244 + a1->f0x278_64) & 0x400) == 0) {
            v248 = v245 + a1->f0x248_64;
            v249 = *(float_u *)v248 - v50;
            v250 = *(float_u *)(v248 + 8) - v52;
            v251 = *(float_u *)(v248 + 4) - v51;
            v252 = v246 + a1->f0x290_64;
            v253 = (void *)(v252 + 8);
            v254 = (void *)(v252 + 4);
            v255 = v249 * as_f32(shadow_0) - v250 * v187 + v185;
            v256 = v250 * v188 - v251 * as_f32(shadow_0) + v49;
            v257 = v251 * v187 - v249 * v188 + v186;
            v258 = *(float_u *)v254 - v255;
            v259 = *(float_u *)v252 - v256;
            v260 = *(float_u *)v253 - v257;
            *(float_u *)v254 = v258;
            *(float_u *)v252 = v259;
            *(float_u *)v253 = v260;
            v261 = 1.0f - a1->f0x1c_f32;
            *(float_u *)v252 = v259 * v261 + v256;
            *(float_u *)v254 = v258 * v261 + v255;
            *(float_u *)v253 = v260 * v261 + v257;
        }
        v244 = v244 + 2;
        v245 = v245 + 16;
        v246 = v246 + 12;
        v247 = v247 - 1;
    } while (v247 != 0);
    return;
}
