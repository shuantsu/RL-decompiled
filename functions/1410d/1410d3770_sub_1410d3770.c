/* sub_1410d3770 @ 0x1410d3770
 * 8089 bytes, 194 blocks, 1881 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d56e3 fmodf (import)
 * structure: 107 ifs, 1 switches, 28 loops, 16 gotos, 11 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 38 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410d3770(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d3770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d3770_0) == 16, "");

struct s_1410d3770_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d3770_32) == 8, "");

// 0x1410d3770 sub_1410d3770 (8089 bytes)
// likely: that there is no result (heuristic)
void sub_1410d3770(struct s_1410d3770_0 *a1, void *a2, int32_t a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_1410d3770_32 *v1;
    int64_t v2;
    float v3, v7, v9, v12, v13, v14, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35,
        v36, v37, v39, v41, v42, v43, v44, v45, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v69, v70, v72, v73, v74, v76, v77, v78, v79, v80, v81, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v106, v107, v108, v109, v110, v112,
        v113, v114, v115, v116, v117, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v139, v140, v142, v143, v144, v145, v146, v148, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v180, v181, v183, v185, v186, v187, v188, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v213, v214, v216, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v229, v236, v237, v238, v239, v240, v241, v242, v243, v244, v246,
        v247, v248, v250, v252, v253, v254, v255, v263, v264, v265, v266, v267, v269, v270, v271, v272,
        v275, v276, v278, v280, v281, v282, v283, v284, v285, v286, v287, v288, v296, v297, v298, v299,
        v300, v301, v302, v303, v304, v305, v306, v308, v309, v310, v312, v314, v315, v316, v317, v318,
        v319, v320, v321, v322, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v342,
        v343, v344, v346, v348, v349, v350, v351, v352, v353, v355, v356, v357, v365, v366, v367, v368,
        v369, v370, v371, v372, v373, v375, v376, v377, v379, v381, v382, v383, v384;
    void *v4, *v33, *v38, *v40, *v68, *v71, *v75, *v103, *v105, *v111, *v138, *v141, *v147, *v179, *v182,
        *v184, *v212, *v215, *v217, *v245, *v249, *v251, *v274, *v277, *v279, *v307, *v311, *v313, *v341,
        *v345, *v347, *v374, *v378, *v380;
    uint128_t v5, v11, v15, v17, v46, v48, v82, v84, v118, v120, v160, v162, v189, v191, v228, v256, v258,
        v268, v273, v289, v291, v323, v325, v358, v360, v385, v386, v387, v388;
    uint64_t v6, v20, v21, v51, v52, v87, v88, v123, v124, v165, v166, v194, v195, v234, v235, v261, v262,
        v294, v295, v328, v329, v354, v363, v364;
    uint8_t v8;
    uint32_t v10;
    int32_t v16, v18, v19, v47, v49, v50, v83, v85, v86, v119, v121, v122, v161, v163, v164, v190, v192,
        v193, v230, v232, v233, v257, v259, v260, v290, v292, v293, v324, v326, v327, v359, v361, v362;
    bool v231;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1410d3770_32 *)a7;
    *(uint128_u *)local_e8 = *(uint128_u *)a1;
    v2 = (uint32_t)a3;
    v3 = as_f32(a5);
    v4 = (void *)a1 + 16;
    v5 = *(uint128_u *)v4;
    v6 = (uint64_t)a2 + (v2 << 2);
    *(uint128_u *)local_d8 = v5;
    v7 = (a4 - v3) / (float)v2;
    if (f32_lessgreater(as_f32((uint32_t)v5), 0.0f)) {
        v8 = 0;
    } else {
        v8 = 1;
    }
    v9 = f32_max_x86(as_f32((uint32_t)v5), 1e-8f);
    v10 = *(uint32_u *)&local_d8[4];
    *(float_u *)local_d8 = v9;
    if (v10 <= 5) {
        switch ((int64_t)(int32_t)v10) {
        case 0:
            if ((uint64_t)a2 < v6) {
                v11 = *(uint32_u *)&local_e8[12];
                v12 = 1.0f / v9;
                shadow_2 = as_u32(v12);
                v13 = v3;
                do {
                    v14 = (1.5707964f - as_f32((uint32_t)v11)) * v12;
                    v15 = insert128(0x3fc90fdb, as_u32(v14), 0, 32);
                    v16 = f32_to_i32_trunc(v14);
                    if (v16 != INT32_MIN && f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v16)), v14)) {
                        v17 = v_shuffle32x4(v15, v15, 0, 4, 1, 5);
                        v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v16 + (((uint32_t)(((uint8_t)((int128_t)v17 < 0) << 3) | (((uint8_t)((v17 >> 95) & 1) << 2) | (((uint8_t)((v17 >> 63) & 1) << 1) | ((v17 >> 31) & 1)))) & 1) ^ 1))));
                    }
                    v18 = f32_to_i32_trunc(v14);
                    if (v18 > -1) {
                        v19 = v18 > a3 ? a3 : v18;
                    } else {
                        v19 = 0xffffffff;
                    }
                    v20 = (uint64_t)a2 + ((int64_t)v19 << 2);
                    v21 = v20 < v6 ? v20 : v6;
                    if ((uint64_t)a2 < v21) {
                        if (((v21 - (uint64_t)a2 + 3) & 0xfffffffffffffffc) >= 16) {
                            do {
                                v22 = as_f32((uint32_t)v11) + v9;
                                v23 = v1->f0x4_f32 + v1->f0x0_f32;
                                v24 = v13 + v7;
                                v1->f0x0_f32 = v23;
                                v25 = v22 * v22;
                                v26 = v22 + v9;
                                v27 = v26 * v26;
                                v28 = v24 + v7;
                                *(float_u *)a2 = (((((0.0041531627f - v25 * 9.181827e-5f) * v25 - 0.08332414f) * v25 + 0.4999983f) * v22 + 0.5f) * v24 + (1.0f - v24)) * v23 * *(float_u *)a2;
                                v29 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v29;
                                v30 = v26 + v9;
                                v31 = v30 * v30;
                                v32 = v28 + v7;
                                v33 = a2 + 4;
                                *(float_u *)v33 = (((((0.0041531627f - v27 * 9.181827e-5f) * v27 - 0.08332414f) * v27 + 0.4999983f) * v26 + 0.5f) * v28 + (1.0f - v28)) * v29 * *(float_u *)v33;
                                v34 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v34;
                                v35 = v30 + v9;
                                v11 = insert128(v11, as_u32(v35), 0, 32);
                                *(float_u *)&local_e8[12] = v35;
                                v36 = v35 * v35;
                                v37 = v32 + v7;
                                v13 = v37;
                                v38 = a2 + 8;
                                *(float_u *)v38 = (((((0.0041531627f - v31 * 9.181827e-5f) * v31 - 0.08332414f) * v31 + 0.4999983f) * v30 + 0.5f) * v32 + (1.0f - v32)) * v34 * *(float_u *)v38;
                                v39 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v39;
                                v40 = a2 + 12;
                                *(float_u *)v40 = (((((0.0041531627f - v36 * 9.181827e-5f) * v36 - 0.08332414f) * v36 + 0.4999983f) * v35 + 0.5f) * v37 + (1.0f - v37)) * v39 * *(float_u *)v40;
                                a2 = a2 + 16;
                            } while ((uint64_t)a2 < v21 - 12);
                        }
                        while ((uint64_t)a2 < v21) {
                            v41 = as_f32((uint32_t)v11) + v9;
                            v11 = insert128(v11, as_u32(v41), 0, 32);
                            v42 = v1->f0x4_f32 + v1->f0x0_f32;
                            v43 = v13 + v7;
                            v13 = v43;
                            *(float_u *)&local_e8[12] = v41;
                            v44 = v41 * v41;
                            v1->f0x0_f32 = v42;
                            *(float_u *)a2 = (((((0.0041531627f - v44 * 9.181827e-5f) * v44 - 0.08332414f) * v44 + 0.4999983f) * v41 + 0.5f) * v43 + (1.0f - v43)) * v42 * *(float_u *)a2;
                            a2 = a2 + 4;
                        }
                    }
                    v45 = (3.1415927f - as_f32((uint32_t)v11)) * as_f32(shadow_2);
                    v46 = insert128(0x40490fdb, as_u32(v45), 0, 32);
                    v47 = f32_to_i32_trunc(v45);
                    if (v47 != INT32_MIN && f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v47)), v45)) {
                        v48 = v_shuffle32x4(v46, v46, 0, 4, 1, 5);
                        v45 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v47 + (((uint32_t)(((uint8_t)((int128_t)v48 < 0) << 3) | (((uint8_t)((v48 >> 95) & 1) << 2) | (((uint8_t)((v48 >> 63) & 1) << 1) | ((v48 >> 31) & 1)))) & 1) ^ 1))));
                    }
                    v49 = f32_to_i32_trunc(v45);
                    if (v49 > -1) {
                        v50 = v49 > a3 ? a3 : v49;
                    } else {
                        v50 = 0xffffffff;
                    }
                    v51 = (uint64_t)a2 + ((int64_t)v50 << 2);
                    v52 = v51 < v6 ? v51 : v6;
                    if ((uint64_t)a2 < v52) {
                        if (((v52 - (uint64_t)a2 + 3) & 0xfffffffffffffffc) >= 16) {
                            do {
                                v53 = as_f32((uint32_t)v11) + v9;
                                v54 = v1->f0x4_f32 + v1->f0x0_f32;
                                v55 = v13 + v7;
                                v56 = 3.1415927f - v53;
                                v1->f0x0_f32 = v54;
                                v57 = v53 + v9;
                                v58 = v56 * v56;
                                v59 = 3.1415927f - v57;
                                v60 = v57 + v9;
                                v61 = v59 * v59;
                                v62 = v55 + v7;
                                *(float_u *)a2 = (((((0.0041531627f - v58 * 9.181827e-5f) * v58 - 0.08332414f) * v58 + 0.4999983f) * v56 + 0.5f) * v55 + (1.0f - v55)) * v54 * *(float_u *)a2;
                                v63 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v63;
                                v64 = 3.1415927f - v60;
                                v65 = v60 + v9;
                                v11 = insert128(v11, as_u32(v65), 0, 32);
                                v66 = v64 * v64;
                                v67 = v62 + v7;
                                *(float_u *)&local_e8[12] = v65;
                                v68 = a2 + 4;
                                *(float_u *)v68 = (((((0.0041531627f - v61 * 9.181827e-5f) * v61 - 0.08332414f) * v61 + 0.4999983f) * v59 + 0.5f) * v62 + (1.0f - v62)) * v63 * *(float_u *)v68;
                                v69 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v69;
                                v70 = v67 + v7;
                                v13 = v70;
                                v71 = a2 + 8;
                                *(float_u *)v71 = (((((0.0041531627f - v66 * 9.181827e-5f) * v66 - 0.08332414f) * v66 + 0.4999983f) * v64 + 0.5f) * v67 + (1.0f - v67)) * v69 * *(float_u *)v71;
                                v72 = v1->f0x4_f32 + v1->f0x0_f32;
                                v73 = 3.1415927f - v65;
                                v1->f0x0_f32 = v72;
                                v74 = v73 * v73;
                                v75 = a2 + 12;
                                *(float_u *)v75 = (((((0.0041531627f - v74 * 9.181827e-5f) * v74 - 0.08332414f) * v74 + 0.4999983f) * v73 + 0.5f) * v70 + (1.0f - v70)) * v72 * *(float_u *)v75;
                                a2 = a2 + 16;
                            } while ((uint64_t)a2 < v52 - 12);
                            if ((uint64_t)a2 >= v52) goto L_b31;
                        }
                        do {
                            v76 = as_f32((uint32_t)v11) + v9;
                            v11 = insert128(v11, as_u32(v76), 0, 32);
                            v77 = v1->f0x4_f32 + v1->f0x0_f32;
                            v78 = v13 + v7;
                            v13 = v78;
                            v79 = 3.1415927f - v76;
                            *(float_u *)&local_e8[12] = v76;
                            v1->f0x0_f32 = v77;
                            v80 = v79 * v79;
                            *(float_u *)a2 = (((((0.0041531627f - v80 * 9.181827e-5f) * v80 - 0.08332414f) * v80 + 0.4999983f) * v79 + 0.5f) * v78 + (1.0f - v78)) * v77 * *(float_u *)a2;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < v52);
                    L_b31:;
                    }
                    v81 = (4.712389f - as_f32((uint32_t)v11)) * as_f32(shadow_2);
                    v82 = insert128(0x4096cbe4, as_u32(v81), 0, 32);
                    v83 = f32_to_i32_trunc(v81);
                    if (v83 != INT32_MIN && f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v83)), v81)) {
                        v84 = v_shuffle32x4(v82, v82, 0, 4, 1, 5);
                        v81 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v83 + (((uint32_t)(((uint8_t)((int128_t)v84 < 0) << 3) | (((uint8_t)((v84 >> 95) & 1) << 2) | (((uint8_t)((v84 >> 63) & 1) << 1) | ((v84 >> 31) & 1)))) & 1) ^ 1))));
                    }
                    v85 = f32_to_i32_trunc(v81);
                    if (v85 > -1) {
                        v86 = v85 > a3 ? a3 : v85;
                    } else {
                        v86 = 0xffffffff;
                    }
                    v87 = (uint64_t)a2 + ((int64_t)v86 << 2);
                    v88 = v87 < v6 ? v87 : v6;
                    if ((uint64_t)a2 < v88) {
                        if (((v88 - (uint64_t)a2 + 3) & 0xfffffffffffffffc) >= 16) {
                            do {
                                v89 = as_f32((uint32_t)v11) + v9;
                                v90 = v1->f0x4_f32 + v1->f0x0_f32;
                                v91 = v13 + v7;
                                v92 = v89 + v9;
                                v93 = v89 - 3.1415927f;
                                v1->f0x0_f32 = v90;
                                v94 = v93 * v93;
                                v95 = v92 - 3.1415927f;
                                v96 = v92 + v9;
                                v97 = v95 * v95;
                                v98 = v91 + v7;
                                *(float_u *)a2 = ((((0.08332414f - (0.0041531627f - v94 * 9.181827e-5f) * v94) * v94 - 0.4999983f) * v93 + 0.5f) * v91 + (1.0f - v91)) * v90 * *(float_u *)a2;
                                v99 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v99;
                                v100 = v96 - 3.1415927f;
                                v101 = v100 * v100;
                                v102 = v98 + v7;
                                v103 = a2 + 4;
                                *(float_u *)v103 = ((((0.08332414f - (0.0041531627f - v97 * 9.181827e-5f) * v97) * v97 - 0.4999983f) * v95 + 0.5f) * v98 + (1.0f - v98)) * v99 * *(float_u *)v103;
                                v104 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v104;
                                v105 = a2 + 8;
                                *(float_u *)v105 = ((((0.08332414f - (0.0041531627f - v101 * 9.181827e-5f) * v101) * v101 - 0.4999983f) * v100 + 0.5f) * v102 + (1.0f - v102)) * v104 * *(float_u *)v105;
                                v106 = v96 + v9;
                                v11 = insert128(v11, as_u32(v106), 0, 32);
                                v107 = v1->f0x4_f32 + v1->f0x0_f32;
                                v108 = v102 + v7;
                                v13 = v108;
                                *(float_u *)&local_e8[12] = v106;
                                v109 = v106 - 3.1415927f;
                                v1->f0x0_f32 = v107;
                                v110 = v109 * v109;
                                v111 = a2 + 12;
                                *(float_u *)v111 = ((((0.08332414f - (0.0041531627f - v110 * 9.181827e-5f) * v110) * v110 - 0.4999983f) * v109 + 0.5f) * v108 + (1.0f - v108)) * v107 * *(float_u *)v111;
                                a2 = a2 + 16;
                            } while ((uint64_t)a2 < v88 - 12);
                            if ((uint64_t)a2 >= v88) goto L_b44;
                        }
                        do {
                            v112 = as_f32((uint32_t)v11) + v9;
                            v11 = insert128(v11, as_u32(v112), 0, 32);
                            v113 = v1->f0x4_f32 + v1->f0x0_f32;
                            v114 = v13 + v7;
                            v13 = v114;
                            *(float_u *)&local_e8[12] = v112;
                            v115 = v112 - 3.1415927f;
                            v1->f0x0_f32 = v113;
                            v116 = v115 * v115;
                            *(float_u *)a2 = ((((0.08332414f - (0.0041531627f - v116 * 9.181827e-5f) * v116) * v116 - 0.4999983f) * v115 + 0.5f) * v114 + (1.0f - v114)) * v113 * *(float_u *)a2;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < v88);
                    L_b44:;
                    }
                    v117 = (6.2831855f - as_f32((uint32_t)v11)) * as_f32(shadow_2);
                    v118 = insert128(0x40c90fdb, as_u32(v117), 0, 32);
                    v119 = f32_to_i32_trunc(v117);
                    if (v119 != INT32_MIN && f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v119)), v117)) {
                        v120 = v_shuffle32x4(v118, v118, 0, 4, 1, 5);
                        v117 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v119 + (((uint32_t)(((uint8_t)((int128_t)v120 < 0) << 3) | (((uint8_t)((v120 >> 95) & 1) << 2) | (((uint8_t)((v120 >> 63) & 1) << 1) | ((v120 >> 31) & 1)))) & 1) ^ 1))));
                    }
                    v121 = f32_to_i32_trunc(v117);
                    if (v121 > -1) {
                        v122 = v121 > a3 ? a3 : v121;
                    } else {
                        v122 = 0xffffffff;
                    }
                    v123 = (uint64_t)a2 + ((int64_t)v122 << 2);
                    v124 = v123 < v6 ? v123 : v6;
                    if ((uint64_t)a2 < v124) {
                        if (((v124 - (uint64_t)a2 + 3) & 0xfffffffffffffffc) >= 16) {
                            do {
                                v125 = as_f32((uint32_t)v11) + v9;
                                v126 = v13 + v7;
                                v127 = v1->f0x4_f32 + v1->f0x0_f32;
                                v128 = 6.2831855f - v125;
                                v129 = v125 + v9;
                                v1->f0x0_f32 = v127;
                                v130 = v128 * v128;
                                v131 = 6.2831855f - v129;
                                v132 = v129 + v9;
                                v133 = v126 + v7;
                                *(float_u *)a2 = ((0.5f - (((0.0041531627f - v130 * 9.181827e-5f) * v130 - 0.08332414f) * v130 + 0.4999983f) * v128) * v126 + (1.0f - v126)) * v127 * *(float_u *)a2;
                                v134 = v1->f0x4_f32 + v1->f0x0_f32;
                                v135 = v131 * v131;
                                v1->f0x0_f32 = v134;
                                v136 = 6.2831855f - v132;
                                v137 = v133 + v7;
                                v138 = a2 + 4;
                                *(float_u *)v138 = ((0.5f - (((0.0041531627f - v135 * 9.181827e-5f) * v135 - 0.08332414f) * v135 + 0.4999983f) * v131) * v133 + (1.0f - v133)) * v134 * *(float_u *)v138;
                                v139 = v1->f0x4_f32 + v1->f0x0_f32;
                                v140 = v136 * v136;
                                v1->f0x0_f32 = v139;
                                v141 = a2 + 8;
                                *(float_u *)v141 = ((0.5f - (((0.0041531627f - v140 * 9.181827e-5f) * v140 - 0.08332414f) * v140 + 0.4999983f) * v136) * v137 + (1.0f - v137)) * v139 * *(float_u *)v141;
                                v142 = v132 + v9;
                                v11 = insert128(v11, as_u32(v142), 0, 32);
                                v143 = v137 + v7;
                                v13 = v143;
                                v144 = v1->f0x4_f32 + v1->f0x0_f32;
                                v145 = 6.2831855f - v142;
                                *(float_u *)&local_e8[12] = v142;
                                v1->f0x0_f32 = v144;
                                v146 = v145 * v145;
                                v147 = a2 + 12;
                                *(float_u *)v147 = ((0.5f - (((0.0041531627f - v146 * 9.181827e-5f) * v146 - 0.08332414f) * v146 + 0.4999983f) * v145) * v143 + (1.0f - v143)) * v144 * *(float_u *)v147;
                                a2 = a2 + 16;
                            } while ((uint64_t)a2 < v124 - 12);
                            if ((uint64_t)a2 >= v124) goto L_b57;
                        }
                        do {
                            v148 = as_f32((uint32_t)v11) + v9;
                            v11 = insert128(v11, as_u32(v148), 0, 32);
                            v149 = v13 + v7;
                            v13 = v149;
                            v150 = v1->f0x4_f32 + v1->f0x0_f32;
                            v151 = 6.2831855f - v148;
                            *(float_u *)&local_e8[12] = v148;
                            v1->f0x0_f32 = v150;
                            v152 = v151 * v151;
                            *(float_u *)a2 = ((0.5f - (((0.0041531627f - v152 * 9.181827e-5f) * v152 - 0.08332414f) * v152 + 0.4999983f) * v151) * v149 + (1.0f - v149)) * v150 * *(float_u *)a2;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < v124);
                    }
                L_b57:
                    if (as_f32((uint32_t)v11) >= 6.2831855f) {
                        v153 = as_f32((uint32_t)v11) + -6.2831855f;
                        *(float_u *)&local_e8[12] = v153;
                        v11 = insert128(v11, as_u32(v153), 0, 32);
                    }
                    v12 = as_f32(shadow_2);
                } while ((uint64_t)a2 < v6);
                goto L_b184;
            }
            break;
        case 1:
            if ((uint64_t)a2 < v6) {
                v154 = *(float_u *)&local_e8[8];
                v155 = *(float_u *)&local_e8[4];
                v156 = 1.0f / v9;
                v11 = *(uint32_u *)&local_e8[12];
                v157 = *(float_u *)local_e8;
                v158 = v3;
                do {
                    v159 = (0.5f - as_f32((uint32_t)v11)) * v156;
                    v160 = insert128(0x3f000000, as_u32(v159), 0, 32);
                    v161 = f32_to_i32_trunc(v159);
                    if (v161 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v161)), v159)) {
                            v162 = v_shuffle32x4(v160, v160, 0, 4, 1, 5);
                            v159 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v161 + (((uint32_t)(((uint8_t)((int128_t)v162 < 0) << 3) | (((uint8_t)((v162 >> 95) & 1) << 2) | (((uint8_t)((v162 >> 63) & 1) << 1) | ((v162 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v163 = f32_to_i32_trunc(v159);
                    if (v163 > -1) {
                        v164 = v163 > a3 ? a3 : v163;
                    } else {
                        v164 = 0xffffffff;
                    }
                    v165 = (uint64_t)a2 + ((int64_t)v164 << 2);
                    v166 = v165 < v6 ? v165 : v6;
                    if ((uint64_t)a2 < v166) {
                        if (((v166 - (uint64_t)a2 + 3) & 0xfffffffffffffffc) >= 16) {
                            do {
                                v167 = as_f32((uint32_t)v11) + v9;
                                v168 = v1->f0x4_f32 + v1->f0x0_f32;
                                v169 = v158 + v7;
                                v1->f0x0_f32 = v168;
                                v170 = v167 + v9;
                                v171 = v169 + v7;
                                v172 = (v167 + v167) * v155 - v157 * v154;
                                v173 = v170 + v9;
                                v174 = (v170 + v170) * v155 - v172 * v154;
                                v175 = v173 + v9;
                                v11 = insert128(v11, as_u32(v175), 0, 32);
                                *(float_u *)a2 = (v169 * v172 + (1.0f - v169)) * v168 * *(float_u *)a2;
                                v176 = v171 + v7;
                                v177 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v177;
                                *(float_u *)&local_e8[12] = v175;
                                v178 = (v173 + v173) * v155 - v174 * v154;
                                v179 = a2 + 4;
                                *(float_u *)v179 = (v171 * v174 + (1.0f - v171)) * v177 * *(float_u *)v179;
                                v180 = v176 + v7;
                                v158 = v180;
                                v181 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v181;
                                v157 = (v175 + v175) * v155 - v178 * v154;
                                v182 = a2 + 8;
                                *(float_u *)v182 = (v176 * v178 + (1.0f - v176)) * v181 * *(float_u *)v182;
                                v183 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v183;
                                v184 = a2 + 12;
                                *(float_u *)v184 = (v157 * v180 + (1.0f - v180)) * v183 * *(float_u *)v184;
                                a2 = a2 + 16;
                            } while ((uint64_t)a2 < v166 - 12);
                            *(float_u *)local_e8 = v157;
                            if ((uint64_t)a2 >= v166) goto L_b76;
                        }
                        do {
                            v185 = as_f32((uint32_t)v11) + v9;
                            v11 = insert128(v11, as_u32(v185), 0, 32);
                            v186 = v1->f0x4_f32 + v1->f0x0_f32;
                            v187 = v158 + v7;
                            v158 = v187;
                            *(float_u *)&local_e8[12] = v185;
                            v1->f0x0_f32 = v186;
                            v157 = (v185 + v185) * v155 - v157 * v154;
                            *(float_u *)a2 = (v157 * v187 + (1.0f - v187)) * v186 * *(float_u *)a2;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < v166);
                        *(float_u *)local_e8 = v157;
                    }
                L_b76:
                    v188 = (1.0f - as_f32((uint32_t)v11)) * v156;
                    v189 = insert128(0x3f800000, as_u32(v188), 0, 32);
                    v190 = f32_to_i32_trunc(v188);
                    if (v190 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v190)), v188)) {
                            v191 = v_shuffle32x4(v189, v189, 0, 4, 1, 5);
                            v188 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v190 + (((uint32_t)(((uint8_t)((int128_t)v191 < 0) << 3) | (((uint8_t)((v191 >> 95) & 1) << 2) | (((uint8_t)((v191 >> 63) & 1) << 1) | ((v191 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v192 = f32_to_i32_trunc(v188);
                    if (v192 > -1) {
                        v193 = v192 > a3 ? a3 : v192;
                    } else {
                        v193 = 0xffffffff;
                    }
                    v194 = (uint64_t)a2 + ((int64_t)v193 << 2);
                    v195 = v194 < v6 ? v194 : v6;
                    if ((uint64_t)a2 < v195) {
                        if (((v195 - (uint64_t)a2 + 3) & 0xfffffffffffffffc) >= 16) {
                            do {
                                v196 = v158 + v7;
                                v197 = v1->f0x4_f32 + v1->f0x0_f32;
                                v198 = as_f32((uint32_t)v11) + v9;
                                v1->f0x0_f32 = v197;
                                v199 = v196 + v7;
                                v200 = 1.0f - v198;
                                v201 = v198 + v9;
                                v202 = (v200 + v200) * v155 - v157 * v154;
                                v203 = 1.0f - v201;
                                v204 = v201 + v9;
                                v205 = (v203 + v203) * v155 - v202 * v154;
                                v206 = 1.0f - v204;
                                v207 = v204 + v9;
                                v11 = insert128(v11, as_u32(v207), 0, 32);
                                *(float_u *)a2 = (v196 * v202 + (1.0f - v196)) * v197 * *(float_u *)a2;
                                v208 = v1->f0x4_f32 + v1->f0x0_f32;
                                v209 = v199 + v7;
                                v1->f0x0_f32 = v208;
                                *(float_u *)&local_e8[12] = v207;
                                v210 = (v206 + v206) * v155 - v205 * v154;
                                v211 = 1.0f - v207;
                                v212 = a2 + 4;
                                *(float_u *)v212 = (v199 * v205 + (1.0f - v199)) * v208 * *(float_u *)v212;
                                v213 = v1->f0x4_f32 + v1->f0x0_f32;
                                v214 = v209 + v7;
                                v158 = v214;
                                v1->f0x0_f32 = v213;
                                v157 = (v211 + v211) * v155 - v210 * v154;
                                v215 = a2 + 8;
                                *(float_u *)v215 = (v209 * v210 + (1.0f - v209)) * v213 * *(float_u *)v215;
                                v216 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v216;
                                v217 = a2 + 12;
                                *(float_u *)v217 = (v157 * v214 + (1.0f - v214)) * v216 * *(float_u *)v217;
                                a2 = a2 + 16;
                            } while ((uint64_t)a2 < v195 - 12);
                            *(float_u *)local_e8 = v157;
                            if ((uint64_t)a2 >= v195) goto L_b89;
                        }
                        do {
                            v218 = as_f32((uint32_t)v11) + v9;
                            v11 = insert128(v11, as_u32(v218), 0, 32);
                            v219 = v1->f0x4_f32 + v1->f0x0_f32;
                            v220 = v158 + v7;
                            v158 = v220;
                            v221 = 1.0f - v218;
                            *(float_u *)&local_e8[12] = v218;
                            v1->f0x0_f32 = v219;
                            v157 = (v221 + v221) * v155 - v157 * v154;
                            *(float_u *)a2 = (v157 * v220 + (1.0f - v220)) * v219 * *(float_u *)a2;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < v195);
                        *(float_u *)local_e8 = v157;
                    }
                L_b89:
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v222 = as_f32((uint32_t)v11) + -1.0f;
                        *(float_u *)&local_e8[12] = v222;
                        v11 = insert128(v11, as_u32(v222), 0, 32);
                    }
                } while ((uint64_t)a2 < v6);
                goto L_b184;
            }
            break;
        case 2:
            if ((uint64_t)a2 < v6) {
                v223 = as_f32(a6);
                v224 = *(float_u *)&local_e8[8];
                v225 = *(float_u *)&local_e8[4];
                v226 = 1.0f / v9;
                v11 = *(uint32_u *)&local_e8[12];
                v227 = v3;
                v228 = *(uint32_u *)local_e8;
                do {
                    v229 = (v223 - as_f32((uint32_t)v11)) * v226;
                    v230 = f32_to_i32_trunc(v229);
                    if (v230 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v230)), v229)) {
                            v231 = (int32_t)as_u32(v229) < 0;
                            v229 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v230 + (((uint32_t)(((uint8_t)v231 << 1) | v231) & 1) ^ 1))));
                        }
                    }
                    v232 = f32_to_i32_trunc(v229);
                    if (v232 > -1) {
                        v233 = v232 > a3 ? a3 : v232;
                    } else {
                        v233 = 0xffffffff;
                    }
                    v234 = (uint64_t)a2 + ((int64_t)v233 << 2);
                    v235 = v234 < v6 ? v234 : v6;
                    if ((uint64_t)a2 < v235) {
                        if (((v235 - (uint64_t)a2 + 3) & 0xfffffffffffffffc) < 16) {
                            v236 = as_f32((uint32_t)v228);
                        } else {
                            v236 = as_f32((uint32_t)v228);
                            do {
                                v237 = v227 + v7;
                                v238 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v238;
                                v239 = v237 + v7;
                                v240 = v237 * v225 - v236 * v224;
                                v241 = as_f32((uint32_t)v11) + v9 + v9 + v9 + v9;
                                v11 = insert128(v11, as_u32(v241), 0, 32);
                                *(float_u *)&local_e8[12] = v241;
                                *(float_u *)a2 = (1.0f - v237 + v240) * v238 * *(float_u *)a2;
                                v242 = v1->f0x4_f32 + v1->f0x0_f32;
                                v243 = v239 * v225 - v224 * v240;
                                v1->f0x0_f32 = v242;
                                v244 = v239 + v7;
                                v245 = a2 + 4;
                                *(float_u *)v245 = (1.0f - v239 + v243) * v242 * *(float_u *)v245;
                                v246 = v1->f0x4_f32 + v1->f0x0_f32;
                                v247 = v244 * v225 - v224 * v243;
                                v1->f0x0_f32 = v246;
                                v248 = v244 + v7;
                                v227 = v248;
                                v249 = a2 + 8;
                                *(float_u *)v249 = (1.0f - v244 + v247) * v246 * *(float_u *)v249;
                                v250 = v1->f0x4_f32 + v1->f0x0_f32;
                                v236 = v225 * v248 - v224 * v247;
                                v1->f0x0_f32 = v250;
                                v251 = a2 + 12;
                                *(float_u *)v251 = (1.0f - v248 + v236) * v250 * *(float_u *)v251;
                                a2 = a2 + 16;
                            } while ((uint64_t)a2 < v235 - 12);
                            *(float_u *)local_e8 = v236;
                            if ((uint64_t)a2 >= v235) {
                                v228 = (uint128_t)as_u32(v236);
                                goto L_b108;
                            }
                        }
                        do {
                            v252 = v227 + v7;
                            v227 = v252;
                            v253 = as_f32((uint32_t)v11) + v9;
                            v11 = insert128(v11, as_u32(v253), 0, 32);
                            *(float_u *)&local_e8[12] = v253;
                            v254 = v1->f0x4_f32 + v1->f0x0_f32;
                            v236 = v225 * v252 - v236 * v224;
                            v1->f0x0_f32 = v254;
                            *(float_u *)a2 = (1.0f - v252 + v236) * v254 * *(float_u *)a2;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < v235);
                        *(float_u *)local_e8 = v236;
                        v228 = (uint128_t)as_u32(v236);
                    }
                L_b108:
                    v255 = (1.0f - as_f32((uint32_t)v11)) * v226;
                    v256 = insert128(0x3f800000, as_u32(v255), 0, 32);
                    v257 = f32_to_i32_trunc(v255);
                    if (v257 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v257)), v255)) {
                            v258 = v_shuffle32x4(v256, v256, 0, 4, 1, 5);
                            v255 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v257 + (((uint32_t)(((uint8_t)((int128_t)v258 < 0) << 3) | (((uint8_t)((v258 >> 95) & 1) << 2) | (((uint8_t)((v258 >> 63) & 1) << 1) | ((v258 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v259 = f32_to_i32_trunc(v255);
                    if (v259 > -1) {
                        v260 = v259 > a3 ? a3 : v259;
                    } else {
                        v260 = 0xffffffff;
                    }
                    v261 = (uint64_t)a2 + ((int64_t)v260 << 2);
                    v262 = v261 < v6 ? v261 : v6;
                    if ((uint64_t)a2 < v262) {
                        if (((v262 - (uint64_t)a2 + 3) & 0xfffffffffffffffc) >= 16) {
                            v263 = as_f32((uint32_t)v228);
                            do {
                                v264 = v227 + v7;
                                v265 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v265;
                                v266 = v264 + v7;
                                v267 = as_f32(as_u32(v263 * v224) ^ 0x80000000);
                                v268 = (uint128_t)as_u32(v224 * v267) ^ 0x80000000;
                                v269 = as_f32((uint32_t)v11) + v9 + v9 + v9 + v9;
                                v11 = insert128(v11, as_u32(v269), 0, 32);
                                v270 = (1.0f - v264 + v267) * v265 * *(float_u *)a2;
                                *(float_u *)&local_e8[12] = v269;
                                *(float_u *)a2 = v270;
                                v271 = v1->f0x4_f32 + v1->f0x0_f32;
                                v272 = v266 + v7;
                                v1->f0x0_f32 = v271;
                                v273 = insert128(v268, as_u32(as_f32((uint32_t)v268) * v224), 0, 32) ^ 0x80000000;
                                v274 = a2 + 4;
                                *(float_u *)v274 = (1.0f - v266 + as_f32((uint32_t)v268)) * v271 * *(float_u *)v274;
                                v275 = v1->f0x4_f32 + v1->f0x0_f32;
                                v276 = v272 + v7;
                                v227 = v276;
                                v1->f0x0_f32 = v275;
                                v228 = insert128(v273, as_u32(as_f32((uint32_t)v273) * v224), 0, 32) ^ 0x80000000;
                                v277 = a2 + 8;
                                *(float_u *)v277 = (1.0f - v272 + as_f32((uint32_t)v273)) * v275 * *(float_u *)v277;
                                v278 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v278;
                                v279 = a2 + 12;
                                *(float_u *)v279 = (1.0f - v276 + as_f32((uint32_t)v228)) * v278 * *(float_u *)v279;
                                a2 = a2 + 16;
                                v263 = as_f32((uint32_t)v228);
                            } while ((uint64_t)a2 < v262 - 12);
                            *(uint32_u *)local_e8 = v228;
                            if ((uint64_t)a2 >= v262) goto L_b121;
                        }
                        do {
                            v280 = v227 + v7;
                            v227 = v280;
                            v281 = v1->f0x4_f32 + v1->f0x0_f32;
                            v282 = as_f32((uint32_t)v11) + v9;
                            v11 = insert128(v11, as_u32(v282), 0, 32);
                            v1->f0x0_f32 = v281;
                            v228 = insert128(v228, as_u32(as_f32((uint32_t)v228) * v224), 0, 32) ^ 0x80000000;
                            *(float_u *)&local_e8[12] = v282;
                            *(float_u *)a2 = (1.0f - v280 + as_f32((uint32_t)v228)) * v281 * *(float_u *)a2;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < v262);
                        *(uint32_u *)local_e8 = v228;
                    }
                L_b121:
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v283 = as_f32((uint32_t)v11) + -1.0f;
                        *(float_u *)&local_e8[12] = v283;
                        v11 = insert128(v11, as_u32(v283), 0, 32);
                    }
                } while ((uint64_t)a2 < v6);
                goto L_b184;
            }
            break;
        case 3:
            if ((uint64_t)a2 < v6) {
                v284 = *(float_u *)&local_e8[8];
                v285 = *(float_u *)&local_e8[4];
                v11 = *(uint32_u *)&local_e8[12];
                v286 = *(float_u *)local_e8;
                v287 = v3;
                do {
                    v288 = (1.0f - as_f32((uint32_t)v11)) * (1.0f / v9);
                    v289 = insert128(0x3f800000, as_u32(v288), 0, 32);
                    v290 = f32_to_i32_trunc(v288);
                    if (v290 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v290)), v288)) {
                            v291 = v_shuffle32x4(v289, v289, 0, 4, 1, 5);
                            v288 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v290 + (((uint32_t)(((uint8_t)((int128_t)v291 < 0) << 3) | (((uint8_t)((v291 >> 95) & 1) << 2) | (((uint8_t)((v291 >> 63) & 1) << 1) | ((v291 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v292 = f32_to_i32_trunc(v288);
                    if (v292 > -1) {
                        v293 = v292 > a3 ? a3 : v292;
                    } else {
                        v293 = 0xffffffff;
                    }
                    v294 = (uint64_t)a2 + ((int64_t)v293 << 2);
                    v295 = v294 < v6 ? v294 : v6;
                    if ((uint64_t)a2 < v295) {
                        if (((v295 - (uint64_t)a2 + 3) & 0xfffffffffffffffc) >= 16) {
                            do {
                                v296 = as_f32((uint32_t)v11) + v9;
                                v297 = v1->f0x4_f32 + v1->f0x0_f32;
                                v298 = v287 + v7;
                                v299 = v296 + v9;
                                v1->f0x0_f32 = v297;
                                v300 = v298 + v7;
                                v301 = v296 * v298 * v285 - v286 * v284;
                                v302 = v299 + v9;
                                v303 = v299 * v300 * v285 - v301 * v284;
                                v304 = v302 + v9;
                                v11 = insert128(v11, as_u32(v304), 0, 32);
                                *(float_u *)a2 = (1.0f - v298 + v301) * v297 * *(float_u *)a2;
                                v305 = v1->f0x4_f32 + v1->f0x0_f32;
                                v306 = v300 + v7;
                                *(float_u *)&local_e8[12] = v304;
                                v1->f0x0_f32 = v305;
                                v307 = a2 + 4;
                                v308 = v302 * v306 * v285 - v303 * v284;
                                *(float_u *)v307 = (1.0f - v300 + v303) * v305 * *(float_u *)v307;
                                v309 = v1->f0x4_f32 + v1->f0x0_f32;
                                v310 = v306 + v7;
                                v287 = v310;
                                v1->f0x0_f32 = v309;
                                v311 = a2 + 8;
                                v286 = v304 * v310 * v285 - v308 * v284;
                                *(float_u *)v311 = (1.0f - v306 + v308) * v309 * *(float_u *)v311;
                                v312 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v312;
                                v313 = a2 + 12;
                                *(float_u *)v313 = (1.0f - v310 + v286) * v312 * *(float_u *)v313;
                                a2 = a2 + 16;
                            } while ((uint64_t)a2 < v295 - 12);
                            *(float_u *)local_e8 = v286;
                            if ((uint64_t)a2 >= v295) goto L_b140;
                        }
                        do {
                            v314 = as_f32((uint32_t)v11) + v9;
                            v11 = insert128(v11, as_u32(v314), 0, 32);
                            v315 = v287 + v7;
                            v287 = v315;
                            *(float_u *)&local_e8[12] = v314;
                            v316 = v1->f0x4_f32 + v1->f0x0_f32;
                            v286 = v314 * v315 * v285 - v286 * v284;
                            v1->f0x0_f32 = v316;
                            *(float_u *)a2 = (1.0f - v315 + v286) * v316 * *(float_u *)a2;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < v295);
                        *(float_u *)local_e8 = v286;
                    }
                L_b140:
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v317 = as_f32((uint32_t)v11) + -1.0f;
                        *(float_u *)&local_e8[12] = v317;
                        v11 = insert128(v11, as_u32(v317), 0, 32);
                    }
                } while ((uint64_t)a2 < v6);
                goto L_b184;
            }
            break;
        case 4:
            if ((uint64_t)a2 < v6) {
                v318 = *(float_u *)&local_e8[8];
                v319 = *(float_u *)&local_e8[4];
                v11 = *(uint32_u *)&local_e8[12];
                v320 = v3;
                v321 = *(float_u *)local_e8;
                do {
                    v322 = (1.0f - as_f32((uint32_t)v11)) * (1.0f / v9);
                    v323 = insert128(0x3f800000, as_u32(v322), 0, 32);
                    v324 = f32_to_i32_trunc(v322);
                    if (v324 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v324)), v322)) {
                            v325 = v_shuffle32x4(v323, v323, 0, 4, 1, 5);
                            v322 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v324 + (((uint32_t)(((uint8_t)((int128_t)v325 < 0) << 3) | (((uint8_t)((v325 >> 95) & 1) << 2) | (((uint8_t)((v325 >> 63) & 1) << 1) | ((v325 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v326 = f32_to_i32_trunc(v322);
                    if (v326 > -1) {
                        v327 = v326 > a3 ? a3 : v326;
                    } else {
                        v327 = 0xffffffff;
                    }
                    v328 = (uint64_t)a2 + ((int64_t)v327 << 2);
                    v329 = v328 < v6 ? v328 : v6;
                    if ((uint64_t)a2 < v329) {
                        if (((v329 - (uint64_t)a2 + 3) & 0xfffffffffffffffc) >= 16) {
                            do {
                                v330 = v320 + v7;
                                v331 = v1->f0x4_f32 + v1->f0x0_f32;
                                v332 = as_f32((uint32_t)v11) + v9;
                                v1->f0x0_f32 = v331;
                                v333 = v332 + v9;
                                v334 = v330 + v7;
                                v335 = (1.0f - v332) * v330 * v319 - v321 * v318;
                                v336 = v333 + v9;
                                v337 = (1.0f - v333) * v334 * v319 - v335 * v318;
                                *(float_u *)a2 = (1.0f - v330 + v335) * v331 * *(float_u *)a2;
                                v338 = v336 + v9;
                                v11 = insert128(v11, as_u32(v338), 0, 32);
                                v339 = v1->f0x4_f32 + v1->f0x0_f32;
                                v340 = v334 + v7;
                                *(float_u *)&local_e8[12] = v338;
                                v1->f0x0_f32 = v339;
                                v341 = a2 + 4;
                                v342 = (1.0f - v336) * v340 * v319 - v337 * v318;
                                *(float_u *)v341 = (1.0f - v334 + v337) * v339 * *(float_u *)v341;
                                v343 = v1->f0x4_f32 + v1->f0x0_f32;
                                v344 = v340 + v7;
                                v320 = v344;
                                v1->f0x0_f32 = v343;
                                v345 = a2 + 8;
                                v321 = (1.0f - v338) * v344 * v319 - v342 * v318;
                                *(float_u *)v345 = (1.0f - v340 + v342) * v343 * *(float_u *)v345;
                                v346 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v346;
                                v347 = a2 + 12;
                                *(float_u *)v347 = (1.0f - v344 + v321) * v346 * *(float_u *)v347;
                                a2 = a2 + 16;
                            } while ((uint64_t)a2 < v329 - 12);
                            *(float_u *)local_e8 = v321;
                            if ((uint64_t)a2 >= v329) goto L_b159;
                        }
                        do {
                            v348 = as_f32((uint32_t)v11) + v9;
                            v11 = insert128(v11, as_u32(v348), 0, 32);
                            v349 = v320 + v7;
                            v320 = v349;
                            *(float_u *)&local_e8[12] = v348;
                            v350 = v1->f0x4_f32 + v1->f0x0_f32;
                            v321 = (1.0f - v348) * v349 * v319 - v321 * v318;
                            v1->f0x0_f32 = v350;
                            *(float_u *)a2 = (1.0f - v349 + v321) * v350 * *(float_u *)a2;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < v329);
                        *(float_u *)local_e8 = v321;
                    }
                L_b159:
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v351 = as_f32((uint32_t)v11) + -1.0f;
                        *(float_u *)&local_e8[12] = v351;
                        v11 = insert128(v11, as_u32(v351), 0, 32);
                    }
                } while ((uint64_t)a2 < v6);
                goto L_b184;
            }
            break;
        case 5:
            if ((uint64_t)a2 < v6) {
                v352 = *(float_u *)&local_e8[8];
                v353 = *(float_u *)&local_e8[4];
                v11 = *(uint32_u *)&local_e8[12];
                v354 = *(uint64_u *)&local_d8[8];
                v355 = v3;
                v356 = *(float_u *)local_e8;
                do {
                    v357 = (1.0f - as_f32((uint32_t)v11)) * (1.0f / v9);
                    v358 = insert128(0x3f800000, as_u32(v357), 0, 32);
                    v359 = f32_to_i32_trunc(v357);
                    if (v359 != INT32_MIN) {
                        if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v359)), v357)) {
                            v360 = v_shuffle32x4(v358, v358, 0, 4, 1, 5);
                            v357 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v359 + (((uint32_t)(((uint8_t)((int128_t)v360 < 0) << 3) | (((uint8_t)((v360 >> 95) & 1) << 2) | (((uint8_t)((v360 >> 63) & 1) << 1) | ((v360 >> 31) & 1)))) & 1) ^ 1))));
                        }
                    }
                    v361 = f32_to_i32_trunc(v357);
                    if (v361 > -1) {
                        v362 = v361 > a3 ? a3 : v361;
                    } else {
                        v362 = 0xffffffff;
                    }
                    v363 = (uint64_t)a2 + ((int64_t)v362 << 2);
                    v364 = v363 < v6 ? v363 : v6;
                    if ((uint64_t)a2 < v364) {
                        if (((v364 - (uint64_t)a2 + 3) & 0xfffffffffffffffc) >= 16) {
                            v365 = (float)(int64_t)(v354 >> 33) * 4.656613e-10f;
                            do {
                                v366 = v355 + v7;
                                v367 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v367;
                                v368 = v366 + v7;
                                v369 = v366 * v365 * v353 - v356 * v352;
                                v370 = as_f32((uint32_t)v11) + v9 + v9 + v9 + v9;
                                v11 = insert128(v11, as_u32(v370), 0, 32);
                                *(float_u *)&local_e8[12] = v370;
                                v371 = v368 * v365 * v353 - v369 * v352;
                                *(float_u *)a2 = (1.0f - v366 + v369) * v367 * *(float_u *)a2;
                                v372 = v1->f0x4_f32 + v1->f0x0_f32;
                                v373 = v368 + v7;
                                v1->f0x0_f32 = v372;
                                v374 = a2 + 4;
                                v375 = v373 * v365 * v353 - v371 * v352;
                                *(float_u *)v374 = (1.0f - v368 + v371) * v372 * *(float_u *)v374;
                                v376 = v1->f0x4_f32 + v1->f0x0_f32;
                                v377 = v373 + v7;
                                v355 = v377;
                                v1->f0x0_f32 = v376;
                                v378 = a2 + 8;
                                v356 = v365 * v377 * v353 - v375 * v352;
                                *(float_u *)v378 = (1.0f - v373 + v375) * v376 * *(float_u *)v378;
                                v379 = v1->f0x4_f32 + v1->f0x0_f32;
                                v1->f0x0_f32 = v379;
                                v380 = a2 + 12;
                                *(float_u *)v380 = (1.0f - v377 + v356) * v379 * *(float_u *)v380;
                                a2 = a2 + 16;
                            } while ((uint64_t)a2 < v364 - 12);
                            *(float_u *)local_e8 = v356;
                            if ((uint64_t)a2 >= v364) goto L_b179;
                        }
                        do {
                            v381 = v355 + v7;
                            v355 = v381;
                            v382 = as_f32((uint32_t)v11) + v9;
                            v11 = insert128(v11, as_u32(v382), 0, 32);
                            *(float_u *)&local_e8[12] = v382;
                            v383 = v1->f0x4_f32 + v1->f0x0_f32;
                            v356 = (float)(int64_t)(v354 >> 33) * 4.656613e-10f * v381 * v353 - v356 * v352;
                            v1->f0x0_f32 = v383;
                            *(float_u *)a2 = (1.0f - v381 + v356) * v383 * *(float_u *)a2;
                            a2 = a2 + 4;
                        } while ((uint64_t)a2 < v364);
                        *(float_u *)local_e8 = v356;
                    }
                L_b179:
                    if (as_f32((uint32_t)v11) >= 1.0f) {
                        v384 = as_f32((uint32_t)v11) + -1.0f;
                        v354 = v354 * 0x5851f42d4c957f2d + 1;
                        *(float_u *)&local_e8[12] = v384;
                        *(uint64_u *)&local_d8[8] = v354;
                        v11 = insert128(v11, as_u32(v384), 0, 32);
                    }
                } while ((uint64_t)a2 < v6);
                goto L_b184;
            }
            break;
        default:
            __unreachable();
        }
    }
    v385 = *(uint128_u *)local_e8;
    v11 = v_shuffle32x4(v385, v385, 3, 3, 7, 7);
L_b184:
    if (v8 != 0) {
        return;
    }
    v386 = *(uint128_u *)local_e8;
    v387 = *(uint128_u *)local_d8;
    *(uint128_u *)a1 = v386;
    *(uint128_u *)v4 = v387;
    if (v10 != 0) {
        if (v10 == 5) {
            return;
        }
        v388 = 0x3f800000;
    } else {
        v388 = 0x40c90fdb;
    }
    a1->f0xc_32 = (uint32_t)fmodf(v11, v388, v386, v1) /* likely */;
    return;
}
