/* sub_140273ed0 @ 0x140273ed0
 * 8819 bytes, 169 blocks, 1944 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402747b2 sqrtf (import)
 *   0x1402748e2 sqrtf (import)
 *   0x140274a12 sqrtf (import)
 *   0x140274b46 sqrtf (import)
 *   0x140274c77 sqrtf (import)
 *   0x140274d9f sqrtf (import)
 *   0x140274ed9 sqrtf (import)
 *   0x140275003 sqrtf (import)
 *   0x140275125 sqrtf (import)
 *   0x1402756c7 (indirect)
 *   0x140275b1e sub_14027a450
 *   0x140275db1 (indirect)
 *   0x140275e82 (indirect)
 *   0x140275f97 sub_1402738b0
 *   0x1402760b4 (indirect)
 *   0x1402760e5 __security_check_cookie
 * structure: 90 ifs, 0 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 30 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140273ed0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58 (unused), i64 a11@stack+0x60 (unused), i64 a12@stack+0x68)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 72 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140273ed0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273ed0_3) == 12, "");

struct s_140273ed0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273ed0_0) == 12, "");

struct s_140273ed0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273ed0_2) == 12, "");

struct s_140273ed0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273ed0_32) == 12, "");

struct s_140273ed0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273ed0_33) == 8, "");

struct s_140273ed0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[12];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273ed0_34) == 36, "");

struct s_140273ed0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140273ed0_35) == 12, "");

// 0x140273ed0 sub_140273ed0 (8819 bytes)
// likely: the result (heuristic)
int32_t sub_140273ed0(struct s_140273ed0_0 *a1, uint64_t a2, struct s_140273ed0_2 *a3, struct s_140273ed0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    uint64_t v1, v11, v12, v25, v27, v29, v31, v32, v34, v36, v37, v40, v77, v80, v103, v113, v255, v328,
        v333, v337, v338, v351, v352, v354, v368, v369, v381, v383, v402, v412, v415, v416, v417, v420,
        v421, v422, v423, v425, v426, v451, v452, v472, v478, v479, v480, v483, v494;
    float v2, v3, v4, v5, v6, v7, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26,
        v28, v30, v33, v35, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v59, v61, v62, v63, v64, v66, v70, v72, v73, v75, v78, v79, v81, v82, v84, v86,
        v87, v88, v89, v91, v92, v93, v94, v95, v96, v97, v99, v100, v101, v102, v104, v105, v108, v109,
        v112, v120, v121, v122, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v141, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v154,
        v155, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v171, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v185, v187, v189, v190, v191, v192,
        v193, v194, v195, v196, v198, v200, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v214, v215, v217, v218, v219, v220, v221, v222, v223, v224, v225, v227, v228, v229, v231,
        v232, v233, v235, v236, v237, v238, v239, v240, v242, v243, v244, v245, v247, v249, v254, v256,
        v257, v259, v260, v262, v263, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v276,
        v278, v280, v282, v285, v286, v287, v288, v289, v293, v295, v296, v297, v298, v301, v302, v303,
        v304, v305, v306, v308, v309, v310, v311, v313, v315, v316, v317, v319, v320, v321, v322, v323,
        v329, v331, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v355, v356, v358,
        v359, v360, v361, v362, v363, v364, v365, v366, v371, v372, v373, v375, v376, v377, v379, v380,
        v382, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399,
        v400, v401, v403, v404, v405, v406, v411, v413, v414, v427, v428, v429, v430, v431, v432, v434,
        v435, v436, v437, v438, v439, v440, v441, v448, v453, v455, v456, v457, v458, v465, v466, v467,
        v468, v474, v475, v476, v484, v485, v486, v487, v489, v490, v492, v496, v499;
    void *v10, *v250, *v251, *v252, *v253, *v261, *v264, *v275, *v277, *v279, *v281, *v283, *v284, *v291,
        *v292, *v294, *v299, *v300, *v312, *v314, *v318, *v326, *v357, *v370, *v374, *v378, *v384, *v418,
        *v433, *v443, *v462, *v473, *v477, *v481, *v488, *v491, *v497, *v500;
    struct s_140273ed0_32 *v13;
    uint128_t v57, v58, v60, v65, v67, v71, v74, v83, v85, v90, v98, v106, v107, v110, v111, v114, v115,
        v116, v117, v118, v119, v123, v140, v142, v153, v156, v170, v172, v184, v186, v188, v197, v199,
        v201, v213, v216, v226, v230, v234, v241, v246, v324, v325, v339, v498, v501;
    bool v68, v76, v332, v334, v410, v444, v454, v459;
    uint32_t v69, v330, v353, v367, v407, v408, v424, v461, v469, v470, v471, v493, v502, v503;
    struct s_140273ed0_33 *v248;
    struct s_140273ed0_34 *v258;
    struct s_140273ed0_35 *v290;
    int32_t v307, v409, v442, v445, v447, v460, v464;
    struct s_140273ed0_0 *v327, *v335, *v336;
    int64_t v419, v446, v449, v450, v463, v482, v495;
    uint8_t local_348[48];
    uint32_t local_318;
    uint32_t local_314;
    uint32_t local_310;
    uint8_t local_308[8];
    uint32_t local_300;
    uint32_t local_2fc;
    uint8_t local_2f8[16];
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint8_t local_2b8[16];
    uint8_t local_2a8[8];
    uint8_t local_2a0[8];
    uint8_t local_298[8];
    uint8_t local_290[8];
    uint8_t local_288[16];
    uint64_t local_278;
    uint8_t local_268[16];
    uint64_t local_258;
    uint8_t local_250[8];
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[16];
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[16];
    uint8_t local_178[4];
    uint8_t local_174[64];
    uint8_t local_134[4];
    uint8_t local_130[88];

    v1 = a2 + 4;
    v2 = a4->f0x4_f32 - a1->f0x4_f32;
    v3 = a4->f0x8_f32 - a1->f0x8_f32;
    v4 = a4->f0x0_f32 - a1->f0x0_f32;
    v5 = *(float_u *)a2;
    v6 = *(float_u *)(a2 + 16);
    v7 = *(float_u *)(a2 + 32);
    v8 = *(float_u *)(a2 + 36);
    v9 = *(float_u *)(a2 + 40);
    v10 = (void *)a13;
    local_278 = a7;
    local_1e8 = a8;
    v11 = a9;
    *(ptr_u *)local_250 = a4;
    v12 = a2 + 8;
    local_2dc = as_u32(v2);
    *(float_u *)local_308 = v3;
    local_1c0 = v11;
    v13 = (struct s_140273ed0_32 *)a6;
    v14 = *(float_u *)v1 * v4;
    local_258 = a2;
    local_2cc = as_u32(v4);
    local_1f8 = (uint64_t)v10;
    local_1f0 = v1;
    *(float_u *)local_290 = v6 * v2 + v5 * v4 + v7 * v3;
    v15 = *(float_u *)(a2 + 20);
    v16 = *(float_u *)v12 * v4;
    v17 = a3->f0x8_f32;
    local_2e8 = as_u32(v15 * v2 + v14 + v8 * v3);
    v18 = *(float_u *)(a2 + 24);
    v19 = v13->f0x0_f32 * 0.5f;
    v20 = v17 * 0.5f;
    local_2e0 = as_u32(v19);
    v21 = a3->f0x0_f32 * 0.5f;
    local_1c8 = as_u32(v20);
    local_2d8 = as_u32(v18 * v2 + v16 + v9 * v3);
    v22 = v13->f0x4_f32;
    local_2d4 = as_u32(v21);
    local_1d0 = as_u32(v21);
    v23 = a3->f0x4_f32 * 0.5f;
    v24 = v22 * 0.5f;
    *(float_u *)local_2a8 = v23;
    local_1cc = as_u32(v23);
    local_1e0 = as_u32(v19);
    local_300 = as_u32(v24);
    local_1dc = as_u32(v24);
    v25 = a5;
    v26 = v13->f0x8_f32 * 0.5f;
    v27 = v25 + 8;
    v28 = *(float_u *)v25 * *(float_u *)a2;
    v29 = v25 + 16;
    v30 = *(float_u *)v29 * v6;
    *(float_u *)local_2a0 = v26;
    local_1d8 = as_u32(v26);
    v31 = v25 + 32;
    v32 = v25 + 20;
    v33 = *(float_u *)v32 * v6;
    v34 = v25 + 36;
    v35 = *(float_u *)v34 * v7;
    local_2c0 = as_u32(v28 + v30 + *(float_u *)v31 * v7);
    v36 = v25 + 4;
    v37 = v25 + 24;
    v38 = *(float_u *)v37 * v6;
    v39 = *(float_u *)v29;
    v40 = v25 + 40;
    v41 = *(float_u *)v40 * v7;
    v42 = *(float_u *)v25 * *(float_u *)v1;
    local_2bc = as_u32(*(float_u *)v36 * *(float_u *)a2 + v33 + v35);
    v43 = *(float_u *)v27 * *(float_u *)a2 + v38 + v41;
    v44 = *(float_u *)v37 * v15;
    v45 = *(float_u *)v32 * v15;
    v46 = *(float_u *)v27;
    local_2c4 = as_u32(v42 + v39 * v15 + *(float_u *)v31 * v8);
    v47 = *(float_u *)v40 * v8;
    v48 = *(float_u *)v12;
    local_2d0 = as_u32(*(float_u *)v36 * *(float_u *)v1 + v45 + *(float_u *)v34 * v8);
    v49 = *(float_u *)v36 * v48;
    v50 = *(float_u *)v31 * v9;
    local_2e4 = as_u32(*(float_u *)v27 * *(float_u *)v1 + v44 + v47);
    v51 = *(float_u *)v25 * v48 + v39 * v18 + v50;
    v52 = v49 + *(float_u *)v32 * v18;
    v53 = *(float_u *)v34 * v9;
    *(float_u *)local_298 = v51;
    v54 = v52 + v53;
    local_2c8 = as_u32(v54);
    v55 = *(float_u *)v40 * v9;
    v56 = v46 * v48 + *(float_u *)v37 * v18;
    v57 = (uint128_t)local_2c0 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v58 = (uint128_t)local_2bc & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_u *)local_288 = v57;
    *(uint128_u *)local_238 = v58;
    *(uint128_u *)local_228 = (uint128_t)as_u32(v43) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v59 = v56 + v55;
    *(uint128_u *)local_268 = (uint128_t)local_2c4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v60 = (uint128_t)local_2d0 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_2fc = as_u32(v59);
    *(uint128_u *)local_248 = v60;
    *(uint128_u *)local_208 = (uint128_t)local_2e4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v61 = *(float_u *)local_2a0;
    *(uint128_u *)local_198 = (uint128_t)as_u32(v51) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v62 = as_f32(local_2d4);
    *(uint128_u *)local_218 = (uint128_t)as_u32(v54) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v63 = *(float_u *)local_290;
    *(uint128_u *)local_2b8 = (uint128_t)as_u32(v59) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v64 = *(float_u *)local_238;
    *(uint128_u *)local_2f8 = (uint128_t)as_u32(v63) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v65 = *(uint128_u *)local_2f8;
    v66 = as_f32((uint32_t)v65) - (as_f32((uint32_t)v57) * v19 + v62 + v64 * v24 + *(float_u *)local_228 * v61);
    v67 = insert128(v65, as_u32(v66), 0, 32);
    *(uint128_u *)local_2f8 = v67;
    if (v66 > 0.0f) {
        return 0;
    }
    v68 = !(v66 > -3.4028235e38f);
    if (v68) {
        v67 = 0xff7fffff;
        v69 = 0;
    } else {
        v69 = 0.0f > v63;
    }
    v70 = *(float_u *)local_2a8;
    v71 = local_2e8;
    v72 = v19 * *(float_u *)local_268 + v70;
    local_314 = v67;
    v73 = v61 * *(float_u *)local_208;
    *(uint128_u *)local_1b8 = v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v74 = *(uint128_u *)local_1b8;
    v75 = as_f32((uint32_t)v74) - (v72 + v24 * *(float_u *)local_248 + v73);
    if (v75 > 0.0f) {
        return 0;
    }
    v76 = as_f32((uint32_t)*(uint128_u *)local_2f8) > -3.4028235e38f;
    local_310 = v76;
    if (!(v75 > as_f32((uint32_t)v67))) {
        v77 = v76;
    } else {
        v78 = as_f32(local_2e8);
        local_310 = 2;
        v67 = insert128(v74, as_u32(v75), 0, 32);
        v77 = 2;
        v69 = 0.0f > v78;
    }
    v79 = v19 * *(float_u *)local_198;
    v80 = !(v75 > as_f32(local_314)) ? (v68 ? 0 : a2) : v1;
    *(uint128_u *)local_2f8 = (uint128_t)local_2d8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v81 = v61 * *(float_u *)local_2b8;
    v82 = v24 * *(float_u *)local_218;
    local_318 = v67;
    v83 = *(uint128_u *)local_2f8;
    v84 = as_f32((uint32_t)v83) - (v79 + v20 + v82 + v81);
    v85 = insert128(v83, as_u32(v84), 0, 32);
    *(uint128_u *)local_2f8 = v85;
    if (v84 > 0.0f) {
        return 0;
    }
    if (v84 > as_f32((uint32_t)v67)) {
        v86 = as_f32(local_2d8);
        local_310 = 3;
        v67 = v85;
        v77 = 3;
        v69 = 0.0f > v86;
    }
    v87 = v70 * *(float_u *)local_268;
    v88 = *(float_u *)v29 * as_f32(local_2dc) + *(float_u *)v25 * as_f32(local_2cc) + *(float_u *)v31 * *(float_u *)local_308;
    v89 = v20 * *(float_u *)local_198;
    local_314 = as_u32(v88);
    *(uint128_u *)local_1b8 = (uint128_t)as_u32(v88) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v90 = *(uint128_u *)local_1b8;
    v91 = as_f32((uint32_t)v90) - (v87 + v62 * *(float_u *)local_288 + v89 + v19);
    if (v91 > 0.0f) {
        return 0;
    }
    if (!(v91 > as_f32((uint32_t)v67))) {
        v25 = !(as_f32((uint32_t)*(uint128_u *)local_2f8) > as_f32(local_318)) ? v80 : v12;
    } else {
        v92 = as_f32(local_314);
        local_310 = 4;
        v67 = insert128(v90, as_u32(v91), 0, 32);
        v77 = 4;
        v69 = 0.0f > v92;
    }
    v93 = *(float_u *)local_308 * *(float_u *)v34;
    v94 = as_f32(local_2cc) * *(float_u *)v36 + as_f32(local_2dc) * *(float_u *)v32;
    local_314 = v67;
    v95 = v62 * *(float_u *)local_238;
    v96 = v94 + v93;
    v97 = v20 * *(float_u *)local_218;
    local_318 = as_u32(v96);
    v98 = (uint128_t)as_u32(v96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v99 = as_f32((uint32_t)v98) - (v70 * *(float_u *)local_248 + v95 + v97 + v24);
    if (v99 > 0.0f) {
        return 0;
    }
    if (v99 > as_f32((uint32_t)v67)) {
        v100 = as_f32(local_318);
        local_310 = 5;
        v67 = insert128(v98, as_u32(v99), 0, 32);
        v77 = 5;
        v69 = 0.0f > v100;
    }
    v101 = as_f32(local_2cc) * *(float_u *)v27;
    v102 = v70 * *(float_u *)local_208;
    v103 = !(v99 > as_f32(local_314)) ? v25 : v36;
    v104 = as_f32(local_2dc) * *(float_u *)v37;
    local_318 = v67;
    v105 = v101 + v104 + *(float_u *)local_308 * *(float_u *)v40;
    local_2cc = as_u32(v105);
    v106 = (uint128_t)as_u32(v105) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v107 = *(uint128_u *)local_2b8;
    v108 = as_f32((uint32_t)v106) - (v102 + v62 * *(float_u *)local_228 + v20 * as_f32((uint32_t)v107) + v61);
    if (v108 > 0.0f) {
        return 0;
    }
    if (v108 > as_f32((uint32_t)v67)) {
        v109 = as_f32(local_2cc);
        local_310 = 6;
        v67 = insert128(v106, as_u32(v108), 0, 32);
        v77 = 6;
        v69 = 0.0f > v109;
    }
    v110 = *(uint128_u *)local_288;
    v111 = *(uint128_u *)local_268;
    v112 = as_f32((uint32_t)v111) + 1e-5f;
    v113 = !(v108 > as_f32(local_318)) ? v103 : v27;
    *(uint64_u *)local_308 = v113;
    *(uint128_u *)local_2b8 = insert128(v107, as_u32(as_f32((uint32_t)v107) + 1e-5f), 0, 32);
    *(uint128_u *)local_288 = insert128(v110, as_u32(as_f32((uint32_t)v110) + 1e-5f), 0, 32);
    v114 = *(uint128_u *)local_238;
    *(uint128_u *)local_268 = insert128(v111, as_u32(v112), 0, 32);
    *(uint128_u *)local_238 = insert128(v114, as_u32(as_f32((uint32_t)v114) + 1e-5f), 0, 32);
    v115 = *(uint128_u *)local_228;
    *(uint128_u *)local_228 = insert128(v115, as_u32(as_f32((uint32_t)v115) + 1e-5f), 0, 32);
    v116 = *(uint128_u *)local_248;
    *(uint128_u *)local_248 = insert128(v116, as_u32(as_f32((uint32_t)v116) + 1e-5f), 0, 32);
    v117 = *(uint128_u *)local_208;
    *(uint128_u *)local_208 = insert128(v117, as_u32(as_f32((uint32_t)v117) + 1e-5f), 0, 32);
    v118 = *(uint128_u *)local_198;
    *(uint128_u *)local_198 = insert128(v118, as_u32(as_f32((uint32_t)v118) + 1e-5f), 0, 32);
    v119 = *(uint128_u *)local_218;
    v120 = v70 * *(float_u *)local_198;
    v121 = as_f32(local_2e8) * *(float_u *)local_298;
    *(uint128_u *)local_218 = insert128(v119, as_u32(as_f32((uint32_t)v119) + 1e-5f), 0, 32);
    v122 = as_f32(local_2d8) * as_f32(local_2c4) - v121;
    local_314 = as_u32(v122);
    v123 = (uint128_t)as_u32(v122) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v124 = as_f32((uint32_t)v123) - (v120 + v20 * v112 + v24 * *(float_u *)local_228 + v61 * *(float_u *)local_238);
    if (v124 > 1.1920929e-7f) {
        return 0;
    }
    v125 = *(float_u *)local_298;
    v126 = as_f32(as_u32(v125) ^ 0x80000000);
    local_318 = as_u32(v126);
    v127 = as_f32(local_2c4);
    v128 = 0.0f - v126 * v125 + v127 * v127;
    if (0.0f > v128) {
        v129 = as_f32((uint32_t)sqrtf(v113, v80, v27, v12) /* likely */);
        v113 = *(uint64_u *)local_308;
        v70 = *(float_u *)local_2a8;
        v61 = *(float_u *)local_2a0;
    } else {
        v129 = f32_sqrt(v128);
    }
    if (!(v129 > 1.1920929e-7f)) {
        v130 = 0.0f;
        v131 = 0.0f;
        v132 = 0.0f;
    } else {
        v133 = v124 / v129;
        *(uint64_u *)local_308 = v113;
        if (!(v133 * 1.05f > as_f32((uint32_t)v67))) {
            v130 = 0.0f;
            v131 = 0.0f;
            v132 = 0.0f;
        } else {
            v134 = as_f32(local_314);
            *(uint64_u *)local_308 = 0;
            local_310 = 7;
            v113 = 0;
            v67 = insert128(v123, as_u32(v133), 0, 32);
            v130 = 0.0f / v129;
            v131 = as_f32(local_318) / v129;
            v132 = as_f32(local_2c4) / v129;
            v77 = 7;
            v69 = 0.0f > v134;
        }
    }
    v135 = v70 * *(float_u *)local_218;
    v136 = v61 * *(float_u *)local_288;
    v137 = as_f32(local_2e0);
    v138 = as_f32(local_2d8) * as_f32(local_2d0) - as_f32(local_2e8) * as_f32(local_2c8);
    local_314 = as_u32(v138);
    v139 = v137 * *(float_u *)local_228;
    *(uint128_u *)local_2f8 = (uint128_t)as_u32(v138) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v140 = *(uint128_u *)local_2f8;
    v141 = as_f32((uint32_t)v140) - (v135 + v20 * *(float_u *)local_248 + v139 + v136);
    v142 = insert128(v140, as_u32(v141), 0, 32);
    *(uint128_u *)local_2f8 = v142;
    if (v141 > 1.1920929e-7f) {
        return 0;
    }
    v143 = as_f32(local_2c8);
    v144 = as_f32(as_u32(v143) ^ 0x80000000);
    local_318 = as_u32(v144);
    v145 = as_f32(local_2d0);
    v146 = v145 * v145;
    v147 = 0.0f - v144 * v143 + v146;
    if (0.0f > v147) {
        v148 = as_f32((uint32_t)sqrtf(v113, v146, v147, v142) /* likely */);
        v142 = *(uint128_u *)local_2f8;
        v70 = *(float_u *)local_2a8;
        v113 = *(uint64_u *)local_308;
    } else {
        v148 = f32_sqrt(v147);
    }
    if (v148 > 1.1920929e-7f) {
        v149 = as_f32((uint32_t)v142) / v148;
        if (v149 * 1.05f > as_f32((uint32_t)v67)) {
            v150 = as_f32(local_314);
            *(uint64_u *)local_308 = 0;
            local_310 = 8;
            v113 = 0;
            v67 = insert128(v142, as_u32(v149), 0, 32);
            v130 = 0.0f / v148;
            v131 = as_f32(local_318) / v148;
            v132 = as_f32(local_2d0) / v148;
            v77 = 8;
            v69 = 0.0f > v150;
        }
    }
    v151 = as_f32(local_2d8) * as_f32(local_2e4) - as_f32(local_2e8) * as_f32(local_2fc);
    v152 = v70 * *(float_u *)local_2b8 + v20 * *(float_u *)local_208;
    local_314 = as_u32(v151);
    v153 = (uint128_t)as_u32(v151) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v154 = as_f32(local_300);
    v155 = as_f32((uint32_t)v153) - (v152 + v137 * *(float_u *)local_238 + v154 * *(float_u *)local_288);
    v156 = insert128(v153, as_u32(v155), 0, 32);
    *(uint128_u *)local_1b8 = v156;
    if (v155 > 1.1920929e-7f) {
        return 0;
    }
    v157 = as_f32(local_2fc);
    v158 = as_f32(as_u32(v157) ^ 0x80000000);
    local_318 = as_u32(v158);
    v159 = as_f32(local_2e4);
    v160 = v159 * v159;
    v161 = 0.0f - v158 * v157 + v160;
    if (0.0f > v161) {
        v162 = as_f32((uint32_t)sqrtf(v113, v160, v161, v156) /* likely */);
        v156 = *(uint128_u *)local_1b8;
        v158 = as_f32(local_318);
        v113 = *(uint64_u *)local_308;
    } else {
        v162 = f32_sqrt(v161);
    }
    if (v162 > 1.1920929e-7f) {
        v163 = as_f32((uint32_t)v156) / v162;
        if (v163 * 1.05f > as_f32((uint32_t)v67)) {
            v164 = as_f32(local_314);
            *(uint64_u *)local_308 = 0;
            local_310 = 9;
            v113 = 0;
            v67 = insert128(v156, as_u32(v163), 0, 32);
            v131 = v158 / v162;
            v132 = as_f32(local_2e4) / v162;
            v130 = 0.0f / v162;
            v77 = 9;
            v69 = 0.0f > v164;
        }
    }
    v165 = as_f32(local_2d4);
    v166 = *(float_u *)local_2a0;
    v167 = v165 * *(float_u *)local_198;
    v168 = *(float_u *)local_290 * *(float_u *)local_298 - as_f32(local_2d8) * as_f32(local_2c0);
    local_314 = as_u32(v168);
    v169 = v154 * *(float_u *)local_208;
    *(uint128_u *)local_2f8 = (uint128_t)as_u32(v168) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v170 = *(uint128_u *)local_2f8;
    v171 = as_f32((uint32_t)v170) - (v167 + v20 * *(float_u *)local_288 + v169 + v166 * *(float_u *)local_248);
    v172 = insert128(v170, as_u32(v171), 0, 32);
    *(uint128_u *)local_2f8 = v172;
    if (v171 > 1.1920929e-7f) {
        return 0;
    }
    v173 = *(float_u *)local_298;
    v174 = as_f32(local_2c0 ^ 0x80000000);
    local_318 = as_u32(v174);
    v175 = v173 * v173 + 0.0f - v174 * as_f32(local_2c0);
    if (0.0f > v175) {
        v176 = as_f32((uint32_t)sqrtf(v113, v175, v172, v165) /* likely */);
        v172 = *(uint128_u *)local_2f8;
        v165 = as_f32(local_2d4);
        v166 = *(float_u *)local_2a0;
        v113 = *(uint64_u *)local_308;
    } else {
        v176 = f32_sqrt(v175);
    }
    if (v176 > 1.1920929e-7f) {
        v177 = as_f32((uint32_t)v172) / v176;
        if (v177 * 1.05f > as_f32((uint32_t)v67)) {
            v178 = as_f32(local_314);
            *(uint64_u *)local_308 = 0;
            local_310 = 10;
            v113 = 0;
            v67 = insert128(v172, as_u32(v177), 0, 32);
            v131 = 0.0f / v176;
            v132 = as_f32(local_318) / v176;
            v130 = *(float_u *)local_298 / v176;
            v77 = 10;
            v69 = 0.0f > v178;
        }
    }
    v179 = v165 * *(float_u *)local_218;
    v180 = v166 * *(float_u *)local_268;
    v181 = as_f32(local_2e0);
    v182 = *(float_u *)local_290 * as_f32(local_2c8) - as_f32(local_2d8) * as_f32(local_2bc);
    local_314 = as_u32(v182);
    v183 = v181 * *(float_u *)local_208;
    *(uint128_u *)local_2f8 = (uint128_t)as_u32(v182) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v184 = *(uint128_u *)local_2f8;
    v185 = as_f32((uint32_t)v184) - (v179 + v20 * *(float_u *)local_238 + v183 + v180);
    v186 = insert128(v184, as_u32(v185), 0, 32);
    *(uint128_u *)local_2f8 = v186;
    if (v185 > 1.1920929e-7f) {
        return 0;
    }
    v187 = as_f32(local_2c8);
    v188 = (uint128_t)local_2bc ^ 0x80000000;
    local_318 = v188;
    v189 = v187 * v187 + 0.0f - as_f32((uint32_t)v188) * as_f32(local_2bc);
    if (0.0f > v189) {
        v190 = as_f32((uint32_t)sqrtf(v113, v189, v188, v181) /* likely */);
        v186 = *(uint128_u *)local_2f8;
        v191 = as_f32(local_318);
        v181 = as_f32(local_2e0);
        v113 = *(uint64_u *)local_308;
    } else {
        v190 = f32_sqrt(v189);
        v191 = as_f32((uint32_t)v188);
    }
    if (v190 > 1.1920929e-7f) {
        v192 = as_f32((uint32_t)v186) / v190;
        if (v192 * 1.05f > as_f32((uint32_t)v67)) {
            v193 = as_f32(local_314);
            *(uint64_u *)local_308 = 0;
            local_310 = 11;
            v113 = 0;
            v67 = insert128(v186, as_u32(v192), 0, 32);
            v131 = 0.0f / v190;
            v132 = v191 / v190;
            v130 = as_f32(local_2c8) / v190;
            v77 = 11;
            v69 = 0.0f > v193;
        }
    }
    v194 = as_f32(local_2d4) * *(float_u *)local_2b8;
    v195 = *(float_u *)local_290 * as_f32(local_2fc) - as_f32(local_2d8) * v43;
    v196 = v181 * *(float_u *)local_248;
    local_314 = as_u32(v195);
    v197 = (uint128_t)as_u32(v195) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v198 = as_f32((uint32_t)v197) - (v194 + v20 * *(float_u *)local_228 + v196 + v154 * *(float_u *)local_268);
    v199 = insert128(v197, as_u32(v198), 0, 32);
    *(uint128_u *)local_1b8 = v199;
    if (v198 > 1.1920929e-7f) {
        return 0;
    }
    v200 = as_f32(local_2fc);
    v201 = (uint128_t)as_u32(v43) ^ 0x80000000;
    local_318 = v201;
    v202 = v200 * v200 + 0.0f - as_f32((uint32_t)v201) * v43;
    if (0.0f > v202) {
        v203 = as_f32((uint32_t)sqrtf(v113, v202, v201, v200) /* likely */);
        v199 = *(uint128_u *)local_1b8;
        v200 = as_f32(local_2fc);
        v204 = as_f32(local_318);
        v113 = *(uint64_u *)local_308;
    } else {
        v203 = f32_sqrt(v202);
        v204 = as_f32((uint32_t)v201);
    }
    if (v203 > 1.1920929e-7f) {
        v205 = as_f32((uint32_t)v199) / v203;
        if (v205 * 1.05f > as_f32((uint32_t)v67)) {
            v206 = as_f32(local_314);
            *(uint64_u *)local_308 = 0;
            local_310 = 12;
            v113 = 0;
            v67 = insert128(v199, as_u32(v205), 0, 32);
            v132 = v204 / v203;
            v131 = 0.0f / v203;
            v130 = v200 / v203;
            v77 = 12;
            v69 = 0.0f > v206;
        }
    }
    v207 = as_f32(local_2d4);
    v208 = *(float_u *)local_2a0;
    v209 = v207 * *(float_u *)local_268;
    v210 = as_f32(local_2e8) * as_f32(local_2c0) - *(float_u *)local_290 * as_f32(local_2c4);
    local_314 = as_u32(v210);
    v211 = *(float_u *)local_2a8;
    v212 = v154 * *(float_u *)local_2b8;
    *(uint128_u *)local_1b8 = (uint128_t)as_u32(v210) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v213 = *(uint128_u *)local_1b8;
    v214 = as_f32((uint32_t)v213) - (v209 + v211 * *(float_u *)local_288 + v212 + v208 * *(float_u *)local_218);
    if (v214 > 1.1920929e-7f) {
        return 0;
    }
    v215 = as_f32(local_2c0);
    v216 = (uint128_t)local_2c4 ^ 0x80000000;
    local_318 = v216;
    v217 = v215 * v215 - as_f32((uint32_t)v216) * as_f32(local_2c4) + 0.0f;
    if (0.0f > v217) {
        v218 = as_f32((uint32_t)sqrtf(v113, v217, v216, v207) /* likely */);
        v219 = as_f32(local_318);
        v207 = as_f32(local_2d4);
        v211 = *(float_u *)local_2a8;
        v220 = *(float_u *)local_2a0;
        v113 = *(uint64_u *)local_308;
    } else {
        v218 = f32_sqrt(v217);
        v219 = as_f32((uint32_t)v216);
        v220 = v208;
    }
    if (v218 > 1.1920929e-7f) {
        v221 = v214 / v218;
        if (v221 * 1.05f > as_f32((uint32_t)v67)) {
            v222 = as_f32(local_314);
            *(uint64_u *)local_308 = 0;
            local_310 = 13;
            v113 = 0;
            v67 = insert128(v213, as_u32(v221), 0, 32);
            v132 = 0.0f / v218;
            v131 = as_f32(local_2c0) / v218;
            v130 = v219 / v218;
            v77 = 13;
            v69 = 0.0f > v222;
        }
    }
    v223 = as_f32(local_2e0);
    v224 = as_f32(local_2e8) * as_f32(local_2bc) - *(float_u *)local_290 * as_f32(local_2d0);
    v225 = v207 * *(float_u *)local_248 + v211 * *(float_u *)local_238;
    local_314 = as_u32(v224);
    v226 = (uint128_t)as_u32(v224) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v227 = as_f32((uint32_t)v226) - (v225 + v223 * *(float_u *)local_2b8 + v220 * *(float_u *)local_198);
    if (v227 > 1.1920929e-7f) {
        return 0;
    }
    v228 = as_f32(local_2bc);
    v229 = as_f32(local_2d0);
    v230 = (uint128_t)as_u32(v229) ^ 0x80000000;
    local_318 = v230;
    v231 = v228 * v228 - as_f32((uint32_t)v230) * v229 + 0.0f;
    if (0.0f > v231) {
        v232 = as_f32((uint32_t)sqrtf(v113, v231, v230, v223) /* likely */);
        v233 = as_f32(local_318);
        v211 = *(float_u *)local_2a8;
        v234 = local_2e0;
        v113 = *(uint64_u *)local_308;
    } else {
        v232 = f32_sqrt(v231);
        v233 = as_f32((uint32_t)v230);
        v234 = (uint128_t)as_u32(v223);
    }
    if (v232 > 1.1920929e-7f) {
        v235 = v227 / v232;
        if (v235 * 1.05f > as_f32((uint32_t)v67)) {
            v236 = as_f32(local_314);
            *(uint64_u *)local_308 = 0;
            local_310 = 14;
            v113 = 0;
            v67 = insert128(v226, as_u32(v235), 0, 32);
            v132 = 0.0f / v232;
            v131 = as_f32(local_2bc) / v232;
            v130 = v233 / v232;
            v77 = 14;
            v69 = 0.0f > v236;
        }
    }
    v237 = as_f32(local_2d4) * *(float_u *)local_208 + v211 * *(float_u *)local_228;
    v238 = as_f32(local_300);
    v239 = as_f32(local_2e8) * v43 - *(float_u *)local_290 * as_f32(local_2e4);
    v240 = as_f32((uint32_t)v234) * *(float_u *)local_218;
    local_2e8 = as_u32(v239);
    v241 = (uint128_t)as_u32(v239) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v242 = as_f32((uint32_t)v241) - (v237 + v240 + v238 * *(float_u *)local_198);
    if (v242 > 1.1920929e-7f) {
        return 0;
    }
    v243 = as_f32(local_2e4);
    v244 = as_f32(as_u32(v243) ^ 0x80000000);
    local_318 = as_u32(v244);
    v245 = v43 * v43 - v244 * v243 + 0.0f;
    if (0.0f > v245) {
        v246 = sqrtf(v113, v245, v243, v234) /* likely */;
        v244 = as_f32(local_318);
        v113 = *(uint64_u *)local_308;
        v238 = as_f32(local_300);
    } else {
        v246 = (uint128_t)as_u32(f32_sqrt(v245));
    }
    if (as_f32((uint32_t)v246) > 1.1920929e-7f) {
        v247 = v242 / as_f32((uint32_t)v246);
        if (v247 * 1.05f > as_f32((uint32_t)v67)) {
            v248 = (struct s_140273ed0_33 *)local_278;
            v249 = as_f32(local_2e8);
            local_310 = 15;
            v250 = (void *)v248 + 8;
            *(ptr_u *)local_290 = v250;
            v131 = v43 / as_f32((uint32_t)v246);
            v132 = 0.0f / as_f32((uint32_t)v246);
            v130 = v244 / as_f32((uint32_t)v246);
            v251 = (void *)v248 + 4;
            v69 = 0.0f > v249;
            v252 = (void *)v248 + 4;
            v253 = v250;
            v67 = insert128(v241, as_u32(v247), 0, 32);
            v77 = 15;
            goto L_b81;
        }
    }
    if ((uint32_t)v77 == 0) {
        return 0;
    }
    v248 = (struct s_140273ed0_33 *)local_278;
    v250 = (void *)v248 + 8;
    *(ptr_u *)local_290 = v250;
    if (v113 != 0) {
        v254 = *(float_u *)v113;
        v255 = local_258;
        v248->f0x0_f32 = v254;
        v256 = *(float_u *)(v113 + 16);
        v248->f0x4_f32 = v256;
        v257 = *(float_u *)(v113 + 32);
        v258 = (struct s_140273ed0_34 *)local_1f0;
        local_310 = v77;
        v252 = (void *)v248 + 4;
        v253 = v250;
        goto L_b82;
    }
    v251 = (void *)v248 + 4;
    v252 = (void *)v248 + 4;
    v253 = v250;
