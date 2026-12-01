/* sub_1419995e0 @ 0x1419995e0
 * 9115 bytes, 143 blocks, 2025 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141999e20 sub_141991590
 *   0x141999ef9 sub_141966c80
 *   0x141999fcc sub_1419645b0
 *   0x14199a16c sub_141966650
 *   0x14199a4cf (indirect)
 *   0x14199a639 sub_141991790
 *   0x14199a955 (indirect)
 *   0x14199ab86 sub_141966700
 *   0x14199aba5 sub_141966860
 *   0x14199abfa sub_1419b1b50
 *   0x14199ad35 sub_1419645b0
 *   0x14199aff9 sub_141991790
 *   0x14199b211 (indirect)
 *   0x14199b233 sub_1419662e0
 *   0x14199b2c8 sub_1419ad660
 *   0x14199b39a sub_1419645b0
 *   0x14199b67e sub_141991790
 *   0x14199b859 sub_1419667e0
 *   0x14199b8c3 (indirect)
 *   0x14199b928 __security_check_cookie
 * structure: 75 ifs, 0 switches, 7 loops, 12 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 36 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1419995e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419995e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419995e0_0) == 16, "");

struct s_1419995e0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419995e0_3) == 28, "");

struct s_1419995e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419995e0_2) == 28, "");

struct s_1419995e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419995e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419995e0_1) == 16, "");

struct s_1419995e0_32 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x48[4];
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419995e0_32) == 77, "");

struct s_1419995e0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419995e0_33) == 12, "");

struct s_1419995e0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419995e0_34) == 12, "");

struct s_1419995e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419995e0_35) == 16, "");

struct s_1419995e0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419995e0_36) == 12, "");

struct s_1419995e0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419995e0_37) == 12, "");

struct s_1419995e0_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419995e0_38) == 12, "");

struct s_1419995e0_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419995e0_39) == 12, "");

// 0x1419995e0 sub_1419995e0 (9115 bytes)
// likely: the result (heuristic)
int8_t sub_1419995e0(struct s_1419995e0_0 *a1, struct s_1419995e0_1 *a2, struct s_1419995e0_2 *a3, struct s_1419995e0_3 *a4, uint64_t a5)
{
    float v1, v5, v6, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v60, v61, v62, v64, v65, v66, v74, v78, v80, v88, v99, v100,
        v101, v102, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v142, v148, v149, v150, v151, v152, v153, v154, v156, v157, v158, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v209, v210, v211, v212,
        v213, v219, v220, v221, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235,
        v236, v237, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266,
        v268, v269, v270, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284,
        v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v297, v298, v299, v300, v301,
        v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v317, v318,
        v319, v320, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336,
        v337, v339, v340, v341, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354,
        v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v370, v371,
        v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387,
        v388, v389, v390, v393, v395;
    uint32_t v2, v3, v4, v8, v11, v13, v14, v57, v58, v63, v71, v79, v85, v92, v94, v95, v96, v97, v103,
        v141, v143, v144, v207, v214, v215, v216, v217, v223, v238, v239, v240, v241, v242, v243, v244,
        v245, v246, v247, v248, v249, v250, v251, v252, v322, v391, v396, v397, v398;
    struct s_1419995e0_32 *v7;
    void *v12, *v206, *v208, *v316, *v392;
    uint64_t v56, v59, v128, v129, v145, v146, v147, v218;
    int32_t v67, v68, v70, v72, v73, v75, v77, v81, v82, v84, v86, v87, v89, v91, v93;
    bool v69, v76, v83, v90;
    uint128_t v98, v127, v321, v394;
    uint8_t v155, v267, v338;
    struct s_1419995e0_34 *v159;
    struct s_1419995e0_33 *v184;
    struct s_1419995e0_35 *v222;
    struct s_1419995e0_37 *v271;
    struct s_1419995e0_36 *v296;
    struct s_1419995e0_39 *v342;
    struct s_1419995e0_38 *v369;
    uint32_t local_338;
    uint32_t local_334;
    uint32_t local_330;
    uint32_t local_32c;
    uint32_t local_328;
    uint32_t local_324;
    uint32_t local_320;
    uint32_t local_31c;
    uint32_t local_318;
    uint32_t local_314;
    uint32_t local_310;
    uint32_t local_30c;
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint32_t local_2fc;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint8_t local_2d8[8];
    uint32_t local_2d0;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint8_t local_298[8];
    uint32_t local_290;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint8_t local_240[8];
    uint32_t local_238;
    uint32_t local_230;
    uint64_t local_22c;
    uint32_t local_224;
    uint64_t local_220;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint8_t local_1d8[12];
    uint8_t local_1cc[12];
    uint8_t local_1c0[16];
    uint8_t local_1b0[56];
    uint8_t local_178[8];
    uint8_t local_170[136];

    v1 = a1->f0x8_f32;
    v2 = a1->f0xc_32;
    v3 = a4->f0x10_32;
    v4 = a4->f0x14_32;
    v5 = a3->f0x10_f32;
    v6 = a3->f0x14_f32;
    v7 = (struct s_1419995e0_32 *)a2->f0x8_64;
    v8 = a4->f0xc_32;
    v9 = a3->f0xc_f32;
    v10 = a4->f0x18_f32;
    v11 = v7->f0x18_32;
    v12 = (void *)a5;
    *(ptr_u *)local_2d8 = a1;
    *(ptr_u *)local_240 = v12;
    local_2a8 = as_u32(v1 * v1);
    local_22c = 0;
    local_300 = as_u32(as_f32(v11 & 0x7fffffff) * v1);
    v13 = v7->f0x1c_32;
    local_31c = as_u32(v1 * 0.1f);
    local_220 = 0;
    local_32c = as_u32(v1);
    local_2fc = as_u32(as_f32(v13 & 0x7fffffff) * v1);
    v14 = v2 ^ 0x80000000;
    local_334 = v14;
    local_230 = v14;
    v15 = a3->f0x18_f32;
    local_224 = v2;
    v16 = as_f32(v8 ^ 0x80000000);
    v17 = as_f32(v3 ^ 0x80000000);
    v18 = as_f32(v4 ^ 0x80000000);
    local_308 = as_u32(v15 * v16);
    v19 = v17 * v6 - v18 * v5 + v10 * v9 + as_f32(local_308);
    local_338 = as_u32(v16 * v5);
    v20 = as_f32(local_338) - v17 * v9;
    local_324 = as_u32(v18 * v9 - v16 * v6 + v10 * v5 + v15 * v17);
    v21 = a3->f0x4_f32 - a4->f0x4_f32;
    v22 = a3->f0x8_f32 - a4->f0x8_f32;
    v23 = a3->f0x18_f32;
    local_338 = as_u32(v20 + v10 * v6 + v15 * v18);
    v24 = a3->f0x0_f32 - a4->f0x0_f32;
    v25 = v21 * v17 + v24 * v16 + v22 * v18;
    local_318 = as_u32(v23 * v10 - (v17 * v5 + v16 * v9 + v18 * v6));
    v26 = v10 * 2.0f * v10 - 1.0f;
    v27 = as_f32(local_324);
    v28 = as_f32(local_338);
    v29 = v26 * v24 + (v22 * v17 - v21 * v18) * v10 * 2.0f + v25 * v16 * 2.0f;
    v30 = v27 * 0.0f;
    v31 = v26 * v22 + (v21 * v16 - v24 * v17) * v10 * 2.0f + v25 * v18 * 2.0f;
    local_2f8 = as_u32(v26 * v21 + (v24 * v18 - v22 * v16) * v10 * 2.0f + v25 * v17 * 2.0f);
    v32 = v28 * 0.0f;
    v33 = as_f32(local_334);
    v34 = v19 * 0.0f;
    v35 = v33 * v19 + v30 + v32;
    v36 = as_f32(local_318);
    v37 = v30 - v32;
    v38 = (v36 + v36) * v36 - 1.0f;
    local_2f4 = as_u32(v38);
    v39 = v38 * 0.0f;
    v40 = as_f32(local_338);
    v41 = as_f32(local_2f8);
    v42 = a1->f0xc_f32;
    v43 = v41 + (v39 + (v33 * v28 - v34) * v36 * 2.0f + v27 * v35 * 2.0f);
    v44 = v31 + (v39 + (v34 - v33 * v27) * v36 * 2.0f + v28 * v35 * 2.0f);
    v45 = v29 + (v37 * v36 * 2.0f + v38 * v33 + v19 * v35 * 2.0f);
    local_30c = as_u32(v43);
    local_330 = as_u32(v44);
    v46 = v19 * v42 + v30 + v32;
    local_1f0 = as_u32(v44);
    local_2a4 = as_u32(v45);
    local_1f8 = as_u32(v45);
    v47 = as_f32(local_324);
    local_1f4 = as_u32(v43);
    v48 = as_f32(local_318);
    v49 = as_f32(local_2f4);
    v50 = v49 * 0.0f;
    v51 = v7->f0x40_f32;
    v52 = v49 * v42 + v37 * v48 * 2.0f + v46 * v19 * 2.0f + v29;
    local_2a0 = as_u32(v52);
    v53 = v41 + (v50 + (v40 * v42 - v34) * v48 * 2.0f + v46 * v47 * 2.0f);
    local_1ec = as_u32(v52);
    v54 = v50 + (v34 - v47 * v42) * v48 * 2.0f + v46 * v40 * 2.0f + v31;
    v55 = as_f32(local_32c);
    local_2f8 = as_u32(v53);
    local_1e8 = as_u32(v53);
    local_2f4 = as_u32(v54);
    local_1e4 = as_u32(v54);
    if (v51 >= 0.0f) {
        if (v51 > 0.0f && v43 - v55 > v51) {
            if (v53 - v55 > v51) {
                return 0;
            }
        }
    } else if (!(v43 + v55 >= v51)) {
        if (!(v53 + v55 >= v51)) {
            return 0;
        }
    }
    local_2dc = 0;
    local_2e0 = 0;
    local_310 = 0;
    local_318 = 0xffffffff;
    *(uint64_u *)local_298 = 2;
    v56 = 0;
    v57 = 0xffffffff;
    v58 = 0;
    for (;;) {
        v59 = (uint64_t)&local_278 + v56;
        v60 = *(float_u *)(v59 + 128);
        v61 = *(float_u *)(v59 + 136);
        v62 = v60 * v7->f0x18_f32;
        v63 = v7->f0x24_32;
        v64 = as_f32(local_300);
        v65 = v61 * v7->f0x1c_f32;
        local_20c = as_u32(v60);
        v66 = v62 - v64;
        local_328 = as_u32(v61);
        v67 = v63 - 2;
        local_324 = v67;
        v68 = f32_to_i32_trunc(v66);
        if (v68 != INT32_MIN) {
            v64 = as_f32(local_300);
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v68)), v66)) {
                v69 = (int32_t)as_u32(v66) < 0;
                v66 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v68 - ((uint32_t)(((uint8_t)v69 << 1) | v69) & 1))));
            }
        }
        v70 = f32_to_i32_trunc(v66);
        if (v67 < v70) {
            v71 = v67;
        } else {
            v72 = v70 < 0 ? 0 : v70;
            local_324 = v72;
            v71 = v72;
        }
        v73 = v63 - 1;
        v74 = v62 + v64;
        local_314 = v73;
        v75 = f32_to_i32_trunc(v74);
        if (v75 != INT32_MIN && f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v75)), v74)) {
            v76 = (int32_t)as_u32(v74) < 0;
            v74 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v75 + (((uint32_t)(((uint8_t)v76 << 1) | v76) & 1) ^ 1))));
        }
        v77 = f32_to_i32_trunc(v74);
        if (v73 >= v77) {
            local_314 = v77 < 0 ? 0 : v77;
        }
        v78 = as_f32(local_2fc);
        v79 = v7->f0x28_32;
        v80 = v65 - v78;
        v81 = v79 - 2;
        v82 = f32_to_i32_trunc(v80);
        local_338 = v81;
        if (v82 != INT32_MIN) {
            v78 = as_f32(local_2fc);
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v82)), v80)) {
                v83 = (int32_t)as_u32(v80) < 0;
                v80 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v82 - ((uint32_t)(((uint8_t)v83 << 1) | v83) & 1))));
            }
        }
        v84 = f32_to_i32_trunc(v80);
        if (v81 < v84) {
            v85 = v81;
        } else {
            v86 = v84 < 0 ? 0 : v84;
            local_338 = v86;
            v85 = v86;
        }
        v87 = v79 - 1;
        v88 = v65 + v78;
        local_320 = v87;
        v89 = f32_to_i32_trunc(v88);
        if (v89 != INT32_MIN && f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v89)), v88)) {
            v90 = (int32_t)as_u32(v88) < 0;
            v88 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v89 + (((uint32_t)(((uint8_t)v90 << 1) | v90) & 1) ^ 1))));
        }
        v91 = f32_to_i32_trunc(v88);
        if (v87 < v91) {
            v92 = v87;
        } else {
            v93 = v91 < 0 ? 0 : v91;
            local_320 = v93;
            v92 = v93;
        }
        v94 = local_318;
        v95 = local_2dc;
        local_304 = v71 < v57 ? v71 : v57;
        v96 = local_314;
        local_318 = v85 < v94 ? v85 : v94;
        v97 = local_2e0;
        local_2dc = v96 > v95 ? local_314 : v95;
        local_2e0 = v92 > v97 ? v92 : v97;
        if (v62 >= 0.0f && v65 >= 0.0f && !(v62 >= (float)(int64_t)(uint64_t)(uint32_t)v73) && !(v65 >= (float)(int64_t)(uint64_t)(uint32_t)v87)) {
            v98 = sub_141991590(v7, v62, v65);
            v99 = v7->f0x44_f32;
            v100 = as_f32(local_31c);
            v101 = *(float_u *)(v59 + 132) - as_f32((uint32_t)v98) * v7->f0x8_f32;
            local_334 = as_u32(v101);
            if (!f32_lessgreater(v99, 0.0f)) {
                v102 = v7->f0x40_f32;
                if (!(v102 > 0.0f)) {
                    if (!(v101 > v100)) goto L_14199a16c;
                    if (!(v102 > 0.0f)) {
                        v85 = local_338;
                        v92 = local_320;
                        goto L_b41;
                    }
                }
                if (!(v101 > as_f32(as_u32(v100) ^ 0x80000000))) {
                    v85 = local_338;
                    v92 = local_320;
                    goto L_b41;
                }
            } else {
                if (!(v99 > 0.0f)) {
                    if (!(v101 > v100) && v101 >= v99) goto L_14199a16c;
                    if (!(v99 > 0.0f)) {
                        v85 = local_338;
                        v92 = local_320;
                        goto L_b41;
                    }
                }
                if (!(v101 > as_f32(as_u32(v100) ^ 0x80000000))) {
                    v85 = local_338;
                    v92 = local_320;
                    goto L_b41;
                }
                if (v101 >= v99) {
                    v85 = local_338;
                    v92 = local_320;
                    goto L_b41;
                }
            }
        L_14199a16c:
            v103 = (uint32_t)sub_141966650(v7, v60, v61);
            if (v103 == -1) goto L_b84;
            v104 = v7->f0x40_f32;
            v105 = a4->f0xc_f32;
            v106 = a4->f0x14_f32;
            v107 = a4->f0x18_f32;
            v108 = v106 * v106;
            v109 = v106 * a4->f0x10_f32;
            v110 = v105 * a4->f0x10_f32 - v106 * v107;
            v111 = v107 * v105;
            v112 = v105 * v105;
            v113 = v110 + v110;
            local_288 = as_u32(v113);
            v114 = v111 + v111 + (v109 + v109);
            local_280 = as_u32(v114);
            v115 = 1.0f - (v112 + v112 + (v108 + v108));
            local_284 = as_u32(v115);
            if (!(0.0f >= v104) || !(0.0f >= v7->f0x44_f32)) {
                v116 = a3->f0x10_f32;
                v117 = *(float_u *)(v59 + 76);
                v118 = *(float_u *)(v59 + 72);
                v119 = *(float_u *)(v59 + 80);
                local_278 = as_u32(v113) ^ 0x80000000;
                v120 = a3->f0xc_f32;
                local_270 = as_u32(v114) ^ 0x80000000;
                v121 = a3->f0x14_f32;
                local_274 = as_u32(v115) ^ 0x80000000;
                v122 = v116 * v117 + v120 * v118 + v121 * v119;
                v123 = a3->f0x18_f32;
                v124 = (v123 + v123) * v123 - 1.0f;
                v125 = v123 * (v121 * v118 - v120 * v119) * 2.0f + v117 * v124 + v122 * v116 * 2.0f + a3->f0x4_f32;
                v126 = v123 * (v120 * v117 - v116 * v118) * 2.0f + v119 * v124 + v122 * v121 * 2.0f + a3->f0x8_f32;
                local_26c = as_u32(v123 * (v116 * v119 - v121 * v117) * 2.0f + v118 * v124 + v122 * v120 * 2.0f + a3->f0x0_f32);
                v127 = (uint128_t)local_334 ^ u128(0x8000000080000000, 0x8000000080000000);
                local_268 = as_u32(v125);
                local_264 = as_u32(v126);
                v128 = (uint64_t)&local_26c;
                v129 = (uint64_t)&local_278;
            } else {
                v130 = a3->f0x10_f32;
                v131 = a3->f0x14_f32;
                v132 = a3->f0xc_f32;
                v133 = *(float_u *)(v59 + 76);
                v134 = *(float_u *)(v59 + 72);
                v135 = *(float_u *)(v59 + 80);
                v136 = v132 * v134 + v130 * v133 + v131 * v135;
                v137 = a3->f0x18_f32;
                v127 = local_334;
                v138 = (v137 + v137) * v137 - 1.0f;
                v55 = as_f32(local_32c);
                v139 = v137 * (v131 * v134 - v132 * v135) * 2.0f + v138 * v133 + v136 * v130 * 2.0f + a3->f0x4_f32;
                v140 = v137 * (v132 * v133 - v130 * v134) * 2.0f + v138 * v135 + v136 * v131 * 2.0f + a3->f0x8_f32;
                local_208 = as_u32(v137 * (v130 * v135 - v131 * v133) * 2.0f + v138 * v134 + v136 * v132 * 2.0f + a3->f0x0_f32);
                local_204 = as_u32(v139);
                local_200 = as_u32(v140);
                v128 = (uint64_t)&local_208;
                v129 = (uint64_t)&local_288;
            }
            VCALL(v12, 0)(v12, v128, v129, insert128(v127, as_u32(as_f32((uint32_t)v127) - v55), 0, 32), 0, v103) /* likely */;
            v141 = v58 + 1;
            local_310 = v141;
            v58 = v141;
            goto L_b84;
        }
    L_b41:
        if (v71 < local_314) {
            do {
                local_308 = v85;
                if (v85 >= v92) goto continue_b81;
                v142 = *(float_u *)(v59 + 132);
                local_210 = as_u32(v142);
                v143 = v85;
                do {
                    local_260 = as_u32(v60);
                    local_25c = as_u32(v142);
                    local_258 = as_u32(v61);
                    v144 = (uint32_t)sub_141966c80(v7, v71, v143, &local_260, local_178, local_1b0, 0);
                    if (v144 == 0) goto continue_b79;
                    v145 = (uint64_t)local_1b0;
                    v146 = (uint64_t)local_170;
                    v147 = v144;
                    do {
                        if (*(uint32_u *)v145 == -1) goto continue_b77;
                        v148 = v7->f0x44_f32;
                        v149 = *(float_u *)(v146 - 8);
                        v150 = *(float_u *)v146;
                        v151 = v60 - v149;
                        v152 = v142 - *(float_u *)(v146 - 4);
                        v153 = v61 - v150;
                        if (!f32_lessgreater(v148, 0.0f)) {
                            v148 = v7->f0x40_f32;
                        }
                        if (!(v148 > 0.0f)) {
                            if (v152 > 0.0f) goto L_141999f83;
                            if (!(v148 > 0.0f)) {
                                v61 = as_f32(local_328);
                                goto continue_b77;
                            }
                        }
                        if (v152 >= 0.0f) {
                            v61 = as_f32(local_328);
                            goto continue_b77;
                        }
                    L_141999f83:
                        v154 = v152 * v152 + v151 * v151 + v153 * v153;
                        if (v154 > as_f32(local_2a8)) {
                            v61 = as_f32(local_328);
                        } else {
                            v155 = v7->f0x4c_8 & 2;
                            v156 = f32_sqrt(v154);
                            local_334 = as_u32(v156);
                            if (v155 == 0) {
                                if (!(v156 > as_f32(local_31c))) {
                                    v157 = v7->f0x18_f32;
                                    v158 = v7->f0x1c_f32;
                                    v159 = (struct s_1419995e0_34 *)sub_141991790(v7, local_1cc, v149 * v157, v150 * v158);
                                    v160 = a4->f0x14_f32;
                                    v161 = a4->f0x10_f32;
                                    v162 = a4->f0xc_f32;
                                    v163 = v159->f0x4_f32 * v7->f0x20_f32;
                                    v164 = v157 * v159->f0x0_f32;
                                    v165 = v158 * v159->f0x8_f32;
                                    v166 = v164 * v162 + v163 * v161 + v165 * v160;
                                    v167 = a4->f0x18_f32;
                                    v168 = (v167 + v167) * v167 - 1.0f;
                                    v169 = (v165 * v161 - v163 * v160) * v167 * 2.0f + v164 * v168 + v162 * v166 * 2.0f;
                                    v170 = (v164 * v160 - v165 * v162) * v167 * 2.0f + v163 * v168 + v161 * v166 * 2.0f;
                                    v171 = (v163 * v162 - v164 * v161) * v167 * 2.0f + v165 * v168 + v160 * v166 * 2.0f;
                                    v172 = v170 * v170 + v169 * v169 + v171 * v171;
                                    if (!(v172 > 0.0f)) {
                                        v173 = 0.0f;
                                        v174 = 0.0f;
                                        v175 = 0.0f;
                                    } else {
                                        v176 = 1.0f / f32_sqrt(v172);
                                        v173 = v169 * v176;
                                        v174 = v170 * v176;
                                        v175 = v171 * v176;
                                    }
                                } else {
                                    v177 = a4->f0x10_f32;
                                    v178 = a4->f0xc_f32;
                                    v179 = a4->f0x14_f32;
                                    v180 = v151 * v178 + v177 * v152 + v153 * v179;
                                    v181 = a4->f0x18_f32;
                                    v182 = (v181 + v181) * v181 - 1.0f;
                                    v183 = 1.0f / as_f32(local_334);
                                    v173 = ((v153 * v177 - v179 * v152) * v181 * 2.0f + v151 * v182 + v178 * v180 * 2.0f) * v183;
                                    v174 = ((v151 * v179 - v153 * v178) * v181 * 2.0f + v182 * v152 + v180 * v177 * 2.0f) * v183;
                                    v175 = ((v178 * v152 - v151 * v177) * v181 * 2.0f + v153 * v182 + v179 * v180 * 2.0f) * v183;
                                }
                            } else {
                                v184 = (struct s_1419995e0_33 *)sub_1419645b0(v7, local_1d8, v149, v150);
                                v185 = a4->f0xc_f32;
                                v186 = a4->f0x14_f32;
                                v187 = a4->f0x10_f32;
                                v188 = v184->f0x4_f32;
                                v189 = v184->f0x0_f32;
                                v190 = v184->f0x8_f32;
                                v191 = v189 * v185 + v188 * v187 + v190 * v186;
                                v192 = a4->f0x18_f32;
                                v193 = (v192 + v192) * v192 - 1.0f;
                                v194 = v191 * v185 * 2.0f + (v189 * v193 + (v190 * v187 - v188 * v186) * v192 * 2.0f);
                                v195 = v191 * v187 * 2.0f + (v188 * v193 + (v189 * v186 - v190 * v185) * v192 * 2.0f);
                                v196 = v191 * v186 * 2.0f + (v190 * v193 + (v188 * v185 - v189 * v187) * v192 * 2.0f);
                                v197 = v195 * v195 + v194 * v194 + v196 * v196;
                                if (!(v197 > 0.0f)) {
                                    v173 = 0.0f;
                                    v174 = 0.0f;
                                    v175 = 0.0f;
                                } else {
                                    v198 = 1.0f / f32_sqrt(v197);
                                    v173 = v194 * v198;
                                    v174 = v195 * v198;
                                    v175 = v196 * v198;
                                }
                            }
                            v199 = as_f32(local_32c);
                            v200 = a3->f0x10_f32;
                            v201 = a3->f0xc_f32;
                            v202 = *(float_u *)(v59 + 76);
                            v203 = *(float_u *)(v59 + 72);
                            v204 = a3->f0x14_f32;
                            v205 = *(float_u *)(v59 + 80);
                            v206 = *(ptr_u *)local_240;
                            v207 = *(uint32_u *)v145;
                            v208 = *(ptr_u *)v206;
                            local_2f0 = as_u32(v173);
                            local_2ec = as_u32(v174);
                            local_2e8 = as_u32(v175);
                            v209 = v201 * v203 + v200 * v202 + v204 * v205;
                            v210 = a3->f0x18_f32;
                            v211 = (v210 + v210) * v210 - 1.0f;
                            v55 = as_f32(local_32c);
                            v212 = (v204 * v203 - v201 * v205) * v210 * 2.0f + v211 * v202 + v200 * v209 * 2.0f + a3->f0x4_f32 - v174 * v199;
                            v213 = (v201 * v202 - v200 * v203) * v210 * 2.0f + v211 * v205 + v204 * v209 * 2.0f + a3->f0x8_f32 - v175 * v199;
                            local_250 = as_u32((v200 * v205 - v204 * v202) * v210 * 2.0f + v211 * v203 + v201 * v209 * 2.0f + a3->f0x0_f32 - v173 * v199);
                            local_24c = as_u32(v212);
                            local_248 = as_u32(v213);
                            VTCALL(v208, 0)(v206, &local_250, &local_2f0, v208, 0, v207) /* likely */;
                            local_310 = local_310 + 1;
                            v60 = as_f32(local_20c);
                            v142 = as_f32(local_210);
                            v61 = as_f32(local_328);
                        }
                    continue_b77:
                        v145 = v145 + 4;
                        v146 = v146 + 12;
                        v147 = v147 - 1;
                    } while (v147 != 0);
                    v71 = local_324;
                continue_b79:
                    v214 = local_320;
                    v215 = local_308 + 1;
                    local_308 = v215;
                    v143 = v215;
                } while (v143 < v214);
                v85 = local_338;
                v92 = v214;
            continue_b81:
                v216 = v71 + 1;
                local_324 = v216;
                v71 = v216;
            } while (v71 < local_314);
            v12 = *(ptr_u *)local_240;
            v58 = local_310;
        }
    L_b84:
        v217 = local_304;
        v218 = *(uint64_u *)local_298;
        *(uint64_u *)local_298 = v218 - 1;
        if (v218 != 1) goto continue_141999c0a;
        v219 = a3->f0x14_f32;
        v220 = a3->f0x10_f32;
        v221 = a3->f0xc_f32;
        v222 = *(ptr_u *)local_2d8;
        v223 = local_2dc;
        v224 = v220 * v220;
        v225 = v219 * v219;
        v226 = v222->f0xc_f32;
        v227 = v221 * v220;
        v228 = a3->f0x18_f32;
        v229 = v228 * v219;
        v230 = v221 * v219 - v228 * v220;
        v231 = v226 * as_f32(as_u32(1.0f - (v224 + v224 + (v225 + v225))) ^ 0x80000000);
        v232 = v226 * as_f32(as_u32(v230 + v230) ^ 0x80000000);
        v233 = v226 * as_f32(as_u32(v227 + v227 + (v229 + v229)) ^ 0x80000000);
        local_2c8 = local_2a4;
        local_2c4 = local_30c;
        local_2b8 = local_2f8;
        v234 = v233 + a3->f0x4_f32;
        v235 = v232 + a3->f0x8_f32;
        v236 = as_f32(as_u32(v231) ^ 0x80000000) + a3->f0x0_f32;
        v237 = as_f32(as_u32(v233) ^ 0x80000000) + a3->f0x4_f32;
        local_2fc = as_u32(v231 + a3->f0x0_f32);
        v238 = local_330;
        local_310 = as_u32(v234);
        v239 = local_2f4;
        local_2c0 = v238;
        v240 = local_2a0;
        local_328 = as_u32(v235);
        local_324 = as_u32(v236);
        local_300 = as_u32(v237);
        local_2bc = v240;
        local_2b4 = v239;
        local_314 = as_u32(as_f32(as_u32(v232) ^ 0x80000000) + a3->f0x8_f32);
        if (v217 > v223) {
            return v58 != 0;
        }
        v222 = (struct s_1419995e0_35 *)(uint64_t)local_318;
        v241 = local_2e0;
        v242 = v217;
        v243 = v223;
        do {
            local_2f8 = (uint32_t)(uint64_t)v222;
            if ((uint32_t)(uint64_t)v222 > v241) goto continue_b137;
            v244 = v242 == v243 ? (uint32_t)1 : 3;
            local_32c = v244;
            v245 = (uint32_t)(uint64_t)v222;
            v246 = v244;
            do {
                v247 = v242 * v7->f0x28_32 + v245;
                local_2a4 = v247;
                v248 = v245 == v241 ? (uint32_t)2 : 0;
                if (v248 >= v246) {
                    v249 = v247;
                } else {
                    v250 = v248 + v247 * 3;
                    v251 = v248;
                    do {
                        v252 = (uint32_t)sub_141966700(v7, v250);
                        if (v252 == -1) goto continue_b113;
                        sub_141966860(v7, v250, &local_288, local_240);
                        v253 = as_f32(local_2b8) - as_f32(local_2c4);
                        local_250 = as_u32(as_f32(local_2bc) - as_f32(local_2c8));
                        v254 = as_f32(local_2b4) - as_f32(local_2c0);
                        local_24c = as_u32(v253);
                        local_248 = as_u32(v254);
                        v255 = as_f32((uint32_t)sub_1419b1b50(&local_2c8, &local_250, &local_288, local_240, &local_308, &local_2a0));
                        if (v255 >= as_f32(local_2a8)) goto continue_b113;
                        v256 = as_f32(local_2a0);
                        if (!(v256 >= 0.0f) || v256 > 1.0f || (v251 != 0 && (!f32_lessgreater(v256, 0.0f) || !f32_lessgreater(v256, 1.0f)))) goto continue_b113;
                        v257 = as_f32(local_308);
                        v258 = as_f32(local_2c0);
                        v259 = as_f32(local_2c8);
                        v260 = as_f32(local_2c4);
                        v261 = as_f32(local_288) + *(float_u *)local_240 * v256;
                        v262 = as_f32(local_280) + as_f32(local_238) * v256;
                        v263 = v7->f0x44_f32;
                        v264 = v258 + (as_f32(local_2b4) - v258) * v257 - v262;
                        v265 = v259 + (as_f32(local_2bc) - v259) * v257 - v261;
                        v266 = v260 + (as_f32(local_2b8) - v260) * v257 - (as_f32(local_284) + *(float_u *)&local_240[4] * v256);
                        local_330 = as_u32(v264);
                        if (!f32_lessgreater(v263, 0.0f)) {
                            v263 = v7->f0x40_f32;
                        }
                        if (!(v263 > 0.0f)) {
                            if (v266 > 0.0f) goto L_14199ad0e;
                            if (!(v263 > 0.0f)) goto continue_b113;
                        }
                        if (v266 >= 0.0f) goto continue_b113;
                    L_14199ad0e:
                        v267 = v7->f0x4c_8 & 2;
                        v268 = f32_sqrt(v255);
                        local_334 = as_u32(v268);
                        if (v267 == 0) {
                            if (!(v268 > as_f32(local_31c))) {
                                v269 = v7->f0x1c_f32;
                                v270 = v7->f0x18_f32;
                                v271 = (struct s_1419995e0_37 *)sub_141991790(v7, local_1d8, v261 * v270, v262 * v269);
                                v272 = a4->f0x10_f32;
                                v273 = a4->f0x14_f32;
                                v274 = a4->f0xc_f32;
                                v275 = v270 * v271->f0x0_f32;
                                v276 = v269 * v271->f0x8_f32;
                                v277 = v271->f0x4_f32 * v7->f0x20_f32;
                                v278 = v274 * v275 + v272 * v277 + v273 * v276;
                                v279 = a4->f0x18_f32;
                                v280 = (v279 + v279) * v279 - 1.0f;
                                v281 = v273 * v278 * 2.0f + (v280 * v276 + v279 * (v274 * v277 - v272 * v275) * 2.0f);
                                v282 = v274 * v278 * 2.0f + (v280 * v275 + v279 * (v272 * v276 - v273 * v277) * 2.0f);
                                v283 = v272 * v278 * 2.0f + (v280 * v277 + v279 * (v273 * v275 - v274 * v276) * 2.0f);
                                v284 = v283 * v283 + v282 * v282 + v281 * v281;
                                if (!(v284 > 0.0f)) {
                                    v285 = 0.0f;
                                    v286 = 0.0f;
                                    v287 = 0.0f;
                                } else {
                                    v288 = 1.0f / f32_sqrt(v284);
                                    v285 = v288 * v282;
                                    v286 = v288 * v283;
                                    v287 = v288 * v281;
                                }
                            } else {
                                v289 = a4->f0x10_f32;
                                v290 = a4->f0xc_f32;
                                v291 = a4->f0x14_f32;
                                v292 = v290 * v265 + v289 * v266 + v291 * v264;
                                v293 = a4->f0x18_f32;
                                v294 = (v293 + v293) * v293 - 1.0f;
                                v295 = 1.0f / as_f32(local_334);
                                v285 = (v293 * (v289 * v264 - v291 * v266) * 2.0f + v294 * v265 + v290 * v292 * 2.0f) * v295;
                                v286 = (v293 * (v291 * v265 - v290 * v264) * 2.0f + v294 * v266 + v289 * v292 * 2.0f) * v295;
                                v287 = (v293 * (v290 * v266 - v289 * v265) * 2.0f + v294 * as_f32(local_330) + v291 * v292 * 2.0f) * v295;
                            }
                        } else {
                            v296 = (struct s_1419995e0_36 *)sub_1419645b0(v7, local_1cc, v261, v262);
                            v297 = a4->f0x10_f32;
                            v298 = a4->f0xc_f32;
                            v299 = a4->f0x14_f32;
                            v300 = v296->f0x4_f32;
                            v301 = v296->f0x0_f32;
                            v302 = v296->f0x8_f32;
                            v303 = v298 * v301 + v297 * v300 + v299 * v302;
                            v304 = a4->f0x18_f32;
                            v305 = v304 * (v299 * v301 - v298 * v302);
                            local_330 = as_u32(v305);
                            v306 = v304 * (v298 * v300 - v297 * v301);
                            local_30c = as_u32(v306);
                            v307 = (v304 + v304) * v304 - 1.0f;
                            v308 = v306 * 2.0f + v307 * v302 + v299 * v303 * 2.0f;
                            v309 = v304 * (v297 * v302 - v299 * v300) * 2.0f + v307 * v301 + v298 * v303 * 2.0f;
                            v310 = v305 * 2.0f + v307 * v300 + v297 * v303 * 2.0f;
                            local_330 = as_u32(v309);
                            v311 = v310 * v310 + v309 * v309 + v308 * v308;
                            if (!(v311 > 0.0f)) {
                                v285 = 0.0f;
                                v286 = 0.0f;
                                v287 = 0.0f;
                            } else {
                                v312 = 1.0f / f32_sqrt(v311);
                                v285 = v312 * as_f32(local_330);
                                v286 = v312 * v310;
                                v287 = v312 * v308;
                            }
                        }
                        v313 = as_f32(local_308);
                        v314 = as_f32(local_300) - as_f32(local_310);
                        v315 = as_f32(local_314) - as_f32(local_328);
                        v316 = *(ptr_u *)v12;
                        v317 = (as_f32(local_324) - as_f32(local_2fc)) * v313;
                        local_2f0 = as_u32(v285);
                        v318 = v314 * v313 + as_f32(local_310);
                        v319 = v317 + as_f32(local_2fc) - v285 * v55;
                        local_2ec = as_u32(v286);
                        v320 = v315 * v313 + as_f32(local_328);
                        local_2e8 = as_u32(v287);
                        local_260 = as_u32(v319);
                        v321 = (uint128_t)as_u32(as_f32(local_334) - v55);
                        local_25c = as_u32(v318 - v286 * v55);
                        local_258 = as_u32(v320 - v287 * v55);
                        VTCALL(v316, 0)(v12, &local_260, &local_2f0, v321, 0, v252) /* likely */;
                        v58 = v58 + 1;
                    continue_b113:
                        v322 = v251 + 1;
                        v250 = v250 + 1;
                        v251 = v322;
                    } while (v251 < local_32c);
                    v249 = local_2a4;
                    v245 = local_2f8;
                }
                if ((uint8_t)sub_1419662e0(v7, v249) == 0) goto continue_b135;
                v323 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v7->f0x30_32 * v249 + v7->f0x38_64))) * v7->f0x8_f32;
                *(float_u *)local_298 = (float)(int64_t)(uint64_t)local_304 * v7->f0xc_f32;
                *(float_u *)&local_298[4] = v323;
                v324 = as_f32(local_2b8) - as_f32(local_2c4);
                local_290 = as_u32((float)(int64_t)(uint64_t)v245 * v7->f0x10_f32);
                v325 = as_f32(local_2bc) - as_f32(local_2c8);
                local_268 = as_u32(v324);
                local_26c = as_u32(v325);
                local_264 = as_u32(as_f32(local_2b4) - as_f32(local_2c0));
                v326 = as_f32((uint32_t)sub_1419ad660(&local_2c8, &local_26c, local_298, &local_2f4));
                if (v326 >= as_f32(local_2a8)) goto continue_b135;
                v327 = as_f32(local_2f4);
                v328 = as_f32(local_2c8);
                v329 = as_f32(local_2c0);
                v330 = as_f32(local_2c4);
                v331 = as_f32(local_290);
                v332 = *(float_u *)local_298;
                v333 = v7->f0x44_f32;
                v334 = v330 + (as_f32(local_2b8) - v330) * v327 - *(float_u *)&local_298[4];
                v335 = v328 + (as_f32(local_2bc) - v328) * v327 - v332;
                v336 = v329 + (as_f32(local_2b4) - v329) * v327 - v331;
                local_30c = as_u32(v335);
                local_330 = as_u32(v336);
                if (f32_lessgreater(v333, 0.0f)) {
                    v337 = v333;
                } else {
                    v337 = v7->f0x40_f32;
                }
                if (!(v337 > 0.0f)) {
                    if (v334 > 0.0f) goto L_14199b37c;
                    if (!(v337 > 0.0f)) goto continue_b135;
                }
                if (v334 >= 0.0f) goto continue_b135;
            L_14199b37c:
                v338 = v7->f0x4c_8 & 2;
                v339 = f32_sqrt(v326);
                local_334 = as_u32(v339);
                if (v338 == 0) {
                    if (!(v339 > as_f32(local_31c))) {
                        v340 = v7->f0x1c_f32;
                        v341 = v7->f0x18_f32;
                        v342 = (struct s_1419995e0_39 *)sub_141991790(v7, local_1c0, v332 * v341, v331 * v340);
                        v343 = a4->f0xc_f32;
                        v344 = a4->f0x14_f32;
                        v345 = v341 * v342->f0x0_f32;
                        v346 = v340 * v342->f0x8_f32;
                        v347 = v342->f0x4_f32 * v7->f0x20_f32;
                        v348 = a4->f0x10_f32;
                        v349 = v345 * v343 + v347 * v348 + v346 * v344;
                        local_330 = as_u32(v348 * v349 * 2.0f);
                        local_30c = as_u32(v344 * v349 * 2.0f);
                        v350 = a4->f0x18_f32;
                        v351 = (v350 + v350) * v350 - 1.0f;
                        v352 = v343 * v349 * 2.0f + (v345 * v351 + (v346 * v348 - v347 * v344) * v350 * 2.0f);
                        v353 = as_f32(local_330) + (v347 * v351 + (v345 * v344 - v346 * v343) * v350 * 2.0f);
                        v354 = as_f32(local_30c) + (v346 * v351 + (v347 * v343 - v345 * v348) * v350 * 2.0f);
                        v355 = v353 * v353 + v352 * v352 + v354 * v354;
                        if (!(v355 > 0.0f)) {
                            v356 = 0.0f;
                            v357 = 0.0f;
                            v358 = 0.0f;
                        } else {
                            v359 = 1.0f / f32_sqrt(v355);
                            v356 = v352 * v359;
                            v357 = v353 * v359;
                            v358 = v354 * v359;
                        }
                        *(float_u *)local_2d8 = v356;
                        *(float_u *)&local_2d8[4] = v357;
                        local_2d0 = as_u32(v358);
                    } else {
                        v360 = a4->f0x14_f32;
                        v361 = a4->f0x10_f32;
                        v362 = a4->f0xc_f32;
                        v363 = as_f32(local_330);
                        v364 = as_f32(local_30c);
                        v365 = v334 * v361 + v335 * v362 + v336 * v360;
                        v366 = a4->f0x18_f32;
                        v367 = (v366 + v366) * v366 - 1.0f;
                        v368 = 1.0f / as_f32(local_334);
                        *(float_u *)local_2d8 = (v362 * v365 * 2.0f + (v364 * v367 + (v336 * v361 - v334 * v360) * v366 * 2.0f)) * v368;
                        *(float_u *)&local_2d8[4] = (v361 * v365 * 2.0f + (v334 * v367 + (v335 * v360 - v363 * v362) * v366 * 2.0f)) * v368;
                        local_2d0 = as_u32((v360 * v365 * 2.0f + (v363 * v367 + (v334 * v362 - v364 * v361) * v366 * 2.0f)) * v368);
                    }
                } else {
                    v369 = (struct s_1419995e0_38 *)sub_1419645b0(v7, &local_208, v332, v331);
                    v370 = a4->f0x10_f32;
                    v371 = a4->f0xc_f32;
                    v372 = a4->f0x14_f32;
                    v373 = v369->f0x4_f32;
                    v374 = v369->f0x0_f32;
                    v375 = v369->f0x8_f32;
                    v376 = v374 * v371 + v373 * v370 + v375 * v372;
                    local_330 = as_u32(v376 * v370 * 2.0f);
                    v377 = a4->f0x18_f32;
                    v378 = (v377 + v377) * v377 - 1.0f;
                    v379 = v376 * v372 * 2.0f + (v378 * v375 + v377 * (v373 * v371 - v374 * v370) * 2.0f);
                    v380 = v376 * v371 * 2.0f + (v378 * v374 + v377 * (v375 * v370 - v373 * v372) * 2.0f);
                    v381 = as_f32(local_330) + (v378 * v373 + v377 * (v374 * v372 - v375 * v371) * 2.0f);
                    v382 = v381 * v381 + v380 * v380 + v379 * v379;
                    if (!(v382 > 0.0f)) {
                        v383 = 0.0f;
                        v384 = 0.0f;
                        v385 = 0.0f;
                    } else {
                        v386 = 1.0f / f32_sqrt(v382);
                        v383 = v386 * v380;
                        v384 = v386 * v381;
                        v385 = v386 * v379;
                    }
                    *(float_u *)local_2d8 = v383;
                    *(float_u *)&local_2d8[4] = v384;
                    local_2d0 = as_u32(v385);
                }
                v387 = as_f32(local_2f4);
                v388 = (as_f32(local_324) - as_f32(local_2fc)) * v387 + as_f32(local_2fc);
                v389 = (as_f32(local_300) - as_f32(local_310)) * v387 + as_f32(local_310);
                v390 = (as_f32(local_314) - as_f32(local_328)) * v387 + as_f32(local_328);
                v391 = (uint32_t)sub_1419667e0(v7, v249);
                v392 = *(ptr_u *)v12;
                v393 = v389 - *(float_u *)&local_2d8[4] * v55;
                v394 = (uint128_t)as_u32(as_f32(local_334) - v55);
                v395 = v390 - as_f32(local_2d0) * v55;
                local_278 = as_u32(v388 - *(float_u *)local_2d8 * v55);
                local_274 = as_u32(v393);
                local_270 = as_u32(v395);
                VTCALL(v392, 0)(v12, &local_278, local_2d8, v394, 0, v391) /* likely */;
                v58 = v58 + 1;
            continue_b135:
                v396 = local_2e0;
                v397 = v245 + 1;
                v246 = local_32c;
                v242 = local_304;
                local_2f8 = v397;
                v245 = v397;
                v241 = v396;
            } while (v245 <= v241);
            v243 = local_2dc;
            v222 = (struct s_1419995e0_35 *)(uint64_t)local_318;
            v241 = v396;
        continue_b137:
            v398 = v242 + 1;
            local_304 = v398;
            v242 = v398;
        } while (v242 <= v243);
        return v58 != 0;
    continue_141999c0a:
        v56 = v56 + 12;
        v57 = v217;
    }
}
