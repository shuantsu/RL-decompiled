/* sub_14199e860 @ 0x14199e860
 * 7015 bytes, 174 blocks, 1544 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14199f822 sub_141991590
 *   0x14199f914 sub_141966650
 *   0x14199f949 sub_141991790
 *   0x14199faf7 (indirect)
 *   0x14199fb71 sub_1419a05a0
 *   0x14199fcaf sub_1419662e0
 *   0x14199fdea sub_1419649f0
 *   0x14199fe03 sub_1419649f0
 *   0x1419a00d7 sub_141965d00
 *   0x1419a0186 sub_1419667e0
 *   0x1419a02d4 (indirect)
 *   0x1419a0372 __security_check_cookie
 * structure: 83 ifs, 0 switches, 9 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 18 loads from read-only memory folded
 * globals:
 *   0x1420a6a80 g_1420a6a80 addr
 * interface:
 *   signature: i8@rax sub_14199e860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14199e860_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199e860_3) == 76, "");

struct s_14199e860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14199e860_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199e860_1) == 16, "");

struct s_14199e860_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199e860_2) == 76, "");

struct s_14199e860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5];
    union { uint32_t f0x5_32; float f0x5_f32; };
    union { uint32_t f0x9_32; float f0x9_f32; };
    union { uint32_t f0xd_32; float f0xd_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199e860_0) == 17, "");

struct s_14199e860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199e860_32) == 72, "");

struct s_14199e860_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199e860_33) == 12, "");

struct s_14199e860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5];
    union { uint32_t f0x5_32; float f0x5_f32; };
    union { uint32_t f0x9_32; float f0x9_f32; };
    union { uint32_t f0xd_32; float f0xd_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199e860_34) == 17, "");

struct s_14199e860_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199e860_35) == 12, "");

// 0x14199e860 sub_14199e860 (7015 bytes)
// likely: the result (heuristic)
int8_t sub_14199e860(struct s_14199e860_0 *a1, struct s_14199e860_1 *a2, struct s_14199e860_2 *a3, struct s_14199e860_3 *a4, uint64_t a5)
{
    void *v1, *v244, *v260, *v352, *v354;
    struct s_14199e860_32 *v2;
    uint32_t v3, v4, v138, v147, v149, v152, v159, v163, v170, v173, v180, v184, v185, v186, v190, v192,
        v193, v195, v197, v210, v216, v231, v243, v258, v272, v282, v283, v284, v285, v286, v287, v301,
        v302, v317, v318, v319, v320, v323, v324, v334, v364, v365, v366;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v127, v128, v129, v131, v132, v133, v134,
        v136, v137, v140, v141, v142, v143, v148, v154, v158, v165, v169, v175, v179, v204, v206, v208,
        v215, v217, v219, v221, v224, v225, v226, v227, v229, v230, v232, v233, v235, v236, v237, v238,
        v239, v240, v242, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257,
        v265, v266, v267, v268, v273, v274, v276, v277, v278, v279, v280, v281, v288, v289, v290, v291,
        v292, v293, v294, v295, v296, v297, v298, v299, v304, v305, v306, v307, v308, v309, v310, v311,
        v312, v313, v314, v315, v316, v321, v322, v326, v329, v330, v331, v332, v333, v335, v336, v337,
        v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v349, v350, v351, v353, v355, v356,
        v357, v358, v359, v360, v361, v362, v363;
    uint64_t v126, v130, v187, v188, v189, v191, v194, v196, v198, v199, v200, v201, v202, v211, v212,
        v213, v218, v223, v259, v261, v262, v263, v264, v303, v325, v327, v328, v348;
    bool v135, v145, v151, v156, v161, v167, v172, v177, v182, v220, v222;
    int32_t v139, v144, v146, v150, v153, v155, v157, v160, v162, v164, v166, v168, v171, v174, v176,
        v178, v181, v183;
    uint128_t v203, v205, v207, v209, v214, v228, v241, v269, v270, v271;
    struct s_14199e860_33 *v234;
    struct s_14199e860_34 *v275;
    struct s_14199e860_35 *v300;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_284;
    uint8_t local_280[8];
    uint32_t local_278;
    uint8_t local_270[8];
    uint32_t local_268;
    uint8_t local_264[8];
    uint8_t local_258[8];
    uint32_t local_250;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_238;
    uint8_t local_230[8];
    uint64_t local_228;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint8_t local_1ec[12];
    uint8_t local_1e0[24];
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[8];
    uint8_t local_1b0[16];
    uint8_t local_1a0[16];
    uint8_t local_190[16];
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;

    v1 = (void *)a5;
    v2 = (struct s_14199e860_32 *)a2->f0x8_64;
    *(ptr_u *)local_258 = a4;
    v3 = a4->f0x40_32;
    v4 = a4->f0x44_32;
    v5 = a4->f0x20_f32;
    v6 = a4->f0x1c_f32;
    v7 = a4->f0x24_f32;
    v8 = a4->f0x2c_f32;
    v9 = a4->f0x30_f32;
    v10 = a4->f0x38_f32;
    v11 = a4->f0x3c_f32;
    v12 = as_f32(a4->f0x48_32 ^ 0x80000000);
    *(ptr_u *)local_230 = a3;
    v13 = as_f32(v3 ^ 0x80000000);
    *(ptr_u *)local_280 = a1;
    v14 = as_f32(v4 ^ 0x80000000);
    local_228 = (uint64_t)v1;
    local_2c4 = 0;
    v15 = a4->f0x20_f32;
    v16 = v8 * v14 + a4->f0x28_f32 * v13;
    v17 = a4->f0x34_f32 * v13;
    local_290 = as_u32(v5 * v14 + v6 * v13 + v7 * v12);
    v18 = a3->f0x48_f32;
    v19 = a3->f0x44_f32;
    v20 = a3->f0x40_f32;
    v21 = a4->f0x34_f32 * v20;
    local_2b0 = as_u32(a4->f0x1c_f32 * v20);
    v22 = a4->f0x28_f32 * v20 + v8 * v19 + v9 * v18 + (v16 + v9 * v12);
    local_2b0 = as_u32(as_f32(local_2b0) + v15 * v19 + v7 * v18 + as_f32(local_290));
    v23 = a3->f0x3c_f32;
    v24 = a4->f0x28_f32;
    v25 = a4->f0x20_f32;
    local_2a8 = as_u32(v22);
    v26 = a3->f0x38_f32;
    v27 = a3->f0x34_f32;
    local_2ac = as_u32(v21 + v10 * v19 + v11 * v18 + (v10 * v14 + v17 + v11 * v12));
    v28 = a4->f0x1c_f32 * v27;
    local_2b8 = as_u32(v24 * v27);
    v29 = a4->f0x34_f32;
    v30 = v29 * v27;
    v31 = as_f32(local_2b8) + v8 * v26;
    local_2c8 = as_u32(v30);
    v32 = a4->f0x24_f32;
    local_2a4 = as_u32(v28 + v25 * v26 + v7 * v23);
    v33 = a3->f0x2c_f32;
    local_2b8 = as_u32(v31 + v9 * v23);
    v34 = a3->f0x30_f32;
    local_2c8 = as_u32(v30 + v10 * v26 + v11 * v23);
    v35 = a3->f0x28_f32;
    local_2c0 = as_u32(v35);
    v36 = v35 * v24;
    v37 = v35 * a4->f0x1c_f32 + v25 * v33;
    local_2b4 = as_u32(v36);
    local_2c0 = as_u32(v37);
    v38 = a3->f0x24_f32;
    local_2c0 = as_u32(as_f32(local_2c0) + v32 * v34);
    local_2bc = as_u32(v35 * v29 + v10 * v33 + v11 * v34);
    local_2b4 = as_u32(v36 + v8 * v33 + v9 * v34);
    v39 = a1->f0x9_f32;
    v40 = a1->f0x5_f32;
    v41 = a1->f0xd_f32;
    v42 = a3->f0x20_f32;
    v43 = a3->f0x1c_f32;
    v44 = v40 * -1.0f;
    v45 = v41 * -1.0f;
    v46 = v43 * a4->f0x1c_f32 + v42 * v25 + v38 * v32;
    v47 = as_f32(local_2a4);
    v48 = v43 * v24 + v42 * a4->f0x2c_f32 + v38 * v9;
    v49 = v39 * -1.0f;
    v50 = as_f32(local_2c0);
    v51 = as_f32(local_2bc);
    v52 = v45 * as_f32(local_2b8);
    v53 = v49 * as_f32(local_2b4);
    v54 = v43 * v29 + v42 * a4->f0x38_f32 + v38 * v11;
    local_2a0 = as_u32(v48);
    v55 = as_f32(local_2c8);
    local_298 = as_u32(v54);
    v56 = v48 * v44 + v53 + v52 + as_f32(local_2a8);
    local_29c = as_u32(v46);
    local_1c8 = as_u32(v44);
    local_1c4 = as_u32(v49);
    local_1c0 = as_u32(v45);
    local_290 = as_u32(v56);
    v57 = v46 * v44 + v50 * v49 + v47 * v45 + as_f32(local_2b0);
    local_1bc = as_u32(v44);
    v58 = v54 * v44 + v51 * v49 + v55 * v45 + as_f32(local_2ac);
    *(float_u *)local_1b8 = v49;
    *(float_u *)&local_1b8[4] = v41;
    *(float_u *)local_1b0 = v44;
    *(float_u *)&local_1b0[4] = v39;
    *(float_u *)&local_1b0[8] = v45;
    *(float_u *)&local_1b0[12] = v44;
    *(float_u *)local_1a0 = v39;
    *(float_u *)&local_1a0[4] = v41;
    *(float_u *)&local_1a0[8] = v40;
    *(float_u *)&local_1a0[12] = v49;
    *(float_u *)local_190 = v45;
    *(float_u *)&local_190[4] = v40;
    *(float_u *)&local_190[8] = v49;
    *(float_u *)&local_190[12] = v41;
    local_180 = as_u32(v40);
    local_17c = as_u32(v39);
    local_178 = as_u32(v45);
    local_174 = as_u32(v40);
    local_170 = as_u32(v39);
    local_16c = as_u32(v41);
    v59 = as_f32(local_2c0);
    v60 = as_f32(local_2bc);
    v61 = as_f32(local_2c8);
    v62 = as_f32(local_29c) * v44;
    v63 = as_f32(local_298) * v44;
    v64 = as_f32(local_2a0) * v44 + v49 * as_f32(local_2b4);
    local_28c = as_u32(v58);
    local_154 = as_u32(v56);
    v65 = v39 * as_f32(local_2b4);
    v66 = v41 * as_f32(local_2b8);
    local_150 = as_u32(v58);
    v67 = v45 * as_f32(local_2b8);
    v68 = as_f32(local_2c0);
    v69 = as_f32(local_2bc);
    v70 = as_f32(local_2a4) * v41;
    local_148 = as_u32(v64 + v66 + as_f32(local_2a8));
    v71 = as_f32(local_2a4);
    v72 = as_f32(local_2c8);
    v73 = as_f32(local_2a0) * v44 + v65;
    v74 = v63 + v60 * v49 + v61 * v41 + as_f32(local_2ac);
    v75 = v39 * as_f32(local_2b4);
    local_14c = as_u32(v62 + v59 * v49 + v70 + as_f32(local_2b0));
    v76 = as_f32(local_29c);
    v77 = v41 * as_f32(local_2b8);
    local_144 = as_u32(v74);
    v78 = as_f32(local_2c0);
    v79 = as_f32(local_298) * v44 + v69 * v39;
    v80 = as_f32(local_2bc);
    local_13c = as_u32(v73 + v67 + as_f32(local_2a8));
    v81 = as_f32(local_2a4);
    v82 = as_f32(local_2c8);
    v83 = as_f32(local_2a0) * v44;
    v84 = v76 * v44 + v68 * v39 + v71 * v45 + as_f32(local_2b0);
    v85 = v79 + v72 * v45 + as_f32(local_2ac);
    local_158 = as_u32(v57);
    local_140 = as_u32(v84);
    v86 = as_f32(local_29c);
    local_138 = as_u32(v85);
    v87 = as_f32(local_298);
    v88 = as_f32(local_2c0);
    v89 = v49 * as_f32(local_2b4);
    v90 = as_f32(local_2bc);
    v91 = as_f32(local_2a4) * v45;
    v92 = v45 * as_f32(local_2b8);
    v93 = v83 + v75 + v77 + as_f32(local_2a8);
    v94 = as_f32(local_298) * v44 + v80 * v39 + v82 * v41 + as_f32(local_2ac);
    v95 = as_f32(local_2c8) * v45;
    local_134 = as_u32(v86 * v44 + v78 * v39 + v81 * v41 + as_f32(local_2b0));
    v96 = as_f32(local_29c);
    local_12c = as_u32(v94);
    local_130 = as_u32(v93);
    v97 = v87 * v40;
    v98 = v49 * as_f32(local_2b4);
    v99 = as_f32(local_2bc);
    v100 = as_f32(local_2c0) * v49;
    v101 = as_f32(local_2a4);
    v102 = as_f32(local_2c8);
    v103 = v96 * v40 + v88 * v49 + v91 + as_f32(local_2b0);
    v104 = v41 * as_f32(local_2b8);
    v105 = v97 + v90 * v49 + v95 + as_f32(local_2ac);
    local_124 = as_u32(as_f32(local_2a0) * v40 + v89 + v92 + as_f32(local_2a8));
    v106 = as_f32(local_2a0);
    local_128 = as_u32(v103);
    v107 = as_f32(local_29c);
    local_120 = as_u32(v105);
    v108 = as_f32(local_2c0);
    v109 = as_f32(local_2a4) * v45;
    v110 = v45 * as_f32(local_2b8);
    v111 = v106 * v40 + v98 + v104 + as_f32(local_2a8);
    v112 = as_f32(local_2c8) * v45;
    local_11c = as_u32(v107 * v40 + v100 + v101 * v41 + as_f32(local_2b0));
    local_118 = as_u32(v111);
    local_114 = as_u32(v97 + v99 * v49 + v102 * v41 + as_f32(local_2ac));
    v113 = as_f32(local_29c) * v40;
    v114 = v39 * as_f32(local_2b4);
    v115 = v97 + as_f32(local_2bc) * v39;
    v116 = v41 * as_f32(local_2b8);
    v117 = as_f32(local_2c0);
    v118 = as_f32(local_2c8) * v41;
    v119 = as_f32(local_2a4);
    v120 = v115 + v112 + as_f32(local_2ac);
    local_10c = as_u32(as_f32(local_2a0) * v40 + v39 * as_f32(local_2b4) + v110 + as_f32(local_2a8));
    v121 = v113 + v108 * v39 + v109 + as_f32(local_2b0);
    v122 = as_f32(local_2a0) * v40;
    local_108 = as_u32(v120);
    local_110 = as_u32(v121);
    v123 = as_f32(local_290);
    local_100 = as_u32(v122 + v114 + v116 + as_f32(local_2a8));
    v124 = as_f32(local_28c);
    v125 = v113 + v117 * v39 + v119 * v41 + as_f32(local_2b0);
    local_fc = as_u32(v115 + v118 + as_f32(local_2ac));
    local_104 = as_u32(v125);
    v126 = (uint64_t)&local_148;
    v127 = v57;
    v128 = v123;
    v129 = v124;
    v130 = 7;
    do {
        v131 = *(float_u *)(v126 - 4);
        v132 = *(float_u *)v126;
        v57 = f32_min_x86(v131, v57);
        v127 = f32_max_x86(v131, v127);
        v123 = f32_min_x86(v132, v123);
        v133 = *(float_u *)(v126 + 4);
        v128 = f32_max_x86(v132, v128);
        v126 = v126 + 12;
        v124 = f32_min_x86(v133, v124);
        v129 = f32_max_x86(v133, v129);
        v130 = v130 - 1;
    } while (v130 != 0);
    v134 = v2->f0x40_f32;
    if (v134 >= 0.0f) {
        if (v134 > 0.0f && v123 > v134) {
            return 0;
        }
    } else if (!(v128 >= v134)) {
        return 0;
    }
    v135 = v134 > 0.0f;
    if (v135 || !(0.0f >= v2->f0x44_f32)) {
        v136 = 3.4028235e38f;
    } else {
        v136 = -3.4028235e38f;
    }
    v137 = v2->f0xc_f32;
    v138 = v2->f0x24_32;
    v139 = v138 - 2;
    v140 = v2->f0x10_f32;
    v141 = 1.0f / v137;
    v142 = 1.0f / v140;
    if (v137 >= 0.0f) {
        v143 = v57 * v141;
        v144 = f32_to_i32_trunc(v143);
        if (v144 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v144)), v143)) {
                v145 = (int32_t)as_u32(v143) < 0;
                v143 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v144 - ((uint32_t)(((uint8_t)v145 << 1) | v145) & 1))));
            }
        }
        v146 = f32_to_i32_trunc(v143);
        if (v139 < v146) {
            v147 = v139;
        } else {
            v147 = v146 < 0 ? 0 : v146;
        }
        v148 = v127 * v141;
        v149 = v138 - 1;
        local_28c = v149;
        v150 = f32_to_i32_trunc(v148);
        if (v150 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v150)), v148)) {
                v151 = (int32_t)as_u32(v148) < 0;
                v148 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v150 + (((uint32_t)(((uint8_t)v151 << 1) | v151) & 1) ^ 1))));
            }
        }
        v152 = v149;
        v153 = f32_to_i32_trunc(v148);
    } else {
        v154 = v127 * v141;
        v155 = f32_to_i32_trunc(v154);
        if (v155 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v155)), v154)) {
                v156 = (int32_t)as_u32(v154) < 0;
                v154 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v155 - ((uint32_t)(((uint8_t)v156 << 1) | v156) & 1))));
            }
        }
        v157 = f32_to_i32_trunc(v154);
        if (v139 < v157) {
            v147 = v139;
        } else {
            v147 = v157 < 0 ? 0 : v157;
        }
        v158 = v57 * v141;
        v159 = v138 - 1;
        local_28c = v159;
        v160 = f32_to_i32_trunc(v158);
        if (v160 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v160)), v158)) {
                v161 = (int32_t)as_u32(v158) < 0;
                v158 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v160 + (((uint32_t)(((uint8_t)v161 << 1) | v161) & 1) ^ 1))));
            }
        }
        v152 = v159;
        v153 = f32_to_i32_trunc(v158);
    }
    if ((int32_t)v152 >= v153) {
        v162 = v153 < 0 ? 0 : v153;
        local_28c = v162;
        v152 = v162;
    }
    v163 = v2->f0x28_32;
    v164 = v163 - 2;
    local_288 = v164;
    if (v140 >= 0.0f) {
        v165 = v124 * v142;
        v166 = f32_to_i32_trunc(v165);
        if (v166 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v166)), v165)) {
                v167 = (int32_t)as_u32(v165) < 0;
                v165 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v166 - ((uint32_t)(((uint8_t)v167 << 1) | v167) & 1))));
            }
        }
        v168 = f32_to_i32_trunc(v165);
        if (v164 >= v168) {
            local_288 = v168 < 0 ? 0 : v168;
        }
        v169 = v129 * v142;
        v170 = v163 - 1;
        local_294 = v170;
        v171 = f32_to_i32_trunc(v169);
        if (v171 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v171)), v169)) {
                v172 = (int32_t)as_u32(v169) < 0;
                v169 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v171 + (((uint32_t)(((uint8_t)v172 << 1) | v172) & 1) ^ 1))));
            }
        }
        v173 = v170;
        v174 = f32_to_i32_trunc(v169);
    } else {
        v175 = v129 * v142;
        v176 = f32_to_i32_trunc(v175);
        if (v176 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v176)), v175)) {
                v177 = (int32_t)as_u32(v175) < 0;
                v175 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v176 - ((uint32_t)(((uint8_t)v177 << 1) | v177) & 1))));
            }
        }
        v178 = f32_to_i32_trunc(v175);
        if (v164 >= v178) {
            local_288 = v178 < 0 ? 0 : v178;
        }
        v179 = v124 * v142;
        v180 = v163 - 1;
        local_294 = v180;
        v181 = f32_to_i32_trunc(v179);
        if (v181 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v181)), v179)) {
                v182 = (int32_t)as_u32(v179) < 0;
                v179 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v181 + (((uint32_t)(((uint8_t)v182 << 1) | v182) & 1) ^ 1))));
            }
        }
        v173 = v180;
        v174 = f32_to_i32_trunc(v179);
    }
    if ((int32_t)v173 >= v174) {
        v183 = v174 < 0 ? 0 : v174;
        local_294 = v183;
        v173 = v183;
    }
    if (v147 > v152) {
        v184 = 0;
    } else {
        v185 = local_288;
        v186 = v163 * v147;
        local_290 = v186;
        v187 = v152 - v147 + 1;
        *(uint64_u *)local_270 = v187;
        v188 = v185 + 2 + v186;
        v189 = v186;
        v190 = v163;
        v174 = v187;
        do {
            if (v185 > v173) {
                v191 = v187;
                goto continue_b84;
            }
            v192 = v173 - v185;
            v193 = v192 + 1;
            if (v193 < 4) {
                v194 = v185;
                v174 = v193;
            } else {
                v195 = v2->f0x30_32;
                v196 = v2->f0x38_64;
                v197 = v195 << 2;
                v198 = ((v192 - 3) >> 2) + 1;
                local_284 = v185 + (v198 << 2);
                v199 = (uint32_t)(v188 - 2) * v195;
                v200 = (uint32_t)(v188 - 1) * v195;
                v201 = v195 * (uint32_t)v188;
                v202 = (uint32_t)(v188 + 1) * v195;
                for (;;) {
                    v203 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v199 + v196));
                    if (v135 || !(0.0f >= v2->f0x44_f32)) {
                        v204 = f32_min_x86(as_f32((uint32_t)v203), v136);
                    } else {
                        v204 = f32_max_x86(as_f32((uint32_t)v203), v136);
                    }
                    v205 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v200 + v196));
                    if (v135 || !(0.0f >= v2->f0x44_f32)) {
                        v206 = f32_min_x86(as_f32((uint32_t)v205), v204);
                    } else {
                        v206 = f32_max_x86(as_f32((uint32_t)v205), v204);
                    }
                    v207 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v201 + v196));
                    if (v135 || !(0.0f >= v2->f0x44_f32)) {
                        v208 = f32_min_x86(as_f32((uint32_t)v207), v206);
                    } else {
                        v208 = f32_max_x86(as_f32((uint32_t)v207), v206);
                    }
                    v209 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v202 + v196));
                    if (v135 || !(0.0f >= v2->f0x44_f32)) {
                        v136 = f32_min_x86(as_f32((uint32_t)v209), v208);
                    } else {
                        v136 = f32_max_x86(as_f32((uint32_t)v209), v208);
                    }
                    if (v198 != 1) {
                        v199 = (uint32_t)v199 + v197;
                        v200 = (uint32_t)v200 + v197;
                        v201 = (uint32_t)v201 + v197;
                        v202 = (uint32_t)v202 + v197;
                        v198 = v198 - 1;
                    } else {
                        break;
                    }
                }
                v194 = local_284;
                v173 = local_294;
                v189 = local_290;
                v190 = v2->f0x28_32;
                v187 = *(uint64_u *)local_270;
                v174 = v202;
            }
            if ((uint32_t)v194 > v173) {
                v191 = v187;
                goto continue_b84;
            }
            v210 = v2->f0x30_32;
            v211 = v2->f0x38_64;
            v212 = (uint32_t)(v194 + v189) * v210;
            v213 = v173 - (uint32_t)v194 + 1;
            for (;;) {
                v214 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v212 + v211));
                if (v135 || !(0.0f >= v2->f0x44_f32)) {
                    v215 = f32_min_x86(as_f32((uint32_t)v214), v136);
                } else {
                    v215 = f32_max_x86(as_f32((uint32_t)v214), v136);
                }
                if (v213 != 1) {
                    v212 = (uint32_t)v212 + v210;
                    v136 = v215;
                    v213 = v213 - 1;
                } else {
                    break;
                }
            }
            v191 = v187;
            v173 = local_294;
            v136 = v215;
            v174 = v212;
        continue_b84:
            v216 = (uint32_t)v189 + v190;
            v187 = v191 - 1;
            local_290 = v216;
            *(uint64_u *)local_270 = v187;
            v188 = (uint32_t)v188 + v190;
            v189 = v216;
        } while (v191 != 1);
        v1 = (void *)local_228;
        a4 = *(ptr_u *)local_258;
        a3 = *(ptr_u *)local_230;
        v184 = local_2c4;
    }
    v217 = v136 * v2->f0x8_f32;
    if (v135 || !(0.0f >= v2->f0x44_f32)) {
        if (!(v128 >= v217)) {
            return 0;
        }
    } else if (v123 > v217) {
        return 0;
    }
    *(uint64_u *)local_270 = 8;
    v218 = 0;
    do {
        v219 = v2->f0x40_f32;
        v220 = v219 > 0.0f;
        if (v220 || !(0.0f >= v2->f0x44_f32)) {
            v221 = *(float_u *)((void *)&local_1f8 + v218 + 164);
            v222 = !(v221 > v217);
        } else {
            v221 = *(float_u *)((void *)&local_1f8 + v218 + 164);
            v222 = !(v217 > v221);
        }
        if (v222) goto continue_b109;
        v223 = (uint64_t)&local_1f8 + v218;
        v224 = *(float_u *)(v223 + 160);
        v225 = *(float_u *)(v223 + 168);
        v226 = v224 * v2->f0x18_f32;
        v227 = v225 * v2->f0x1c_f32;
        if (!(v226 >= 0.0f) || !(v227 >= 0.0f)) goto continue_b109;
        if (v226 >= (float)(int64_t)(uint64_t)(v2->f0x24_32 - 1) || v227 >= (float)(int64_t)(uint64_t)(v2->f0x28_32 - 1)) goto continue_b109;
        v228 = sub_141991590(v2, v226, v227);
        v229 = v2->f0x44_f32;
        v230 = v221 - as_f32((uint32_t)v228) * v2->f0x8_f32;
        if (!f32_lessgreater(v229, 0.0f)) {
            if (!v220) {
                if (!(v230 > 0.0f)) goto L_14199f914;
                if (!(v219 > 0.0f)) {
                    v184 = local_2c4;
                    goto continue_b109;
                }
            }
            if (!(v230 > -0.0f)) {
                v184 = local_2c4;
                goto continue_b109;
            }
        } else {
            if (!(v229 > 0.0f)) {
                if (!(v230 > 0.0f) && v230 >= v229) goto L_14199f914;
                if (!(v229 > 0.0f)) {
                    v184 = local_2c4;
                    goto continue_b109;
                }
            }
            if (!(v230 > -0.0f)) {
                v184 = local_2c4;
                goto continue_b109;
            }
            if (v230 >= v229) {
                v184 = local_2c4;
                goto continue_b109;
            }
        }
    L_14199f914:
        v231 = (uint32_t)sub_141966650(v2, v224, v225);
        local_284 = v231;
        if (v231 == -1) {
            v184 = local_2c4;
        } else {
            v232 = v2->f0x1c_f32;
            v233 = v2->f0x18_f32;
            v234 = (struct s_14199e860_33 *)sub_141991790(v2, &local_248, v224 * v233, v225 * v232);
            v235 = v234->f0x4_f32 * v2->f0x20_f32;
            v236 = v233 * v234->f0x0_f32;
            v237 = v232 * v234->f0x8_f32;
            v238 = v235 * v235 + v236 * v236 + v237 * v237;
            if (!(v238 > 0.0f)) {
                v239 = 0.0f;
                v240 = 0.0f;
                v241 = 0;
            } else {
                v242 = 1.0f / f32_sqrt(v238);
                v239 = v242 * v236;
                v240 = v242 * v237;
                v241 = insert128(0x3f800000, as_u32(v242 * v235), 0, 32);
            }
            v243 = local_284;
            v244 = *(ptr_u *)v1;
            v245 = v240 * a4->f0x34_f32 + (v239 * a4->f0x1c_f32 + as_f32((uint32_t)v241) * a4->f0x28_f32);
            v246 = *(float_u *)(v223 + 48);
            v247 = v246 * a3->f0x1c_f32;
            v248 = v240 * a4->f0x3c_f32 + (v239 * a4->f0x24_f32 + as_f32((uint32_t)v241) * a4->f0x30_f32);
            v249 = *(float_u *)(v223 + 56);
            v250 = v246 * a3->f0x20_f32;
            v251 = v246 * a3->f0x24_f32;
            *(float_u *)local_264 = v240 * a4->f0x38_f32 + (v239 * a4->f0x20_f32 + as_f32((uint32_t)v241) * a4->f0x2c_f32);
            v252 = v249 * a3->f0x34_f32;
            *(float_u *)&local_264[4] = v248;
            v253 = v249 * a3->f0x38_f32;
            v254 = v249 * a3->f0x3c_f32;
            local_268 = as_u32(v245);
            v255 = *(float_u *)(v223 + 52);
            v256 = v252 + (v247 + v255 * a3->f0x28_f32) + a3->f0x40_f32;
            v257 = v254 + (v251 + v255 * a3->f0x30_f32) + a3->f0x48_f32;
            *(float_u *)&local_258[4] = v253 + (v250 + v255 * a3->f0x2c_f32) + a3->f0x44_f32;
            *(float_u *)local_258 = v256;
            local_250 = as_u32(v257);
            VTCALL(v244, 0)(v1, local_258, &local_268, insert128(v241, as_u32(as_f32((uint32_t)v241) * v230), 0, 32), 0, v243) /* likely */;
            v258 = local_2c4 + 1;
            local_2c4 = v258;
            v184 = v258;
        }
    continue_b109:
        v259 = *(uint64_u *)local_270;
        *(uint64_u *)local_270 = v259 - 1;
        v218 = v218 + 12;
    } while (v259 != 1);
    v260 = (void *)&g_1420a6a80;
    v261 = 12;
    do {
        v262 = *(uint8_t *)(v260 + 1);
        v263 = (uint64_t)&local_158 + (uint64_t)*(uint8_t *)v260 * 12;
        v264 = (uint64_t)&local_158 + v262 * 12;
        if (!(0.0f >= v2->f0x40_f32) || !f32_lessgreater(0.0f, v2->f0x44_f32)) {
            v265 = *(float_u *)(v263 + 4);
            if (!(v265 >= v217) && v217 > *(float_u *)(v264 + 4)) goto continue_b128;
        } else {
            v265 = *(float_u *)(v263 + 4);
            if (v265 > v217) {
                if (!(v217 >= *(float_u *)(v264 + 4))) goto continue_b128;
            }
        }
        v266 = *(float_u *)(v264 + 4) - v265;
        v267 = *(float_u *)(v264 + 8) - *(float_u *)(v263 + 8);
        v268 = *(float_u *)v264 - *(float_u *)v263;
        *(ptr_u *)local_1b8 = v1;
        local_1c4 = as_u32(v266);
        v269 = *(uint128_u *)&a4->f0x2c_32;
        local_180 = 0;
        local_1c0 = as_u32(v267);
        v270 = *(uint128_u *)&a4->f0x1c_32;
        local_1c8 = as_u32(v268);
        *(uint128_u *)local_1b0 = v270;
        v271 = *(uint128_u *)&a4->f0x3c_32;
        *(uint128_u *)local_1a0 = v269;
        *(uint128_u *)local_190 = v271;
        sub_1419a05a0(v2, v263, v264, &local_1c8, /*out rax*/ &v262);
        v272 = local_2c4 + local_180;
        local_2c4 = v272;
        v184 = v272;
    continue_b128:
        v260 = v260 + 2;
        v261 = v261 - 1;
    } while (v261 != 0);
    v273 = as_f32(local_298);
    v274 = as_f32(local_2a8 ^ 0x80000000);
    v275 = *(ptr_u *)local_280;
    v276 = as_f32(local_2c0);
    v277 = as_f32(local_2bc);
    v278 = as_f32(local_2c8);
    v279 = as_f32(local_2b0 ^ 0x80000000);
    v280 = as_f32(local_2ac ^ 0x80000000);
    local_284 = as_u32(v274 * as_f32(local_2a0) + as_f32(local_29c) * v279 + v273 * v280);
    v281 = v274 * as_f32(local_2b8) + as_f32(local_2a4) * v279;
    local_238 = as_u32(v274 * as_f32(local_2b4) + v276 * v279 + v277 * v280);
    local_2a8 = as_u32(v281 + v278 * v280);
    if (v147 > local_28c) {
        return v184 != 0;
    }
    v282 = local_244;
    v283 = local_248;
    v284 = local_294;
    v262 = local_288;
    v285 = local_28c;
    local_2b0 = local_240;
    local_2ac = v282;
    local_290 = v283;
    do {
        if ((uint32_t)v262 > v284) goto continue_b168;
        v286 = v262;
        do {
            v287 = v2->f0x28_32 * v147 + v286;
            if ((uint8_t)sub_1419662e0(v2, v287) == 0) {
                v184 = local_2c4;
            } else {
                v288 = as_f32(local_29c);
                v289 = as_f32(local_2a0);
                v290 = as_f32(local_2a4);
                v291 = (float)(int64_t)(uint64_t)v147 * v2->f0xc_f32;
                v292 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2->f0x30_32 * v287 + v2->f0x38_64))) * v2->f0x8_f32;
                v293 = (float)(int64_t)(uint64_t)v286 * v2->f0x10_f32;
                v294 = v292 * as_f32(local_2b4);
                *(float_u *)local_230 = v293;
                *(float_u *)local_258 = v292;
                v295 = v292 * as_f32(local_2b8);
                *(float_u *)local_270 = v291;
                v296 = v273 * v293 + (v288 * v291 + v292 * v289) + as_f32(local_284);
                v297 = v277 * v293 + (v276 * v291 + v294) + as_f32(local_238);
                local_208 = as_u32(v296);
                v298 = as_f32(as_u32(v296) & 0x7fffffff) - v275->f0x5_f32;
                v299 = v278 * v293 + (v290 * v291 + v295) + as_f32(local_2a8);
                local_204 = as_u32(v297);
                local_200 = as_u32(v299);
                if (!(v298 >= 0.0f) && !(as_f32(as_u32(v297) & 0x7fffffff) - v275->f0x9_f32 >= 0.0f) && !(as_f32(as_u32(v299) & 0x7fffffff) - v275->f0xd_f32 >= 0.0f)) {
                    if (!(0.0f >= v2->f0x40_f32) || !(0.0f >= v2->f0x44_f32)) {
                        v300 = (struct s_14199e860_35 *)sub_1419649f0(v2, local_1e0, v287);
                        v301 = v300->f0x4_32;
                        local_220 = v300->f0x0_32 ^ 0x80000000;
                        v302 = v300->f0x8_32;
                        local_21c = v301 ^ 0x80000000;
                        local_218 = v302 ^ 0x80000000;
                        v303 = (uint64_t)&local_220;
                    } else {
                        v303 = sub_1419649f0(v2, local_1ec, v287);
                    }
                    v304 = *(float_u *)v303;
                    v305 = *(float_u *)(v303 + 4);
                    v306 = *(float_u *)(v303 + 8);
                    v307 = v305 * v305 + v304 * v304 + v306 * v306;
                    if (!(v307 > 0.0f)) {
                        v308 = 0.0f;
                        v309 = 0.0f;
                        v310 = 0.0f;
                    } else {
                        v311 = 1.0f / f32_sqrt(v307);
                        v308 = v305 * v311;
                        v309 = v306 * v311;
                        v310 = v304 * v311;
                    }
                    v312 = as_f32(local_2a4);
                    v313 = as_f32(local_2bc) * v309;
                    v314 = as_f32(local_2c8) * v309;
                    v315 = as_f32(local_2c0) * v310 + v308 * as_f32(local_2b4);
                    local_294 = as_u32(v309);
                    v316 = v312 * v310 + v308 * as_f32(local_2b8);
                    v317 = as_u32(v315 + v313) ^ 0x80000000;
                    local_210 = v317;
                    v318 = as_u32(v288 * v310 + v308 * v289 + v273 * v309) ^ 0x80000000;
                    local_214 = v318;
                    v319 = as_u32(v316 + v314) ^ 0x80000000;
                    local_20c = v319;
                    v320 = 0;
                    v321 = -3.4028235e38f;
                    v322 = -3.4028235e38f;
                    v323 = 0xffffffff;
                    v324 = 0xfffffffe;
                    for (;;) {
                        v325 = v320 % 3;
                        if (v320 < 3) {
                            v326 = 1.0f;
                        } else {
                            v326 = -1.0f;
                        }
                        v327 = v325 << 2;
                        v328 = (uint64_t)&local_1f8 + v327;
                        v329 = *(float_u *)(v328 - 16);
                        v330 = v326 * *(float_u *)((void *)v275 + v327 + 5);
                        *(uint64_u *)local_264 = 0;
                        v331 = v326 * *(float_u *)(v328 - 28);
                        local_268 = 0;
                        *(float_u *)(v328 - 112) = v326;
                        v332 = (v329 - v330) * v326;
                        if (v332 >= 0.0f) break;
                        if (!(v331 > 0.0f)) goto continue_b154;
                        if (v332 > v321) {
                            local_290 = local_268;
                            local_2ac = *(uint32_u *)local_264;
                            local_2b0 = *(uint32_u *)&local_264[4];
                            v321 = v332;
                            v323 = v320;
                        }
                        v333 = v332 / v331;
                        if (v333 > v322) {
                            v322 = v333;
                            v324 = v320;
                        }
                    continue_b154:
                        v334 = v320 + 1;
                        if (v334 >= 6) {
                            if (v323 == v324) {
                                v318 = local_290;
                                v317 = local_2ac;
                                v319 = local_2b0;
                            }
                            v335 = as_f32(v318 ^ 0x80000000);
                            v336 = as_f32(v317 ^ 0x80000000);
                            v337 = as_f32(v319 ^ 0x80000000);
                            v338 = as_f32(local_2a0) * v335 + as_f32(local_2b4) * v336 + as_f32(local_2b8) * v337;
                            v339 = as_f32(local_298) * v335 + as_f32(local_2bc) * v336 + as_f32(local_2c8) * v337;
                            *(float_u *)local_280 = as_f32(local_29c) * v335 + as_f32(local_2c0) * v336 + v312 * v337;
                            *(float_u *)&local_280[4] = v338;
                            local_278 = as_u32(v339);
                            sub_141965d00(v2, local_280, v287);
                            v340 = *(float_u *)&local_280[4];
                            v341 = *(float_u *)local_280;
                            v342 = as_f32(local_278);
                            if (!(v340 * v308 + v341 * v310 + v342 * as_f32(local_294) >= 1.1920929e-7f)) break;
                            v343 = v340 * v340 + v341 * v341 + v342 * v342;
                            if (!(v343 > 0.0f)) {
                                v344 = 0.0f;
                                v345 = 0.0f;
                                v346 = 0.0f;
                            } else {
                                v347 = 1.0f / f32_sqrt(v343);
                                v344 = v341 * v347;
                                v345 = v340 * v347;
                                v346 = v342 * v347;
                            }
                            *(float_u *)local_280 = v344;
                            *(float_u *)&local_280[4] = v345;
                            local_278 = as_u32(v346);
                            v348 = sub_1419667e0(v2, v287);
                            v349 = *(float_u *)&local_280[4];
                            v350 = *(float_u *)local_280;
                            v351 = as_f32(local_278);
                            v352 = (void *)local_228;
                            v353 = a4->f0x24_f32;
                            v354 = *(ptr_u *)v352;
                            v355 = a4->f0x1c_f32;
                            v356 = a4->f0x20_f32;
                            v357 = *(float_u *)local_270;
                            v358 = v353 * v350 + v349 * a4->f0x30_f32 + v351 * a4->f0x3c_f32;
                            v359 = v355 * v350 + v349 * a4->f0x28_f32 + v351 * a4->f0x34_f32;
                            local_1f4 = as_u32(v356 * v350 + v349 * a4->f0x2c_f32 + v351 * a4->f0x38_f32);
                            local_1f0 = as_u32(v358);
                            v360 = *(float_u *)local_258;
                            local_1f8 = as_u32(v359);
                            v361 = *(float_u *)local_230;
                            v362 = v356 * v357 + v360 * a4->f0x2c_f32 + v361 * a4->f0x38_f32 + a4->f0x44_f32;
                            v363 = v353 * v357 + v360 * a4->f0x30_f32 + v361 * a4->f0x3c_f32 + a4->f0x48_f32;
                            local_248 = as_u32(v355 * v357 + v360 * a4->f0x28_f32 + v361 * a4->f0x34_f32 + a4->f0x40_f32);
                            local_244 = as_u32(v362);
                            local_240 = as_u32(v363);
                            VTCALL(v354, 0)(v352, &local_248, &local_1f8, v352, 0, (uint32_t)v348) /* likely */;
                            v364 = local_2c4 + 1;
                            v273 = as_f32(local_298);
                            local_2c4 = v364;
                            v276 = as_f32(local_2c0);
                            v277 = as_f32(local_2bc);
                            v278 = as_f32(local_2c8);
                            v184 = v364;
                            goto continue_b166;
                        }
                        v320 = v334;
                    }
                    v273 = as_f32(local_298);
                    v276 = as_f32(local_2c0);
                }
                v277 = as_f32(local_2bc);
                v278 = as_f32(local_2c8);
                v184 = local_2c4;
            }
        continue_b166:
            v365 = v286 + 1;
            v286 = v365;
        } while (v286 <= v284);
        v285 = local_28c;
        v262 = local_288;
    continue_b168:
        v366 = v147 + 1;
        v147 = v366;
    } while (v147 <= v285);
    return v184 != 0;
}
