/* sub_1412d3630 @ 0x1412d3630
 * 2038 bytes, 103 blocks, 678 instructions; found by UnwindHint (High confidence); state ok
 * structure: 34 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412d3630(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412d3630_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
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
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d3630_1) == 208, "");

struct s_1412d3630_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d3630_0) == 8, "");

// 0x1412d3630 sub_1412d3630 (2038 bytes)
// likely: that there is no result (heuristic)
void sub_1412d3630(struct s_1412d3630_0 *a1, struct s_1412d3630_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42,
        v43, v44, v45, v46, v47, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83, v84, v85,
        v87, v88, v89, v90, v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105, v106,
        v107, v108, v109, v111, v112, v113, v114, v115, v116, v118, v119, v120, v121, v122, v123, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v135, v136, v137, v138, v139, v140, v142, v143,
        v144, v145, v146, v147, v149, v150, v151, v152, v153, v154, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v166, v167, v168, v169, v170, v171, v173, v174, v175, v176, v177, v178, v180,
        v181, v182, v183, v184, v185, v187, v188, v189, v190, v191, v192, v193, v194, v195, v197, v198,
        v199, v200, v201, v202, v204, v205, v206, v207, v208, v209, v211, v212, v213, v214, v215, v216,
        v218, v219, v220, v221, v222, v223, v224, v225, v226, v228, v229, v230, v231, v232, v233, v235,
        v236, v237, v238, v239, v240, v242, v243, v244, v245, v246, v247, v248, v250, v251, v252, v253,
        v256, v257, v258, v259, v260, v261;
    uint16_t v24, v31, v41, v48, v55, v62, v72, v79, v86, v93, v103, v110, v117, v124, v134, v141, v148,
        v155, v165, v172, v179, v186, v196, v203, v210, v217, v227, v234, v241, v249, v254, v255;

    v1 = a2->f0x0_32;
    v2 = a1->f0x0_32;
    v3 = a1->f0x4_32;
    v4 = v2 >> 16;
    v5 = v1 * v4;
    if (v5 == 0) {
        v6 = 1 - v1;
        v7 = v4;
    } else {
        v8 = (uint16_t)v5 - (v5 >> 16);
        v6 = v8;
        v7 = v8 >> 16;
    }
    v9 = v2 + a2->f0x4_32;
    v10 = a2->f0xc_32;
    v11 = v6 - v7;
    v12 = (v3 >> 16) + a2->f0x8_32;
    v13 = v10 * (uint16_t)v3;
    if (v13 == 0) {
        v14 = 1 - v10;
        v15 = (uint16_t)v3;
    } else {
        v16 = (uint16_t)v13 - (v13 >> 16);
        v14 = v16;
        v15 = v16 >> 16;
    }
    v17 = v14 - v15;
    v18 = (uint16_t)(v12 ^ v11);
    v19 = a2->f0x10_32;
    v20 = v19 * v18;
    if (v20 == 0) {
        v21 = 1 - v19 - v18;
    } else {
        v22 = (uint16_t)v20 - (v20 >> 16);
        v21 = v22 - (v22 >> 16);
    }
    v23 = a2->f0x14_32;
    v24 = (v17 ^ v9) + v21;
    v25 = v23 * v24;
    if (v25 == 0) {
        v26 = 1 - v23;
        v27 = v24;
    } else {
        v28 = (uint16_t)v25 - (v25 >> 16);
        v26 = v28;
        v27 = v28 >> 16;
    }
    v29 = v26 - v27;
    v30 = v21 + v29;
    v31 = v29 ^ v11;
    v32 = a2->f0x18_32;
    v33 = v32 * v31;
    if (v33 == 0) {
        v34 = 1 - v32;
        v35 = v31;
    } else {
        v36 = (uint16_t)v33 - (v33 >> 16);
        v34 = v36;
        v35 = v36 >> 16;
    }
    v37 = a2->f0x24_32;
    v38 = v34 - v35;
    v39 = (v29 ^ v12) + a2->f0x1c_32;
    v40 = (v30 ^ v9) + a2->f0x20_32;
    v41 = v17 ^ v30;
    v42 = v37 * v41;
    if (v42 == 0) {
        v43 = 1 - v37;
        v44 = v41;
    } else {
        v45 = (uint16_t)v42 - (v42 >> 16);
        v43 = v45;
        v44 = v45 >> 16;
    }
    v46 = a2->f0x28_32;
    v47 = v43 - v44;
    v48 = v40 ^ v38;
    v49 = v46 * v48;
    if (v49 == 0) {
        v50 = 1 - v46;
        v51 = v48;
    } else {
        v52 = (uint16_t)v49 - (v49 >> 16);
        v50 = v52;
        v51 = v52 >> 16;
    }
    v53 = a2->f0x2c_32;
    v54 = v50 - v51;
    v55 = (v47 ^ v39) + v54;
    v56 = v53 * v55;
    if (v56 == 0) {
        v57 = 1 - v53;
        v58 = v55;
    } else {
        v59 = (uint16_t)v56 - (v56 >> 16);
        v57 = v59;
        v58 = v59 >> 16;
    }
    v60 = v57 - v58;
    v61 = v54 + v60;
    v62 = v60 ^ v38;
    v63 = a2->f0x30_32;
    v64 = v63 * v62;
    if (v64 == 0) {
        v65 = 1 - v63;
        v66 = v62;
    } else {
        v67 = (uint16_t)v64 - (v64 >> 16);
        v65 = v67;
        v66 = v67 >> 16;
    }
    v68 = a2->f0x3c_32;
    v69 = v65 - v66;
    v70 = (v60 ^ v40) + a2->f0x34_32;
    v71 = (v61 ^ v39) + a2->f0x38_32;
    v72 = v47 ^ v61;
    v73 = v68 * v72;
    if (v73 == 0) {
        v74 = 1 - v68;
        v75 = v72;
    } else {
        v76 = (uint16_t)v73 - (v73 >> 16);
        v74 = v76;
        v75 = v76 >> 16;
    }
    v77 = a2->f0x40_32;
    v78 = v74 - v75;
    v79 = v71 ^ v69;
    v80 = v77 * v79;
    if (v80 == 0) {
        v81 = 1 - v77;
        v82 = v79;
    } else {
        v83 = (uint16_t)v80 - (v80 >> 16);
        v81 = v83;
        v82 = v83 >> 16;
    }
    v84 = a2->f0x44_32;
    v85 = v81 - v82;
    v86 = (v78 ^ v70) + v85;
    v87 = v84 * v86;
    if (v87 == 0) {
        v88 = 1 - v84;
        v89 = v86;
    } else {
        v90 = (uint16_t)v87 - (v87 >> 16);
        v88 = v90;
        v89 = v90 >> 16;
    }
    v91 = v88 - v89;
    v92 = v85 + v91;
    v93 = v91 ^ v69;
    v94 = a2->f0x48_32;
    v95 = v94 * v93;
    if (v95 == 0) {
        v96 = 1 - v94;
        v97 = v93;
    } else {
        v98 = (uint16_t)v95 - (v95 >> 16);
        v96 = v98;
        v97 = v98 >> 16;
    }
    v99 = a2->f0x54_32;
    v100 = v96 - v97;
    v101 = (v91 ^ v71) + a2->f0x4c_32;
    v102 = (v92 ^ v70) + a2->f0x50_32;
    v103 = v78 ^ v92;
    v104 = v99 * v103;
    if (v104 == 0) {
        v105 = 1 - v99;
        v106 = v103;
    } else {
        v107 = (uint16_t)v104 - (v104 >> 16);
        v105 = v107;
        v106 = v107 >> 16;
    }
    v108 = a2->f0x58_32;
    v109 = v105 - v106;
    v110 = v102 ^ v100;
    v111 = v108 * v110;
    if (v111 == 0) {
        v112 = 1 - v108;
        v113 = v110;
    } else {
        v114 = (uint16_t)v111 - (v111 >> 16);
        v112 = v114;
        v113 = v114 >> 16;
    }
    v115 = a2->f0x5c_32;
    v116 = v112 - v113;
    v117 = (v109 ^ v101) + v116;
    v118 = v115 * v117;
    if (v118 == 0) {
        v119 = 1 - v115;
        v120 = v117;
    } else {
        v121 = (uint16_t)v118 - (v118 >> 16);
        v119 = v121;
        v120 = v121 >> 16;
    }
    v122 = v119 - v120;
    v123 = v116 + v122;
    v124 = v122 ^ v100;
    v125 = a2->f0x60_32;
    v126 = v125 * v124;
    if (v126 == 0) {
        v127 = 1 - v125;
        v128 = v124;
    } else {
        v129 = (uint16_t)v126 - (v126 >> 16);
        v127 = v129;
        v128 = v129 >> 16;
    }
    v130 = a2->f0x6c_32;
    v131 = v127 - v128;
    v132 = (v122 ^ v102) + a2->f0x64_32;
    v133 = (v123 ^ v101) + a2->f0x68_32;
    v134 = v109 ^ v123;
    v135 = v130 * v134;
    if (v135 == 0) {
        v136 = 1 - v130;
        v137 = v134;
    } else {
        v138 = (uint16_t)v135 - (v135 >> 16);
        v136 = v138;
        v137 = v138 >> 16;
    }
    v139 = a2->f0x70_32;
    v140 = v136 - v137;
    v141 = v133 ^ v131;
    v142 = v139 * v141;
    if (v142 == 0) {
        v143 = 1 - v139;
        v144 = v141;
    } else {
        v145 = (uint16_t)v142 - (v142 >> 16);
        v143 = v145;
        v144 = v145 >> 16;
    }
    v146 = a2->f0x74_32;
    v147 = v143 - v144;
    v148 = (v140 ^ v132) + v147;
    v149 = v146 * v148;
    if (v149 == 0) {
        v150 = 1 - v146;
        v151 = v148;
    } else {
        v152 = (uint16_t)v149 - (v149 >> 16);
        v150 = v152;
        v151 = v152 >> 16;
    }
    v153 = v150 - v151;
    v154 = v147 + v153;
    v155 = v153 ^ v131;
    v156 = a2->f0x78_32;
    v157 = v156 * v155;
    if (v157 == 0) {
        v158 = 1 - v156;
        v159 = v155;
    } else {
        v160 = (uint16_t)v157 - (v157 >> 16);
        v158 = v160;
        v159 = v160 >> 16;
    }
    v161 = a2->f0x84_32;
    v162 = v158 - v159;
    v163 = (v153 ^ v133) + a2->f0x7c_32;
    v164 = (v154 ^ v132) + a2->f0x80_32;
    v165 = v140 ^ v154;
    v166 = v161 * v165;
    if (v166 == 0) {
        v167 = 1 - v161;
        v168 = v165;
    } else {
        v169 = (uint16_t)v166 - (v166 >> 16);
        v167 = v169;
        v168 = v169 >> 16;
    }
    v170 = a2->f0x88_32;
    v171 = v167 - v168;
    v172 = v164 ^ v162;
    v173 = v170 * v172;
    if (v173 == 0) {
        v174 = 1 - v170;
        v175 = v172;
    } else {
        v176 = (uint16_t)v173 - (v173 >> 16);
        v174 = v176;
        v175 = v176 >> 16;
    }
    v177 = a2->f0x8c_32;
    v178 = v174 - v175;
    v179 = (v171 ^ v163) + v178;
    v180 = v177 * v179;
    if (v180 == 0) {
        v181 = 1 - v177;
        v182 = v179;
    } else {
        v183 = (uint16_t)v180 - (v180 >> 16);
        v181 = v183;
        v182 = v183 >> 16;
    }
    v184 = v181 - v182;
    v185 = v178 + v184;
    v186 = v184 ^ v162;
    v187 = a2->f0x90_32;
    v188 = v187 * v186;
    if (v188 == 0) {
        v189 = 1 - v187;
        v190 = v186;
    } else {
        v191 = (uint16_t)v188 - (v188 >> 16);
        v189 = v191;
        v190 = v191 >> 16;
    }
    v192 = a2->f0x9c_32;
    v193 = v189 - v190;
    v194 = (v184 ^ v164) + a2->f0x94_32;
    v195 = (v185 ^ v163) + a2->f0x98_32;
    v196 = v171 ^ v185;
    v197 = v192 * v196;
    if (v197 == 0) {
        v198 = 1 - v192;
        v199 = v196;
    } else {
        v200 = (uint16_t)v197 - (v197 >> 16);
        v198 = v200;
        v199 = v200 >> 16;
    }
    v201 = a2->f0xa0_32;
    v202 = v198 - v199;
    v203 = v195 ^ v193;
    v204 = v201 * v203;
    if (v204 == 0) {
        v205 = 1 - v201;
        v206 = v203;
    } else {
        v207 = (uint16_t)v204 - (v204 >> 16);
        v205 = v207;
        v206 = v207 >> 16;
    }
    v208 = a2->f0xa4_32;
    v209 = v205 - v206;
    v210 = (v202 ^ v194) + v209;
    v211 = v208 * v210;
    if (v211 == 0) {
        v212 = 1 - v208;
        v213 = v210;
    } else {
        v214 = (uint16_t)v211 - (v211 >> 16);
        v212 = v214;
        v213 = v214 >> 16;
    }
    v215 = v212 - v213;
    v216 = v209 + v215;
    v217 = v215 ^ v193;
    v218 = a2->f0xa8_32;
    v219 = v218 * v217;
    if (v219 == 0) {
        v220 = 1 - v218;
        v221 = v217;
    } else {
        v222 = (uint16_t)v219 - (v219 >> 16);
        v220 = v222;
        v221 = v222 >> 16;
    }
    v223 = a2->f0xb4_32;
    v224 = v220 - v221;
    v225 = (v215 ^ v195) + a2->f0xac_32;
    v226 = (v216 ^ v194) + a2->f0xb0_32;
    v227 = v202 ^ v216;
    v228 = v223 * v227;
    if (v228 == 0) {
        v229 = 1 - v223;
        v230 = v227;
    } else {
        v231 = (uint16_t)v228 - (v228 >> 16);
        v229 = v231;
        v230 = v231 >> 16;
    }
    v232 = a2->f0xb8_32;
    v233 = v229 - v230;
    v234 = v226 ^ v224;
    v235 = v232 * v234;
    if (v235 == 0) {
        v236 = 1 - v232;
        v237 = v234;
    } else {
        v238 = (uint16_t)v235 - (v235 >> 16);
        v236 = v238;
        v237 = v238 >> 16;
    }
    v239 = a2->f0xbc_32;
    v240 = v236 - v237;
    v241 = (v233 ^ v225) + v240;
    v242 = v239 * v241;
    if (v242 == 0) {
        v243 = 1 - v239;
        v244 = v241;
    } else {
        v245 = (uint16_t)v242 - (v242 >> 16);
        v243 = v245;
        v244 = v245 >> 16;
    }
    v246 = v243 - v244;
    v247 = v240 + v246;
    v248 = a2->f0xc0_32;
    v249 = v246 ^ v224;
    v250 = v248 * v249;
    if (v250 == 0) {
        v251 = 1 - v248;
        v252 = v249;
    } else {
        v253 = (uint16_t)v250 - (v250 >> 16);
        v251 = v253;
        v252 = v253 >> 16;
    }
    v254 = a2->f0xc4_32 + (v247 ^ v225);
    v255 = v233 ^ v247;
    v256 = a2->f0xcc_32;
    v257 = a2->f0xc8_32 + (v246 ^ v226);
    v258 = v256 * v255;
    if (v258 == 0) {
        v259 = 1 - v256;
        v260 = v255;
    } else {
        v261 = (uint16_t)v258 - (v258 >> 16);
        v259 = v261;
        v260 = v261 >> 16;
    }
    a1->f0x0_32 = v254 | ((v251 - v252) << 16);
    a1->f0x4_32 = (v257 << 16) | (uint16_t)(v259 - v260);
    return;
}
