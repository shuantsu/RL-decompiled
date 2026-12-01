/* sub_140095c20 @ 0x140095c20
 * 1598 bytes, 1 blocks, 351 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140095c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140095c20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095c20_1) == 64, "");

struct s_140095c20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095c20_0) == 64, "");

struct s_140095c20_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095c20_2) == 64, "");

// 0x140095c20 sub_140095c20 (1598 bytes)
// likely: that there is no result (heuristic)
void sub_140095c20(struct s_140095c20_0 *a1, struct s_140095c20_1 *a2, struct s_140095c20_2 *a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v39, v40, v41,
        v42, v44, v45, v46, v47, v49, v50, v51, v52, v54, v55, v56, v57, v59, v60, v61, v62, v64, v65,
        v66, v67, v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v82, v83, v84, v85, v87, v88,
        v89, v90, v92, v93, v94, v95, v97, v98, v99, v100, v102, v103, v104, v106, v107, v108, v109, v110,
        v111, v112, v114, v115, v116, v117, v118, v119, v121, v122, v123, v124, v125, v126, v128, v129,
        v130, v131, v132, v133, v135, v136, v137, v138, v139, v140, v142, v143, v144, v145, v146, v148,
        v149, v150, v151, v152, v153, v154, v156, v157, v158, v159, v160, v161, v163, v164, v165, v166,
        v167, v168, v170, v171, v172, v173, v174, v175, v177, v178, v179, v180, v181, v183, v184, v185,
        v186, v187, v188, v189, v191, v192, v193, v194, v195, v196, v198, v199, v200, v201, v202, v203,
        v205, v206, v207, v208, v209, v211, v212, v213, v214, v215, v216, v217, v219, v220, v221, v222,
        v223, v224, v226, v227, v228, v229, v230, v232, v233, v234, v235, v236, v237, v238, v240, v241,
        v242, v243, v244, v246, v247, v248, v249;
    bool v33, v38, v43, v48, v53, v58, v63, v68, v76, v81, v86, v91, v96, v101, v105, v113, v120, v127,
        v134, v141, v147, v155, v162, v169, v176, v182, v190, v197, v204, v210, v218, v225, v231, v239,
        v245;

    v1 = a2->f0x0_64;
    v2 = a3->f0x30_64;
    v3 = mulhi_u64(v1, v2);
    v4 = a2->f0x8_64;
    v5 = a3->f0x28_64;
    v6 = mulhi_u64(v4, v5);
    v7 = v3 + v6;
    v8 = a2->f0x10_64;
    v9 = a3->f0x20_64;
    v10 = mulhi_u64(v8, v9);
    v11 = v7 + v10;
    v12 = a2->f0x18_64;
    v13 = a3->f0x18_64;
    v14 = mulhi_u64(v12, v13);
    v15 = v11 + v14;
    v16 = a2->f0x20_64;
    v17 = a3->f0x10_64;
    v18 = mulhi_u64(v16, v17);
    v19 = v15 + v18;
    v20 = a2->f0x28_64;
    v21 = a3->f0x8_64;
    v22 = mulhi_u64(v20, v21);
    v23 = v19 + v22;
    v24 = a2->f0x30_64;
    v25 = a3->f0x0_64;
    v26 = mulhi_u64(v24, v25);
    v27 = v23 + v26;
    v28 = add_carry_u64(v3, v6) + (uint64_t)add_carry_u64(v7, v10) + add_carry_u64(v11, v14) + add_carry_u64(v15, v18) + add_carry_u64(v19, v22) + add_carry_u64(v23, v26);
    v29 = a3->f0x38_64;
    v30 = v1 * v29;
    v31 = mulhi_u64(v1, v29);
    v32 = v27 + v30;
    v33 = add_carry_u64(v27, v30);
    v34 = v28 + v31 + v33;
    v35 = v4 * v2;
    v36 = mulhi_u64(v4, v2);
    v37 = v32 + v35;
    v38 = add_carry_u64(v32, v35);
    v39 = v34 + v36 + v38;
    v40 = v8 * v5;
    v41 = mulhi_u64(v8, v5);
    v42 = v37 + v40;
    v43 = add_carry_u64(v37, v40);
    v44 = v39 + v41 + v43;
    v45 = v12 * v9;
    v46 = mulhi_u64(v12, v9);
    v47 = v42 + v45;
    v48 = add_carry_u64(v42, v45);
    v49 = v44 + v46 + v48;
    v50 = v16 * v13;
    v51 = mulhi_u64(v16, v13);
    v52 = v47 + v50;
    v53 = add_carry_u64(v47, v50);
    v54 = v49 + v51 + v53;
    v55 = v20 * v17;
    v56 = mulhi_u64(v20, v17);
    v57 = v52 + v55;
    v58 = add_carry_u64(v52, v55);
    v59 = v54 + v56 + v58;
    v60 = v24 * v21;
    v61 = mulhi_u64(v24, v21);
    v62 = v57 + v60;
    v63 = add_carry_u64(v57, v60);
    v64 = v59 + v61 + v63;
    v65 = a2->f0x38_64;
    v66 = v65 * v25;
    v67 = mulhi_u64(v65, v25);
    v68 = add_carry_u64(v62, v66);
    v69 = v64 + v67 + v68;
    v70 = v62 + v66 > a4;
    v71 = v69 + v70;
    v72 = adc_carry_u64(v28, v31, v33) + (uint64_t)adc_carry_u64(v34, v36, v38) + adc_carry_u64(v39, v41, v43) + adc_carry_u64(v44, v46, v48) + adc_carry_u64(v49, v51, v53) + adc_carry_u64(v54, v56, v58) + adc_carry_u64(v59, v61, v63) + adc_carry_u64(v64, v67, v68) + add_carry_u64(v69, v70);
    v73 = v4 * v29;
    v74 = mulhi_u64(v4, v29);
    v75 = v71 + v73;
    v76 = add_carry_u64(v71, v73);
    v77 = v72 + v74 + v76;
    v78 = v8 * v2;
    v79 = mulhi_u64(v8, v2);
    v80 = v75 + v78;
    v81 = add_carry_u64(v75, v78);
    v82 = v77 + v79 + v81;
    v83 = v12 * v5;
    v84 = mulhi_u64(v12, v5);
    v85 = v80 + v83;
    v86 = add_carry_u64(v80, v83);
    v87 = v82 + v84 + v86;
    v88 = v16 * v9;
    v89 = mulhi_u64(v16, v9);
    v90 = v85 + v88;
    v91 = add_carry_u64(v85, v88);
    v92 = v87 + v89 + v91;
    v93 = v20 * v13;
    v94 = mulhi_u64(v20, v13);
    v95 = v90 + v93;
    v96 = add_carry_u64(v90, v93);
    v97 = v92 + v94 + v96;
    v98 = v24 * v17;
    v99 = mulhi_u64(v24, v17);
    v100 = v95 + v98;
    v101 = add_carry_u64(v95, v98);
    v102 = v97 + v99 + v101;
    v103 = v65 * v21;
    v104 = mulhi_u64(v65, v21);
    v105 = add_carry_u64(v100, v103);
    v106 = v102 + v104 + v105;
    v107 = adc_carry_u64(v72, v74, v76) + (uint64_t)adc_carry_u64(v77, v79, v81) + adc_carry_u64(v82, v84, v86) + adc_carry_u64(v87, v89, v91) + adc_carry_u64(v92, v94, v96) + adc_carry_u64(v97, v99, v101) + adc_carry_u64(v102, v104, v105);
    a1->f0x0_64 = v100 + v103;
    v108 = a2->f0x10_64;
    v109 = a3->f0x38_64;
    v110 = v108 * v109;
    v111 = mulhi_u64(v108, v109);
    v112 = v106 + v110;
    v113 = add_carry_u64(v106, v110);
    v114 = v107 + v111 + v113;
    v115 = a2->f0x18_64;
    v116 = a3->f0x30_64;
    v117 = v115 * v116;
    v118 = mulhi_u64(v115, v116);
    v119 = v112 + v117;
    v120 = add_carry_u64(v112, v117);
    v121 = v114 + v118 + v120;
    v122 = a2->f0x20_64;
    v123 = a3->f0x28_64;
    v124 = v122 * v123;
    v125 = mulhi_u64(v122, v123);
    v126 = v119 + v124;
    v127 = add_carry_u64(v119, v124);
    v128 = v121 + v125 + v127;
    v129 = a2->f0x28_64;
    v130 = a3->f0x20_64;
    v131 = v129 * v130;
    v132 = mulhi_u64(v129, v130);
    v133 = v126 + v131;
    v134 = add_carry_u64(v126, v131);
    v135 = v128 + v132 + v134;
    v136 = a2->f0x30_64;
    v137 = a3->f0x18_64;
    v138 = v136 * v137;
    v139 = mulhi_u64(v136, v137);
    v140 = v133 + v138;
    v141 = add_carry_u64(v133, v138);
    v142 = v135 + v139 + v141;
    v143 = a2->f0x38_64;
    v144 = a3->f0x10_64;
    v145 = v143 * v144;
    v146 = mulhi_u64(v143, v144);
    v147 = add_carry_u64(v140, v145);
    v148 = v142 + v146 + v147;
    v149 = adc_carry_u64(v107, v111, v113) + (uint64_t)adc_carry_u64(v114, v118, v120) + adc_carry_u64(v121, v125, v127) + adc_carry_u64(v128, v132, v134) + adc_carry_u64(v135, v139, v141) + adc_carry_u64(v142, v146, v147);
    a1->f0x8_64 = v140 + v145;
    v150 = a2->f0x18_64;
    v151 = a3->f0x38_64;
    v152 = v150 * v151;
    v153 = mulhi_u64(v150, v151);
    v154 = v148 + v152;
    v155 = add_carry_u64(v148, v152);
    v156 = v149 + v153 + v155;
    v157 = a2->f0x20_64;
    v158 = a3->f0x30_64;
    v159 = v157 * v158;
    v160 = mulhi_u64(v157, v158);
    v161 = v154 + v159;
    v162 = add_carry_u64(v154, v159);
    v163 = v156 + v160 + v162;
    v164 = a2->f0x28_64;
    v165 = a3->f0x28_64;
    v166 = v164 * v165;
    v167 = mulhi_u64(v164, v165);
    v168 = v161 + v166;
    v169 = add_carry_u64(v161, v166);
    v170 = v163 + v167 + v169;
    v171 = a2->f0x30_64;
    v172 = a3->f0x20_64;
    v173 = v171 * v172;
    v174 = mulhi_u64(v171, v172);
    v175 = v168 + v173;
    v176 = add_carry_u64(v168, v173);
    v177 = v170 + v174 + v176;
    v178 = a2->f0x38_64;
    v179 = a3->f0x18_64;
    v180 = v178 * v179;
    v181 = mulhi_u64(v178, v179);
    v182 = add_carry_u64(v175, v180);
    v183 = v177 + v181 + v182;
    v184 = adc_carry_u64(v149, v153, v155) + (uint64_t)adc_carry_u64(v156, v160, v162) + adc_carry_u64(v163, v167, v169) + adc_carry_u64(v170, v174, v176) + adc_carry_u64(v177, v181, v182);
    a1->f0x10_64 = v175 + v180;
    v185 = a2->f0x20_64;
    v186 = a3->f0x38_64;
    v187 = v185 * v186;
    v188 = mulhi_u64(v185, v186);
    v189 = v183 + v187;
    v190 = add_carry_u64(v183, v187);
    v191 = v184 + v188 + v190;
    v192 = a2->f0x28_64;
    v193 = a3->f0x30_64;
    v194 = v192 * v193;
    v195 = mulhi_u64(v192, v193);
    v196 = v189 + v194;
    v197 = add_carry_u64(v189, v194);
    v198 = v191 + v195 + v197;
    v199 = a2->f0x30_64;
    v200 = a3->f0x28_64;
    v201 = v199 * v200;
    v202 = mulhi_u64(v199, v200);
    v203 = v196 + v201;
    v204 = add_carry_u64(v196, v201);
    v205 = v198 + v202 + v204;
    v206 = a2->f0x38_64;
    v207 = a3->f0x20_64;
    v208 = v206 * v207;
    v209 = mulhi_u64(v206, v207);
    v210 = add_carry_u64(v203, v208);
    v211 = v205 + v209 + v210;
    v212 = adc_carry_u64(v184, v188, v190) + (uint64_t)adc_carry_u64(v191, v195, v197) + adc_carry_u64(v198, v202, v204) + adc_carry_u64(v205, v209, v210);
    a1->f0x18_64 = v203 + v208;
    v213 = a2->f0x28_64;
    v214 = a3->f0x38_64;
    v215 = v213 * v214;
    v216 = mulhi_u64(v213, v214);
    v217 = v211 + v215;
    v218 = add_carry_u64(v211, v215);
    v219 = v212 + v216 + v218;
    v220 = a2->f0x30_64;
    v221 = a3->f0x30_64;
    v222 = v220 * v221;
    v223 = mulhi_u64(v220, v221);
    v224 = v217 + v222;
    v225 = add_carry_u64(v217, v222);
    v226 = v219 + v223 + v225;
    v227 = a2->f0x38_64;
    v228 = a3->f0x28_64;
    v229 = v227 * v228;
    v230 = mulhi_u64(v227, v228);
    v231 = add_carry_u64(v224, v229);
    v232 = v226 + v230 + v231;
    v233 = adc_carry_u64(v212, v216, v218) + (uint64_t)adc_carry_u64(v219, v223, v225) + adc_carry_u64(v226, v230, v231);
    a1->f0x20_64 = v224 + v229;
    v234 = a2->f0x30_64;
    v235 = a3->f0x38_64;
    v236 = v234 * v235;
    v237 = mulhi_u64(v234, v235);
    v238 = v232 + v236;
    v239 = add_carry_u64(v232, v236);
    v240 = v233 + v237 + v239;
    v241 = a2->f0x38_64;
    v242 = a3->f0x30_64;
    v243 = v241 * v242;
    v244 = mulhi_u64(v241, v242);
    v245 = add_carry_u64(v238, v243);
    v246 = v240 + v244 + v245;
    a1->f0x28_64 = v238 + v243;
    v247 = a2->f0x38_64;
    v248 = a3->f0x38_64;
    v249 = v247 * v248;
    a1->f0x30_64 = v249 + v246;
    a1->f0x38_64 = mulhi_u64(v247, v248) + (adc_carry_u64(v233, v237, v239) + (uint64_t)adc_carry_u64(v240, v244, v245)) + add_carry_u64(v249, v246);
    return;
}
