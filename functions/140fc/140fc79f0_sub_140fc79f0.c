/* sub_140fc79f0 @ 0x140fc79f0
 * 8719 bytes, 356 blocks, 2255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc7c1c __chkstk
 *   0x140fc7c3d sub_140fcd550
 *   0x140fc7c5e sub_140fc7180
 *   0x140fc7cb2 __chkstk
 *   0x140fc7cfc sub_140fc2e10
 *   0x140fc7da1 __chkstk
 *   0x140fc7faa sub_140fc6de0
 *   0x140fc7ff4 __chkstk
 *   0x140fc8018 memset (import)
 *   0x140fc80b2 sub_141035d00
 *   0x140fc856a sub_140fbffd0
 *   0x140fc8672 memset (import)
 *   0x140fc8907 __chkstk
 *   0x140fc8928 __chkstk
 *   0x140fc897b sub_140fcd160
 *   0x140fc898c EnterCriticalSection (import)
 *   0x140fc89ec LeaveCriticalSection (import)
 *   0x140fc89fb sub_140fc52a0
 *   0x140fc8a06 LeaveCriticalSection (import)
 *   0x140fc8a5c __chkstk
 *   0x140fc8a75 memcpy (import)
 *   0x140fc8a8a sub_140fbf5e0
 *   0x140fc8a91 sub_140fbf3b0
 *   0x140fc8ac0 __chkstk
 *   0x140fc8ad5 sub_140fc3990
 *   0x140fc8b00 __chkstk
 *   0x140fc8b23 sub_140fcd550
 *   0x140fc8b4c sub_140fc6de0
 *   0x140fc8bc9 sub_140fc6de0
 *   0x140fc8d3a sub_140fbffd0
 *   0x140fc8d78 sub_140fbffd0
 *   0x140fc8f7f sub_140fc6de0
 *   0x140fc8f94 sub_140fc6de0
 *   0x140fc8faf sub_140fc6de0
 *   0x140fc9014 __chkstk
 *   0x140fc90d5 sub_141035d00
 *   0x140fc9392 __chkstk
 *   0x140fc93c1 __chkstk
 *   0x140fc9494 sub_141035d00
 *   0x140fc9509 sub_141035d00
 *   0x140fc97f0 __chkstk
 *   0x140fc98b5 sub_140fc2e10
 *   0x140fc9b8e sub_140fc9c40
 * structure: 206 ifs, 0 switches, 67 loops, 12 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * globals:
 *   0x141f19310 g_141f19310 read|addr|indexed 1
 *   0x141f19338 g_141f19338 read|addr|indexed 4
 *   0x14238f4e0 g_14238f4e0 read|addr|indexed 8
 *   0x14238f530 g_14238f530 read|addr|indexed 8
 *   0x14238f558 g_14238f558 read|addr|indexed 4
 *   0x14238f5b0 g_14238f5b0 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_140fc79f0(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fc0e80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fc0e80_0; /* likely: accessed elsewhere (types.h) */

struct s_140fc79f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc79f0_32) == 49, "");

struct s_140fbffd0_2; /* likely: accessed elsewhere (types.h) */

struct s_140fc79f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc79f0_33) == 28, "");

struct s_140fc79f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc79f0_34) == 12, "");

struct s_140fc79f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc79f0_35) == 49, "");

struct s_140fc6de0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fc79f0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc79f0_36) == 8, "");

struct s_140fc79f0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc79f0_37) == 8, "");

