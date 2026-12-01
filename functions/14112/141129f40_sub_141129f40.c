/* sub_141129f40 @ 0x141129f40
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\templates/rrvector_a.h:63
 * contains code of (likely; no name: none is this function's alone): oo2::vector_storage_a<struct oo2::newlz_encoder_parse>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, in 3 functions)
 * 6619 bytes, 291 blocks, 1750 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14112a451 sub_14112e580
 *   0x14112a600 sub_14112e580
 *   0x14112a78d sub_14112e460
 *   0x14112a831 sub_14112e580
 *   0x14112a8ba sub_14112e460
 *   0x14112aa66 sub_14112e460
 *   0x14112abef sub_14112e580
 *   0x14112acd8 sub_14112e460
 *   0x14112aeda sub_14112e460
 *   0x14112b043 sub_14112e460
 *   0x14112b189 sub_14112e580
 *   0x14112b280 sub_14112e460
 *   0x14112b6e0 sub_141123040
 *   0x14112b7a8 sub_141123040
 *   0x14112b88c sub_14112e620
 *   0x14112b8a9 sub_141131ce0
 *   0x14112b8ca sub_1411312c0
 *   0x14112b906 __security_check_cookie
 * structure: 128 ifs, 0 switches, 16 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f47e08 "newsize <= m_capacity"
 *   0x141f47e48 "v:\\devel\\projects\\oodle2\\core\\templates/rrvector_a.h"
 *   0x141f47e80 "oo2::vector_storage_a<struct oo2::newlz_encoder_parse>::need..."
 * globals:
 *   0x142398580 g_142398580 read|addr|indexed 4
 * interface:
 *   signature: void sub_141129f40(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58, i32 a11@stack+0x60, i64 a12@stack+0x68, i64 a13@stack+0x70, i64 a14@stack+0x78, i64 a15@stack+0x80, i64 a16@stack+0x88, i64 a17@stack+0x90, i64 a18@stack+0x98)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 120 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141129f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[2051];
    uint32_t f0x808_32;
    uint32_t f0x80c_32;
    uint8_t _pad_0x810[28];
    uint32_t f0x82c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_32) == 2096, "");

struct s_141129f40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_33) == 16, "");

struct s_141129f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_34) == 24, "");

struct s_141129f40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_35) == 8, "");

struct s_141129f40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_36) == 72, "");

struct s_141129f40_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_37) == 16, "");

struct s_141129f40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_38) == 16, "");

struct s_141129f40_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_39) == 16, "");

struct s_141129f40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_40) == 5, "");

struct s_141129f40_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_41) == 16, "");

struct s_141129f40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_42) == 5, "");

struct s_141129f40_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_43) == 8, "");

struct s_141129f40_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_44) == 8, "");

struct s_141129f40_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_45) == 16, "");

struct s_141129f40_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_46) == 5, "");

struct s_141129f40_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_47) == 24, "");

struct s_141129f40_48 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_48) == 28, "");

struct s_141129f40_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141129f40_49) == 24, "");

struct s_141131ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x141129f40 sub_141129f40 (6619 bytes)
// likely: that there is no result (heuristic)
void sub_141129f40(void *a1, int32_t a2, int32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint32_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18, uint64_t a19)
{
    struct s_141129f40_32 *v1;
    struct s_141129f40_33 *v2;
    void *v3, *v32, *v37, *v42, *v43, *v46, *v53, *v55, *v57, *v58, *v70, *v76, *v87, *v115, *v128, *v135,
        *v136, *v144, *v145, *v147, *v150, *v155, *v172, *v175, *v181, *v191, *v201, *v212, *v220, *v221,
        *v241, *v242, *v243, *v249, *v290, *v291, *v308, *v309, *v316, *v330, *v331, *v335, *v345, *v359,
        *v360, *v361, *v374, *v386, *v394, *v397, *v404, *v407, *v413;
    struct s_141129f40_34 *v4;
    uint32_t v5, v7, v23, v27, v31, v44, v45, v49, v52, v61, v62, v65, v81, v86, v92, v94, v96, v100,
        v101, v105, v106, v108, v109, v110, v111, v112, v113, v118, v122, v125, v129, v130, v131, v132,
        v134, v137, v140, v142, v146, v151, v154, v161, v164, v165, v170, v173, v174, v183, v184, v185,
        v189, v193, v195, v202, v204, v205, v208, v211, v213, v215, v216, v217, v222, v223, v224, v230,
        v231, v233, v236, v244, v246, v247, v248, v254, v257, v260, v264, v283, v288, v304, v311, v312,
        v317, v318, v319, v320, v322, v325, v332, v334, v336, v338, v346, v347, v348, v350, v357, v358,
        v364, v368, v370, v375, v376, v378, v380, v381, v382, v385, v388, v389, v391, v392, v398, v399,
        v408, v414;
    uint64_t v6, v11, v14, v15, v16, v17, v25, v26, v28, v33, v34, v35, v36, v38, v39, v40, v41, v47,
        v50, v54, v63, v64, v66, v68, v69, v71, v72, v74, v80, v85, v93, v97, v102, v117, v119, v120,
        v124, v127, v133, v138, v139, v141, v143, v148, v156, v162, v163, v168, v169, v171, v176, v177,
        v178, v180, v182, v187, v188, v190, v192, v194, v197, v199, v200, v203, v206, v207, v210, v214,
        v228, v229, v232, v235, v240, v245, v255, v258, v261, v269, v270, v271, v273, v274, v275, v276,
        v278, v280, v281, v286, v287, v289, v293, v294, v296, v297, v298, v300, v302, v303, v305, v307,
        v310, v321, v324, v329, v333, v337, v340, v341, v342, v343, v344, v362, v365, v366, v367, v369,
        v383, v387, v393, v395, v396, v400, v401, v403, v405, v406, v409, v410;
    int32_t v8, v10, v12, v13, v18, v19, v20, v21, v22, v24, v48, v51, v56, v59, v60, v67, v75, v77, v78,
        v79, v82, v84, v89, v90, v114, v116, v121, v123, v149, v152, v153, v157, v158, v159, v160, v166,
        v179, v186, v198, v209, v218, v219, v225, v226, v234, v237, v238, v239, v250, v251, v252, v253,
        v262, v263, v265, v267, v268, v272, v277, v282, v284, v295, v301, v313, v314, v323, v326, v327,
        v328, v339, v349, v351, v352, v353, v354, v355, v356, v363, v371, v377, v379, v402, v415;
    struct s_141129f40_35 *v9;
    uint8_t v29, v30, v95, v98, v99, v103, v104, v107, v126, v227, v315, v373;
    int64_t v73, v83, v256, v259, v292;
    struct s_141129f40_36 *v88;
    bool v91;
    struct s_141129f40_37 *v167;
    struct s_141129f40_39 *v196;
    struct s_141129f40_40 *v266;
    struct s_141129f40_41 *v279;
    struct s_141129f40_42 *v285;
    struct s_141129f40_43 *v299;
    struct s_141129f40_44 *v306;
    struct s_141129f40_46 *v372;
    struct s_141129f40_47 *v384;
    struct s_141129f40_48 *v390;
    uint128_t v411;
    struct s_141129f40_49 *v412;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint64_t local_188;
    uint8_t local_180[4];
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;

    v1 = (struct s_141129f40_32 *)a16;
    v2 = (struct s_141129f40_33 *)a11;
    v3 = (void *)a13;
    v4 = (struct s_141129f40_34 *)a17;
    v5 = a12;
    local_a8 = a8;
    local_90 = a15;
    local_1b8 = a3;
    local_188 = (uint64_t)a1;
    v6 = a18;
    local_dc = a4;
    v7 = a9;
    local_e4 = a2;
    local_118 = v6;
    local_160 = (uint64_t)v1;
    local_1b0 = (uint64_t)v2;
    local_100 = (int64_t)a2 - 8 + (uint64_t)a1;
    v8 = a2 - 16;
    v9 = (struct s_141129f40_35 *)a14;
    local_16c = v7;
    local_198 = v5;
    local_148 = (uint64_t)v3;
    v10 = v9->f0x4_32;
    local_98 = (uint64_t)v4;
    local_194 = v8;
    if (v10 > 7) {
        local_1c8 = 256;
        v11 = 256;
    } else {
        local_108 = 0;
        v12 = (uint32_t)1 << ((uint8_t)v10 & 0x1f);
        local_1c8 = v12;
        local_10c = 0;
        if (v12 < 4) {
            v11 = (uint32_t)v12;
            goto L_b5;
        }
        v11 = (uint32_t)v12;
    }
    local_108 = 3;
    local_10c = v11 - 3;
L_b5:
    v13 = v7 + 1;
    local_110 = a3;
    local_d4 = v13 < (int32_t)v11 ? v13 : 0;
    local_104 = a2 - 21;
    local_e8 = v13 >= (int32_t)v11 ? 0 : (uint32_t)v11 - v13;
    local_e0 = v10 > 5 ? (uint32_t)1 : 1024;
    v4->f0x10_64 = 0;
    if (a3 >= v8) {
        return;
    }
    v14 = (uint32_t)a3;
    v15 = a4;
    v16 = (uint32_t)v8;
    v17 = a5;
    do {
        v18 = v14 + v15;
        v19 = v18 < (int32_t)v16 ? (uint32_t)v18 : (uint32_t)v16;
        v20 = v14 + v17;
        v21 = v20 < (int32_t)v16 ? (uint32_t)v20 : (uint32_t)v16;
        v22 = v16 - 16;
        v23 = v1->f0x808_32;
        local_164 = v21 < v22 ? (uint32_t)v21 : (uint32_t)v16;
        v24 = v19 < v22 ? (uint32_t)v19 : (uint32_t)v16;
        local_1c4 = v24;
        if (v23 != 0) {
            if (v23 != 1) {
                v25 = 8 / (uint64_t)v23;
                v26 = 8 % (uint64_t)v23;
                v27 = v25 + 8;
                v28 = v27 == 0 ? v25 : (uint64_t)(31 - clz32(v27));
                local_c0 = v28;
                v29 = v28 - 3;
                v30 = ((uint8_t)(v27 >> (v29 & 0x1f)) ^ 8) | (v29 << 3);
                v31 = *(uint32_u *)((void *)v1 + ((uint64_t)v30 << 2) + 2060) + *(uint32_u *)((void *)v1 + (v26 << 2) + 3084) + ((uint32_t)v30 >> 3 << 5);
            } else {
                local_c4 = 4;
                v31 = v1->f0x82c_32 + 32;
            }
        } else {
            local_c8 = 8;
            v31 = v1->f0x80c_32 + 128;
        }
        v32 = (void *)v2->f0x0_64;
        v33 = (int32_t)v14;
        local_178 = v31;
        v34 = v33 + 1;
        v35 = v34 << 1;
        v36 = v34 << 3;
        *(uint32_u *)(v32 + v36) = 0x7fffffff;
        *(uint32_u *)(v2->f0x0_64 + v36 + 4) = 0x7fffffff;
        *(uint32_u *)(v2->f0x0_64 + (v33 << 3) + 4) = 0x7fffffff;
        if ((int32_t)(v24 - (uint32_t)v14) > 2) {
            v37 = (void *)v2->f0x8_64;
            v38 = v35 + 1;
            v39 = v35 - 2;
            v40 = v39 * 28 + (uint64_t)v37;
            v41 = v38 * 28 + (uint64_t)v37;
            *(uint128_u *)v41 = *(uint128_u *)v40;
            *(uint64_u *)(v41 + 16) = *(uint64_u *)(v40 + 16);
            *(uint32_u *)(v41 + 24) = *(uint32_u *)(v40 + 24);
            v42 = (void *)v2->f0x8_64;
            v43 = (void *)v2->f0x0_64;
            v44 = local_1b8;
            local_1a8 = v44;
            v45 = local_198;
            v46 = (void *)v1 + ((uint64_t)(uint8_t)(*(uint8_t *)(a1 + v34 - 1) - (*(uint8_t *)(a1 + (v34 - *(int32_u *)(v42 + v33 * 56)) - 1) & v1->f0x4_8)) << 2);
            *(uint32_u *)(v43 + (v38 << 2)) = *(uint32_u *)(v46 + 8) + *(uint32_u *)(v43 + (v39 << 2));
            *(uint32_u *)(v3 + ((int64_t)(int32_t)(v45 + v44) << 2)) = v45;
            if (v24 > (int32_t)local_164) {
                v47 = (uint32_t)v24;
                v48 = v44;
                v49 = local_194;
            } else {
                local_1c4 = v24;
                v50 = v44;
                v47 = (uint32_t)v24;
                v51 = v45;
                do {
                    v52 = local_194;
                    if ((uint32_t)v50 == v52) {
                        v48 = local_1b8;
                        local_1c4 = v52;
                        v49 = v52;
                        v47 = v52;
                        goto L_b231;
                    }
                    v53 = (void *)v2->f0x8_64;
                    v54 = (int32_t)v50;
                    v55 = a1 + v54;
                    *(uint32_u *)local_180 = *(uint32_u *)v55;
                    v56 = v50 << 1;
                    local_d8 = v56;
                    v57 = (void *)v2->f0x0_64;
                    local_138 = v54;
                    local_120 = (uint64_t)v55;
                    v58 = v57 + ((int64_t)v56 << 2);
                    local_d0 = (uint64_t)v58;
                    if ((int32_t)v50 >= (int32_t)v47) {
                        v59 = *(uint32_u *)v58;
                        if (v59 > 2147483646) {
                            v60 = 0x7fffffff;
                            v61 = 0;
                        } else if (local_198 != 0) {
                            v60 = v59;
                            v61 = v50;
                        } else {
                            v60 = v59;
                            v61 = (uint32_t)v50 - *(uint32_u *)(v3 + (v54 << 2));
                        }
                        v62 = local_198;
                        if (*(int32_u *)(v58 + 4) < v60) {
                            if (v62 != 1) {
                                v61 = v50 - 1;
                            } else {
                                v61 = (uint32_t)v50 - *(uint32_u *)(v3 + (v54 << 2));
                            }
                        }
                        if ((int32_t)v61 >= (int32_t)v47) {
                            local_1c4 = v61;
                            v47 = v61;
                            break;
                        }
                        v51 = v62;
                    }
                    v63 = v51;
                    v64 = v63 << 2;
                    v65 = *(uint32_u *)(v58 + v64);
                    if (v65 != 0x7fffffff) {
                        v66 = (v63 + v56) * 28 + (uint64_t)v53;
                        v67 = *(uint32_u *)((void *)v1 + ((uint64_t)(uint8_t)(*(uint8_t *)v55 - (*(uint8_t *)(a1 - *(int32_u *)v66 + v54) & v1->f0x4_8)) << 2) + 8) + v65;
                        v68 = local_d0 + v64 + 8;
                        if (v67 < *(int32_u *)v68) {
                            v69 = ((int64_t)v56 + 2 + v63) * 28 + (uint64_t)v53;
                            *(uint128_u *)v69 = *(uint128_u *)v66;
                            *(uint64_u *)(v69 + 16) = *(uint64_u *)(v66 + 16);
                            *(uint32_u *)(v69 + 24) = *(uint32_u *)(v66 + 24);
                            *(uint32_u *)v68 = v67;
                            v70 = v3 + (v54 << 2);
                            *(uint32_u *)(v70 + 4) = *(uint32_u *)v70 + 1;
                        }
                    }
                    v71 = local_120;
                    v72 = (v54 << 5) + local_a8;
                    v73 = 0;
                    v74 = 0;
                    v75 = 0;
                    for (;;) {
                        v76 = (void *)(v72 + (v73 << 3));
                        v77 = *(uint32_u *)v76;
                        v78 = local_16c;
                        if (v77 < v78) {
                            v79 = v78;
                            break;
                        }
                        v80 = local_100;
                        v81 = *(uint32_u *)(v76 + 4);
                        v82 = (uint32_t)v80 - (uint32_t)v71;
                        if (v81 >= a7) goto continue_b60;
                        if (v81 > 7) {
                            v83 = v81;
                            v84 = v77 < v82 ? v77 : v82;
                            v85 = (uint32_t)v77;
                        } else {
                            v83 = *(uint32_u *)(g_142398580 + ((uint64_t)v81 << 2));
                            if (v83 > (int64_t)(v71 - a6)) goto continue_b60;
                            v86 = *(uint32_u *)local_180;
                            v87 = (void *)(v71 - v83);
                            if (v86 == *(uint32_u *)v87) {
                                v85 = sub_14112e580(v71 + 4, v87 + 4, v80);
                                v84 = v85 + 4;
                            } else {
                                v84 = 0;
                                v85 = v86;
                            }
                            if (v84 < (int32_t)local_16c) goto continue_b60;
                        }
                        v88 = (struct s_141129f40_36 *)a19;
                        v89 = v88->f0x44_32;
                        if (v89 >= 1) {
                            v90 = (uint32_t)1 << ((uint8_t)v89 & 0x1f);
                            if ((int32_t)v83 >= v90 && v84 < (int32_t)v88->f0x40_32) goto continue_b60;
                            v85 = (uint32_t)v90;
                        }
                        if ((int32_t)v83 >= 1048576) {
                            if ((int32_t)v83 < 4194304) {
                                if ((int32_t)v83 < 2097152) {
                                    v91 = v84 < 5;
                                } else {
                                    v91 = v84 < 6;
                                }
                            } else {
                                v91 = v84 < 8;
                            }
                            if (v91) goto continue_b60;
                            v85 = (v85 & 0xffffffffffffff00) | (uint8_t)!v91;
                        }
                        v92 = v1->f0x808_32;
                        v93 = (uint64_t)&local_e8 + (v74 << 3);
                        *(uint32_u *)(v93 + 120) = v84;
                        *(uint32_u *)(v93 + 124) = v83;
                        if (v92 != 0) {
                            if (v92 != 1) {
                                v94 = (uint32_t)v83 / v92;
                                v95 = (uint32_t)v83 % v92;
                                v96 = v94 + 8;
                                v97 = v94 == -8 ? (uint64_t)v94 : (uint64_t)(31 - clz32(v96));
                                local_b0 = v97;
                                v98 = v97 - 3;
                                v99 = ((uint8_t)(v96 >> (v98 & 0x1f)) ^ 8) | (v98 << 3);
                                v100 = *(uint32_u *)((void *)v1 + ((uint64_t)v99 << 2) + 2060) + *(uint32_u *)((void *)v1 + ((uint64_t)v95 << 2) + 3084) + ((uint32_t)v99 >> 3 << 5);
                            } else {
                                v101 = v83 + 8;
                                v102 = v101 == 0 ? v85 : (uint64_t)(31 - clz32(v101));
                                local_b4 = v102;
                                v103 = v102 - 3;
                                v104 = ((uint8_t)(v101 >> (v103 & 0x1f)) ^ 8) | (v103 << 3);
                                v100 = ((uint32_t)v104 >> 3 << 5) + *(uint32_u *)((void *)v1 + ((uint64_t)v104 << 2) + 2060);
                            }
                        } else {
                            if ((int32_t)v83 > 8388359) {
                                v105 = v83 + -8322816;
                                v106 = v105 == 0 ? (uint64_t)v92 : (uint64_t)(31 - clz32(v105));
                                local_b8 = v106;
                                v107 = (uint8_t)v106 | 0xf0;
                            } else {
                                v108 = v83 + 248;
                                v109 = v108 == 0 ? (uint64_t)v92 : (uint64_t)(31 - clz32(v108));
                                local_bc = v109;
                                v107 = (((uint8_t)v109 - 8) << 4) | ((uint8_t)v108 & 0xf);
                            }
                            if (v107 > 239) {
                                v110 = (uint32_t)v107 - 224;
                            } else {
                                v110 = ((uint32_t)v107 >> 4) + 4;
                            }
                            v111 = *(uint32_u *)((void *)v1 + ((uint64_t)v107 << 2) + 2060) + (v110 << 5);
                            v100 = (int32_t)v83 < 8388360 ? v111 : v111 + 12;
                        }
                        *(uint32_u *)((void *)&local_e8 + (v74 << 2) + 96) = v100;
                        v74 = v74 + 1;
                        v75 = v75 + 1;
                    continue_b60:
                        v73 = v73 + 1;
                        if (v73 >= 4) {
                            v79 = local_16c;
                            break;
                        }
                    }
                    v112 = *(uint32_u *)local_180;
                    v113 = *(uint32_u *)(v71 - 8);
                    v114 = local_1c8;
                    if (v112 == v113) {
                        v115 = (void *)local_120;
                        v116 = (uint32_t)sub_14112e580(v115 + 4, v115 - 4, local_100) + 4;
                    } else {
                        v116 = ((v112 ^ v113) & 0xffffff) != 0 ? (uint32_t)0 : 3;
                    }
                    if (v116 >= v79) {
                        v117 = (uint64_t)&local_e8 + (v74 << 3);
                        *(uint32_u *)(v117 + 120) = v116;
                        *(uint32_u *)((void *)&local_e8 + (v74 << 2) + 96) = local_178;
                        *(uint32_u *)(v117 + 124) = 8;
                        v75 = v75 + 1;
                    }
                    v118 = local_1a8;
                    local_168 = 0x7fffffff;
                    local_f8 = v75;
                    local_170 = 0;
                    local_f0 = 0;
                    v119 = 0;
                    v120 = 0;
                    v121 = 0;
                    for (;;) {
                        local_17c = v119;
                        if ((int32_t)v119 > 1) {
                            if ((int32_t)v119 <= (int32_t)a10) {
                                v122 = v119 - 1;
                                v123 = v118 - v122;
                                local_1c0 = v122;
                                if (v123 >= (int32_t)local_1b8) {
                                    v2 = (struct s_141129f40_33 *)local_1b0;
                                    local_1bc = v123 << 1;
                                    v124 = ((local_138 - v120) << 1) + 2;
                                    v125 = *(uint32_u *)(v2->f0x0_64 + (v124 << 2));
                                    if (v125 == 0x7fffffff) {
                                        v120 = v120 + 1;
                                        local_f0 = v120;
                                        v119 = (uint32_t)v119 + 1;
                                        continue;
                                    }
                                    v126 = v1->f0x4_8;
                                    v127 = *(int32_u *)(v124 * 28 + v2->f0x8_64);
                                    v128 = (void *)(local_188 + v123);
                                    v129 = 0;
                                    v130 = v122;
                                    do {
                                        v131 = v129 + *(uint32_u *)((void *)v1 + ((uint64_t)(uint8_t)(*(uint8_t *)v128 - (*(uint8_t *)(v128 - v127) & v126)) << 2) + 8);
                                        v128 = v128 + 1;
                                        v129 = v131;
                                        v130 = v130 - 1;
                                    } while (v130 != 0);
                                    v132 = v131 + v125;
                                    local_1c8 = v114;
                                    local_174 = v132;
                                    v133 = v122;
                                    v134 = v132;
                                    goto L_b79;
                                }
                            }
                            v2 = (struct s_141129f40_33 *)local_1b0;
                            if (v121 < v114) {
                                v47 = local_1c4;
                                a1 = (void *)local_188;
                                v3 = (void *)local_148;
                                v51 = local_198;
                                goto continue_b228;
                            }
                            v135 = (void *)v2->f0x8_64;
                            v136 = v135;
                            break;
                        }
                        v137 = *(uint32_u *)(local_d0 + (v120 << 2));
                        local_174 = v137;
                        if (v137 == 0x7fffffff) {
                            v121 = local_170;
                            v120 = v120 + 1;
                            local_f0 = v120;
                            v119 = (uint32_t)v119 + 1;
                            continue;
                        }
                        v138 = (int32_t)local_198;
                        v139 = local_138;
                        local_1c0 = v119;
                        if (v120 != v138) {
                            v133 = (uint32_t)v119;
                            v2 = (struct s_141129f40_33 *)local_1b0;
                            local_1bc = local_d8 + (uint32_t)v119;
                            v134 = v137;
                            v124 = v120 + (v139 << 1);
                        } else {
                            v140 = *(uint32_u *)(local_148 + (v139 << 2));
                            local_1c0 = v140;
                            v133 = v140;
                            v2 = (struct s_141129f40_33 *)local_1b0;
                            local_1bc = local_d8 + (uint32_t)v119;
                            v134 = v137;
                            v124 = v120 + (v139 << 1);
                        }
                    L_b79:
                        local_1a0 = v133;
                        if ((int32_t)v133 < 3) {
                            v141 = (uint32_t)v133;
                        } else {
                            v142 = v133 - 3;
                            local_1a0 = 3;
                            if ((int32_t)v142 > 254) {
                                v143 = sub_14112e460(v142, v1);
                                v141 = local_1a0;
                            } else {
                                v143 = *(uint32_u *)((void *)v1 + ((int64_t)(int32_t)v133 << 2) + 4096);
                                v141 = 3;
                            }
                            local_174 = v134 + (uint32_t)v143;
                        }
                        v144 = (void *)(v124 * 28 + v2->f0x8_64);
                        local_19c = 0;
                        local_150 = (uint64_t)v144;
                        local_128 = 0;
                        local_140 = (uint64_t)v144;
                        v145 = (void *)v1 + (((int64_t)(int32_t)v141 + 318) << 2);
                        local_158 = (uint64_t)v145;
                        v146 = 0;
                        v147 = v144;
                        v148 = 0;
                        for (;;) {
                            v149 = *(uint32_u *)v144;
                            v150 = (void *)local_120;
                            local_130 = v149;
                            local_a0 = -(int64_t)v149;
                            v151 = *(uint32_u *)(v150 - v149);
                            if (*(uint16_u *)local_180 != (uint16_t)v151) {
                                v152 = local_1c4;
                                v153 = local_19c;
                            } else {
                                v154 = *(uint32_u *)local_180;
                                if (v151 == v154) {
                                    v155 = v150 + 4;
                                    v156 = (uint32_t)(sub_14112e580(v155, v155 - v149, local_100) + 4);
                                    v141 = local_1a0;
                                    v145 = (void *)local_158;
                                    v144 = (void *)local_140;
                                    v148 = local_128;
                                } else {
                                    v156 = (uint32_t)((int32_t)-(int32_t)(((v151 ^ v154) & 0xffffff) != 0) + 3);
                                }
                                v157 = local_19c;
                                if ((int32_t)v156 <= v157) {
                                    v153 = v157;
                                    v114 = local_1c8;
                                    v152 = local_1c4;
                                } else {
                                    v158 = local_1a8 + (uint32_t)v156;
                                    local_19c = v156;
                                    v159 = local_1c4;
                                    local_1a4 = v158;
                                    v160 = v159 > v158 ? local_1c4 : (uint32_t)v158;
                                    local_1c4 = v160;
                                    local_190 = v160;
                                    v161 = v156 - 17;
                                    if ((int32_t)v161 > -1) {
                                        if ((int32_t)v161 > 254) {
                                            v162 = sub_14112e460(v161, v1);
                                            v163 = local_1a4;
                                        } else {
                                            v162 = *(uint32_u *)((void *)v1 + ((int64_t)(int32_t)v156 << 2) + 4040);
                                            v163 = (uint32_t)v158;
                                        }
                                        v164 = (uint32_t)v162 + *(uint32_u *)v145;
                                    } else {
                                        v165 = *(uint32_u *)((void *)v1 + ((int64_t)(int32_t)(v141 + ((uint64_t)((v146 << 4) - 2 + (uint32_t)v156) << 2)) << 2) + 1032);
                                        v164 = v165;
                                        v163 = (uint32_t)v158;
                                    }
                                    v166 = local_174 + v164;
                                    v167 = (struct s_141129f40_37 *)local_1b0;
                                    v168 = (int32_t)(v163 << 1);
                                    local_12c = v166;
                                    v169 = v167->f0x0_64 + (v168 << 2);
                                    if (v166 < *(int32_u *)v169) {
                                        *(uint32_u *)v169 = v166;
                                        v170 = local_1c0;
                                        v171 = v168 * 28 + v167->f0x8_64;
                                        v172 = v147 + 8;
                                        *(uint32_u *)(v171 + 12) = v156;
                                        *(uint32_u *)(v171 + 16) = v170;
                                        if (v146 != 0) {
                                            if (v146 != 1) {
                                                v173 = *(uint32_u *)v172;
                                                v172 = v147 + 4;
                                            } else {
                                                v173 = *(uint32_u *)(v147 + 4);
                                            }
                                            *(uint32_u *)v171 = v173;
                                            v174 = *(uint32_u *)v147;
                                        } else {
                                            *(uint32_u *)v171 = *(uint32_u *)v147;
                                            v174 = *(uint32_u *)(v147 + 4);
                                        }
                                        *(uint32_u *)(v171 + 4) = v174;
                                        *(uint32_u *)(v171 + 8) = *(uint32_u *)v172;
                                        *(uint32_u *)(v171 + 20) = 0;
                                        *(uint32_u *)(v171 + 24) = local_1bc;
                                    }
                                    v175 = (void *)local_148;
                                    v176 = (int32_t)v156 + local_138;
                                    v177 = local_188 + v176;
                                    local_1c8 = v114;
                                    v178 = (v176 << 1) + 3;
                                    v179 = *(uint32_u *)((void *)v1 + ((uint64_t)(uint8_t)(*(uint8_t *)v177 - (*(uint8_t *)(v177 - *(int32_u *)v144) & v1->f0x4_8)) << 2) + 8) + v166;
                                    v180 = *(uint64_u *)local_1b0 + (v178 << 2);
                                    if (v179 < *(int32_u *)v180) {
                                        *(uint32_u *)v180 = v179;
                                        v181 = v147 + 8;
                                        v182 = v178 * 28 + *(uint64_u *)(local_1b0 + 8);
                                        v183 = local_1c0;
                                        *(uint32_u *)(v182 + 12) = v156;
                                        *(uint32_u *)(v182 + 16) = v183;
                                        if (v146 != 0) {
                                            if (v146 != 1) {
                                                v184 = *(uint32_u *)v181;
                                                v181 = v147 + 4;
                                            } else {
                                                v184 = *(uint32_u *)(v147 + 4);
                                            }
                                            *(uint32_u *)v182 = v184;
                                            v185 = *(uint32_u *)v147;
                                        } else {
                                            *(uint32_u *)v182 = *(uint32_u *)v147;
                                            v185 = *(uint32_u *)(v147 + 4);
                                        }
                                        *(uint32_u *)(v182 + 4) = v185;
                                        *(uint32_u *)(v182 + 8) = *(uint32_u *)v181;
                                        *(uint32_u *)(v182 + 20) = 0;
                                        *(uint32_u *)(v182 + 24) = local_1bc;
                                        *(uint32_u *)(v175 + (v176 << 2) + 4) = 1;
                                        local_1c8 = v114;
                                    }
                                    if ((uint32_t)v156 - local_108 >= local_10c) {
                                        v186 = v149;
                                        v187 = (uint32_t)v166;
                                    } else {
                                        if ((int32_t)v156 < 3) {
                                            v186 = v149;
                                            v187 = (uint32_t)v166;
                                        } else {
                                            v188 = 2;
                                            v189 = v114;
                                            v190 = 2;
                                            v191 = (void *)v1 + 4048;
                                            v192 = 0xfffffffffffffffe;
                                            do {
                                                v193 = v188 - 17;
                                                local_1c8 = v189;
                                                if ((int32_t)v193 > -1) {
                                                    if ((int32_t)v193 > 254) {
                                                        v194 = sub_14112e460(v193, v1);
                                                    } else {
                                                        v194 = *(uint32_u *)v191;
                                                    }
                                                    v195 = (uint32_t)v194 + *(uint32_u *)local_158;
                                                } else {
                                                    v195 = *(uint32_u *)((void *)v1 + (((int32_t)local_1a0 + ((local_128 + v190) << 2)) << 2) + 1000);
                                                }
                                                v196 = (struct s_141129f40_39 *)local_1b0;
                                                v197 = local_138;
                                                v198 = local_174 + v195;
                                                v199 = v197 + v190;
                                                v200 = v196->f0x0_64 + (v199 << 3);
                                                if (v198 < *(int32_u *)v200) {
                                                    *(uint32_u *)v200 = v198;
                                                    v201 = v147 + 8;
                                                    v202 = local_1c0;
                                                    v203 = v199 * 56 + v196->f0x8_64;
                                                    *(uint32_u *)(v203 + 12) = v188;
                                                    *(uint32_u *)(v203 + 16) = v202;
                                                    if (v146 != 0) {
                                                        if (v146 != 1) {
                                                            v204 = *(uint32_u *)v201;
                                                            v201 = v147 + 4;
                                                        } else {
                                                            v204 = *(uint32_u *)(v147 + 4);
                                                        }
                                                        *(uint32_u *)v203 = v204;
                                                        v205 = *(uint32_u *)v147;
                                                    } else {
                                                        *(uint32_u *)v203 = *(uint32_u *)v147;
                                                        v205 = *(uint32_u *)(v147 + 4);
                                                    }
                                                    *(uint32_u *)(v203 + 4) = v205;
                                                    *(uint32_u *)(v203 + 8) = *(uint32_u *)v201;
                                                    *(uint32_u *)(v203 + 24) = local_1bc;
                                                    *(uint32_u *)(v203 + 20) = 0;
                                                }
                                                v190 = v190 + 1;
                                                v206 = v197 + v190;
                                                v207 = v192 + (v206 << 1) + v190;
                                                v208 = *(uint32_u *)((void *)v1 + ((uint64_t)(uint8_t)(*(uint8_t *)(v206 + local_188 - 1) - (*(uint8_t *)(v206 - 1 - *(int32_u *)local_140 + local_188) & v1->f0x4_8)) << 2) + 8);
                                                v209 = v208 + v198;
                                                v210 = v196->f0x0_64 + (v207 << 2);
                                                if (v209 >= *(int32_u *)v210) {
                                                    v211 = local_1c8;
                                                    local_1c8 = v211;
                                                    v189 = v211;
                                                } else {
                                                    *(uint32_u *)v210 = v209;
                                                    v212 = v147 + 8;
                                                    v213 = local_1c0;
                                                    v214 = v207 * 28 + v196->f0x8_64;
                                                    v215 = local_1c8;
                                                    *(uint32_u *)(v214 + 12) = v188;
                                                    *(uint32_u *)(v214 + 16) = v213;
                                                    if (v146 != 0) {
                                                        local_1c8 = v215;
                                                        if (v146 != 1) {
                                                            v216 = *(uint32_u *)v212;
                                                            v212 = v147 + 4;
                                                        } else {
                                                            v216 = *(uint32_u *)(v147 + 4);
                                                        }
                                                        *(uint32_u *)v214 = v216;
                                                        v217 = *(uint32_u *)v147;
                                                    } else {
                                                        *(uint32_u *)v214 = *(uint32_u *)v147;
                                                        v217 = *(uint32_u *)(v147 + 4);
                                                    }
                                                    *(uint32_u *)(v214 + 4) = v217;
                                                    *(uint32_u *)(v214 + 8) = *(uint32_u *)v212;
                                                    *(uint32_u *)(v214 + 20) = 0;
                                                    *(uint32_u *)(v214 + 24) = local_1bc;
                                                    *(uint32_u *)(local_148 + (v206 << 2)) = 1;
                                                    v189 = v215;
                                                }
                                                v218 = (uint32_t)v188 + 1;
                                                v188 = (uint32_t)v218;
                                                v191 = v191 + 4;
                                                v192 = v192 - 1;
                                            } while (v218 < (int32_t)v156);
                                            v186 = local_130;
                                            v187 = local_12c;
                                        }
                                        v144 = (void *)local_140;
                                    }
                                    v219 = local_1a4;
                                    if (v219 >= (int32_t)local_104) {
                                        v148 = local_128;
                                        v145 = (void *)local_158;
                                        v2 = (struct s_141129f40_33 *)local_1b0;
                                        v114 = local_1c8;
                                        v152 = local_1c4;
                                    } else {
                                        v220 = (void *)(v219 + local_188);
                                        v221 = v220 + 3;
                                        v222 = (uint32_t)sub_14112e580(v221, v221 - v186, local_100);
                                        v223 = local_190;
                                        v224 = *(uint8_t *)(v220 + 2) == *(uint8_t *)(v220 + ~v186 + 3) ? (uint32_t)(*(uint8_t *)(v220 + 1) == *(uint8_t *)(v220 + (-2 - v186) + 3)) + 1 : 0;
                                        local_1c4 = v223;
                                        v225 = 3 - v224;
                                        v226 = v222 + v224;
                                        if (v226 < 2) {
                                            v144 = (void *)local_140;
                                            v148 = local_128;
                                            v145 = (void *)local_158;
                                            v2 = (struct s_141129f40_33 *)local_1b0;
                                            v114 = local_1c8;
                                            v152 = v223;
                                            v147 = (void *)local_150;
                                            v153 = local_19c;
                                            goto L_b168;
                                        }
                                        v227 = v1->f0x4_8;
                                        v228 = local_a0;
                                        v229 = 0;
                                        v230 = v225;
                                        for (;;) {
                                            v229 = (uint32_t)v229 + *(uint32_u *)((void *)v1 + ((uint64_t)(uint8_t)(*(uint8_t *)v220 - (*(uint8_t *)(v220 + v228) & v227)) << 2) + 8);
                                            if (v230 != 1) {
                                                v220 = v220 + 1;
                                                v230 = v230 - 1;
                                            } else {
                                                break;
                                            }
                                        }
                                        v231 = v187 + v229;
                                        if (v225 < 3) {
                                            v232 = (uint32_t)v225;
                                            v233 = v231;
                                        } else {
                                            v232 = v230 + 2;
                                            v233 = v231 + *(uint32_u *)((void *)v1 + ((1027 - (uint64_t)v224) << 2));
                                        }
                                        v234 = v226 - 17;
                                        if (v234 > -1) {
                                            if (v234 > 254) {
                                                v235 = sub_14112e460((uint32_t)v234, v1);
                                            } else {
                                                v235 = *(uint32_u *)((void *)v1 + ((int64_t)v226 << 2) + 4040);
                                            }
                                            v236 = (uint32_t)v235 + *(uint32_u *)((void *)v1 + ((int64_t)(int32_t)v232 << 2) + 1272);
                                        } else {
                                            v236 = *(uint32_u *)((void *)v1 + ((int64_t)(int32_t)(v232 + ((uint64_t)(uint32_t)(v226 - 2) << 2)) << 2) + 1032);
                                        }
                                        v2 = (struct s_141129f40_33 *)local_1b0;
                                        v237 = v225 + v226 + local_1a4;
                                        v238 = v233 + v236;
                                        v147 = (void *)local_150;
                                        v239 = (int32_t)local_190 > v237 ? local_190 : (uint32_t)v237;
                                        v240 = v237 << 1;
                                        v241 = (void *)v2->f0x0_64;
                                        local_1c4 = v239;
                                        v242 = v241 + (v240 << 2);
                                        if (v238 < *(int32_u *)v242) {
                                            *(uint32_u *)v242 = v238;
                                            v243 = v147 + 8;
                                            v244 = local_1c0;
                                            v245 = v240 * 28 + v2->f0x8_64;
                                            *(uint32_u *)(v245 + 12) = v156;
                                            *(uint32_u *)(v245 + 16) = v244;
                                            if (v146 != 0) {
                                                if (v146 != 1) {
                                                    v246 = *(uint32_u *)v243;
                                                    v243 = v147 + 4;
                                                } else {
                                                    v246 = *(uint32_u *)(v147 + 4);
                                                }
                                                *(uint32_u *)v245 = v246;
                                                v247 = *(uint32_u *)v147;
                                            } else {
                                                *(uint32_u *)v245 = *(uint32_u *)v147;
                                                v247 = *(uint32_u *)(v147 + 4);
                                            }
                                            *(uint32_u *)(v245 + 4) = v247;
                                            *(uint32_u *)(v245 + 8) = *(uint32_u *)v243;
                                            v248 = local_1bc;
                                            v249 = (void *)(v245 + 20);
                                            *(uint8_t *)v249 = v225;
                                            *(uint32_u *)v249 = *(uint32_u *)v249 & 0xff;
                                            *(uint32_u *)v249 = *(uint32_u *)v249 | (v226 << 8);
                                            *(uint32_u *)(v245 + 24) = v248;
                                            local_1c4 = v239;
                                        }
                                        v144 = (void *)local_140;
                                        v148 = local_128;
                                        v145 = (void *)local_158;
                                        v114 = local_1c8;
                                        v152 = v239;
                                    }
                                    v153 = local_19c;
                                }
                            }
                        L_b168:
                            v144 = v144 + 4;
                            v148 = v148 + 16;
                            local_140 = (uint64_t)v144;
                            v145 = v145 + 256;
                            local_128 = v148;
                            v250 = v146 + 1;
                            local_158 = (uint64_t)v145;
                            if (v250 >= 3) break;
                            v146 = v250;
                            v141 = local_1a0;
                        }
                        v251 = local_170;
                        v135 = (void *)v2->f0x8_64;
                        v252 = v153 > v251 ? v153 : v251;
                        local_170 = v252;
                        if (v252 >= v114) {
                            v121 = v252;
                            v136 = v135;
                            break;
                        }
                        v253 = local_174;
                        if (v253 >= (int32_t)local_168) {
                            v121 = v252;
                            v254 = local_17c;
                            v255 = local_f0;
                            v118 = local_1a8;
                            v120 = v255 + 1;
                            local_f0 = v120;
                            v119 = v254 + 1;
                        } else {
                            v256 = local_f8;
                            local_158 = 0;
                            local_168 = v253;
                            if (v256 < 1) {
                                v121 = v252;
                                v257 = local_17c;
                                v258 = local_f0;
                                v118 = local_1a8;
                                v120 = v258 + 1;
                                local_f0 = v120;
                                v119 = v257 + 1;
                            } else {
                                v259 = 0;
                                v121 = v252;
                                v260 = v253;
                                do {
                                    v261 = (uint64_t)&local_e8 + (v259 << 3);
                                    v262 = *(uint32_u *)(v261 + 120);
                                    v263 = *(uint32_u *)(v261 + 124);
                                    if (v262 <= v153) break;
                                    v264 = *(uint32_u *)((void *)&local_e8 + (v259 << 2) + 96);
                                    v265 = v262 - 17;
                                    v266 = (struct s_141129f40_40 *)local_160;
                                    v267 = local_1a8 + v262;
                                    local_170 = v262 > v121 ? v262 : v121;
                                    local_190 = v267;
                                    v268 = v152 > v267 ? v152 : v267;
                                    v269 = v264 + v260;
                                    local_1c4 = v268;
                                    local_1a4 = v268;
                                    if (v265 > -1) {
                                        if (v265 > 254) {
                                            v270 = sub_14112e460((uint32_t)v265, v266);
                                        } else {
                                            v270 = *(uint32_u *)((void *)v266 + ((int64_t)v262 << 2) + 4040);
                                        }
                                        v271 = (uint32_t)v270 + *(uint32_u *)((void *)v266 + ((int64_t)(int32_t)local_1a0 << 2) + 2040);
                                    } else {
                                        v271 = *(uint32_u *)((void *)v266 + ((int64_t)(int32_t)((uint32_t)(local_1a0 + (uint64_t)((int64_t)v262 << 2)) + 184) << 2) + 1032);
                                    }
                                    v272 = v269 + v271;
                                    local_12c = v272;
                                    v273 = v267 << 1;
                                    v274 = v2->f0x0_64 + (v273 << 2);
                                    if (v272 < *(int32_u *)v274) {
                                        *(uint32_u *)v274 = v272;
                                        v275 = v273 * 28 + v2->f0x8_64;
                                        *(uint32_u *)(v275 + 16) = local_1c0;
                                        *(uint32_u *)(v275 + 12) = v262;
                                        *(uint32_u *)v275 = v263;
                                        *(uint32_u *)(v275 + 4) = *(uint32_u *)v147;
                                        *(uint32_u *)(v275 + 8) = *(uint32_u *)(v147 + 4);
                                        *(uint32_u *)(v275 + 20) = 0;
                                        *(uint32_u *)(v275 + 24) = local_1bc;
                                    }
                                    v276 = (int64_t)v262 + 1 + local_138;
                                    v277 = v272 + *(uint32_u *)((void *)v266 + ((uint64_t)(uint8_t)(*(uint8_t *)(v276 + local_188 - 1) - (*(uint8_t *)(v276 - v263 + local_188 - 1) & v266->f0x4_8)) << 2) + 8);
                                    v278 = (v276 << 1) + 1;
                                    v279 = (struct s_141129f40_41 *)local_1b0;
                                    v280 = v279->f0x0_64 + (v278 << 2);
                                    if (v277 < *(int32_u *)v280) {
                                        *(uint32_u *)v280 = v277;
                                        v281 = v278 * 28 + v279->f0x8_64;
                                        *(uint32_u *)(v281 + 16) = local_1c0;
                                        *(uint32_u *)(v281 + 12) = v262;
                                        *(uint32_u *)v281 = v263;
                                        *(uint32_u *)(v281 + 4) = *(uint32_u *)v147;
                                        *(uint32_u *)(v281 + 8) = *(uint32_u *)(v147 + 4);
                                        *(uint32_u *)(v281 + 20) = 0;
                                        *(uint32_u *)(v281 + 24) = local_1bc;
                                        *(uint32_u *)(local_148 + ((local_138 + v262) << 2) + 4) = 1;
                                    }
                                    local_1c8 = v114;
                                    if (v262 - local_d4 >= local_e8) {
                                        v282 = v267;
                                        v283 = v262;
                                        v152 = v268;
                                    } else {
                                        v284 = local_16c;
                                        local_1c8 = v114;
                                        if (v284 >= v262) {
                                            v282 = v267;
                                            v283 = v262;
                                            v152 = v268;
                                        } else {
                                            v285 = (struct s_141129f40_42 *)local_160;
                                            v286 = local_188 - v263;
                                            v287 = (int64_t)v284 << 2;
                                            v288 = v114;
                                            v289 = (uint32_t)(v284 - 17);
                                            v290 = (void *)v285 + (((int64_t)(int32_t)local_1a0 + 442 + v287) << 2);
                                            v291 = (void *)v285 + 4040 + v287;
                                            v292 = v284;
                                            do {
                                                local_1c8 = v288;
                                                if ((int32_t)v289 > -1) {
                                                    if ((int32_t)v289 > 254) {
                                                        v293 = sub_14112e460((uint32_t)v289, v285);
                                                        v279 = (struct s_141129f40_41 *)local_1b0;
                                                    } else {
                                                        v293 = *(uint32_u *)v291;
                                                    }
                                                    v294 = (uint32_t)v293 + *(uint32_u *)((void *)v285 + ((int64_t)(int32_t)local_1a0 << 2) + 2040);
                                                } else {
                                                    v294 = *(uint32_u *)v290;
                                                }
                                                v295 = v269 + v294;
                                                v296 = local_138 + v292;
                                                v297 = v279->f0x0_64 + (v296 << 3);
                                                if (v295 < *(int32_u *)v297) {
                                                    *(uint32_u *)v297 = v295;
                                                    v298 = v296 * 56 + v279->f0x8_64;
                                                    v299 = (struct s_141129f40_43 *)local_150;
                                                    *(uint32_u *)(v298 + 12) = v289 + 17;
                                                    *(uint32_u *)(v298 + 16) = local_1c0;
                                                    *(uint32_u *)v298 = v263;
                                                    *(uint32_u *)(v298 + 4) = v299->f0x0_32;
                                                    *(uint32_u *)(v298 + 8) = v299->f0x4_32;
                                                    *(uint32_u *)(v298 + 20) = 0;
                                                    *(uint32_u *)(v298 + 24) = local_1bc;
                                                }
                                                v300 = v296 + 1;
                                                v301 = *(uint32_u *)((void *)v285 + ((uint64_t)(uint8_t)(*(uint8_t *)(v300 + local_188 - 1) - (*(uint8_t *)(v300 + v286 - 1) & v285->f0x4_8)) << 2) + 8) + v295;
                                                v302 = (v300 << 1) + 1;
                                                v279 = (struct s_141129f40_41 *)local_1b0;
                                                v303 = v279->f0x0_64 + (v302 << 2);
                                                if (v301 >= *(int32_u *)v303) {
                                                    v304 = local_1c8;
                                                    local_1c8 = v304;
                                                    v288 = v304;
                                                } else {
                                                    *(uint32_u *)v303 = v301;
                                                    v305 = v302 * 28 + v279->f0x8_64;
                                                    v306 = (struct s_141129f40_44 *)local_150;
                                                    *(uint32_u *)(v305 + 12) = v289 + 17;
                                                    *(uint32_u *)(v305 + 16) = local_1c0;
                                                    *(uint32_u *)v305 = v263;
                                                    *(uint32_u *)(v305 + 4) = v306->f0x0_32;
                                                    v279 = (struct s_141129f40_41 *)local_1b0;
                                                    *(uint32_u *)(v305 + 8) = v306->f0x4_32;
                                                    *(uint32_u *)(v305 + 20) = 0;
                                                    *(uint32_u *)(v305 + 24) = local_1bc;
                                                    v288 = local_1c8;
                                                    *(uint32_u *)(local_148 + (v296 << 2) + 4) = 1;
                                                }
                                                v292 = v292 + 1;
                                                v289 = (uint32_t)v289 + 1;
                                                v290 = v290 + 16;
                                                v291 = v291 + 4;
                                                v285 = (struct s_141129f40_42 *)local_160;
                                            } while (v292 < v262);
                                            v282 = local_190;
                                            v283 = v262;
                                            v152 = local_1c4;
                                        }
                                    }
                                    if (v282 >= (int32_t)local_104) {
                                        v1 = (struct s_141129f40_32 *)local_160;
                                    } else {
                                        v307 = v282;
                                        v308 = (void *)(local_188 + v307);
                                        v309 = v308 + 3;
                                        v310 = sub_14112e580(v309, v309 - v263, local_100);
                                        v1 = (struct s_141129f40_32 *)local_160;
                                        v311 = local_1a4;
                                        v312 = *(uint8_t *)(v308 + 2) == *(uint8_t *)(v308 + ~v263 + 3) ? (uint32_t)(*(uint8_t *)(v308 + 1) == *(uint8_t *)(v308 + (-2 - v263) + 3)) + 1 : 0;
                                        local_1c4 = v311;
                                        v313 = 3 - v312;
                                        v314 = (uint32_t)v310 + v312;
                                        if (v314 >= 2) {
                                            v315 = v1->f0x4_8;
                                            v316 = (void *)(v307 - v263 + local_188);
                                            v317 = 0;
                                            v318 = v313;
                                            for (;;) {
                                                v319 = v317 + *(uint32_u *)((void *)v1 + ((uint64_t)(uint8_t)(*(uint8_t *)v308 - (*(uint8_t *)v316 & v315)) << 2) + 8);
                                                if (v318 != 1) {
                                                    v308 = v308 + 1;
                                                    v316 = v316 + 1;
                                                    v317 = v319;
                                                    v318 = v318 - 1;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v320 = local_12c + v319;
                                            if (v313 < 3) {
                                                v321 = (uint32_t)v313;
                                                v322 = v320;
                                            } else {
                                                v321 = v318 + 2;
                                                v322 = v320 + *(uint32_u *)((void *)v1 + ((1027 - (uint64_t)v312) << 2));
                                            }
                                            v323 = v314 - 17;
                                            if (v323 > -1) {
                                                if (v323 > 254) {
                                                    v324 = sub_14112e460((uint32_t)v323, v1);
                                                } else {
                                                    v324 = *(uint32_u *)((void *)v1 + ((int64_t)v314 << 2) + 4040);
                                                }
                                                v325 = (uint32_t)v324 + *(uint32_u *)((void *)v1 + ((int64_t)(int32_t)v321 << 2) + 1272);
                                            } else {
                                                v325 = *(uint32_u *)((void *)v1 + ((int64_t)(int32_t)(v321 + ((uint64_t)(uint32_t)(v314 - 2) << 2)) << 2) + 1032);
                                            }
                                            v2 = (struct s_141129f40_33 *)local_1b0;
                                            v326 = v313 + v314 + local_190;
                                            v327 = v322 + v325;
                                            v147 = (void *)local_150;
                                            v328 = (int32_t)local_1a4 > v326 ? local_1a4 : (uint32_t)v326;
                                            v329 = v326 << 1;
                                            v330 = (void *)v2->f0x0_64;
                                            local_1c4 = v328;
                                            v331 = v330 + (v329 << 2);
                                            if (v327 >= *(int32_u *)v331) {
                                                v152 = v328;
                                                goto continue_b218;
                                            }
                                            *(uint32_u *)v331 = v327;
                                            v332 = local_1c0;
                                            v333 = v329 * 28 + v2->f0x8_64;
                                            local_1c4 = v328;
                                            *(uint32_u *)(v333 + 16) = v332;
                                            *(uint32_u *)(v333 + 12) = v283;
                                            *(uint32_u *)v333 = v263;
                                            *(uint32_u *)(v333 + 4) = *(uint32_u *)v147;
                                            *(uint32_u *)(v333 + 8) = *(uint32_u *)(v147 + 4);
                                            v334 = local_1bc;
                                            v335 = (void *)(v333 + 20);
                                            *(uint8_t *)v335 = v313;
                                            *(uint32_u *)v335 = *(uint32_u *)v335 & 0xff;
                                            *(uint32_u *)v335 = *(uint32_u *)v335 | (v314 << 8);
                                            *(uint32_u *)(v333 + 24) = v334;
                                            v152 = v328;
                                            goto continue_b218;
                                        }
                                        v152 = v311;
                                    }
                                    v2 = (struct s_141129f40_33 *)local_1b0;
                                    v147 = (void *)local_150;
                                continue_b218:
                                    v114 = local_1c8;
                                    v259 = local_158 + 1;
                                    v260 = local_174;
                                    v153 = local_19c;
                                    v121 = local_170;
                                    local_158 = v259;
                                } while (v259 < (int64_t)local_f8);
                                v114 = local_1c8;
                                v336 = local_17c;
                                v337 = local_f0;
                                v118 = local_1a8;
                                v120 = v337 + 1;
                                local_f0 = v120;
                                v119 = v336 + 1;
                            }
                        }
                    }
                    v338 = local_1c4;
                    v339 = local_1a8 + v121;
                    if ((uint32_t)v339 == v338) {
                        local_1c4 = v339;
                        v47 = (uint32_t)v339;
                        break;
                    }
                    a1 = (void *)local_188;
                    v3 = (void *)local_148;
                    local_1a8 = v339 - 1;
                    v340 = (int64_t)v339 + 1;
                    v341 = *(int32_u *)(v135 + (int64_t)(v339 << 1) * 28);
                    v342 = (v340 << 1) - 2;
                    v343 = v342 * 28 + (uint64_t)v136;
                    v344 = v340 * 56 + (uint64_t)v136;
                    *(uint128_u *)(v344 + 28) = *(uint128_u *)v343;
                    *(uint64_u *)(v344 + 44) = *(uint64_u *)(v343 + 16);
                    *(uint32_u *)(v344 + 52) = *(uint32_u *)(v343 + 24);
                    v345 = (void *)v2->f0x0_64;
                    *(uint32_u *)(v345 + (v340 << 3) + 4) = *(uint32_u *)((void *)v1 + ((uint64_t)(uint8_t)(*(uint8_t *)(a1 + v340 - 1) - (*(uint8_t *)(a1 - v341 + v340 - 1) & v1->f0x4_8)) << 2) + 8) + *(uint32_u *)(v345 + (v342 << 2));
                    v346 = local_198;
                    *(uint32_u *)(v3 + ((int64_t)(int32_t)(v346 + v339) << 2)) = v346;
                    v47 = v338;
                    v51 = v346;
                continue_b228:
                    v347 = local_1a8 + 1;
                    local_1a8 = v347;
                    v50 = v347;
                } while ((int32_t)v47 <= (int32_t)local_164);
                v48 = local_1b8;
                v49 = local_194;
            }
        } else {
            v348 = local_1b8;
            local_194 = v348;
            local_1c4 = v348;
            v49 = v348;
            v47 = v348;
            v48 = v348;
        }
    L_b231:
        v349 = v49 - 2;
        local_178 = v47;
        *(uint32_u *)local_180 = v349;
        v350 = v47 << 1;
        local_1a4 = v350;
        v351 = v47;
        if ((int32_t)v47 < v349) {
            v352 = v350;
            v353 = v349;
        } else {
            v354 = local_e4;
            v355 = v47 - 8;
            local_164 = 0x7fffffff;
            v356 = v355 <= v48 ? v48 : v355;
            local_168 = v356;
            if (v356 >= v354) {
                v352 = v350;
                v353 = v349;
            } else {
                v357 = v356 << 1;
                v358 = v354 - v356;
                v359 = (void *)(v2->f0x0_64 + ((int64_t)v356 << 3));
                local_190 = v357;
                v360 = (void *)local_148;
                local_17c = v358;
                v361 = v360 + ((int64_t)v356 << 2);
                local_120 = (uint64_t)v361;
                local_f8 = v354 - (int64_t)v356;
                v362 = (int64_t)v356 * 56;
                v363 = v356;
                v364 = v358;
                v365 = v357;
                v352 = v350;
                do {
                    v366 = 0;
                    v367 = 0;
                    do {
                        v368 = *(uint32_u *)v359;
                        if (v368 == 0x7fffffff) goto continue_b252;
                        v352 = local_1a4;
                        v369 = *(int32_u *)(v362 + *(uint64_u *)(local_1b0 + 8));
                        if (v366 != (uint64_t)(int32_t)local_198) {
                            v370 = v367;
                        } else {
                            v370 = *(uint32_u *)v361;
                        }
                        v371 = v363 - v370;
                        if (v371 >= v48) {
                            if (v364 != 0) {
                                v372 = (struct s_141129f40_46 *)local_160;
                                v373 = v372->f0x4_8;
                                v374 = (void *)(local_188 + v363);
                                v375 = 0;
                                v376 = v364;
                                do {
                                    v375 = v375 + *(uint32_u *)((void *)v372 + ((uint64_t)(uint8_t)(*(uint8_t *)v374 - (*(uint8_t *)(v374 - v369) & v373)) << 2) + 8);
                                    v374 = v374 + 1;
                                    v376 = v376 - 1;
                                } while (v376 != 0);
                                v365 = local_190;
                                v363 = local_168;
                                v48 = local_1b8;
                                v364 = local_17c;
                            } else {
                                v375 = 0;
                            }
                            v361 = (void *)local_120;
                            v377 = v368 + v375;
                            if (v377 < (int32_t)local_164) {
                                v378 = v365 + v367;
                                local_164 = v377;
                                local_1a4 = v378;
                                local_1c4 = v371;
                                v47 = (uint32_t)v371;
                                v352 = v378;
                                goto continue_b252;
                            }
                            v352 = local_1a4;
                        }
                        v47 = local_1c4;
                    continue_b252:
                        v379 = (uint32_t)v367 + 1;
                        v359 = v359 + 4;
                        v362 = v362 + 28;
                        v366 = v366 + 1;
                        v367 = (uint32_t)v379;
                    } while (v379 < 2);
                    v380 = v363 + 1;
                    v381 = (uint32_t)v365 + 2;
                    v382 = v364 - 1;
                    local_168 = v380;
                    v361 = v361 + 4;
                    local_190 = v381;
                    v383 = local_f8;
                    local_f8 = v383 - 1;
                    local_17c = v382;
                    local_120 = (uint64_t)v361;
                    v363 = v380;
                    v364 = v382;
                    v365 = v381;
                } while (v383 != 1);
                v2 = (struct s_141129f40_33 *)local_1b0;
                v351 = local_178;
                v353 = *(uint32_u *)local_180;
            }
        }
        v384 = (struct s_141129f40_47 *)local_118;
        v385 = local_1c4;
        v384->f0x10_64 = 0;
        v386 = (void *)v2->f0x8_64;
        if (v385 == (uint32_t)v48) {
            v387 = 0;
            v388 = local_1b8;
            v389 = v385;
        } else {
            v390 = v386 + (int64_t)v352 * 28;
            v391 = v47;
            do {
                v392 = v390->f0x14_32;
                if (v392 != 0) {
                    if (v384->f0x10_64 + 1 > v384->f0x8_64) {
                        if ((uint32_t)sub_141123040() != 0) {
                            __trap("bp");
                        }
                        v384 = (struct s_141129f40_47 *)local_118;
                    }
                    v393 = v384->f0x10_64;
                    v394 = (void *)v384->f0x0_64;
                    v395 = (v393 << 4) + (uint64_t)v394;
                    if (v395 != 0) {
                        *(uint128_u *)v395 = 0;
                        v393 = v384->f0x10_64;
                        v394 = (void *)v384->f0x0_64;
                    }
                    v396 = v393 + 1;
                    v384->f0x10_64 = v396;
                    v397 = v394 + (v396 << 4);
                    *(uint32_u *)(v397 - 16) = v390->f0x0_32;
                    *(uint32_u *)(v397 - 4) = 0;
                    *(uint32_u *)(v397 - 8) = v390->f0x14_32 >> 8;
                    *(uint32_u *)(v397 - 12) = v390->f0x14_8;
                    v391 = v391 - (v392 >> 8) - (uint8_t)v392;
                    v386 = (void *)v2->f0x8_64;
                }
                v398 = v391 - v390->f0x10_32 - v390->f0xc_32;
                v399 = v390->f0x0_32;
                v400 = (int64_t)(int32_t)v390->f0x18_32 * 28;
                v401 = v400 + (uint64_t)v386;
                if (v399 != *(uint32_u *)v401) {
                    if (v399 != *(uint32_u *)(v401 + 4)) {
                        v402 = v399 == *(uint32_u *)(v401 + 8) ? (uint32_t)2 : 0xffffffff;
                    } else {
                        v402 = 1;
                    }
                } else {
                    v402 = 0;
                }
                if (v384->f0x10_64 + 1 > v384->f0x8_64) {
                    if ((uint32_t)sub_141123040() != 0) {
                        __trap("bp");
                    }
                    v384 = (struct s_141129f40_47 *)local_118;
                }
                v403 = v384->f0x10_64;
                v404 = (void *)v384->f0x0_64;
                v405 = (v403 << 4) + (uint64_t)v404;
                if (v405 != 0) {
                    *(uint128_u *)v405 = 0;
                    v403 = v384->f0x10_64;
                    v404 = (void *)v384->f0x0_64;
                }
                v406 = v403 + 1;
                v384->f0x10_64 = v406;
                v407 = v404 + (v406 << 4);
                v2 = (struct s_141129f40_33 *)local_1b0;
                *(uint32_u *)(v407 - 16) = *(uint32_u *)v401;
                *(uint32_u *)(v407 - 12) = v390->f0x10_32;
                *(uint32_u *)(v407 - 8) = v390->f0xc_32;
                *(uint32_u *)(v407 - 4) = v402 < 0 ? v399 : (uint32_t)-v402;
                v386 = (void *)v2->f0x8_64;
                v408 = local_1b8;
                v390 = v386 + v400;
                v391 = v398;
            } while (v391 != v408);
            v387 = v384->f0x10_64;
            v351 = local_178;
            v353 = *(uint32_u *)local_180;
            v388 = v408;
            v389 = local_1c4;
        }
        v409 = v384->f0x0_64;
        v410 = v409 - 16 + (v387 << 4);
        if (v410 > v409) {
            do {
                v411 = *(uint128_u *)v409;
                *(uint128_u *)v409 = *(uint128_u *)v410;
                v409 = v409 + 16;
                *(uint128_u *)v410 = v411;
                v410 = v410 - 16;
            } while (v410 > v409);
            v387 = v384->f0x10_64;
            v409 = v384->f0x0_64;
        }
        v412 = (struct s_141129f40_49 *)local_98;
        sub_14112e620(v412, (int64_t)(v412->f0x10_64 << 4) >> 4, v409, (v387 << 4) + v409);
        if (v351 >= v353) break;
        v413 = (void *)local_90;
        sub_141131ce0(local_118, v388, v413, local_188);
        v1 = (struct s_141129f40_32 *)local_160;
        if ((int32_t)(v389 - local_110) >= (int32_t)local_e0) {
            v414 = local_16c;
            local_110 = v389;
            sub_1411312c0(v413, v1, v414);
        }
        v415 = local_194;
        v3 = (void *)local_148;
        v15 = local_dc;
        v17 = a5;
        local_1b8 = v389;
        v14 = v389;
        v16 = (uint32_t)v415;
        a1 = (void *)local_188;
    } while ((int32_t)v389 < v415);
    return;
}