L_b81:
    v255 = local_258;
    v258 = (struct s_140273ed0_34 *)(v255 + 4);
    v254 = v130 * *(float_u *)v255 + v131 * v258->f0x0_f32 + v132 * *(float_u *)(v255 + 8);
    v248->f0x0_f32 = v254;
    v256 = v131 * *(float_u *)(v255 + 20) + v130 * *(float_u *)(v255 + 16) + v132 * *(float_u *)(v255 + 24);
    *(float_u *)v251 = v256;
    v257 = v131 * *(float_u *)(v255 + 36) + v130 * *(float_u *)(v255 + 32) + v132 * *(float_u *)(v255 + 40);
L_b82:
    *(float_u *)v250 = v257;
    if (v69 != 0) {
        v248->f0x0_32 = as_u32(v254) ^ 0x80000000;
        *(uint32_u *)v252 = as_u32(v256) ^ 0x80000000;
        *(uint32_u *)v253 = as_u32(v257) ^ 0x80000000;
    }
    *(uint32_u *)local_1e8 = v67 ^ 0x80000000;
    if ((int32_t)v77 >= 7) {
        v259 = v248->f0x0_f32;
        v260 = *(float_u *)v252;
        v261 = (void *)(v255 + 16);
        v262 = *(float_u *)v253;
        v263 = a1->f0x0_f32;
        v264 = (void *)(v255 + 32);
        v265 = a1->f0x4_f32;
        v266 = a1->f0x8_f32;
        if (!(v259 * *(float_u *)v255 + *(float_u *)v261 * v260 + v262 * *(float_u *)v264 > 0.0f)) {
            v267 = -1.0f;
        } else {
            v267 = 1.0f;
        }
        v268 = as_f32(local_2d4) * v267;
        v269 = v266 + v268 * *(float_u *)v264;
        v270 = v263 + v268 * *(float_u *)v255;
        v271 = v265 + v268 * *(float_u *)v261;
        if (!(v260 * v258->f0x10_f32 + v258->f0x0_f32 * v259 + v262 * v258->f0x20_f32 > 0.0f)) {
            v272 = -1.0f;
        } else {
            v272 = 1.0f;
        }
        v273 = *(float_u *)local_2a8 * v272;
        v274 = v269 + v273 * *(float_u *)(v255 + 36);
        v275 = (void *)(v255 + 8);
        v276 = v270 + v273 * v258->f0x0_f32;
        v277 = (void *)(v255 + 24);
        v278 = v271 + v273 * *(float_u *)(v255 + 20);
        v279 = (void *)(v255 + 40);
        if (!(*(float_u *)v275 * v259 + v260 * *(float_u *)v277 + v262 * *(float_u *)v279 > 0.0f)) {
            v280 = -1.0f;
        } else {
            v280 = 1.0f;
        }
        v281 = (void *)a5;
        v282 = v20 * v280;
        v283 = v281 + 16;
        v284 = v281 + 32;
        v285 = *(float_u *)v283 * v260;
        v286 = *(float_u *)v284 * v262;
        local_318 = as_u32(v282 * *(float_u *)v275 + v276);
        v287 = v282 * *(float_u *)v279 + v274;
        v288 = *(float_u *)v281;
        local_314 = as_u32(v282 * *(float_u *)v277 + v278);
        if (!(v285 + v288 * v259 + v286 > 0.0f)) {
            v289 = 1.0f;
        } else {
            v289 = -1.0f;
        }
        v290 = *(ptr_u *)local_250;
        v291 = v281 + 20;
        v292 = v281 + 36;
        v293 = as_f32(local_2e0) * v289;
        v294 = v281 + 4;
        v295 = v293 * v288 + v290->f0x0_f32;
        v296 = v293 * *(float_u *)v283 + v290->f0x4_f32;
        v297 = v293 * *(float_u *)v284 + v290->f0x8_f32;
        if (!(v260 * *(float_u *)v291 + *(float_u *)v294 * v259 + v262 * *(float_u *)v292 > 0.0f)) {
            v298 = 1.0f;
        } else {
            v298 = -1.0f;
        }
        v299 = v281 + 24;
        v300 = v281 + 40;
        v301 = v238 * v298;
        v302 = v301 * *(float_u *)v292 + v297;
        v303 = *(float_u *)(v281 + 8);
        v304 = v301 * *(float_u *)v294 + v295;
        v305 = v301 * *(float_u *)v291 + v296;
        if (v260 * *(float_u *)v299 + v303 * v259 + v262 * *(float_u *)v300 > 0.0f) {
            v306 = -1.0f;
        } else {
            v306 = 1.0f;
        }
        v307 = v77 - 7;
        v308 = *(float_u *)local_2a0 * v306;
        v309 = v308 * *(float_u *)v299 + v305;
        v310 = v308 * *(float_u *)v300 + v302;
        v311 = v308 * v303 + v304;
        v312 = (void *)(v255 + ((int64_t)(v307 / 3) << 2));
        v313 = *(float_u *)(v312 + 16);
        v314 = v281 + ((int64_t)(v307 % 3) << 2);
        v315 = *(float_u *)v314;
        v316 = *(float_u *)(v314 + 16);
        v317 = *(float_u *)(v314 + 32);
        *(float_u *)local_308 = v311 - as_f32(local_318);
        v318 = v312 + 32;
        v319 = v317 * *(float_u *)v318;
        local_300 = as_u32(v309 - as_f32(local_314));
        v320 = *(float_u *)v312;
        local_2dc = as_u32(v310 - v287);
        v321 = v316 * v313 + v315 * v320 + v319;
        v322 = 1.0f - v321 * v321;
        local_318 = as_u32(v322);
        if (0.0001f >= v322) {
            v323 = 0.0f;
        } else {
            v323 = (as_f32(as_u32(v316 * as_f32(local_300) + v315 * *(float_u *)local_308 + v317 * as_f32(local_2dc)) ^ 0x80000000) + (v313 * as_f32(local_300) + v320 * *(float_u *)local_308 + *(float_u *)v318 * as_f32(local_2dc)) * v321) * (1.0f / as_f32(local_318));
        }
        v324 = *(uint32_u *)v252;
        v325 = *(uint32_u *)v253;
        v326 = *(ptr_u *)v10;
        *(uint32_u *)&local_2f8[12] = 0;
        *(uint32_u *)local_2f8 = as_u32(v259) ^ 0x80000000;
        *(uint32_u *)&local_2f8[4] = v324 ^ 0x80000000;
        *(uint32_u *)&local_2f8[8] = v325 ^ 0x80000000;
        *(float_u *)local_2b8 = v315 * v323 + v311;
        *(float_u *)&local_2b8[4] = v316 * v323 + v309;
        *(float_u *)&local_2b8[8] = v317 * v323 + v310;
        VTCALL(v326, 3)(v10, local_2f8, local_2b8, v281) /* likely */;
        *(uint32_u *)local_1c0 = v77;
        return 1;
    }
    v327 = *(ptr_u *)local_250;
    v328 = a5;
    v329 = v248->f0x0_f32;
    v330 = *(uint32_u *)v252;
    v331 = *(float_u *)v253;
    v332 = (int32_t)v77 < 4;
    v333 = v332 ? (uint64_t)&local_1e0 : (uint64_t)&local_1d0;
    local_2c8 = as_u32(v329);
    local_2e0 = v330;
    local_2e4 = as_u32(v331);
    v334 = (int32_t)v77 > 3;
    v335 = v334 ? a1 : v327;
    local_258 = v332 ? (uint64_t)&local_1d0 : (uint64_t)&local_1e0;
    v336 = (struct s_140273ed0_0 *)(v334 ? *(uint64_u *)local_250 : (uint64_t)a1);
    v337 = v334 ? v255 : v328;
    v338 = v334 ? a5 : v255;
    if (v332) {
        v339 = v330;
    } else {
        v339 = (uint128_t)v330 ^ 0x80000000;
        v329 = as_f32(as_u32(v329) ^ 0x80000000);
        local_2c8 = as_u32(v329);
        local_2e0 = v339;
        v331 = as_f32(as_u32(v331) ^ 0x80000000);
        local_2e4 = as_u32(v331);
    }
    v340 = as_f32((uint32_t)v339) * *(float_u *)(v337 + 24);
    v341 = as_f32((uint32_t)v339) * *(float_u *)(v337 + 16) + v329 * *(float_u *)v337 + v331 * *(float_u *)(v337 + 32);
    v342 = v331 * *(float_u *)(v337 + 36);
    v343 = as_f32((uint32_t)v339) * *(float_u *)(v337 + 20) + v329 * *(float_u *)(v337 + 4);
    v344 = v329 * *(float_u *)(v337 + 8);
    *(float_u *)local_2f8 = v341;
    v345 = v343 + v342;
    v346 = v331 * *(float_u *)(v337 + 40);
    *(float_u *)&local_2f8[4] = v345;
    v347 = as_f32(as_u32(v345) & 0x7fffffff);
    v348 = as_f32(as_u32(v341) & 0x7fffffff);
    v349 = v340 + v344 + v346;
    *(float_u *)&local_2f8[8] = v349;
    v350 = as_f32((uint32_t)(insert128(v339, as_u32(v349), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (!(v347 > v348)) {
        if (v348 > v350) {
            *(uint64_u *)local_2a0 = 20;
            *(uint64_u *)local_2a8 = 36;
            v351 = 0;
            v352 = 4;
            v353 = 2;
            goto L_b116;
        }
        v351 = 2;
        v353 = 1;
    } else {
        v351 = (uint32_t)!(v347 > v350) + 1;
        v353 = (uint32_t)(v347 > v350) + 1;
    }
    *(uint64_u *)local_2a8 = 32;
    *(uint64_u *)local_2a0 = 16;
    v352 = 0;
L_b116:
    v354 = v351 << 2;
    v355 = *(float_u *)(local_348 + v354 + 80);
    *(uint64_u *)local_298 = v352;
    v356 = *(float_u *)(v333 + v354);
    v357 = (void *)(v337 + v354);
    v358 = v356 * *(float_u *)v357;
    v359 = v356 * *(float_u *)(v357 + 16);
    v360 = v335->f0x0_f32 - v336->f0x0_f32;
    v361 = v335->f0x4_f32 - v336->f0x4_f32;
    v362 = v335->f0x8_f32 - v336->f0x8_f32;
    v363 = v356 * *(float_u *)(v357 + 32);
    if (!(0.0f > v355)) {
        v364 = v360 - v358;
        local_2fc = as_u32(v364);
        v365 = v361 - v359;
        v366 = v362 - v363;
    } else {
        v364 = v358 + v360;
        local_2fc = as_u32(v364);
        v365 = v361 + v359;
        v366 = v362 + v363;
    }
    if (v332) {
        v367 = v77 - 1;
    } else {
        v367 = v77 - 4;
    }
    local_2dc = v367;
    if (v367 != 0) {
        if (v367 == 1) {
            v368 = 0;
            v369 = 8;
        } else {
            v368 = 0;
            v369 = 4;
        }
    } else {
        v368 = 4;
        v369 = 8;
    }
    v370 = (void *)(v338 + v368);
    v371 = *(float_u *)(v370 + 16);
    v372 = *(float_u *)v370;
    v373 = *(float_u *)(v370 + 32);
    v374 = (void *)(v338 + v369);
    v375 = *(float_u *)(v374 + 16);
    v376 = *(float_u *)v374;
    v377 = *(float_u *)(v374 + 32);
    v378 = (void *)(v337 + v352);
    v379 = *(float_u *)(v378 + 16);
    v380 = *(float_u *)(v378 + 32);
    v381 = v353;
    local_1e8 = v381;
    v382 = *(float_u *)v378;
    local_318 = as_u32(v382);
    local_2cc = as_u32(v364 * v372 + v365 * v371 + v366 * v373);
    v383 = v381 << 2;
    v384 = (void *)(v337 + v383);
    v385 = *(float_u *)(v384 + 32);
    *(float_u *)local_308 = v364 * v376 + v365 * v375 + v366 * v377;
    v386 = *(float_u *)v384;
    local_314 = as_u32(v386);
    v387 = *(float_u *)(v333 + v383);
    local_2d0 = as_u32(v382 * v372 + v379 * v371 + v380 * v373);
    v388 = *(float_u *)(v384 + 16);
    v389 = as_f32(local_318) * v376 + v379 * v375;
    local_300 = as_u32(v386 * v372 + v388 * v371);
    v390 = v389 + v380 * v377;
    v391 = *(float_u *)(v333 + v352);
    v392 = as_f32(local_300) + v385 * v373;
    v393 = as_f32(local_2cc);
    v394 = *(float_u *)local_308;
    v395 = as_f32(local_2d0);
    v396 = v387 * v392;
    v397 = as_f32(local_314) * v376 + v388 * v375 + v385 * v377;
    v398 = v391 * v395;
    v399 = v391 * v390;
    v400 = v393 - v398;
    v401 = v387 * v397;
    *(float_u *)local_1b8 = v400 - v396;
    v402 = local_258;
    v403 = v394 - v399;
    *(float_u *)&local_1b8[8] = v400 + v396;
    v404 = *(float_u *)local_308;
    v405 = v393 + v398;
    *(float_u *)&local_1b8[12] = v403 + v401;
    *(float_u *)&local_1b8[4] = v403 - v401;
    v406 = v404 + v399;
    local_1a0 = as_u32(v405 - v396);
    local_1a8 = as_u32(v405 + v396);
    local_1a4 = as_u32(v406 + v401);
    v407 = *(uint32_u *)(v402 + v368);
    local_19c = as_u32(v406 - v401);
    v408 = *(uint32_u *)(v402 + v369);
    *(uint32_u *)local_250 = v407;
    *(uint32_u *)&local_250[4] = v408;
    v409 = (uint32_t)sub_14027a450(local_250, local_1b8, local_178);
    v410 = v409 < 1;
    if (v410) {
        return 0;
    }
    local_1f0 = v409;
    v411 = 1.0f / (v397 * v395 - v390 * v392);
    if (v410) {
        return 0;
    }
    v412 = (int32_t)local_2dc;
    v413 = as_f32(local_2fc);
    v414 = as_f32(local_2c8);
    v415 = local_1e8;
    v416 = *(uint64_u *)local_2a0;
    v417 = *(uint64_u *)local_2a8;
    v418 = (void *)local_258;
    v419 = 0;
    v420 = *(uint64_u *)local_298;
    v421 = (uint64_t)local_130;
    v422 = (uint64_t)local_1b8;
    v423 = (uint64_t)local_174;
    v424 = 0;
    do {
        v425 = (uint64_t)local_248 + (v419 << 3);
        v426 = v425 + 212;
        v427 = *(float_u *)v426 - v404;
        v428 = *(float_u *)(v425 + 208);
        v429 = v428 - as_f32(local_2cc);
        v430 = as_f32(local_2e0);
        v431 = v395 * v411 * v427 - v429 * (v390 * v411);
        v432 = v429 * (v397 * v411) - v392 * v411 * v427;
        v433 = (void *)(v337 + (v415 << 2));
        v434 = v432 * *(float_u *)(v337 + v417) + v366;
        v435 = v432 * *(float_u *)(v337 + v420) + v413 + v431 * *(float_u *)v433;
        v436 = v431 * *(float_u *)(v433 + 32);
        v437 = v432 * *(float_u *)(v337 + v416) + v365 + v431 * *(float_u *)(v433 + 16);
        *(float_u *)(v421 - 8) = v435;
        v438 = v434 + v436;
        *(float_u *)(v421 - 4) = v437;
        v439 = as_f32(local_2e4) * v438;
        v440 = *(float_u *)(v418 + (v412 << 2));
        *(float_u *)v421 = v438;
        v441 = v440 - (v430 * v437 + v414 * v435 + v439);
        *(float_u *)v422 = v441;
        if (v441 >= 0.0f) {
            *(float_u *)(v423 - 4) = v428;
            *(uint32_u *)v423 = *(uint32_u *)v426;
            v420 = *(uint64_u *)local_298;
            v421 = v421 + 12;
            v422 = v422 + 4;
            v423 = v423 + 8;
            v424 = v424 + 1;
        }
        v419 = v419 + 1;
        v404 = *(float_u *)local_308;
    } while (v419 < (int64_t)local_1f0);
    v442 = local_310;
    v443 = *(ptr_u *)local_290;
    local_300 = v424;
    v444 = (int32_t)v424 < 1;
    if (v444) {
        return 0;
    }
    v445 = a10;
    v446 = (int32_t)v424;
    if (v445 <= (int32_t)v424) {
        v447 = v445 > 0 ? v445 : 1;
        if ((int32_t)v424 > v447) {
            v448 = *(float_u *)local_1b8;
            local_2fc = v447;
            if ((int32_t)v424 < 2) {
                v449 = 0;
            } else {
                if ((int32_t)v424 < 5) {
                    v450 = 1;
                    v451 = 1;
                    v449 = 0;
                } else {
                    local_2fc = v447;
                    v450 = 1;
                    v451 = 1;
                    v449 = 0;
                    do {
                        v452 = (uint64_t)local_248 + (v450 << 2);
                        v453 = *(float_u *)(v452 + 144);
                        v454 = !(v453 > v448);
                        if (!v454) {
                            v448 = v453;
                        }
                        v455 = *(float_u *)(v452 + 148);
                        if (!(v455 > v448)) {
                            v449 = v454 ? (uint32_t)v449 : (uint32_t)v451;
                        } else {
                            v448 = v455;
                            v449 = (uint32_t)(v451 + 1);
                        }
                        v456 = *(float_u *)(v452 + 152);
                        if (v456 > v448) {
                            v448 = v456;
                            v449 = (uint32_t)(v451 + 2);
                        }
                        v457 = *(float_u *)(v452 + 156);
                        if (v457 > v448) {
                            v448 = v457;
                            v449 = (uint32_t)(v451 + 3);
                        }
                        v451 = (uint32_t)v451 + 4;
                        v450 = v450 + 4;
                    } while (v450 < v446 - 3);
                    if (v450 >= v446) goto L_b158;
                }
                do {
                    v458 = *(float_u *)(local_248 + (v450 << 2) + 144);
                    v459 = !(v458 > v448);
                    if (!v459) {
                        v448 = v458;
                    }
                    v450 = v450 + 1;
                    v449 = v459 ? (uint32_t)v449 : (uint32_t)v451;
                    v451 = (uint32_t)v451 + 1;
                } while (v450 < v446);
                local_2fc = v447;
            }
        L_b158:
            sub_1402738b0(v424, local_178, (uint32_t)v447, v449, local_198);
            v460 = local_2fc;
            if (v460 < 1) {
                v461 = v460;
                v424 = v461;
                *(uint32_u *)local_1c0 = v442;
                return v424;
            }
            v462 = (void *)local_278;
            v463 = 0;
            do {
                v464 = *(uint32_u *)(local_248 + (v463 << 2) + 176);
                v465 = *(float_u *)v462;
                v466 = *(float_u *)v252;
                v467 = *(float_u *)v443;
                v468 = *(float_u *)(local_248 + ((int64_t)v464 << 2) + 144);
                v469 = (uint128_t)as_u32(v465) ^ 0x80000000;
                v470 = (uint128_t)as_u32(v466) ^ 0x80000000;
                v471 = (uint128_t)as_u32(v467) ^ 0x80000000;
                v472 = (uint64_t)local_248 + ((int64_t)(v464 * 3) << 2);
                v473 = (void *)local_1f8;
                v474 = *(float_u *)(v472 + 272) + v336->f0x0_f32;
                v475 = *(float_u *)(v472 + 276) + v336->f0x4_f32;
                v476 = *(float_u *)(v472 + 280) + v336->f0x8_f32;
                v477 = *(ptr_u *)v473;
                *(float_u *)local_268 = v474;
                *(float_u *)&local_268[4] = v475;
                v478 = *(uint64_u *)(v477 + 24);
                *(float_u *)&local_268[8] = v476;
                if (v442 > 3) {
                    *(uint32_u *)&local_2b8[12] = 0;
                    *(uint32_u *)local_288 = v469;
                    *(uint32_u *)&local_288[4] = v470;
                    *(uint32_u *)&local_288[8] = v471;
                    *(uint32_u *)&local_288[12] = 0;
                    *(float_u *)local_2b8 = v474 - v465 * v468;
                    *(float_u *)&local_2b8[4] = v475 - v468 * v466;
                    *(float_u *)&local_2b8[8] = v476 - v468 * v467;
                    v479 = (uint64_t)local_288;
                    v480 = (uint64_t)local_2b8;
                } else {
                    *(uint32_u *)local_2f8 = v469;
                    *(uint32_u *)&local_2f8[4] = v470;
                    *(uint32_u *)&local_2f8[8] = v471;
                    *(uint32_u *)&local_2f8[12] = 0;
                    v479 = (uint64_t)local_2f8;
                    v480 = (uint64_t)local_268;
                }
                ((fn_t)v478)(v473, v479, v480, v478) /* likely */;
                v463 = v463 + 1;
            } while (v463 < v460);
            v461 = local_2fc;
            v424 = v461;
            *(uint32_u *)local_1c0 = v442;
            return v424;
        }
    }
    if (v444) {
        *(uint32_u *)local_1c0 = v442;
        return v424;
    }
    v481 = (void *)local_1f8;
    if (v442 > 3) {
        v482 = 0;
        v483 = (uint64_t)local_134;
        do {
            v484 = *(float_u *)(local_248 + (v482 << 2) + 144);
            v485 = *(float_u *)(v483 - 4) + v336->f0x0_f32;
            v486 = *(float_u *)v252;
            v487 = *(float_u *)v443;
            v488 = (void *)local_278;
            v489 = *(float_u *)v483 + v336->f0x4_f32;
            *(uint32_u *)&local_2f8[12] = 0;
            v490 = *(float_u *)v488;
            v491 = *(ptr_u *)v481;
            *(uint32_u *)local_2f8 = as_u32(v490) ^ 0x80000000;
            *(uint32_u *)&local_2f8[4] = as_u32(v486) ^ 0x80000000;
            *(float_u *)local_2b8 = v485 - v490 * v484;
            v492 = *(float_u *)(v483 + 4) + v336->f0x8_f32;
            *(uint32_u *)&local_2f8[8] = as_u32(v487) ^ 0x80000000;
            *(float_u *)&local_2b8[4] = v489 - v486 * v484;
            *(float_u *)&local_2b8[8] = v492 - v487 * v484;
            VTCALL(v491, 3)(v481, local_2f8, local_2b8, (uint128_t)as_u32(v484) ^ 0x80000000) /* likely */;
            v482 = v482 + 1;
            v483 = v483 + 12;
        } while (v482 < v446);
        v493 = local_300;
        *(uint32_u *)local_1c0 = local_310;
        return v493;
    }
    v494 = (uint64_t)local_134;
    v495 = 0;
    do {
        v496 = *(float_u *)v494 + v336->f0x4_f32;
        v497 = (void *)local_278;
        v498 = *(uint32_u *)(local_248 + (v495 << 2) + 144);
        *(float_u *)local_2b8 = *(float_u *)(v494 - 4) + v336->f0x0_f32;
        v499 = *(float_u *)(v494 + 4) + v336->f0x8_f32;
        *(float_u *)&local_2b8[4] = v496;
        v500 = *(ptr_u *)v481;
        *(uint32_u *)local_2f8 = *(uint32_u *)v497 ^ 0x80000000;
        v501 = *(uint32_u *)v443;
        *(float_u *)&local_2b8[8] = v499;
        v502 = (uint128_t)*(uint32_u *)v252 ^ 0x80000000;
        *(uint32_u *)&local_2f8[8] = v501 ^ 0x80000000;
        *(uint32_u *)&local_2f8[4] = v502;
        *(uint32_u *)&local_2f8[12] = 0;
        VTCALL(v500, 3)(v481, local_2f8, local_2b8, v498 ^ 0x80000000) /* likely */;
        v495 = v495 + 1;
        v494 = v494 + 12;
    } while (v495 < v446);
    v503 = local_300;
    *(uint32_u *)local_1c0 = local_310;
    return v503;
}