// 0x140fc79f0 sub_140fc79f0 (8719 bytes)
// likely: the result (heuristic)
uint64_t sub_140fc79f0(struct s_140fc0e80_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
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
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint32_t v1, v2, v3, v5, v6, v8, v9, v10, v12, v13, v14, v15, v18, v19, v26, v27, v28, v34, v36, v39,
        v41, v42, v43, v44, v45, v46, v47, v60, v65, v69, v76, v77, v83, v85, v86, v89, v93, v101, v103,
        v105, v106, v110, v111, v114, v126, v130, v132, v135, v146, v148, v158, v162, v165, v176, v181,
        v184, v195, v196, v200, v201, v206, v214, v217, v219, v221, v222, v223, v224, v226, v227, v228,
        v230, v232, v236, v237, v240, v241, v243, v251, v261, v274, v275, v276, v278, v280, v282, v287,
        v289, v293, v298, v299, v312, v317, v322, v325, v336, v337, v338, v340, v344, v350, v351, v352,
        v356, v358, v367, v377, v378, v380, v382, v391, v396, v400, v401, v403, v405, v414, v417, v418,
        v419, v420, v424, v425, v429, v432, v434, v436, v439, v442, v448, v454, v459, v461, v472, v477,
        v480, v491, v492, v497, v500, v502, v506, v514, v529, v534, v536, v547, v552, v555, v566, v567,
        v568, v572, v573, v574, v575;
    void *v4, *v20, *v66, *v78, *v112, *v147, *v198, *v204, *v212, *v238, *v239, *v290, *v291, *v292,
        *v294, *v295, *v296, *v304, *v310, *v316, *v318, *v319, *v320, *v326, *v327, *v328, *v331, *v333,
        *v354, *v355, *v366, *v369, *v371, *v373, *v376, *v383, *v386, *v387, *v388, *v389, *v395, *v397,
        *v398, *v399, *v406, *v408, *v409, *v412, *v415, *v437, *v438, *v441, *v446, *v447, *v462, *v471,
        *v473, *v474, *v475, *v481, *v482, *v483, *v486, *v488, *v508, *v515, *v519, *v521, *v523, *v537,
        *v546, *v548, *v549, *v550, *v556, *v557, *v558, *v561, *v563, *v570;
    uint64_t v7, v11, v21, v22, v23, v24, v29, v30, v31, v32, v37, v48, v50, v51, v52, v54, v55, v56,
        v57, v58, v59, v61, v62, v63, v64, v67, v68, v70, v71, v72, v73, v74, v75, v79, v80, v82, v88,
        v90, v91, v92, v94, v104, v107, v108, v109, v113, v116, v120, v122, v123, v124, v125, v127, v128,
        v129, v131, v133, v134, v136, v137, v138, v141, v143, v144, v145, v152, v153, v155, v161, v163,
        v164, v166, v167, v168, v172, v173, v174, v175, v177, v178, v179, v180, v182, v183, v185, v186,
        v187, v190, v192, v193, v194, v199, v202, v203, v205, v207, v209, v211, v216, v225, v229, v234,
        v244, v247, v248, v249, v250, v252, v253, v254, v255, v256, v257, v259, v260, v262, v263, v264,
        v266, v267, v268, v269, v270, v272, v279, v283, v300, v301, v302, v303, v305, v313, v314, v315,
        v321, v323, v324, v334, v335, v339, v341, v342, v345, v346, v347, v353, v360, v361, v362, v363,
        v364, v365, v368, v370, v372, v375, v379, v381, v384, v385, v390, v392, v393, v394, v402, v404,
        v407, v416, v421, v423, v426, v427, v428, v430, v431, v435, v449, v451, v458, v460, v463, v464,
        v468, v469, v470, v476, v478, v479, v489, v490, v493, v494, v495, v496, v498, v499, v505, v507,
        v509, v510, v516, v517, v520, v522, v524, v526, v533, v535, v538, v539, v543, v544, v545, v551,
        v553, v554, v564, v565;
    float v16, v25, v49, v95, v96, v115, v117, v118, v119, v121, v139, v140, v142, v154, v169, v188, v189,
        v191, v197, v208, v210, v213, v215, v218, v220, v233, v245, v284, v297, v307, v308, v309, v311,
        v329, v330, v332, v348, v410, v411, v413, v450, v457, v465, v484, v485, v487, v504, v525, v532,
        v540, v559, v560, v562, v571;
    int8_t v17;
    bool v33, v265, v359;
    uint8_t v35, v99, v100, v271, v277, v288, v374, v433, v501, v503;
    int64_t v38, v231, v281, v343, v569;
    uint128_t v40, v53, v81, v84, v97, v98, v149, v150, v151, v156, v157, v159, v160, v170, v171, v246,
        v285, v286, v306, v349, v357, v443, v444, v445, v452, v453, v455, v456, v466, v467, v511, v512,
        v513, v527, v528, v530, v531, v541, v542;
    struct s_140fc79f0_32 *v87;
    struct s_140fbffd0_2 *v102;
    struct s_140fc79f0_33 *v235;
    struct s_140fc79f0_34 *v242;
    struct s_140fc0e80_0 *v258;
    struct s_140fc79f0_35 *v273;
    struct s_140fc6de0_0 *v422;
    struct s_140fc79f0_36 *v440;
    struct s_140fc79f0_37 *v518;
    uint8_t local_168[48];
    uint32_t local_138;
    uint8_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint64_t local_110;
    uint8_t local_108[8];
    uint8_t local_100[8];
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint128_t local_a8;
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
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    v1 = a8;
    shadow_1 = rbx;
    shadow_2 = rsi;
    v2 = v1 & 0xf00;
    shadow_3 = rdi;
    local_38 = xmm6;
    local_48 = xmm7;
    local_58 = xmm8;
    local_68 = xmm9;
    local_78 = xmm10;
    local_88 = xmm11;
    local_98 = xmm12;
    local_a8 = xmm13;
    local_b8 = xmm14;
    local_138 = v2;
    if (v2 != 256) {
        local_128 = v1;
        v3 = v1;
        v4 = (void *)(uint64_t)v2;
    } else {
        v5 = (v1 >> 12) & 0xffff7;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            v7 = v5;
            do {
                v6 = v6 + 1;
                v8 = (uint32_t)v7 & (uint32_t)(v7 - 1);
                v7 = v8;
            } while (v8 != 0);
        }
        a1 = (struct s_140fc0e80_0 *)shadow_0;
        v4 = (void *)(uint64_t)local_138;
        v9 = (v5 << 12) | (uint8_t)v6 | 0x100;
        local_128 = v9;
        v3 = v9;
    }
    v10 = (uint8_t)v3;
    v11 = (uint8_t)v3;
    local_12c = v10;
    if ((uint8_t)v3 > 1) {
        v12 = a6;
        v13 = v12 & 0xf00;
        if (v13 == 0) {
            v4 = (void *)sub_140fc9c40(v12, v1, a5);
            return (uint64_t)v4;
        }
        if ((uint32_t)(uint64_t)v4 == 0) {
            v4 = (void *)sub_140fc9c40(v12, v1, a5);
            return (uint64_t)v4;
        }
        if (v13 == 512) {
            v14 = (uint8_t)v12;
            *(uint32_u *)local_120 = v14;
            if ((uint32_t)(uint64_t)v4 != 512) {
                v15 = (uint8_t)v12;
            } else {
                v15 = (uint8_t)v1 < (uint8_t)v12 ? (uint32_t)(uint8_t)v1 : v14;
            }
            v16 = f32_max_x86(as_f32((uint32_t)a3), 0.0f);
            v17 = *(uint8_t *)(g_141f19310 + v15);
            local_124 = v17;
            v18 = *(uint32_u *)(g_14238f558 + ((int64_t)v17 << 2));
            v19 = (int64_t)v17 + 2;
            v20 = *(ptr_u *)(g_14238f530 + ((int64_t)v17 << 3));
            local_130 = v19 * v19;
            v21 = (uint64_t)v18 << 4;
            v22 = v21 + 15;
            if (v22 <= v21) {
                v22 = 0xffffffffffffff0;
            }
            __chkstk();
            v23 = (uint64_t)local_168 - (v22 & 0xfffffffffffffff0);
            v24 = v23 + 48;
            local_110 = v24;
            *(uint64_u *)(v23 + 32) = v24;
            sub_140fcd550(v20, v18, a1, insert128(a3, as_u32(v16), 0, 32), v24);
            v25 = v16 * 0.5f * v16 + 0.5f;
            v4 = (void *)sub_140fc7180((uint32_t)v17);
            *(ptr_u *)local_100 = v4;
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            if (local_138 == 512) {
                v26 = v18 + 7;
                v27 = v26 >> 3;
                v28 = local_130 * v27;
                local_138 = v27;
                v29 = v28 << 5;
                v30 = v29 + 15;
                if (v30 <= v29) {
                    v30 = 0xffffffffffffff0;
                }
                __chkstk();
                v31 = v23 - (v30 & 0xfffffffffffffff0);
                v32 = v31 + 48;
                local_f8 = v32;
                v33 = v18 == 0;
                if (v33) {
                    v34 = v27;
                    v35 = v1;
                } else {
                    v36 = local_124;
                    v37 = v23 + 52;
                    v38 = v18;
                    do {
                        v39 = *(uint32_u *)(v37 + 4);
                        v40 = *(uint32_u *)v37;
                        v41 = *(uint32_u *)(v37 - 4);
                        *(uint64_u *)(v31 + 40) = v32;
                        *(uint32_u *)(v31 + 32) = v18;
                        sub_140fc2e10(v41, v40, v39, v36 + 1, v18, v32);
                        v37 = v37 + 16;
                        v32 = v32 + 4;
                        v38 = v38 - 1;
                    } while (v38 != 0);
                    v34 = local_138;
                    v35 = a8;
                    v32 = local_f8;
                }
                v42 = v34 << 5;
                local_138 = v42;
                if (local_130 == 0) {
                    return 0;
                }
                a8 = 1;
                v43 = 1;
                v44 = 0;
                v45 = v42;
                v46 = 0;
                do {
                    v47 = *(uint32_u *)local_120;
                    if (v47 <= 11) {
                        if ((*(uint32_u *)(g_141f19338 + ((uint64_t)(v47 - 1) << 2)) & v43) != 0) {
                            v48 = 0x140000000;
                            goto continue_b55;
                        }
                    }
                    v49 = f32_sqrt(v25) / (float)(int64_t)(uint64_t)v18;
                    v50 = (uint64_t)v4 + ((uint64_t)(v44 * v18) << 2);
                    v51 = v45;
                    v52 = v51 + 15;
                    v53 = ((uint128_t)as_u32(v49) << 96) | (((uint128_t)as_u32(v49) << 64) | (((uint64_t)as_u32(v49) << 32) | as_u32(v49)));
                    if (v52 <= v51) {
                        v52 = 0xffffffffffffff0;
                    }
                    __chkstk();
                    v31 = v31 - (v52 & 0xfffffffffffffff0);
                    v54 = v31 + 48;
                    if (!v33) {
                        if (v18 < 16) {
                            v55 = 0;
                        } else {
                            v56 = (uint64_t)(v18 - 1) << 2;
                            if (v54 > v50 + v56 || v54 + v56 < v50) {
                                v57 = 0;
                                v58 = 8;
                                do {
                                    v59 = v57 << 2;
                                    *(uint128_u *)(v54 + v59) = v_fmul32x4(*(uint128_u *)(v50 + v59), v53);
                                    v60 = (uint32_t)v57 + 16;
                                    v61 = (uint64_t)(uint32_t)(v58 - 4) << 2;
                                    *(uint128_u *)(v54 + v61) = v_fmul32x4(*(uint128_u *)(v50 + v61), v53);
                                    v62 = (uint64_t)(uint32_t)v58 << 2;
                                    *(uint128_u *)(v54 + v62) = v_fmul32x4(*(uint128_u *)(v50 + v62), v53);
                                    v63 = (uint64_t)(uint32_t)(v58 + 4) << 2;
                                    *(uint128_u *)(v54 + v63) = v_fmul32x4(*(uint128_u *)(v50 + v63), v53);
                                    v57 = v60;
                                    v58 = (uint32_t)v58 + 16;
                                } while (v60 < (v18 & 0xfffffff0));
                                v55 = v60;
                            } else {
                                v55 = 0;
                            }
                        }
                        if ((uint32_t)v55 < v18) {
                            v64 = (uint32_t)v55;
                            v65 = v18 - (uint32_t)v55;
                            v66 = (void *)(v50 - v54);
                            if (v65 >= 4) {
                                v67 = ((v65 - 4) >> 2) + 1;
                                v68 = v67 << 2;
                                v69 = v55 + v68;
                                v70 = v54 + ((v64 + 1) << 2);
                                do {
                                    v71 = v70 + 16;
                                    v72 = v71 + (uint64_t)v66;
                                    *(float_u *)(v70 - 4) = v49 * *(float_u *)(v72 - 20);
                                    *(float_u *)v70 = v49 * *(float_u *)(v72 - 16);
                                    *(float_u *)(v70 + 4) = v49 * *(float_u *)(v72 - 12);
                                    *(float_u *)(v70 + 8) = v49 * *(float_u *)(v72 - 8);
                                    v70 = v71;
                                    v67 = v67 - 1;
                                } while (v67 != 0);
                                if (v69 >= v18) goto L_140fc7edb;
                                v64 = v64 + v68;
                                v55 = v69;
                            }
                            v73 = v54 + (v64 << 2);
                            v74 = v18 - (uint32_t)v55;
                            do {
                                v75 = v73 + 4;
                                *(float_u *)v73 = v49 * *(float_u *)(v66 + v75 - 4);
                                v73 = v75;
                                v74 = v74 - 1;
                            } while (v74 != 0);
                        }
                    }
                L_140fc7edb:
                    v76 = local_130;
                    v77 = 0;
                    v78 = (void *)(a5 + ((uint64_t)((((uint32_t)v35 + 7) & 0xfffffff8) * v46) << 2));
                    do {
                        v79 = v32 + ((uint64_t)((v26 & 0xfffffff8) * v77) << 2);
                        v48 = v54 - v79;
                        v80 = v79;
                        v81 = 0;
                        do {
                            v82 = v80 + 16;
                            v81 = v_fadd32x4(v81, v_fmul32x4(*(uint128_u *)v80, *(uint128_u *)(v80 + v48)));
                            v80 = v82;
                        } while (v80 < v79 + ((uint64_t)v18 << 2));
                        v83 = v77 + 1;
                        v84 = v_fadd32x4(v_shuffle32x4(v81, v81, 1, 0, 7, 6), v81);
                        *(uint32_u *)v78 = v_fadd32x4(v_shuffle32x4(v84, v84, 2, 3, 4, 5), v84);
                        v77 = v83;
                        v78 = v78 + 4;
                    } while (v77 < v76);
                    v43 = a8;
                    v4 = *(ptr_u *)local_100;
                    v45 = local_138;
                    v46 = v46 + 1;
                continue_b55:
                    v85 = rol32(v43, 1);
                    v86 = v44 + 1;
                    a8 = v85;
                    v43 = v85;
                    v44 = v86;
                } while (v44 < local_130);
                return v48;
            }
            v87 = (struct s_140fc79f0_32 *)a9;
            if (v87 == NULL) {
                return (uint64_t)v4;
            }
            v4 = (void *)sub_140fc6de0(v87, v3);
            *(ptr_u *)local_118 = v4;
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            v88 = v11 + 7;
            *(uint32_u *)local_120 = v88;
            local_138 = v1 & 0xff9c0000;
            v89 = ((uint32_t)v88 >> 3) * v18;
            v90 = v89 << 5;
            v91 = v90 + 15;
            if (v91 <= v90) {
                v91 = 0xffffffffffffff0;
            }
            __chkstk();
            v92 = v23 - (v91 & 0xfffffffffffffff0);
            v93 = v89 << 3;
            v94 = v92 + 48;
            if (v93 != 0) {
                memset(v94, 0, (uint64_t)v93 << 2, v4) /* likely */;
                v4 = *(ptr_u *)local_118;
            }
            v95 = 1.0f / (float)(int64_t)(uint64_t)v18;
            v96 = v95 * v25;
            v97 = insert128(0x3f800000, as_u32(v96), 0, 32);
            v98 = v_shuffle32x4(v97, v97, 0, 0, 4, 4);
            if (local_138 == 0) {
                if ((v3 & 0xfffff000) != 0x3000 || v87->f0x30_8 != 1) {
                    if ((uint8_t)v3 <= 3) {
                        local_12c = v10 + 2;
                    }
                    if (v18 == 0) {
                        v99 = v12;
                        v100 = v1;
                    } else {
                        v101 = local_12c;
                        v102 = (struct s_140fbffd0_2 *)local_110;
                        v103 = (uint32_t)v88 & 0xfffffff8;
                        *(uint32_u *)local_120 = v103;
                        v104 = ((uint64_t)(uint32_t)(v11 - 1) << 3) + 0x14238f858;
                        local_e8 = v104;
                        local_f8 = v88 & 0xfffffff8;
                        v105 = v103;
                        v106 = 0;
                        do {
                            v107 = v105 * v106;
                            v108 = (v107 << 2) + v94;
                            *(uint64_u *)(v92 + 40) = v108;
                            *(uint64_u *)(v92 + 32) = v104;
                            sub_140fbffd0(v4, v101, v102, v97, v104, v108);
                            v109 = ((local_f8 + v107) << 2) + v94;
                            if (v108 >= v109) goto continue_b122;
                            do {
                                *(uint128_u *)v108 = v_fsqrt32x4(*(uint128_u *)v108);
                                v108 = v108 + 16;
                            } while (v108 < v109);
                        continue_b122:
                            v110 = v106 + 1;
                            v105 = *(uint32_u *)local_120;
                            v106 = v110;
                            v102 = (void *)v102 + 16;
                            v104 = local_e8;
                            v4 = *(ptr_u *)local_118;
                        } while (v106 < v18);
                        v100 = a8;
                        v99 = a6;
                        v3 = local_128;
                    }
                } else if (v18 == 0) {
                    v99 = v12;
                    v100 = v1;
                } else {
                    v111 = (uint32_t)*(uint64_u *)local_120 & 0xfffffff8;
                    v112 = (void *)local_110;
                    v113 = (((uint64_t)(uint8_t)v1 + 7) & 0xfffffff8) << 2;
                    local_f8 = v113;
                    v114 = 0;
                    do {
                        v115 = *(float_u *)v112;
                        v116 = ((uint64_t)(v111 * v114) << 2) + v94;
                        v117 = v115 * 0.5f + 0.70710677f - v115 * 0.20710677f * v115;
                        v118 = v117 * v117;
                        if (v118 > 1.0f) {
                            v119 = 0.0f;
                        } else {
                            v119 = 1.0f - v118;
                        }
                        v120 = v116 + 4;
                        v121 = v118 + *(float_u *)v120;
                        *(float_u *)v116 = v119 + *(float_u *)v116;
                        *(float_u *)v120 = v121;
                        if ((uint8_t)v1 != 0) {
                            if ((uint8_t)v1 < 16) {
                                v122 = 0;
                            } else {
                                v123 = 0;
                                v124 = 8;
                                do {
                                    v125 = v116 + (v123 << 2);
                                    *(uint128_u *)v125 = v_fmul32x4(*(uint128_u *)v125, v98);
                                    v126 = (uint32_t)v123 + 16;
                                    v127 = v116 + ((uint64_t)(uint32_t)(v124 - 4) << 2);
                                    *(uint128_u *)v127 = v_fmul32x4(*(uint128_u *)v127, v98);
                                    v128 = v116 + ((uint64_t)(uint32_t)v124 << 2);
                                    *(uint128_u *)v128 = v_fmul32x4(*(uint128_u *)v128, v98);
                                    v129 = v116 + ((uint64_t)(uint32_t)(v124 + 4) << 2);
                                    *(uint128_u *)v129 = v_fmul32x4(*(uint128_u *)v129, v98);
                                    v123 = v126;
                                    v124 = (uint32_t)v124 + 16;
                                } while (v126 < ((uint32_t)(uint8_t)v1 & 0xfffffff0));
                                v122 = v126;
                            }
                            v130 = (uint8_t)v1;
                            if ((uint32_t)v122 < v130) {
                                v131 = (uint32_t)v122;
                                v132 = v130 - (uint32_t)v122;
                                if (v132 >= 4) {
                                    v133 = ((v132 - 4) >> 2) + 1;
                                    v134 = v133 << 2;
                                    v135 = v122 + v134;
                                    v136 = v116 + 8 + (v131 << 2);
                                    do {
                                        v137 = v136 - 8;
                                        v138 = v136 - 4;
                                        v139 = v96 * *(float_u *)v138;
                                        *(float_u *)v137 = v96 * *(float_u *)v137;
                                        v140 = v96 * *(float_u *)v136;
                                        *(float_u *)v138 = v139;
                                        v141 = v136 + 4;
                                        v142 = v96 * *(float_u *)v141;
                                        *(float_u *)v136 = v140;
                                        *(float_u *)v141 = v142;
                                        v136 = v136 + 16;
                                        v133 = v133 - 1;
                                    } while (v133 != 0);
                                    if (v135 >= v130) goto L_b111;
                                    v131 = v131 + v134;
                                    v122 = v135;
                                }
                                v143 = v116 + (v131 << 2);
                                v144 = v130 - (uint32_t)v122;
                                do {
                                    *(float_u *)v143 = v96 * *(float_u *)v143;
                                    v143 = v143 + 4;
                                    v144 = v144 - 1;
                                } while (v144 != 0);
                            }
                        }
                    L_b111:
                        v145 = v113 + v116;
                        while (v116 < v145) {
                            *(uint128_u *)v116 = v_fsqrt32x4(*(uint128_u *)v116);
                            v116 = v116 + 16;
                        }
                        v146 = v114 + 1;
                        v112 = v112 + 16;
                        v114 = v146;
                    } while (v114 < v18);
                    v100 = v1;
                    v99 = a6;
                    v3 = local_128;
                }
            } else if (v18 == 0) {
                v99 = v12;
                v100 = v1;
            } else {
                v147 = (void *)(local_110 + 8);
                v148 = 0;
                do {
                    v149 = *(uint32_u *)(v147 - 4);
                    v150 = (uint128_t)*(uint32_u *)(v147 - 8) ^ 0x80000000;
                    v151 = *(uint32_u *)v147;
                    v152 = ((uint64_t)(((uint32_t)v88 & 0xfffffff8) * v148) << 2) + v94;
                    *(uint64_u *)(v92 + 40) = v152;
                    *(uint32_u *)(v92 + 32) = v10;
                    sub_141035d00(v4, v151, v150, v149, v10, v152);
                    if ((uint8_t)v3 < 8) {
                        v153 = 0;
                        v154 = 0.0f;
                    } else {
                        v155 = 0;
                        v156 = 0;
                        v157 = 0;
                        do {
                            v158 = (uint32_t)v155 + 8;
                            v156 = v_fadd32x4(v156, *(uint128_u *)(v152 + (v155 << 2)));
                            v157 = v_fadd32x4(v157, *(uint128_u *)(v152 + ((uint64_t)(uint32_t)(v155 + 4) << 2)));
                            v155 = v158;
                        } while (v158 < (v10 & 0xfffffff8));
                        v159 = v_fadd32x4(v157, v156);
                        v160 = v_fadd32x4(insert128(v159, (uint64_t)(v159 >> 64), 0, 64), v159);
                        v153 = v158;
                        v154 = as_f32((uint32_t)v160) + as_f32((uint32_t)v_shuffle32x4(v160, v160, 1, 1, 7, 7));
                    }
                    if ((uint32_t)v153 < v10) {
                        v161 = (uint32_t)v153;
                        v162 = v10 - (uint32_t)v153;
                        if (v162 >= 4) {
                            v163 = ((v162 - 4) >> 2) + 1;
                            v164 = v163 << 2;
                            v165 = v153 + v164;
                            v166 = v152 + 8 + (v161 << 2);
                            do {
                                v154 = v154 + *(float_u *)(v166 - 8) + *(float_u *)(v166 - 4) + *(float_u *)v166 + *(float_u *)(v166 + 4);
                                v166 = v166 + 16;
                                v163 = v163 - 1;
                            } while (v163 != 0);
                            if (v165 >= v10) goto L_b77;
                            v161 = v161 + v164;
                            v153 = v165;
                        }
                        v167 = v152 + (v161 << 2);
                        v168 = v10 - (uint32_t)v153;
                        do {
                            v154 = v154 + *(float_u *)v167;
                            v167 = v167 + 4;
                            v168 = v168 - 1;
                        } while (v168 != 0);
                    }
                L_b77:
                    if (!(v154 > 0.0f)) goto continue_b91;
                    v169 = v96 / v154;
                    v170 = insert128(0x3f800000, as_u32(v169), 0, 32);
                    v171 = v_shuffle32x4(v170, v170, 0, 0, 4, 4);
                    if ((uint8_t)v3 < 16) {
                        v172 = 0;
                    } else {
                        v173 = 0;
                        v174 = 8;
                        do {
                            v175 = v152 + (v173 << 2);
                            *(uint128_u *)v175 = v_fmul32x4(*(uint128_u *)v175, v171);
                            v176 = (uint32_t)v173 + 16;
                            v177 = v152 + ((uint64_t)(uint32_t)(v174 - 4) << 2);
                            *(uint128_u *)v177 = v_fmul32x4(*(uint128_u *)v177, v171);
                            v178 = v152 + ((uint64_t)(uint32_t)v174 << 2);
                            *(uint128_u *)v178 = v_fmul32x4(*(uint128_u *)v178, v171);
                            v179 = v152 + ((uint64_t)(uint32_t)(v174 + 4) << 2);
                            *(uint128_u *)v179 = v_fmul32x4(*(uint128_u *)v179, v171);
                            v173 = v176;
                            v174 = (uint32_t)v174 + 16;
                        } while (v176 < (v10 & 0xfffffff0));
                        v172 = v176;
                    }
                    if ((uint32_t)v172 < v10) {
                        v180 = (uint32_t)v172;
                        v181 = v10 - (uint32_t)v172;
                        if (v181 >= 4) {
                            v182 = ((v181 - 4) >> 2) + 1;
                            v183 = v182 << 2;
                            v184 = v172 + v183;
                            v185 = v152 + 8 + (v180 << 2);
                            do {
                                v186 = v185 - 8;
                                v187 = v185 - 4;
                                v188 = v169 * *(float_u *)v187;
                                *(float_u *)v186 = v169 * *(float_u *)v186;
                                v189 = v169 * *(float_u *)v185;
                                *(float_u *)v187 = v188;
                                v190 = v185 + 4;
                                v191 = v169 * *(float_u *)v190;
                                *(float_u *)v185 = v189;
                                *(float_u *)v190 = v191;
                                v185 = v185 + 16;
                                v182 = v182 - 1;
                            } while (v182 != 0);
                            if (v184 >= v10) goto L_b88;
                            v180 = v180 + v183;
                            v172 = v184;
                        }
                        v192 = v152 + (v180 << 2);
                        v193 = v10 - (uint32_t)v172;
                        do {
                            *(float_u *)v192 = v169 * *(float_u *)v192;
                            v192 = v192 + 4;
                            v193 = v193 - 1;
                        } while (v193 != 0);
                    }
                L_b88:
                    v194 = v152 + ((*(uint64_u *)local_120 & 0xfffffff8) << 2);
                    if (v152 >= v194) goto continue_b91;
                    do {
                        *(uint128_u *)v152 = v_fsqrt32x4(*(uint128_u *)v152);
                        v152 = v152 + 16;
                    } while (v152 < v194);
                continue_b91:
                    v195 = v148 + 1;
                    v147 = v147 + 16;
                    v4 = *(ptr_u *)local_118;
                    v148 = v195;
                } while (v148 < v18);
                v100 = a8;
                v99 = a6;
                v3 = local_128;
            }
            v196 = local_130;
            v4 = (void *)(uint64_t)(int32_t)local_124;
            v197 = v95 * 12.566371f;
            local_12c = 0;
            local_124 = 0;
            v198 = *(ptr_u *)(g_14238f4e0 + ((uint64_t)v4 << 3));
            local_110 = (uint64_t)v198;
            if (v196 == 0) {
                return (uint64_t)v4;
            }
            *(uint32_u *)local_120 = 1;
            local_128 = v99;
            local_138 = (uint8_t)v3;
            v199 = 0;
            v4 = (void *)(uint64_t)v99;
            v200 = 1;
            v201 = 0;
            v202 = (uint8_t)v3;
            do {
                if ((uint32_t)v199 >= (uint32_t)(uint64_t)v4) {
                    return (uint64_t)v4;
                }
                if ((uint32_t)(uint64_t)v4 <= 11 && (*(uint32_u *)(g_141f19338 + ((uint64_t)((uint32_t)(uint64_t)v4 - 1) << 2)) & v200) != 0) goto continue_b146;
                v203 = v100;
                v204 = (void *)(a5 + ((uint64_t)(((uint32_t)(v203 + 7) & 0xfffffff8) * (uint32_t)v199) << 2));
                *(ptr_u *)local_118 = v204;
                if (v100 != 0) {
                    memset(v204, 0, v203 << 2, v199) /* likely */;
                    v198 = (void *)local_110;
                    v204 = *(ptr_u *)local_118;
                }
                v205 = (uint32_t)v202;
                v206 = v201 * v18;
                *(uint64_u *)local_108 = v205;
                v207 = 0;
                do {
                    if (v18 < 4) {
                        if (v18 == 0) {
                            v208 = 0.0f;
                            v209 = v205;
                            goto continue_b144;
                        }
                        v210 = *(float_u *)v198;
                        v211 = 0;
                        v212 = *(ptr_u *)local_100;
                        v208 = 0.0f;
                    } else {
                        v213 = *(float_u *)v198;
                        v212 = *(ptr_u *)local_100;
                        v214 = ((uint32_t)v202 + 7) & 0xfffffff8;
                        v215 = v213 * v197;
                        v216 = v206 + 2;
                        v217 = 0;
                        v218 = 0.0f;
                        do {
                            v219 = v217 + 4;
                            v220 = v215 * *(float_u *)(v212 + ((uint64_t)(uint32_t)(v216 - 2) << 2)) * *(float_u *)(v94 + ((v214 * v217 + v207) << 2)) + v218 + v215 * *(float_u *)(v212 + ((uint64_t)(uint32_t)(v216 - 1) << 2)) * *(float_u *)(v94 + (((uint32_t)(~v206 + v216) * v214 + v207) << 2)) + v215 * *(float_u *)(v212 + (v216 << 2)) * *(float_u *)(v94 + ((((uint32_t)v216 - v206) * v214 + v207) << 2));
                            v218 = v220 + v215 * *(float_u *)(v212 + ((uint64_t)(uint32_t)(v216 + 1) << 2)) * *(float_u *)(v94 + (((uint32_t)(1 - v206 + v216) * v214 + v207) << 2));
                            v216 = (uint32_t)v216 + 4;
                            v217 = v219;
                        } while (v217 < v18 - 3);
                        v205 = *(uint64_u *)local_108;
                        v202 = local_138;
                        if (v219 >= v18) {
                            v208 = v218;
                            v204 = *(ptr_u *)local_118;
                            v209 = v205;
                            goto continue_b144;
                        }
                        v210 = v213;
                        v211 = v219;
                        v208 = v218;
                    }
                    do {
                        v221 = (uint32_t)v211 + 1;
                        v208 = v208 + v210 * v197 * *(float_u *)(v212 + ((uint64_t)(uint32_t)(v206 + v211) << 2)) * *(float_u *)(v94 + ((((uint32_t)(v202 + 7) & 0xfffffff8) * (uint32_t)v211 + v207) << 2));
                        v211 = v221;
                    } while (v221 < v18);
                    v204 = *(ptr_u *)local_118;
                    v209 = v205;
                continue_b144:
                    v198 = (void *)local_110;
                    *(float_u *)(v204 + (v207 << 2)) = v208;
                    v205 = v209 - 1;
                    *(uint64_u *)local_108 = v205;
                    v207 = v207 + 1;
                } while (v209 != 1);
                v100 = a8;
                v222 = local_12c + 1;
                v200 = *(uint32_u *)local_120;
                v201 = local_124;
                local_12c = v222;
                v199 = v222;
            continue_b146:
                v4 = (void *)(uint64_t)local_128;
                v223 = v201 + 1;
                v224 = rol32(v200, 1);
                v198 = v198 + 4;
                local_124 = v223;
                *(uint32_u *)local_120 = v224;
                local_110 = (uint64_t)v198;
                v200 = v224;
                v201 = v223;
            } while (v201 < local_130);
            return (uint64_t)v4;
        }
        v225 = a9;
        if (v225 == 0) {
            return (uint64_t)v4;
        }
        v226 = v12 >> 12;
        v227 = v226 & a7;
        local_130 = v227;
        if (v227 == v226) {
            v228 = v12;
            v4 = (void *)(uint64_t)v226;
        } else {
            if (v227 == 0) {
                a1 = NULL;
            } else {
                a1 = NULL;
                v229 = v227;
                do {
                    a1 = (struct s_140fc0e80_0 *)(uint64_t)((uint32_t)(uint64_t)a1 + 1);
                    v230 = (uint32_t)v229 & (uint32_t)(v229 - 1);
                    v229 = v230;
                } while (v230 != 0);
            }
            v228 = (v227 << 12) | (uint8_t)(uint64_t)a1 | 0x100;
            v225 = a9;
            v4 = (void *)(uint64_t)(uint8_t)(uint64_t)a1;
        }
        v231 = (uint8_t)v228;
        if ((uint8_t)v228 == 0) {
            return (uint64_t)v4;
        }
        v232 = (v3 >> 8) & 0xf;
        local_138 = v232;
        v233 = 1.0f / (float)v231;
        if (v232 != 1) {
            local_134 = 1;
        } else {
            local_134 = 0;
            if ((v3 & 0xff9c0000) != 0) {
                local_134 = 1;
            }
        }
        if (as_f32((uint32_t)a3) > 0.0f) {
            v234 = v225 + 96;
            EnterCriticalSection(v234, a1, v227) /* likely */;
            v235 = (struct s_140fc79f0_33 *)a9;
            v236 = (uint8_t)v228;
            v237 = ((uint32_t)local_134 << 31) | v236;
            v238 = (void *)v235->f0x10_64;
            v239 = v238 + (uint64_t)v235->f0x18_32 * 24;
            if (v238 != v239) {
                v240 = v237 & 0x7fffffff;
                do {
                    v241 = *(uint32_u *)v238;
                    if ((v241 & 0x7fffffff) == v240 && (int32_t)(v241 ^ v237) > -1) break;
                    v238 = v238 + 24;
                } while (v238 != v239);
                v235 = (struct s_140fc79f0_33 *)a9;
                if (v238 != v239) {
                    v4 = (void *)LeaveCriticalSection(v234, v237, v235, v240) /* likely */;
                    v242 = v238 + 8;
                    goto L_b174;
                }
            }
            v242 = (struct s_140fc79f0_34 *)sub_140fc52a0(v235, v237);
            v4 = (void *)LeaveCriticalSection(v234) /* likely */;
        L_b174:
            if (v242 == NULL) {
                return (uint64_t)v4;
            }
            v243 = v242->f0x8_32;
            v244 = v242->f0x0_64;
            v245 = 1.0f - as_f32((uint32_t)a4);
            v246 = insert128(0x3f800000, as_u32(v245), 0, 32);
            *(uint32_u *)local_108 = v243;
            if ((uint8_t)v228 != 1) {
                v247 = (uint64_t)v243 << 4;
                v248 = v247 + 15;
                if (v248 <= v247) {
                    v248 = 0xffffffffffffff0;
                }
                __chkstk();
                v249 = (uint64_t)local_168 - (v248 & 0xfffffffffffffff0);
                v250 = v249 + 48;
                if (!(v245 >= 1.0f)) {
                    if (v245 > 0.5f) {
                        sub_140fbf3b0(v244, v243, v250, v246);
                    } else {
                        sub_140fbf5e0(v244, v243, v250, v245);
                    }
                } else {
                    memcpy(v250, v244, v247, v246) /* likely */;
                }
                v251 = *(uint32_u *)local_108;
                v252 = v251 * v236;
                v253 = v252 << 4;
                v254 = v253 + 15;
                if (v254 <= v253) {
                    v254 = 0xffffffffffffff0;
                }
                __chkstk();
                v255 = v249 - (v254 & 0xfffffffffffffff0);
                v244 = v255 + 48;
                sub_140fc3990(v228, v251, v250, v244);
            } else {
                v252 = v243 * v236;
                v255 = (uint64_t)local_168;
                a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) * v245), 0, 32);
            }
            v256 = (uint64_t)(uint32_t)v252 << 4;
            v257 = v256 + 15;
            if (v257 <= v256) {
                v257 = 0xffffffffffffff0;
            }
            __chkstk();
            v258 = (struct s_140fc0e80_0 *)shadow_0;
            v259 = v255 - (v257 & 0xfffffffffffffff0);
            v260 = v259 + 48;
            local_110 = v260;
            *(uint64_u *)(v259 + 32) = v260;
            v4 = (void *)sub_140fcd550(v244, v252, v258, a3, v260);
            v261 = local_138;
            v262 = 0xffffffffffffff0;
        } else {
            *(uint32_u *)local_108 = 1;
            v263 = v231 << 4;
            v264 = v263 + 15;
            v265 = v264 > v263;
            if (v265) {
                v266 = v264;
            } else {
                v266 = 0xffffffffffffff0;
            }
            __chkstk();
            v267 = (uint64_t)local_168 - (v266 & 0xfffffffffffffff0);
            v268 = v267 + 48;
            local_110 = v268;
            if (!v265) {
                v264 = 0xffffffffffffff0;
            }
            __chkstk();
            v259 = v267 - (v264 & 0xfffffffffffffff0);
            v269 = v259 + 48;
            v270 = v259 + 56;
            for (;;) {
                *(uint64_u *)(v270 - 8) = 0;
                *(uint32_u *)v270 = 0x3f800000;
                *(uint32_u *)(v270 + 4) = 0x3f800000;
                if (v270 + 8 < v269 + v263) {
                    v270 = v270 + 16;
                } else {
                    break;
                }
            }
            v4 = (void *)sub_140fcd160(v269, (uint8_t)v228, shadow_0, v268);
            v261 = v232;
            v262 = 0xffffffffffffff0;
        }
        v271 = local_134;
        v272 = (uint8_t)v12;
        local_124 = (uint8_t)v12;
        if (v271 == 0) {
            v273 = (struct s_140fc79f0_35 *)a9;
            v4 = (void *)sub_140fc6de0(v273, v3);
            local_f8 = (uint64_t)v4;
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
            local_f0 = 0;
            v274 = (uint8_t)v3 > 3 ? v10 : (uint32_t)(v11 + 2);
            v275 = v3 >> 12;
            *(uint32_u *)local_120 = v275;
            v276 = v275 & 0xffffb;
            v277 = v3 - ((v275 - v276) >> 2);
            v278 = (v276 << 12) | (v3 & 0xf00) | v277;
            if (((uint8_t)v3 != v277 || v261 != ((v278 >> 8) & 0xf) || v275 != v278 >> 12) && !(as_f32((uint32_t)a2) >= 1.0f)) {
                v279 = sub_140fc6de0(v273, v278);
                v280 = *(uint32_u *)local_120;
                local_f0 = v279;
            } else {
                v280 = v275;
            }
            v281 = *(uint32_u *)local_108;
            v282 = local_130;
            v283 = (uint64_t)(uint32_t)(v272 - 1) * 13;
            local_128 = 0;
            local_12c = 0;
            v284 = v233 / (float)v281;
            v285 = insert128(0x3f800000, as_u32(v284), 0, 32);
            local_e8 = v283;
            local_138 = v10;
            v286 = v_shuffle32x4(v285, v285, 0, 0, 4, 4);
            v287 = 0;
            v288 = v1;
            v289 = 0;
            do {
                v4 = (void *)(v287 + v283);
                if ((*(uint32_u *)(g_14238f5b0 + ((uint64_t)v4 << 2)) & v282) == 0) goto continue_b226;
                v290 = (void *)a5;
                v291 = (void *)local_f8;
                *(uint32_u *)local_100 = v288;
                v292 = (void *)local_f0;
                v293 = (uint32_t)((uint64_t)v288 + 7) & 0xfffffff8;
                *(uint32_u *)local_118 = v293;
                v294 = v290 + ((uint64_t)(v293 * v287) << 2);
                v295 = (void *)(local_110 + ((uint64_t)((v289 * (uint32_t)v281) << 2) << 2));
                v296 = v295;
                do {
                    v297 = *(float_u *)v296;
                    v298 = *(uint32_u *)(v296 + 4);
                    v299 = *(uint32_u *)(v296 + 8);
                    v296 = v296 + 16;
                    *(float_u *)local_d8 = v297;
                    *(uint32_u *)&local_d8[4] = v298;
                    *(uint32_u *)&local_d8[8] = v299;
                    if (v280 != 3 || v273->f0x30_8 != 1) {
                        v300 = v259 + 40;
                        *(ptr_u *)v300 = v294;
                        v301 = (uint32_t)(v11 - 1);
                        v302 = (v301 << 3) + 0x14238f858;
                        v303 = v259 + 32;
                        *(uint64_u *)v303 = v302;
                        if (v292 == NULL) {
                            v304 = v291;
                            v305 = v274;
                            v306 = 0x3f800000;
                        } else {
                            sub_140fbffd0(v291, v274, local_d8, a2, v302, v294);
                            *(ptr_u *)v300 = v294;
                            *(uint64_u *)v303 = (v301 >> 1 << 3) + 0x14238f890;
                            v304 = v292;
                            v305 = v274 - 1;
                            v306 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a2)), 0, 32);
                        }
                        sub_140fbffd0(v304, v305, local_d8, v306, __unset(stack_28), __unset(stack_30));
                        v280 = *(uint32_u *)local_120;
                        v273 = (struct s_140fc79f0_35 *)a9;
                        v11 = local_138;
                    } else {
                        v307 = v297 * 0.5f + 0.70710677f - v297 * 0.20710677f * v297;
                        v308 = v307 * v307;
                        if (v308 > 1.0f) {
                            v309 = 0.0f;
                        } else {
                            v309 = 1.0f - v308;
                        }
                        v310 = v294 + 4;
                        v311 = v308 + *(float_u *)v310;
                        *(float_u *)v294 = v309 + *(float_u *)v294;
                        *(float_u *)v310 = v311;
                    }
                } while ((uint64_t)v296 < (uint64_t)v295 + ((uint64_t)(uint32_t)(v281 << 2) << 2));
                v312 = *(uint32_u *)local_100;
                v288 = a8;
                if (v312 != 0) {
                    if (v312 < 16) {
                        v313 = 0;
                    } else {
                        v314 = 0;
                        v315 = 8;
                        do {
                            v316 = v294 + (v314 << 2);
                            *(uint128_u *)v316 = v_fmul32x4(*(uint128_u *)v316, v286);
                            v317 = (uint32_t)v314 + 16;
                            v318 = v294 + ((uint64_t)(uint32_t)(v315 - 4) << 2);
                            *(uint128_u *)v318 = v_fmul32x4(*(uint128_u *)v318, v286);
                            v319 = v294 + ((uint64_t)(uint32_t)v315 << 2);
                            *(uint128_u *)v319 = v_fmul32x4(*(uint128_u *)v319, v286);
                            v320 = v294 + ((uint64_t)(uint32_t)(v315 + 4) << 2);
                            *(uint128_u *)v320 = v_fmul32x4(*(uint128_u *)v320, v286);
                            v314 = v317;
                            v315 = (uint32_t)v315 + 16;
                        } while (v317 < (v312 & 0xfffffff0));
                        v313 = v317;
                    }
                    if ((uint32_t)v313 < v312) {
                        v321 = (uint32_t)v313;
                        v322 = v312 - (uint32_t)v313;
                        if (v322 >= 4) {
                            v323 = ((v322 - 4) >> 2) + 1;
                            v324 = v323 << 2;
                            v325 = v313 + v324;
                            v326 = v294 + ((v321 + 2) << 2);
                            do {
                                v327 = v326 - 8;
                                v328 = v326 - 4;
                                v329 = v284 * *(float_u *)v328;
                                *(float_u *)v327 = v284 * *(float_u *)v327;
                                v330 = v284 * *(float_u *)v326;
                                *(float_u *)v328 = v329;
                                v331 = v326 + 4;
                                v332 = v284 * *(float_u *)v331;
                                *(float_u *)v326 = v330;
                                *(float_u *)v331 = v332;
                                v326 = v326 + 16;
                                v323 = v323 - 1;
                            } while (v323 != 0);
                            if (v325 >= v312) goto L_b222;
                            v313 = v325;
                            v321 = v321 + v324;
                        }
                        v333 = v294 + (v321 << 2);
                        v334 = v312 - (uint32_t)v313;
                        do {
                            *(float_u *)v333 = v284 * *(float_u *)v333;
                            v333 = v333 + 4;
                            v334 = v334 - 1;
                        } while (v334 != 0);
                    }
                }
            L_b222:
                v4 = (void *)(uint64_t)*(uint32_u *)local_118;
                v335 = (uint64_t)v294 + ((uint64_t)v4 << 2);
                while ((uint64_t)v294 < v335) {
                    *(uint128_u *)v294 = v_fsqrt32x4(*(uint128_u *)v294);
                    v294 = v294 + 16;
                }
                v287 = local_128;
                v336 = local_12c + 1;
                v11 = local_138;
                v283 = local_e8;
                v281 = *(uint32_u *)local_108;
                v272 = local_124;
                v282 = local_130;
                local_12c = v336;
                v289 = v336;
            continue_b226:
                v280 = *(uint32_u *)local_120;
                v337 = v287 + 1;
                local_128 = v337;
                v287 = v337;
            } while (v287 < (uint32_t)v272);
            return (uint64_t)v4;
        }
        v338 = v3 & 0xf00;
        if (v338 != 256) {
            if (v338 != 512) {
                return (uint64_t)v4;
            }
            v339 = (uint8_t)v1;
            local_138 = 0;
            a8 = 0;
            *(uint32_u *)local_118 = (int32_t)*(int8_t *)(g_141f19310 + v339) + 1;
            v340 = v339 + 7;
            v341 = v340 >> 3 << 5;
            v342 = v341 + 15;
            if (v342 <= v341) {
                v342 = v262;
            }
            __chkstk();
            v343 = *(uint32_u *)local_108;
            v344 = local_130;
            v345 = v259 - (v342 & 0xfffffffffffffff0);
            v346 = v345 + 48;
            v347 = (uint64_t)(uint32_t)(v272 - 1) * 13;
            *(uint64_u *)local_d8 = v347;
            v348 = f32_sqrt(v233) * (1.0f / (float)v343);
            v349 = ((uint128_t)as_u32(v348) << 96) | (((uint128_t)as_u32(v348) << 64) | (((uint64_t)as_u32(v348) << 32) | as_u32(v348)));
            v350 = 0;
            v351 = 0;
            do {
                v4 = (void *)(v350 + v347);
                if ((*(uint32_u *)(g_14238f5b0 + ((uint64_t)v4 << 2)) & v344) == 0) goto continue_b352;
                v352 = *(uint32_u *)local_118;
                v353 = a5 + ((uint64_t)((v340 & 0xfffffff8) * v350) << 2);
                v354 = (void *)(local_110 + ((uint64_t)((v351 * (uint32_t)v343) << 2) << 2));
                v355 = v354;
                do {
                    v356 = *(uint32_u *)v355;
                    v357 = *(uint32_u *)(v355 + 4);
                    v358 = *(uint32_u *)(v355 + 8);
                    v355 = v355 + 16;
                    *(uint64_u *)(v345 + 40) = v346;
                    *(uint32_u *)(v345 + 32) = 1;
                    v4 = (void *)sub_140fc2e10(v356, v357, v358, v352, 1, v346);
                    v359 = (uint8_t)v1 == 0;
                    if (v359) continue;
                    if ((uint8_t)v1 < 2) {
                        v360 = 0;
                    } else {
                        v361 = (uint64_t)(uint32_t)(v339 - 1) << 2;
                        v4 = (void *)(v346 + v361);
                        if (v353 > (uint64_t)v4 || v353 + v361 < v346) {
                            if ((uint8_t)v1 < 16) {
                                v362 = 0;
                            } else {
                                v363 = 0;
                                v364 = 8;
                                do {
                                    v365 = v363 << 2;
                                    v366 = (void *)(v353 + v365);
                                    *(uint128_u *)v366 = v_fadd32x4(*(uint128_u *)(v346 + v365), *(uint128_u *)v366);
                                    v367 = (uint32_t)v363 + 16;
                                    v368 = (uint64_t)(uint32_t)(v364 - 4) << 2;
                                    v369 = (void *)(v353 + v368);
                                    *(uint128_u *)v369 = v_fadd32x4(*(uint128_u *)(v346 + v368), *(uint128_u *)v369);
                                    v370 = (uint64_t)(uint32_t)v364 << 2;
                                    v371 = (void *)(v353 + v370);
                                    *(uint128_u *)v371 = v_fadd32x4(*(uint128_u *)(v346 + v370), *(uint128_u *)v371);
                                    v372 = (uint64_t)(uint32_t)(v364 + 4) << 2;
                                    v373 = (void *)(v353 + v372);
                                    *(uint128_u *)v373 = v_fadd32x4(*(uint128_u *)(v346 + v372), *(uint128_u *)v373);
                                    v363 = v367;
                                    v364 = (uint32_t)v364 + 16;
                                } while (v367 < ((uint32_t)(uint8_t)v1 & 0xfffffff0));
                                v374 = (uint8_t)v1 & 0xf;
                                if (v374 < 2) {
                                    v360 = v367;
                                    v4 = (void *)(uint64_t)v374;
                                    goto L_b332;
                                }
                                v362 = v367;
                                v4 = (void *)(uint64_t)v374;
                            }
                            do {
                                v375 = v362 << 2;
                                v376 = (void *)(v353 + v375);
                                *(uint64_u *)v376 = v_fadd32x4((uint128_t)*(uint64_u *)(v346 + v375), (uint128_t)*(uint64_u *)v376);
                                v377 = (uint32_t)v362 + 2;
                                v362 = v377;
                            } while (v377 < ((uint32_t)(uint8_t)v1 & 0xfffffffe));
                            v360 = v377;
                        } else {
                            v360 = 0;
                        }
                    }
                L_b332:
                    v378 = (uint8_t)v1;
                    if ((uint32_t)v360 >= v378) continue;
                    v379 = (uint32_t)v360;
                    v380 = v378 - (uint32_t)v360;
                    if (v380 >= 4) {
                        v4 = (void *)(uint64_t)(((v380 - 4) >> 2) + 1);
                        v381 = (uint64_t)v4 << 2;
                        v382 = v360 + v381;
                        v383 = (void *)(v353 + ((v360 + 1) << 2));
                        v384 = (uint64_t)v4;
                        do {
                            v385 = v346 - v353 + (uint64_t)v383;
                            v386 = v383 - 4;
                            *(float_u *)v386 = *(float_u *)(v385 - 4) + *(float_u *)v386;
                            *(float_u *)v383 = *(float_u *)v385 + *(float_u *)v383;
                            v387 = v383 + 4;
                            *(float_u *)v387 = *(float_u *)(v385 + 4) + *(float_u *)v387;
                            v388 = v383 + 8;
                            *(float_u *)v388 = *(float_u *)(v385 + 8) + *(float_u *)v388;
                            v383 = v383 + 16;
                            v384 = v384 - 1;
                        } while (v384 != 0);
                        if (v382 >= v378) continue;
                        v379 = v379 + v381;
                        v360 = v382;
                    }
                    v4 = (void *)(uint64_t)(v378 - (uint32_t)v360);
                    v389 = (void *)(v353 + (v379 << 2));
                    v390 = (uint64_t)v4;
                    do {
                        *(float_u *)v389 = *(float_u *)(v389 + (v346 - v353)) + *(float_u *)v389;
                        v389 = v389 + 4;
                        v390 = v390 - 1;
                    } while (v390 != 0);
                } while ((uint64_t)v355 < (uint64_t)v354 + ((uint64_t)(uint32_t)(v343 << 2) << 2));
                v350 = local_138;
                if (v359) {
                    v347 = *(uint64_u *)local_d8;
                    v391 = a8 + 1;
                    v343 = *(uint32_u *)local_108;
                    v272 = local_124;
                    v344 = local_130;
                    a8 = v391;
                    v351 = v391;
                } else {
                    if ((uint8_t)v1 < 16) {
                        v392 = 0;
                    } else {
                        v393 = 0;
                        v394 = 8;
                        do {
                            v395 = (void *)(v353 + (v393 << 2));
                            *(uint128_u *)v395 = v_fmul32x4(v349, *(uint128_u *)v395);
                            v396 = (uint32_t)v393 + 16;
                            v397 = (void *)(v353 + ((uint64_t)(uint32_t)(v394 - 4) << 2));
                            *(uint128_u *)v397 = v_fmul32x4(v349, *(uint128_u *)v397);
                            v398 = (void *)(v353 + ((uint64_t)(uint32_t)v394 << 2));
                            *(uint128_u *)v398 = v_fmul32x4(v349, *(uint128_u *)v398);
                            v4 = (void *)(uint64_t)(uint32_t)(v394 + 4);
                            v399 = (void *)(v353 + ((uint64_t)v4 << 2));
                            *(uint128_u *)v399 = v_fmul32x4(v349, *(uint128_u *)v399);
                            v393 = v396;
                            v394 = (uint32_t)v394 + 16;
                        } while (v396 < ((uint32_t)(uint8_t)v1 & 0xfffffff0));
                        v392 = v396;
                    }
                    v400 = (uint8_t)v1;
                    if ((uint32_t)v392 >= v400) {
                        v347 = *(uint64_u *)local_d8;
                        v401 = a8 + 1;
                        v343 = *(uint32_u *)local_108;
                        v272 = local_124;
                        v344 = local_130;
                        a8 = v401;
                        v351 = v401;
                    } else {
                        v402 = (uint32_t)v392;
                        v403 = v400 - (uint32_t)v392;
                        if (v403 >= 4) {
                            v4 = (void *)(uint64_t)(((v403 - 4) >> 2) + 1);
                            v404 = (uint64_t)v4 << 2;
                            v405 = v392 + v404;
                            v406 = (void *)(v353 + ((v392 + 2) << 2));
                            v407 = (uint64_t)v4;
                            do {
                                v408 = v406 - 8;
                                v409 = v406 - 4;
                                v410 = v348 * *(float_u *)v409;
                                *(float_u *)v408 = v348 * *(float_u *)v408;
                                v411 = v348 * *(float_u *)v406;
                                *(float_u *)v409 = v410;
                                v412 = v406 + 4;
                                v413 = v348 * *(float_u *)v412;
                                *(float_u *)v406 = v411;
                                *(float_u *)v412 = v413;
                                v406 = v406 + 16;
                                v407 = v407 - 1;
                            } while (v407 != 0);
                            if (v405 >= v400) {
                                v347 = *(uint64_u *)local_d8;
                                v414 = a8 + 1;
                                v343 = *(uint32_u *)local_108;
                                v272 = local_124;
                                v344 = local_130;
                                a8 = v414;
                                v351 = v414;
                                goto continue_b352;
                            }
                            v402 = v402 + v404;
                            v392 = v405;
                        }
                        v4 = (void *)(uint64_t)(v400 - (uint32_t)v392);
                        v415 = (void *)(v353 + (v402 << 2));
                        v416 = (uint64_t)v4;
                        do {
                            *(float_u *)v415 = v348 * *(float_u *)v415;
                            v415 = v415 + 4;
                            v416 = v416 - 1;
                        } while (v416 != 0);
                        v347 = *(uint64_u *)local_d8;
                        v417 = a8 + 1;
                        v343 = *(uint32_u *)local_108;
                        v272 = local_124;
                        v344 = local_130;
                        a8 = v417;
                        v351 = v417;
                    }
                }
            continue_b352:
                v418 = v350 + 1;
                local_138 = v418;
                v350 = v418;
            } while (v350 < (uint32_t)v272);
            return (uint64_t)v4;
        }
        v419 = v3 >> 12;
        *(uint32_u *)local_120 = v10;
        v420 = v419 & 0xffffb;
        local_f0 = 0;
        v421 = (uint8_t)(v3 - ((v419 - v420) >> 2)) | (v420 << 12) | v338;
        if (((uint8_t)(v3 >> 12) & 4) != 0) {
            if (f32_lessgreater(as_f32((uint32_t)a2), 1.0f)) {
                v422 = (struct s_140fc6de0_0 *)a9;
                *(uint64_u *)local_100 = sub_140fc6de0(v422, v421);
                *(uint32_u *)local_120 = v11 - 1;
                if (!f32_lessgreater(as_f32((uint32_t)a2), 0.0f)) {
                    v423 = 0;
                } else {
                    v423 = sub_140fc6de0(v422, v3);
                    local_f0 = v423;
                }
                v4 = *(ptr_u *)local_100;
                goto L_b236;
            }
            v421 = v3;
        }
        v4 = (void *)sub_140fc6de0(a9, v421);
        *(ptr_u *)local_100 = v4;
        v423 = 0;
    L_b236:
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
        v424 = local_124;
        v425 = v11 + 7;
        local_138 = 0;
        v426 = v425 >> 3 << 5;
        local_12c = 0;
        v427 = (uint64_t)(v424 - 1) * 13;
        *(uint32_u *)local_118 = v10;
        v428 = v426 + 15;
        local_f8 = v427;
        *(uint32_u *)local_c0 = v425;
        if (v423 == 0) {
            if (v428 <= v426) {
                v428 = v262;
            }
            __chkstk();
            v429 = local_130;
            v430 = v259 - (v428 & 0xfffffffffffffff0);
            v431 = v430 + 48;
            local_f0 = v431;
            v432 = 0;
            v433 = v1;
            v434 = 0;
            do {
                v4 = (void *)(v432 + v427);
                if ((*(uint32_u *)(g_14238f5b0 + ((uint64_t)v4 << 2)) & v429) == 0) goto continue_b273;
                v435 = a5 + ((uint64_t)((((uint32_t)v433 + 7) & 0xfffffff8) * v432) << 2);
                v436 = *(uint32_u *)local_108;
                v437 = (void *)(local_110 + ((uint64_t)((v434 * v436) << 2) << 2));
                local_e8 = v431 + 8;
                v438 = (void *)local_e8;
                v439 = *(uint32_u *)local_120;
                v440 = (struct s_140fc79f0_36 *)local_f0;
                v441 = v437;
                v442 = v439;
                do {
                    v443 = *(uint32_u *)(v441 + 4);
                    v444 = (uint128_t)*(uint32_u *)v441 ^ 0x80000000;
                    v445 = *(uint32_u *)(v441 + 8);
                    v441 = v441 + 16;
                    *(ptr_u *)(v430 + 40) = v440;
                    *(uint32_u *)(v430 + 32) = v442;
                    sub_141035d00(*(uint64_u *)local_100, v445, v444, v443, v442, v440);
                    *(float_u *)v435 = v440->f0x0_f32 + *(float_u *)v435;
                    v446 = (void *)(v435 + 4);
                    *(float_u *)v446 = v440->f0x4_f32 + *(float_u *)v446;
                    v447 = v438;
                    v4 = (void *)(v435 + (((uint64_t)((uint32_t)v11 - v439) + 2) << 2));
                    do {
                        *(float_u *)v4 = *(float_u *)v447 + *(float_u *)v4;
                        v4 = v4 + 4;
                        v447 = v447 + 4;
                    } while ((uint64_t)v4 < v435 + ((uint64_t)(uint8_t)v3 << 2));
                    v442 = *(uint32_u *)local_120;
                } while ((uint64_t)v441 < (uint64_t)v437 + ((uint64_t)(v436 << 2) << 2));
                v448 = *(uint32_u *)local_118;
                v3 = local_128;
                v433 = a8;
                if (v448 < 8) {
                    v449 = 0;
                    v450 = 0.0f;
                } else {
                    v451 = 0;
                    v452 = 0;
                    v453 = 0;
                    do {
                        v4 = (void *)(uint64_t)(uint32_t)(v451 + 4);
                        v454 = (uint32_t)v451 + 8;
                        v452 = v_fadd32x4(v452, *(uint128_u *)(v435 + (v451 << 2)));
                        v453 = v_fadd32x4(v453, *(uint128_u *)(v435 + ((uint64_t)v4 << 2)));
                        v451 = v454;
                    } while (v454 < (v448 & 0xfffffff8));
                    v455 = v_fadd32x4(v453, v452);
                    v456 = v_fadd32x4(insert128(v455, (uint64_t)(v455 >> 64), 0, 64), v455);
                    v449 = v454;
                    v450 = as_f32((uint32_t)v456) + as_f32((uint32_t)v_shuffle32x4(v456, v456, 1, 1, 7, 7));
                }
                if ((uint32_t)v449 >= v448) {
                    v457 = v450;
                } else {
                    v458 = (uint32_t)v449;
                    v459 = v448 - (uint32_t)v449;
                    if (v459 >= 4) {
                        v4 = (void *)(uint64_t)(((v459 - 4) >> 2) + 1);
                        v460 = (uint64_t)v4 << 2;
                        v461 = v449 + v460;
                        v462 = (void *)(v435 + ((v458 + 2) << 2));
                        v463 = (uint64_t)v4;
                        do {
                            v457 = v450 + *(float_u *)(v462 - 8) + *(float_u *)(v462 - 4) + *(float_u *)v462 + *(float_u *)(v462 + 4);
                            v450 = v457;
                            v462 = v462 + 16;
                            v463 = v463 - 1;
                        } while (v463 != 0);
                        if (v461 >= v448) goto L_b258;
                        v449 = v461;
                        v458 = v458 + v460;
                    }
                    v4 = (void *)(v435 + (v458 << 2));
                    v464 = v448 - (uint32_t)v449;
                    do {
                        v457 = v450 + *(float_u *)v4;
                        v4 = v4 + 4;
                        v450 = v457;
                        v464 = v464 - 1;
                    } while (v464 != 0);
                }
            L_b258:
                if (v457 > 0.0f) {
                    v465 = v233 / v457;
                    v466 = insert128(0x3f800000, as_u32(v465), 0, 32);
                    v467 = v_shuffle32x4(v466, v466, 0, 0, 4, 4);
                    if (v448 < 16) {
                        v468 = 0;
                    } else {
                        v469 = 0;
                        v470 = 8;
                        do {
                            v471 = (void *)(v435 + (v469 << 2));
                            *(uint128_u *)v471 = v_fmul32x4(v467, *(uint128_u *)v471);
                            v472 = (uint32_t)v469 + 16;
                            v473 = (void *)(v435 + ((uint64_t)(uint32_t)(v470 - 4) << 2));
                            *(uint128_u *)v473 = v_fmul32x4(v467, *(uint128_u *)v473);
                            v474 = (void *)(v435 + ((uint64_t)(uint32_t)v470 << 2));
                            *(uint128_u *)v474 = v_fmul32x4(v467, *(uint128_u *)v474);
                            v475 = (void *)(v435 + ((uint64_t)(uint32_t)(v470 + 4) << 2));
                            *(uint128_u *)v475 = v_fmul32x4(v467, *(uint128_u *)v475);
                            v469 = v472;
                            v470 = (uint32_t)v470 + 16;
                        } while (v472 < (v448 & 0xfffffff0));
                        v468 = v472;
                    }
                    if ((uint32_t)v468 < v448) {
                        v476 = (uint32_t)v468;
                        v477 = v448 - (uint32_t)v468;
                        if (v477 >= 4) {
                            v478 = ((v477 - 4) >> 2) + 1;
                            v479 = v478 << 2;
                            v480 = v468 + v479;
                            v481 = (void *)(v435 + ((v476 + 2) << 2));
                            do {
                                v482 = v481 - 8;
                                v483 = v481 - 4;
                                v484 = v465 * *(float_u *)v483;
                                *(float_u *)v482 = v465 * *(float_u *)v482;
                                v485 = v465 * *(float_u *)v481;
                                *(float_u *)v483 = v484;
                                v486 = v481 + 4;
                                v487 = v465 * *(float_u *)v486;
                                *(float_u *)v481 = v485;
                                *(float_u *)v486 = v487;
                                v481 = v481 + 16;
                                v478 = v478 - 1;
                            } while (v478 != 0);
                            if (v480 >= v448) goto L_b269;
                            v476 = v476 + v479;
                            v468 = v480;
                        }
                        v488 = (void *)(v435 + (v476 << 2));
                        v489 = v448 - (uint32_t)v468;
                        do {
                            *(float_u *)v488 = v465 * *(float_u *)v488;
                            v488 = v488 + 4;
                            v489 = v489 - 1;
                        } while (v489 != 0);
                    }
                L_b269:
                    v4 = (void *)(*(uint64_u *)local_c0 & 0xfffffff8);
                    v490 = v435 + ((uint64_t)v4 << 2);
                    while (v435 < v490) {
                        *(uint128_u *)v435 = v_fsqrt32x4(*(uint128_u *)v435);
                        v435 = v435 + 16;
                    }
                }
                v431 = local_f0;
                v491 = local_12c + 1;
                v432 = local_138;
                v427 = local_f8;
                v429 = local_130;
                local_12c = v491;
                v434 = v491;
                v11 = v448;
            continue_b273:
                v492 = v432 + 1;
                local_138 = v492;
                v432 = v492;
            } while (v432 < local_124);
            return (uint64_t)v4;
        }
        if (v428 <= v426) {
            v428 = v262;
        }
        __chkstk();
        v493 = v259 - (v428 & 0xfffffffffffffff0);
        v494 = (*(uint32_u *)local_120 + 7) >> 3 << 5;
        v495 = v493 + 48;
        v496 = v494 + 15;
        local_e8 = v495;
        if (v496 <= v494) {
            v496 = v262;
        }
        __chkstk();
        v497 = local_130;
        v498 = v493 - (v496 & 0xfffffffffffffff0);
        v499 = v498 + 48;
        *(uint64_u *)local_118 = v499;
        v500 = 0;
        v501 = v1;
        v502 = 0;
        v503 = v3;
        do {
            v4 = (void *)(v500 + v427);
            if ((*(uint32_u *)(g_14238f5b0 + ((uint64_t)v4 << 2)) & v497) == 0) goto continue_b314;
            v504 = 1.0f - as_f32((uint32_t)a2);
            v505 = a5 + ((uint64_t)((((uint32_t)v501 + 7) & 0xfffffff8) * v500) << 2);
            v506 = *(uint32_u *)local_108;
            v507 = local_110 + ((uint64_t)((v502 * v506) << 2) << 2);
            v508 = (void *)(v507 + ((uint64_t)(v506 << 2) << 2));
            local_c8 = (uint64_t)v508;
            v509 = v505 + ((uint64_t)v503 << 2);
            v510 = v499;
            do {
                v511 = *(uint32_u *)(v507 + 4);
                v512 = (uint128_t)*(uint32_u *)v507 ^ 0x80000000;
                v513 = *(uint32_u *)(v507 + 8);
                v514 = *(uint32_u *)local_120;
                v507 = v507 + 16;
                v515 = *(ptr_u *)local_100;
                v516 = v498 + 40;
                *(uint64_u *)v516 = v510;
                v517 = v498 + 32;
                *(uint32_u *)v517 = v514;
                sub_141035d00(v515, v513, v512, v511, v514, v510);
                v518 = *(ptr_u *)local_118;
                *(float_u *)v505 = v504 * v518->f0x0_f32 + *(float_u *)v505;
                v519 = (void *)(v505 + 4);
                *(float_u *)v519 = v504 * v518->f0x4_f32 + *(float_u *)v519;
                v520 = v499 + 8;
                v521 = (void *)(v505 + 12);
                do {
                    *(float_u *)v521 = v504 * *(float_u *)v520 + *(float_u *)v521;
                    v521 = v521 + 4;
                    v520 = v520 + 4;
                } while ((uint64_t)v521 < v509);
                v522 = local_e8;
                v523 = (void *)local_f0;
                *(uint64_u *)v516 = v522;
                *(uint32_u *)v517 = v10;
                sub_141035d00(v523, v513, v512, v511, v10, v522);
                v4 = (void *)v505;
                do {
                    *(float_u *)v4 = as_f32((uint32_t)a2) * *(float_u *)(v4 + (v495 - v505)) + *(float_u *)v4;
                    v4 = v4 + 4;
                } while ((uint64_t)v4 < v509);
                v510 = *(uint64_u *)local_118;
            } while (v507 < (uint64_t)v508);
            v503 = local_128;
            v501 = a8;
            if ((uint8_t)v3 < 8) {
                v524 = 0;
                v525 = 0.0f;
            } else {
                v526 = 0;
                v527 = 0;
                v528 = 0;
                do {
                    v4 = (void *)(uint64_t)(uint32_t)(v526 + 4);
                    v529 = (uint32_t)v526 + 8;
                    v527 = v_fadd32x4(v527, *(uint128_u *)(v505 + (v526 << 2)));
                    v528 = v_fadd32x4(v528, *(uint128_u *)(v505 + ((uint64_t)v4 << 2)));
                    v526 = v529;
                } while (v529 < (v10 & 0xfffffff8));
                v530 = v_fadd32x4(v528, v527);
                v531 = v_fadd32x4(insert128(v530, (uint64_t)(v530 >> 64), 0, 64), v530);
                v524 = v529;
                v525 = as_f32((uint32_t)v531) + as_f32((uint32_t)v_shuffle32x4(v531, v531, 1, 1, 7, 7));
            }
            if ((uint32_t)v524 >= v10) {
                v532 = v525;
            } else {
                v533 = (uint32_t)v524;
                v534 = v10 - (uint32_t)v524;
                if (v534 >= 4) {
                    v4 = (void *)(uint64_t)(((v534 - 4) >> 2) + 1);
                    v535 = (uint64_t)v4 << 2;
                    v536 = v524 + v535;
                    v537 = (void *)(v505 + ((v533 + 2) << 2));
                    v538 = (uint64_t)v4;
                    do {
                        v532 = v525 + *(float_u *)(v537 - 8) + *(float_u *)(v537 - 4) + *(float_u *)v537 + *(float_u *)(v537 + 4);
                        v525 = v532;
                        v537 = v537 + 16;
                        v538 = v538 - 1;
                    } while (v538 != 0);
                    if (v536 >= v10) goto L_b299;
                    v524 = v536;
                    v533 = v533 + v535;
                }
                v4 = (void *)(v505 + (v533 << 2));
                v539 = v10 - (uint32_t)v524;
                do {
                    v532 = v525 + *(float_u *)v4;
                    v4 = v4 + 4;
                    v525 = v532;
                    v539 = v539 - 1;
                } while (v539 != 0);
            }
        L_b299:
            if (v532 > 0.0f) {
                v540 = v233 / v532;
                v541 = insert128(0x3f800000, as_u32(v540), 0, 32);
                v542 = v_shuffle32x4(v541, v541, 0, 0, 4, 4);
                if ((uint8_t)v3 < 16) {
                    v543 = 0;
                } else {
                    v544 = 0;
                    v545 = 8;
                    do {
                        v546 = (void *)(v505 + (v544 << 2));
                        *(uint128_u *)v546 = v_fmul32x4(v542, *(uint128_u *)v546);
                        v547 = (uint32_t)v544 + 16;
                        v548 = (void *)(v505 + ((uint64_t)(uint32_t)(v545 - 4) << 2));
                        *(uint128_u *)v548 = v_fmul32x4(v542, *(uint128_u *)v548);
                        v549 = (void *)(v505 + ((uint64_t)(uint32_t)v545 << 2));
                        *(uint128_u *)v549 = v_fmul32x4(v542, *(uint128_u *)v549);
                        v550 = (void *)(v505 + ((uint64_t)(uint32_t)(v545 + 4) << 2));
                        *(uint128_u *)v550 = v_fmul32x4(v542, *(uint128_u *)v550);
                        v544 = v547;
                        v545 = (uint32_t)v545 + 16;
                    } while (v547 < (v10 & 0xfffffff0));
                    v543 = v547;
                }
                if ((uint32_t)v543 < v10) {
                    v551 = (uint32_t)v543;
                    v552 = v10 - (uint32_t)v543;
                    if (v552 >= 4) {
                        v553 = ((v552 - 4) >> 2) + 1;
                        v554 = v553 << 2;
                        v555 = v543 + v554;
                        v556 = (void *)(v505 + ((v551 + 2) << 2));
                        do {
                            v557 = v556 - 8;
                            v558 = v556 - 4;
                            v559 = v540 * *(float_u *)v558;
                            *(float_u *)v557 = v540 * *(float_u *)v557;
                            v560 = v540 * *(float_u *)v556;
                            *(float_u *)v558 = v559;
                            v561 = v556 + 4;
                            v562 = v540 * *(float_u *)v561;
                            *(float_u *)v556 = v560;
                            *(float_u *)v561 = v562;
                            v556 = v556 + 16;
                            v553 = v553 - 1;
                        } while (v553 != 0);
                        if (v555 >= v10) goto L_b310;
                        v551 = v551 + v554;
                        v543 = v555;
                    }
                    v563 = (void *)(v505 + (v551 << 2));
                    v564 = v10 - (uint32_t)v543;
                    do {
                        *(float_u *)v563 = v540 * *(float_u *)v563;
                        v563 = v563 + 4;
                        v564 = v564 - 1;
                    } while (v564 != 0);
                }
            L_b310:
                v4 = (void *)(*(uint64_u *)local_c0 & 0xfffffff8);
                v565 = v505 + ((uint64_t)v4 << 2);
                while (v505 < v565) {
                    *(uint128_u *)v505 = v_fsqrt32x4(*(uint128_u *)v505);
                    v505 = v505 + 16;
                }
            }
            v499 = *(uint64_u *)local_118;
            v566 = local_12c + 1;
            v495 = local_e8;
            v500 = local_138;
            v427 = local_f8;
            v497 = local_130;
            local_12c = v566;
            v502 = v566;
        continue_b314:
            v567 = v500 + 1;
            local_138 = v567;
            v500 = v567;
        } while (v500 < local_124);
        return (uint64_t)v4;
    }
    if ((uint8_t)v3 != 1) {
        return (uint64_t)v4;
    }
    v568 = a6;
    v569 = (uint8_t)v568;
    if ((v568 & 0xf00) == 512 || (uint8_t)v568 == 1) {
        v4 = (void *)a5;
        *(uint32_u *)v4 = 0x3f800000;
    } else {
        v570 = (void *)a5;
        v571 = (float)v569;
        v572 = a7;
        *(uint128_u *)local_d8 = rsqrtps(((uint128_t)as_u32(v571) << 96) | (((uint128_t)as_u32(v571) << 64) | (((uint64_t)as_u32(v571) << 32) | as_u32(v571))));
        v573 = *(uint32_u *)local_d8;
        v574 = 0;
        do {
            v4 = (void *)(v574 + (uint64_t)(uint32_t)(v569 - 1) * 13);
            if ((*(uint32_u *)(g_14238f5b0 + ((uint64_t)v4 << 2)) & v572) != 0) {
                v4 = (void *)(uint64_t)((((uint32_t)(uint8_t)v1 + 7) & 0xfffffff8) * v574);
                *(uint32_u *)(v570 + ((uint64_t)v4 << 2)) = v573;
            }
            v575 = v574 + 1;
            v574 = v575;
        } while (v574 < (uint8_t)v568);
    }
    return (uint64_t)v4;
}
