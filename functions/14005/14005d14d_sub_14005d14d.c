/* sub_14005d14d @ 0x14005d14d
 * 4651 bytes, 19 blocks, 1360 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 10 loads from read-only memory folded
 * interface:
 *   signature: void sub_14005d14d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rsi, rdi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14005d14d_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005d14d_3) == 244, "");

struct s_14005d14d_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005d14d_32) == 20, "");

// 0x14005d14d sub_14005d14d (4651 bytes)
// likely: that there is no result (heuristic)
void sub_14005d14d(void *a1, uint64_t a2, uint64_t a3, struct s_14005d14d_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v4, *v13, *v15, *v27, *v28, *v37, *v45, *v56, *v65, *v83, *v91, *v100, *v126;
    struct s_14005d14d_32 *v2;
    uint32_t v5, v6, v7, v8, v14, v19, v20, v22, v23, v25, v30, v31, v32, v33, v35, v36, v38, v39, v41,
        v42, v43, v44, v46, v47, v49, v50, v52, v53, v54, v55, v58, v59, v60, v61, v63, v64, v66, v67,
        v68, v69, v71, v72, v74, v75, v76, v77, v79, v80, v81, v82, v85, v86, v87, v88, v89, v90, v93,
        v94, v96, v97, v98, v99, v104, v105, v106, v107, v109, v110, v111, v112, v118, v119, v121, v122,
        v123, v124, v127, v129, v131, v132, v133, v134, v136, v137, v138, v139, v140, v141, v142, v143,
        v144, v146, v148, v149, v150, v151, v152, v154, v155, v156, v157, v158, v159, v161, v163, v164,
        v165, v166, v167, v169, v170, v171, v172, v173, v174, v176, v178, v179, v180, v181, v182, v184,
        v185, v186, v187, v188, v189, v191, v193, v194, v195, v196, v197, v199, v202, v203, v204, v205,
        v206, v208, v210, v214, v215, v216, v217, v219, v220, v221, v222, v223, v225, v226, v227, v229,
        v231, v232, v233, v234, v235, v236, v237, v239, v240, v241, v242, v243, v244, v245, v246, v247,
        v248, v249, v250, v252, v254, v255, v256, v257, v258, v259, v260, v262, v263, v264, v265, v266,
        v267, v268, v269, v270, v271, v272, v273, v275, v277, v278, v279, v280, v281, v282, v283, v285,
        v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v298, v300, v301, v302, v305,
        v306, v307, v308, v310, v311, v312, v313, v317, v318, v319, v320, v321, v322, v323, v324, v327,
        v329, v330, v331, v332, v333, v334, v335, v337, v338, v339, v340, v341, v342, v343, v344, v345,
        v346, v348, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v361, v362, v363, v364,
        v365, v366, v367, v368, v369, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382,
        v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395, v398, v399, v400,
        v401, v402, v403, v404, v407, v408, v409, v410, v411, v412, v413, v414, v415, v416, v417, v418,
        v419, v420, v421, v422, v423, v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434,
        v435, v436, v439, v440, v441, v442, v443, v444, v445, v447, v448, v449, v450, v451, v452, v453,
        v454, v455, v456;
    uint128_t v9, v10, v11, v12, v16, v17, v18, v21, v24, v26, v29, v34, v40, v48, v51, v57, v62, v70,
        v73, v78, v84, v92, v95, v101, v102, v103, v108, v115, v116, v117, v120, v125, v128, v130, v135,
        v145, v147, v153, v160, v162, v168, v175, v177, v183, v190, v192, v198, v200, v201, v207, v209,
        v211, v212, v213, v218, v224, v228, v230, v238, v251, v253, v261, v274, v276, v284, v297, v299,
        v303, v304, v309, v314, v315, v316, v325, v326, v328, v336, v347, v349, v360, v370, v371, v396,
        v397, v405, v406, v437, v438, v446;
    bool v113, v114;

    v1 = (void *)a7;
    v2 = (struct s_14005d14d_32 *)a6;
    v3 = (void *)a5;
    v4 = (void *)a4 + 112;
    v5 = a4->f0xf0_32;
    v6 = v2->f0x4_32;
    v7 = v2->f0x8_32;
    v8 = v2->f0xc_32;
    v9 = v_add32x4(pshufb(*(uint128_u *)v1, u128(0xc0d0e0f08090a0b, 0x405060700010203)), u128(0x5a8279995a827999, 0x5a8279995a827999));
    v10 = v_add32x4(pshufb(*(uint128_u *)(v1 + 16), u128(0xc0d0e0f08090a0b, 0x405060700010203)), u128(0x5a8279995a827999, 0x5a8279995a827999));
    v11 = v_add32x4(pshufb(*(uint128_u *)(v1 + 32), u128(0xc0d0e0f08090a0b, 0x405060700010203)), u128(0x5a8279995a827999, 0x5a8279995a827999));
    v12 = *(uint128_u *)a4;
    v13 = (void *)a4 + 16;
    v14 = v6;
    v15 = a1;
    v16 = *(uint128_u *)v3;
    v17 = *(uint128_u *)v13;
    v18 = v_sub32x4(v9, u128(0x5a8279995a827999, 0x5a8279995a827999));
    v19 = v6 & (v7 ^ v8);
    v20 = v8;
    v21 = pshufb(*(uint128_u *)(v1 + 48), u128(0xc0d0e0f08090a0b, 0x405060700010203));
    v22 = v2->f0x0_32;
    v23 = v2->f0x10_32;
    v24 = v_sub32x4(v10, u128(0x5a8279995a827999, 0x5a8279995a827999));
    v25 = v7;
    v26 = v_sub32x4(v11, u128(0x5a8279995a827999, 0x5a8279995a827999));
    v27 = v1 + 64;
    for (;;) {
        v28 = (void *)a4 + 32;
        v29 = v_add32x4(v21, u128(0x5a8279995a827999, 0x5a8279995a827999));
        v30 = ror32(v14, 2) ^ v25;
        v31 = rol32(v22, 5);
        v32 = v30 ^ v25;
        v33 = v23 + (uint32_t)v9 + (v19 ^ v20) + v31;
        v34 = v_shuffle64x2(v_shuffle32x4(v18, v18, 2, 3, 2, 3), v24, 0, 2) ^ v18 ^ (v_shuffle8x16(v21, v21, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v26);
        v35 = ror32(v31, 7) ^ v32;
        v36 = rol32(v33, 5);
        v37 = (void *)a4 + 48;
        v38 = v35 ^ v32;
        v39 = v20 + (uint32_t)(v9 >> 32) + ((v22 & v30) ^ v25) + v36;
        v40 = v_shuffle8x16(v34, v34, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v41 = ror32(v36, 7) ^ v38;
        v42 = rol32(v39, 5);
        v43 = v41 ^ v38;
        v44 = v25 + (uint32_t)(v9 >> 64) + ((v33 & v35) ^ v32) + v42;
        v45 = (void *)a4 + 64;
        v46 = ror32(v42, 7) ^ v43;
        v47 = rol32(v44, 5);
        v48 = (v_add32x4(v34, v34) | v_lshr32x4(v34, 31)) ^ v_lshr32x4(v40, 30) ^ v_shl32x4(v40, 2);
        v49 = v46 ^ v43;
        v50 = v32 + (uint32_t)(v9 >> 96) + ((v39 & v41) ^ v38) + v47;
        v51 = v_add32x4(v48, u128(0x5a8279995a827999, 0x5a8279995a827999));
        v52 = ror32(v47, 7) ^ v49;
        v53 = rol32(v50, 5);
        v54 = v52 ^ v49;
        v55 = v38 + (uint32_t)v10 + ((v44 & v46) ^ v43) + v53;
        v56 = (void *)a4 + 80;
        v57 = v_shuffle64x2(v_shuffle32x4(v24, v24, 2, 3, 2, 3), v26, 0, 2) ^ v24 ^ (v_shuffle8x16(v48, v48, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v21);
        v58 = ror32(v53, 7) ^ v54;
        v59 = rol32(v55, 5);
        v60 = v58 ^ v54;
        v61 = v43 + (uint32_t)(v10 >> 32) + ((v50 & v52) ^ v49) + v59;
        v62 = v_shuffle8x16(v57, v57, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v63 = ror32(v59, 7) ^ v60;
        v64 = rol32(v61, 5);
        v65 = (void *)a4 + 96;
        v66 = v63 ^ v60;
        v67 = v49 + (uint32_t)(v10 >> 64) + ((v55 & v58) ^ v54) + v64;
        v68 = ror32(v64, 7) ^ v66;
        v69 = rol32(v67, 5);
        v70 = (v_add32x4(v57, v57) | v_lshr32x4(v57, 31)) ^ v_lshr32x4(v62, 30) ^ v_shl32x4(v62, 2);
        v71 = v68 ^ v66;
        v72 = v54 + (uint32_t)(v10 >> 96) + ((v61 & v63) ^ v60) + v69;
        v73 = v_add32x4(v70, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1));
        v74 = ror32(v69, 7) ^ v71;
        v75 = rol32(v72, 5);
        v76 = v74 ^ v71;
        v77 = v60 + (uint32_t)v11 + ((v67 & v68) ^ v66) + v75;
        v78 = v_shuffle64x2(v_shuffle32x4(v26, v26, 2, 3, 2, 3), v21, 0, 2) ^ v26 ^ (v_shuffle8x16(v70, v70, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v48);
        v79 = ror32(v75, 7) ^ v76;
        v80 = rol32(v77, 5);
        v81 = v79 ^ v76;
        v82 = v66 + (uint32_t)(v11 >> 32) + ((v72 & v74) ^ v71) + v80;
        v83 = (void *)a4 + 128;
        v84 = v_shuffle8x16(v78, v78, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v85 = ror32(v80, 7) ^ v81;
        v86 = rol32(v82, 5);
        v87 = v85 ^ v81;
        v88 = v71 + (uint32_t)(v11 >> 64) + ((v77 & v79) ^ v76) + v86;
        v89 = ror32(v86, 7) ^ v87;
        v90 = rol32(v88, 5);
        v91 = (void *)a4 + 144;
        v92 = (v_add32x4(v78, v78) | v_lshr32x4(v78, 31)) ^ v_lshr32x4(v84, 30) ^ v_shl32x4(v84, 2);
        v93 = v89 ^ v87;
        v94 = v76 + (uint32_t)(v11 >> 96) + ((v82 & v85) ^ v81) + v90;
        v95 = v_add32x4(v92, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1));
        v96 = ror32(v90, 7) ^ v93;
        v97 = rol32(v94, 5);
        v98 = v96 ^ v93;
        v99 = v81 + (uint32_t)v29 + ((v88 & v89) ^ v87) + v97;
        v100 = (void *)a4 + 160;
        v101 = *(uint128_u *)v100;
        v102 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v16 ^ (*(uint128_u *)v15 ^ v12), v17), *(uint128_u *)v28), *(uint128_u *)v37), *(uint128_u *)v45), *(uint128_u *)v56), *(uint128_u *)v65), *(uint128_u *)v4), *(uint128_u *)v83), *(uint128_u *)v91);
        v103 = v_shuffle64x2(v_shuffle32x4(v21, v21, 2, 3, 2, 3), v48, 0, 2) ^ v21 ^ (v_shuffle8x16(v92, v92, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) ^ v70);
        v104 = ror32(v97, 7) ^ v98;
        v105 = rol32(v99, 5);
        v106 = v104 ^ v98;
        v107 = v87 + (uint32_t)(v29 >> 32) + ((v94 & v96) ^ v93) + v105;
        v108 = v_shuffle8x16(v103, v103, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3);
        v109 = ror32(v105, 7) ^ v106;
        v110 = rol32(v107, 5);
        v111 = v109 ^ v106;
        v112 = v93 + (uint32_t)(v29 >> 64) + ((v99 & v104) ^ v98) + v110;
        v113 = v5 == 11;
        v114 = v5 < 11;
        if (!v114) {
            v115 = *(uint128_u *)((void *)a4 + 192);
            v102 = aesenc(aesenc(v102, v101), *(uint128_u *)((void *)a4 + 176));
            if (v113) {
                v101 = v115;
            } else {
                v102 = aesenc(aesenc(v102, v115), *(uint128_u *)((void *)a4 + 208));
                v101 = *(uint128_u *)((void *)a4 + 224);
            }
        }
        v116 = aesenclast(v102, v101);
        v117 = *(uint128_u *)v13;
        v118 = ror32(v110, 7) ^ v111;
        v119 = rol32(v112, 5);
        v120 = (v_add32x4(v103, v103) | v_lshr32x4(v103, 31)) ^ v_lshr32x4(v108, 30) ^ v_shl32x4(v108, 2);
        v121 = v118 ^ v111;
        v122 = v98 + (uint32_t)(v29 >> 96) + ((v107 & v109) ^ v106) + v119;
        v123 = ror32(v119, 7) ^ v121;
        v124 = rol32(v122, 5);
        v125 = *(uint128_u *)(v15 + 16) ^ v12;
        v126 = v15 + (a2 - (uint64_t)a1);
        *(uint128_u *)v126 = v116;
        v127 = v123 ^ v121;
        v128 = v_add32x4(v120, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1));
        v129 = v106 + (uint32_t)v51 + ((v112 & v118) ^ v111) + v124;
        v130 = v18 ^ v48 ^ v24 ^ v_shuffle64x2(v_shuffle32x4(v92, v92, 2, 3, 2, 3), v120, 0, 2);
        v131 = ror32(v124, 7) ^ v127;
        v132 = rol32(v129, 5);
        v133 = v131 ^ v127;
        v134 = v111 + (uint32_t)(v51 >> 32) + ((v122 & v123) ^ v121) + v132;
        v135 = v_shl32x4(v130, 2) | v_lshr32x4(v130, 30);
        v136 = ror32(v132, 7) ^ v133;
        v137 = rol32(v134, 5);
        v138 = v136 ^ v133;
        v139 = v121 + (uint32_t)(v51 >> 64) + ((v129 & v131) ^ v127) + v137;
        v140 = rol32(v139, 5);
        v141 = ror32(v137, 7);
        v142 = v127 + (uint32_t)(v51 >> 96) + ((v134 & v136) ^ v133) + v140;
        v143 = rol32(v142, 5);
        v144 = ror32(v140, 7);
        v145 = v_add32x4(v135, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1));
        v146 = v133 + (uint32_t)v73 + (v139 ^ v138 ^ v141) + v143;
        v147 = v24 ^ v70 ^ v26 ^ v_shuffle64x2(v_shuffle32x4(v120, v120, 2, 3, 2, 3), v135, 0, 2);
        v148 = rol32(v146, 5);
        v149 = ror32(v143, 7);
        v150 = v138 + (uint32_t)(v73 >> 32) + (v142 ^ v141 ^ v144) + v148;
        v151 = rol32(v150, 5);
        v152 = ror32(v148, 7);
        v153 = v_shl32x4(v147, 2) | v_lshr32x4(v147, 30);
        v154 = v141 + (uint32_t)(v73 >> 64) + (v146 ^ v144 ^ v149) + v151;
        v155 = rol32(v154, 5);
        v156 = ror32(v151, 7);
        v157 = v144 + (uint32_t)(v73 >> 96) + (v150 ^ v149 ^ v152) + v155;
        v158 = rol32(v157, 5);
        v159 = ror32(v155, 7);
        v160 = v_add32x4(v153, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1));
        v161 = v149 + (uint32_t)v95 + (v154 ^ v152 ^ v156) + v158;
        v162 = v26 ^ v92 ^ v21 ^ v_shuffle64x2(v_shuffle32x4(v135, v135, 2, 3, 2, 3), v153, 0, 2);
        v163 = rol32(v161, 5);
        v164 = ror32(v158, 7);
        v165 = v152 + (uint32_t)(v95 >> 32) + (v157 ^ v156 ^ v159) + v163;
        v166 = rol32(v165, 5);
        v167 = ror32(v163, 7);
        v168 = v_shl32x4(v162, 2) | v_lshr32x4(v162, 30);
        v169 = v156 + (uint32_t)(v95 >> 64) + (v161 ^ v159 ^ v164) + v166;
        v170 = rol32(v169, 5);
        v171 = ror32(v166, 7);
        v172 = v159 + (uint32_t)(v95 >> 96) + (v165 ^ v164 ^ v167) + v170;
        v173 = rol32(v172, 5);
        v174 = ror32(v170, 7);
        v175 = v_add32x4(v168, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc));
        v176 = v164 + (uint32_t)v128 + (v169 ^ v167 ^ v171) + v173;
        v177 = v21 ^ v120 ^ v48 ^ v_shuffle64x2(v_shuffle32x4(v153, v153, 2, 3, 2, 3), v168, 0, 2);
        v178 = rol32(v176, 5);
        v179 = ror32(v173, 7);
        v180 = v167 + (uint32_t)(v128 >> 32) + (v172 ^ v171 ^ v174) + v178;
        v181 = rol32(v180, 5);
        v182 = ror32(v178, 7);
        v183 = v_shl32x4(v177, 2) | v_lshr32x4(v177, 30);
        v184 = v171 + (uint32_t)(v128 >> 64) + (v176 ^ v174 ^ v179) + v181;
        v185 = rol32(v184, 5);
        v186 = ror32(v181, 7);
        v187 = v174 + (uint32_t)(v128 >> 96) + (v180 ^ v179 ^ v182) + v185;
        v188 = rol32(v187, 5);
        v189 = ror32(v185, 7);
        v190 = v_add32x4(v183, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc));
        v191 = v179 + (uint32_t)v145 + (v184 ^ v182 ^ v186) + v188;
        v192 = v48 ^ v135 ^ v70 ^ v_shuffle64x2(v_shuffle32x4(v168, v168, 2, 3, 2, 3), v183, 0, 2);
        v193 = rol32(v191, 5);
        v194 = ror32(v188, 7);
        v195 = v182 + (uint32_t)(v145 >> 32) + (v187 ^ v186 ^ v189) + v193;
        v196 = rol32(v195, 5);
        v197 = ror32(v193, 7);
        v198 = v_shl32x4(v192, 2) | v_lshr32x4(v192, 30);
        v199 = v186 + (uint32_t)(v145 >> 64) + (v191 ^ v189 ^ v194) + v196;
        v200 = *(uint128_u *)v100;
        v201 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v116 ^ v125, v117), *(uint128_u *)v28), *(uint128_u *)v37), *(uint128_u *)v45), *(uint128_u *)v56), *(uint128_u *)v65), *(uint128_u *)v4), *(uint128_u *)v83), *(uint128_u *)v91);
        v202 = rol32(v199, 5);
        v203 = ror32(v196, 7);
        v204 = v189 + (uint32_t)(v145 >> 96) + (v195 ^ v194 ^ v197) + v202;
        v205 = rol32(v204, 5);
        v206 = ror32(v202, 7);
        v207 = v_add32x4(v198, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc));
        v208 = v194 + (uint32_t)v160 + (v199 ^ v197 ^ v203) + v205;
        v209 = v70 ^ v153 ^ v92 ^ v_shuffle64x2(v_shuffle32x4(v183, v183, 2, 3, 2, 3), v198, 0, 2);
        v210 = rol32(v208, 5);
        if (!v114) {
            v211 = *(uint128_u *)((void *)a4 + 192);
            v201 = aesenc(aesenc(v201, v200), *(uint128_u *)((void *)a4 + 176));
            if (v113) {
                v200 = v211;
            } else {
                v201 = aesenc(aesenc(v201, v211), *(uint128_u *)((void *)a4 + 208));
                v200 = *(uint128_u *)((void *)a4 + 224);
            }
        }
        v212 = aesenclast(v201, v200);
        v213 = *(uint128_u *)v13;
        v214 = ror32(v205, 7);
        v215 = v197 + (uint32_t)(v160 >> 32) + (v204 ^ v203 ^ v206) + v210;
        v216 = rol32(v215, 5);
        v217 = ror32(v210, 7);
        v218 = v_shl32x4(v209, 2) | v_lshr32x4(v209, 30);
        v219 = v203 + (uint32_t)(v160 >> 64) + (v208 ^ v206 ^ v214) + v216;
        v220 = ror32(v216, 7);
        v221 = rol32(v219, 5);
        v222 = v220 ^ v217;
        v223 = v206 + (uint32_t)(v160 >> 96) + (v215 ^ v214 ^ v217) + v221;
        v224 = *(uint128_u *)(v15 + 32) ^ v12;
        *(uint128_u *)(v126 + 16) = v212;
        v225 = v222 ^ v217;
        v226 = ror32(v221, 7);
        v227 = rol32(v223, 5);
        v228 = v_add32x4(v218, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc));
        v229 = v226 ^ v225;
        v230 = v92 ^ v168 ^ v120 ^ v_shuffle64x2(v_shuffle32x4(v198, v198, 2, 3, 2, 3), v218, 0, 2);
        v231 = v214 + (uint32_t)v175 + (((v219 ^ v220) & v222) ^ v225) + v227;
        v232 = v229 ^ v225;
        v233 = ror32(v227, 7);
        v234 = rol32(v231, 5);
        v235 = v233 ^ v232;
        v236 = v217 + (uint32_t)(v175 >> 32) + (((v223 ^ v226) & v229) ^ v232) + v234;
        v237 = v235 ^ v232;
        v238 = v_shl32x4(v230, 2) | v_lshr32x4(v230, 30);
        v239 = ror32(v234, 7);
        v240 = rol32(v236, 5);
        v241 = v239 ^ v237;
        v242 = v225 + (uint32_t)(v175 >> 64) + (((v231 ^ v233) & v235) ^ v237) + v240;
        v243 = v241 ^ v237;
        v244 = ror32(v240, 7);
        v245 = rol32(v242, 5);
        v246 = v244 ^ v243;
        v247 = v232 + (uint32_t)(v175 >> 96) + (((v236 ^ v239) & v241) ^ v243) + v245;
        v248 = v246 ^ v243;
        v249 = ror32(v245, 7);
        v250 = rol32(v247, 5);
        v251 = v_add32x4(v238, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc));
        v252 = v249 ^ v248;
        v253 = v120 ^ v183 ^ v135 ^ v_shuffle64x2(v_shuffle32x4(v218, v218, 2, 3, 2, 3), v238, 0, 2);
        v254 = v237 + (uint32_t)v190 + (((v242 ^ v244) & v246) ^ v248) + v250;
        v255 = v252 ^ v248;
        v256 = ror32(v250, 7);
        v257 = rol32(v254, 5);
        v258 = v256 ^ v255;
        v259 = v243 + (uint32_t)(v190 >> 32) + (((v247 ^ v249) & v252) ^ v255) + v257;
        v260 = v258 ^ v255;
        v261 = v_shl32x4(v253, 2) | v_lshr32x4(v253, 30);
        v262 = ror32(v257, 7);
        v263 = rol32(v259, 5);
        v264 = v262 ^ v260;
        v265 = v248 + (uint32_t)(v190 >> 64) + (((v254 ^ v256) & v258) ^ v260) + v263;
        v266 = v264 ^ v260;
        v267 = ror32(v263, 7);
        v268 = rol32(v265, 5);
        v269 = v267 ^ v266;
        v270 = v255 + (uint32_t)(v190 >> 96) + (((v259 ^ v262) & v264) ^ v266) + v268;
        v271 = v269 ^ v266;
        v272 = ror32(v268, 7);
        v273 = rol32(v270, 5);
        v274 = v_add32x4(v261, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6));
        v275 = v272 ^ v271;
        v276 = v135 ^ v198 ^ v153 ^ v_shuffle64x2(v_shuffle32x4(v238, v238, 2, 3, 2, 3), v261, 0, 2);
        v277 = v260 + (uint32_t)v207 + (((v265 ^ v267) & v269) ^ v271) + v273;
        v278 = v275 ^ v271;
        v279 = ror32(v273, 7);
        v280 = rol32(v277, 5);
        v281 = v279 ^ v278;
        v282 = v266 + (uint32_t)(v207 >> 32) + (((v270 ^ v272) & v275) ^ v278) + v280;
        v283 = v281 ^ v278;
        v284 = v_shl32x4(v276, 2) | v_lshr32x4(v276, 30);
        v285 = ror32(v280, 7);
        v286 = rol32(v282, 5);
        v287 = v285 ^ v283;
        v288 = v271 + (uint32_t)(v207 >> 64) + (((v277 ^ v279) & v281) ^ v283) + v286;
        v289 = v287 ^ v283;
        v290 = ror32(v286, 7);
        v291 = rol32(v288, 5);
        v292 = v290 ^ v289;
        v293 = v278 + (uint32_t)(v207 >> 96) + (((v282 ^ v285) & v287) ^ v289) + v291;
        v294 = v292 ^ v289;
        v295 = ror32(v291, 7);
        v296 = rol32(v293, 5);
        v297 = v_add32x4(v284, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6));
        v298 = v295 ^ v294;
        v299 = v153 ^ v218 ^ v168 ^ v_shuffle64x2(v_shuffle32x4(v261, v261, 2, 3, 2, 3), v284, 0, 2);
        v300 = v283 + (uint32_t)v228 + (((v288 ^ v290) & v292) ^ v294) + v296;
        v301 = v298 ^ v294;
        v302 = ror32(v296, 7);
        v303 = *(uint128_u *)v100;
        v304 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v212 ^ v224, v213), *(uint128_u *)v28), *(uint128_u *)v37), *(uint128_u *)v45), *(uint128_u *)v56), *(uint128_u *)v65), *(uint128_u *)v4), *(uint128_u *)v83), *(uint128_u *)v91);
        v305 = rol32(v300, 5);
        v306 = v302 ^ v301;
        v307 = v289 + (uint32_t)(v228 >> 32) + (((v293 ^ v295) & v298) ^ v301) + v305;
        v308 = v306 ^ v301;
        v309 = v_shl32x4(v299, 2) | v_lshr32x4(v299, 30);
        v310 = ror32(v305, 7);
        v311 = rol32(v307, 5);
        v312 = v310 ^ v308;
        v313 = v294 + (uint32_t)(v228 >> 64) + (((v300 ^ v302) & v306) ^ v308) + v311;
        if (!v114) {
            v314 = *(uint128_u *)((void *)a4 + 192);
            v304 = aesenc(aesenc(v304, v303), *(uint128_u *)((void *)a4 + 176));
            if (v113) {
                v303 = v314;
            } else {
                v304 = aesenc(aesenc(v304, v314), *(uint128_u *)((void *)a4 + 208));
                v303 = *(uint128_u *)((void *)a4 + 224);
            }
        }
        v315 = aesenclast(v304, v303);
        v316 = *(uint128_u *)v13;
        v317 = v312 ^ v308;
        v318 = ror32(v311, 7);
        v319 = rol32(v313, 5);
        v320 = v318 ^ v317;
        v321 = v301 + (uint32_t)(v228 >> 96) + (((v307 ^ v310) & v312) ^ v317) + v319;
        v322 = v320 ^ v317;
        v323 = ror32(v319, 7);
        v324 = rol32(v321, 5);
        v325 = *(uint128_u *)(v15 + 48) ^ v12;
        *(uint128_u *)(v126 + 32) = v315;
        v326 = v_add32x4(v309, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6));
        v327 = v323 ^ v322;
        v328 = v168 ^ v238 ^ v183 ^ v_shuffle64x2(v_shuffle32x4(v284, v284, 2, 3, 2, 3), v309, 0, 2);
        v329 = v308 + (uint32_t)v251 + (((v313 ^ v318) & v320) ^ v322) + v324;
        v330 = v327 ^ v322;
        v331 = ror32(v324, 7);
        v332 = rol32(v329, 5);
        v333 = v331 ^ v330;
        v334 = v317 + (uint32_t)(v251 >> 32) + (((v321 ^ v323) & v327) ^ v330) + v332;
        v335 = v333 ^ v330;
        v336 = v_shl32x4(v328, 2) | v_lshr32x4(v328, 30);
        v337 = ror32(v332, 7);
        v338 = rol32(v334, 5);
        v339 = v337 ^ v335;
        v340 = v322 + (uint32_t)(v251 >> 64) + (((v329 ^ v331) & v333) ^ v335) + v338;
        v341 = v339 ^ v335;
        v342 = ror32(v338, 7);
        v343 = rol32(v340, 5);
        v344 = v330 + (uint32_t)(v251 >> 96) + (((v334 ^ v337) & v339) ^ v341) + v343;
        v345 = rol32(v344, 5);
        v346 = ror32(v343, 7);
        v347 = v_add32x4(v336, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6));
        v348 = v335 + (uint32_t)v274 + (v340 ^ v341 ^ v342) + v345;
        v349 = v183 ^ v261 ^ v198 ^ v_shuffle64x2(v_shuffle32x4(v309, v309, 2, 3, 2, 3), v336, 0, 2);
        v350 = rol32(v348, 5);
        v351 = ror32(v345, 7);
        v352 = v341 + (uint32_t)(v274 >> 32) + (v344 ^ v342 ^ v346) + v350;
        v353 = rol32(v352, 5);
        v354 = ror32(v350, 7);
        v355 = v342 + (uint32_t)(v274 >> 64) + (v348 ^ v346 ^ v351) + v353;
        v356 = rol32(v355, 5);
        v357 = ror32(v353, 7);
        v358 = v346 + (uint32_t)(v274 >> 96) + (v352 ^ v351 ^ v354) + v356;
        v359 = rol32(v358, 5);
        v360 = v_add32x4(v_shl32x4(v349, 2) | v_lshr32x4(v349, 30), u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6));
        v361 = ror32(v356, 7);
        v362 = v351 + (uint32_t)v297 + (v355 ^ v354 ^ v357) + v359;
        v363 = rol32(v362, 5);
        v364 = ror32(v359, 7);
        v365 = v354 + (uint32_t)(v297 >> 32) + (v358 ^ v357 ^ v361) + v363;
        v366 = rol32(v365, 5);
        v367 = ror32(v363, 7);
        v368 = v357 + (uint32_t)(v297 >> 64) + (v362 ^ v361 ^ v364) + v366;
        v369 = rol32(v368, 5);
        v370 = *(uint128_u *)v4;
        v371 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v315 ^ v325, v316), *(uint128_u *)v28), *(uint128_u *)v37), *(uint128_u *)v45), *(uint128_u *)v56), *(uint128_u *)v65);
        v372 = v368 ^ v367;
        v373 = ror32(v366, 7);
        v374 = v361 + (uint32_t)(v297 >> 96) + (v365 ^ v364 ^ v367) + v369;
        if ((uint64_t)v27 == (a3 << 6) + (uint64_t)v1) {
            v375 = rol32(v374, 5);
            v376 = ror32(v369, 7);
            v377 = v364 + (uint32_t)v326 + (v372 ^ v373) + v375;
            v378 = rol32(v377, 5);
            v379 = ror32(v375, 7);
            v380 = v367 + (uint32_t)(v326 >> 32) + (v374 ^ v373 ^ v376) + v378;
            v381 = rol32(v380, 5);
            v382 = ror32(v378, 7);
            v383 = v373 + (uint32_t)(v326 >> 64) + (v377 ^ v376 ^ v379) + v381;
            v384 = rol32(v383, 5);
            v385 = ror32(v381, 7);
            v386 = v376 + (uint32_t)(v326 >> 96) + (v380 ^ v379 ^ v382) + v384;
            v387 = rol32(v386, 5);
            v388 = ror32(v384, 7);
            v389 = v379 + (uint32_t)v347 + (v383 ^ v382 ^ v385) + v387;
            v390 = rol32(v389, 5);
            v391 = ror32(v387, 7);
            v392 = v382 + (uint32_t)(v347 >> 32) + (v386 ^ v385 ^ v388) + v390;
            v393 = rol32(v392, 5);
            v394 = ror32(v390, 7);
            v395 = v385 + (uint32_t)(v347 >> 64) + (v389 ^ v388 ^ v391) + v393;
            v396 = *(uint128_u *)v100;
            v397 = aesenc(aesenc(aesenc(v371, v370), *(uint128_u *)v83), *(uint128_u *)v91);
            v398 = rol32(v395, 5);
            v399 = ror32(v393, 7);
            v400 = v388 + (uint32_t)(v347 >> 96) + (v392 ^ v391 ^ v394) + v398;
            v401 = rol32(v400, 5);
            v402 = ror32(v398, 7);
            v403 = v391 + (uint32_t)v360 + (v395 ^ v394 ^ v399) + v401;
            v404 = rol32(v403, 5);
            if (!v114) {
                v405 = *(uint128_u *)((void *)a4 + 192);
                v397 = aesenc(aesenc(v397, v396), *(uint128_u *)((void *)a4 + 176));
                if (v113) {
                    v396 = v405;
                } else {
                    v397 = aesenc(aesenc(v397, v405), *(uint128_u *)((void *)a4 + 208));
                    v396 = *(uint128_u *)((void *)a4 + 224);
                }
            }
            v406 = aesenclast(v397, v396);
            v407 = ror32(v401, 7);
            v408 = v394 + (uint32_t)(v360 >> 32) + (v400 ^ v399 ^ v402) + v404;
            v409 = rol32(v408, 5);
            v410 = ror32(v404, 7);
            v411 = v399 + (uint32_t)(v360 >> 64) + (v403 ^ v402 ^ v407) + v409;
            *(uint128_u *)(v126 + 48) = v406;
            v412 = v411 + v2->f0x4_32;
            v413 = ror32(v409, 7) + v2->f0x8_32;
            v2->f0x0_32 = v402 + (uint32_t)(v360 >> 96) + (v408 ^ v407 ^ v410) + rol32(v411, 5) + v2->f0x0_32;
            v414 = v410 + v2->f0xc_32;
            v2->f0x4_32 = v412;
            v415 = v407 + v2->f0x10_32;
            v2->f0x8_32 = v413;
            v2->f0xc_32 = v414;
            v2->f0x10_32 = v415;
            *(uint128_u *)v3 = v406;
            return;
        }
        v416 = rol32(v374, 5);
        v417 = ror32(v369, 7);
        v9 = v_add32x4(pshufb(*(uint128_u *)v27, u128(0xc0d0e0f08090a0b, 0x405060700010203)), u128(0x5a8279995a827999, 0x5a8279995a827999));
        v418 = v364 + (uint32_t)v326 + (v372 ^ v373) + v416;
        v419 = rol32(v418, 5);
        v420 = ror32(v416, 7);
        v421 = v367 + (uint32_t)(v326 >> 32) + (v374 ^ v373 ^ v417) + v419;
        v422 = rol32(v421, 5);
        v423 = ror32(v419, 7);
        v424 = v373 + (uint32_t)(v326 >> 64) + (v418 ^ v417 ^ v420) + v422;
        v425 = rol32(v424, 5);
        v426 = ror32(v422, 7);
        v427 = v417 + (uint32_t)(v326 >> 96) + (v421 ^ v420 ^ v423) + v425;
        v428 = rol32(v427, 5);
        v429 = ror32(v425, 7);
        v10 = v_add32x4(pshufb(*(uint128_u *)(v27 + 16), u128(0xc0d0e0f08090a0b, 0x405060700010203)), u128(0x5a8279995a827999, 0x5a8279995a827999));
        v430 = v420 + (uint32_t)v347 + (v424 ^ v423 ^ v426) + v428;
        v431 = rol32(v430, 5);
        v432 = ror32(v428, 7);
        v433 = v423 + (uint32_t)(v347 >> 32) + (v427 ^ v426 ^ v429) + v431;
        v434 = rol32(v433, 5);
        v435 = ror32(v431, 7);
        v436 = v426 + (uint32_t)(v347 >> 64) + (v430 ^ v429 ^ v432) + v434;
        v437 = *(uint128_u *)v100;
        v438 = aesenc(aesenc(aesenc(v371, v370), *(uint128_u *)v83), *(uint128_u *)v91);
        v439 = rol32(v436, 5);
        v440 = ror32(v434, 7);
        v441 = v429 + (uint32_t)(v347 >> 96) + (v433 ^ v432 ^ v435) + v439;
        v21 = pshufb(*(uint128_u *)(v27 + 48), u128(0xc0d0e0f08090a0b, 0x405060700010203));
        v442 = rol32(v441, 5);
        v443 = ror32(v439, 7);
        v11 = v_add32x4(pshufb(*(uint128_u *)(v27 + 32), u128(0xc0d0e0f08090a0b, 0x405060700010203)), u128(0x5a8279995a827999, 0x5a8279995a827999));
        v444 = v432 + (uint32_t)v360 + (v436 ^ v435 ^ v440) + v442;
        v445 = rol32(v444, 5);
        if (v114) goto continue_b14;
        v446 = *(uint128_u *)((void *)a4 + 192);
        v438 = aesenc(aesenc(v438, v437), *(uint128_u *)((void *)a4 + 176));
        if (v113) {
            v437 = v446;
        } else {
            v438 = aesenc(aesenc(v438, v446), *(uint128_u *)((void *)a4 + 208));
            v437 = *(uint128_u *)((void *)a4 + 224);
        }
    continue_b14:
        v16 = aesenclast(v438, v437);
        v17 = *(uint128_u *)v13;
        v447 = ror32(v442, 7);
        v448 = v435 + (uint32_t)(v360 >> 32) + (v441 ^ v440 ^ v443) + v445;
        v449 = rol32(v448, 5);
        v450 = ror32(v445, 7);
        v451 = v440 + (uint32_t)(v360 >> 64) + (v444 ^ v443 ^ v447) + v449;
        *(uint128_u *)(v126 + 48) = v16;
        v452 = v443 + (uint32_t)(v360 >> 96) + (v448 ^ v447 ^ v450) + rol32(v451, 5) + v2->f0x0_32;
        v453 = v451 + v2->f0x4_32;
        v454 = ror32(v449, 7) + v2->f0x8_32;
        v455 = v450 + v2->f0xc_32;
        v2->f0x0_32 = v452;
        v456 = v447 + v2->f0x10_32;
        v2->f0x4_32 = v453;
        v2->f0x8_32 = v454;
        v2->f0xc_32 = v455;
        v2->f0x10_32 = v456;
        v14 = v453;
        v15 = v15 + 64;
        v18 = v_sub32x4(v9, u128(0x5a8279995a827999, 0x5a8279995a827999));
        v19 = v453 & (v454 ^ v455);
        v20 = v455;
        v22 = v452;
        v23 = v456;
        v24 = v_sub32x4(v10, u128(0x5a8279995a827999, 0x5a8279995a827999));
        v25 = v454;
        v26 = v_sub32x4(v11, u128(0x5a8279995a827999, 0x5a8279995a827999));
        v27 = v27 + 64;
    }
}
