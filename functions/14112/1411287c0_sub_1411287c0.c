/* sub_1411287c0 @ 0x1411287c0
 * source (likely, from 2 reporter calls): v:\devel\projects\oodle2\core\templates/rrvector_a.h:63
 * contains code of (likely; no name: none is this function's alone): oo2::vector_storage_a<struct oo2::newlz_encoder_parse>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, in 3 functions)
 * 6002 bytes, 270 blocks, 1562 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141128ae0 sub_14112e460
 *   0x141128bb2 sub_14112e580
 *   0x141128d73 sub_14112e580
 *   0x141128eea sub_14112e460
 *   0x141128fa0 sub_14112e580
 *   0x141129017 sub_14112e460
 *   0x1411290e8 sub_14112e460
 *   0x14112932f sub_14112e580
 *   0x141129420 sub_14112e460
 *   0x141129625 sub_14112e460
 *   0x1411296e0 sub_14112e460
 *   0x1411298d3 sub_14112e580
 *   0x1411299c0 sub_14112e460
 *   0x141129cee sub_141123040
 *   0x141129db8 sub_141123040
 *   0x141129e8d sub_14112e620
 *   0x141129eaa sub_141131ce0
 *   0x141129ed3 sub_1411312c0
 *   0x141129f13 __security_check_cookie
 * structure: 123 ifs, 0 switches, 19 loops, 8 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f47e08 "newsize <= m_capacity"
 *   0x141f47e48 "v:\\devel\\projects\\oodle2\\core\\templates/rrvector_a.h"
 *   0x141f47e80 "oo2::vector_storage_a<struct oo2::newlz_encoder_parse>::need..."
 * globals:
 *   0x142398580 g_142398580 read|addr|indexed 4
 * interface:
 *   signature: void sub_1411287c0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60 (unused), i64 a12@stack+0x68 (unused), i64 a13@stack+0x70, i64 a14@stack+0x78, i64 a15@stack+0x80, i64 a16@stack+0x88, i64 a17@stack+0x90, i64 a18@stack+0x98)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 120 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411287c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_32) == 8, "");

struct s_1411287c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[2051];
    uint32_t f0x808_32;
    uint32_t f0x80c_32;
    uint8_t _pad_0x810[28];
    uint32_t f0x82c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_33) == 2096, "");

struct s_1411287c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_34) == 16, "");

struct s_1411287c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_35) == 24, "");

struct s_1411287c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_36) == 72, "");

struct s_1411287c0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_37) == 16, "");

struct s_14112e460_1; /* likely: accessed elsewhere (types.h) */

struct s_1411287c0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_38) == 16, "");

struct s_1411287c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_39) == 16, "");

struct s_1411287c0_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_40) == 12, "");

struct s_1411287c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_41) == 5, "");

struct s_1411287c0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_42) == 16, "");

struct s_1411287c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_43) == 16, "");

struct s_1411287c0_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_44) == 8, "");

struct s_1411287c0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_45) == 5, "");

struct s_1411287c0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_46) == 5, "");

struct s_1411287c0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_47) == 16, "");

struct s_1411287c0_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_48) == 24, "");

struct s_1411287c0_49 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1411287c0_49) == 28, "");

struct s_1411287c0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411287c0_50) == 24, "");

// 0x1411287c0 sub_1411287c0 (6002 bytes)
// likely: that there is no result (heuristic)
void sub_1411287c0(void *a1, uint64_t a2, int32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint64_t a15, uint64_t a16, uint64_t a17, uint64_t a18, uint64_t a19)
{
    struct s_1411287c0_32 *v1;
    int32_t v2, v6, v7, v9, v10, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v33, v34, v48, v50,
        v56, v58, v61, v63, v67, v68, v94, v98, v99, v100, v101, v104, v105, v108, v120, v121, v128, v130,
        v132, v137, v138, v156, v157, v171, v185, v199, v200, v210, v213, v214, v216, v225, v226, v227,
        v228, v232, v234, v236, v237, v238, v240, v256, v257, v259, v266, v269, v280, v289, v291, v292,
        v301, v304, v305, v307, v313, v314, v317, v318, v320, v321, v322, v324, v327, v336, v352, v364,
        v366;
    struct s_1411287c0_33 *v3;
    struct s_1411287c0_34 *v4;
    struct s_1411287c0_35 *v5;
    uint64_t v8, v11, v13, v14, v26, v27, v29, v37, v41, v43, v45, v47, v49, v52, v53, v55, v60, v64,
        v71, v75, v80, v95, v103, v106, v109, v116, v122, v125, v127, v131, v135, v136, v141, v145, v148,
        v153, v154, v155, v158, v159, v163, v170, v175, v178, v180, v181, v183, v186, v187, v189, v201,
        v204, v208, v211, v220, v231, v241, v242, v244, v246, v248, v253, v254, v255, v260, v264, v267,
        v272, v273, v275, v278, v279, v281, v282, v283, v286, v288, v299, v302, v310, v326, v328, v333,
        v339, v343, v345, v346, v350, v353, v355, v356, v359, v360;
    uint32_t v12, v24, v28, v32, v35, v39, v40, v44, v46, v51, v59, v70, v72, v74, v78, v79, v83, v84,
        v86, v87, v88, v89, v90, v91, v96, v97, v102, v107, v111, v113, v114, v118, v119, v129, v133,
        v134, v142, v146, v152, v160, v161, v164, v165, v167, v168, v169, v176, v177, v184, v190, v191,
        v195, v196, v197, v198, v205, v206, v207, v209, v212, v219, v221, v222, v224, v230, v233, v235,
        v239, v252, v258, v261, v262, v265, v274, v290, v295, v296, v297, v298, v300, v303, v309, v312,
        v315, v316, v319, v325, v329, v330, v335, v341, v342, v348, v349, v358, v365;
    uint8_t v30, v31, v73, v76, v77, v81, v82, v85, v115, v150, v203, v250, v294, v332;
    void *v36, *v38, *v42, *v57, *v65, *v92, *v93, *v112, *v117, *v124, *v126, *v140, *v144, *v166, *v172,
        *v173, *v174, *v182, *v188, *v192, *v193, *v194, *v215, *v217, *v218, *v223, *v245, *v270, *v271,
        *v276, *v277, *v284, *v285, *v287, *v306, *v308, *v311, *v323, *v331, *v334, *v338, *v344, *v347,
        *v351, *v354, *v357, *v363;
    int64_t v54, v62, v139, v147, v229, v247;
    struct s_1411287c0_36 *v66;
    bool v69;
    struct s_1411287c0_37 *v110;
    struct s_14112e460_1 *v123;
    uint128_t v143, v149, v151, v243, v249, v251, v361;
    struct s_1411287c0_40 *v162;
    struct s_1411287c0_38 *v179;
    struct s_1411287c0_41 *v202;
    struct s_1411287c0_44 *v263;
    struct s_1411287c0_42 *v268;
    struct s_1411287c0_45 *v293;
    struct s_1411287c0_48 *v337;
    struct s_1411287c0_49 *v340;
    struct s_1411287c0_50 *v362;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a8[4];
    uint32_t local_1a4;
    uint64_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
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
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;

    v1 = (struct s_1411287c0_32 *)a14;
    v2 = a2 - 16;
    v3 = (struct s_1411287c0_33 *)a16;
    v4 = (struct s_1411287c0_34 *)a11;
    v5 = (struct s_1411287c0_35 *)a17;
    local_1a0 = (uint64_t)a1;
    local_98 = a18;
    local_b0 = a8;
    local_88 = a15;
    v6 = v1->f0x4_32;
    local_108 = a4;
    v7 = a9;
    local_1ac = a3;
    local_194 = a2;
    local_1b8 = (uint64_t)v3;
    local_1c8 = (uint64_t)v4;
    local_1bc = v7;
    local_90 = (uint64_t)v5;
    local_164 = v2;
    if (v6 > 7) {
        local_140 = 256;
        v8 = 256;
    } else {
        local_11c = 0;
        v9 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
        local_140 = v9;
        local_120 = 0;
        if (v9 < 4) {
            v8 = (uint32_t)v9;
            goto L_b5;
        }
        v8 = (uint32_t)v9;
    }
    local_11c = 3;
    local_120 = v8 - 3;
L_b5:
    v10 = v7 + 1;
    local_114 = a3;
    v5->f0x10_64 = 0;
    local_104 = v10 < (int32_t)v8 ? v10 : 0;
    local_100 = v10 >= (int32_t)v8 ? 0 : (uint32_t)v8 - v10;
    local_110 = v6 > 5 ? (uint32_t)1 : 1024;
    if (a3 >= v2) {
        return;
    }
    v11 = a5;
    v12 = (uint32_t)a2 - 32;
    local_10c = v12;
    local_118 = v2 - 2;
    local_f0 = v7;
    v13 = (uint32_t)a3;
    v14 = a4;
    v15 = v2;
    v16 = v12;
    v17 = v7;
    do {
        v18 = v13 + v14;
        local_188 = v13;
        local_184 = 0;
        v19 = v18 < v15 ? v18 : v15;
        v20 = v13 + v11;
        v21 = v13;
        v22 = v20 < v15 ? v20 : v15;
        v23 = v22 < v16 ? v22 : v15;
        v24 = v3->f0x808_32;
        local_fc = v23;
        v25 = v19 < v16 ? v19 : v15;
        local_1d8 = v25;
        if (v24 != 0) {
            if (v24 != 1) {
                v26 = 8 / (uint64_t)v24;
                v27 = 8 % (uint64_t)v24;
                v28 = v26 + 8;
                v29 = v28 == 0 ? v26 : (uint64_t)(31 - clz32(v28));
                local_d4 = v29;
                v30 = v29 - 3;
                v31 = ((uint8_t)(v28 >> (v30 & 0x1f)) ^ 8) | (v30 << 3);
                v32 = *(uint32_u *)((void *)v3 + ((uint64_t)v31 << 2) + 2060) + *(uint32_u *)((void *)v3 + (v27 << 2) + 3084) + ((uint32_t)v31 >> 3 << 5);
            } else {
                local_d8 = 4;
                v32 = v3->f0x82c_32 + 32;
            }
        } else {
            local_b8 = 8;
            v32 = v3->f0x80c_32 + 128;
        }
        local_144 = v32;
        local_1c0 = v13;
        if (v25 > v23) {
            v33 = v25;
            v34 = v21;
        } else {
            local_1d8 = v25;
            v34 = v21;
            v35 = 0;
            v33 = v25;
            for (;;) {
                if (v21 == v15) break;
                v36 = (void *)local_1a0;
                v37 = v21;
                v38 = v36 + v37;
                v39 = *(uint32_u *)v38;
                *(uint32_u *)local_1a8 = v39;
                local_158 = (uint64_t)v38;
                if (v21 == v34) {
                    v40 = v39;
                } else {
                    v41 = v34;
                    v36 = (void *)local_1a0;
                    v42 = (void *)v4->f0x0_64;
                    v43 = (uint64_t)(uint8_t)(*(uint8_t *)(v36 + v37 - 1) - (*(uint8_t *)(local_1a0 - *(int32_u *)(v41 * 28 + v4->f0x8_64) + v37 - 1) & v3->f0x4_8)) << 2;
                    v44 = v35 + *(uint32_u *)((void *)v3 + v43 + 8);
                    v45 = v37 << 2;
                    v46 = *(uint32_u *)(v42 + v45);
                    local_184 = v44;
                    if (v46 != 0x7fffffff) {
                        v47 = *(uint32_u *)(v42 + (v41 << 2));
                        v48 = v21 - v34;
                        if (v48 < 3) {
                            v49 = 0;
                        } else {
                            v50 = v48 - 3;
                            if (v50 > 254) {
                                v49 = (uint32_t)sub_14112e460((uint32_t)v50, v3);
                                v42 = (void *)v4->f0x0_64;
                            } else {
                                v49 = *(uint32_u *)((void *)v3 + ((int64_t)v48 << 2) + 4096);
                            }
                        }
                        if ((int32_t)((uint32_t)(v49 + v47) + v44) > *(int32_u *)(v42 + v45)) {
                            local_188 = v21;
                            local_184 = 0;
                            v51 = v21;
                            if (v21 >= v33) {
                                local_1d8 = v21;
                                v34 = v51;
                                v33 = v51;
                                v13 = local_1ac;
                                goto L_b222;
                            }
                        }
                        v17 = local_1bc;
                        v36 = (void *)local_1a0;
                    }
                    v40 = *(uint32_u *)local_1a8;
                }
                v52 = local_158;
                v53 = (v37 << 5) + local_b0;
                v54 = 0;
                v55 = 0;
                v56 = 0;
                do {
                    v57 = (void *)(v53 + (v54 << 3));
                    v58 = *(uint32_u *)v57;
                    if (v58 < v17) break;
                    v59 = *(uint32_u *)(v57 + 4);
                    v60 = (int32_t)local_194 + (uint64_t)v36 - 8;
                    v61 = (uint32_t)v60 - (uint32_t)v52;
                    if (v59 >= a7) goto continue_b56;
                    if (v59 > 7) {
                        v62 = v59;
                        v63 = v58 < v61 ? v58 : v61;
                        v64 = (uint32_t)v58;
                    } else {
                        v62 = *(uint32_u *)(g_142398580 + ((uint64_t)v59 << 2));
                        if (v62 > (int64_t)(v52 - a6)) goto continue_b56;
                        v65 = (void *)(v52 - v62);
                        if (v40 == *(uint32_u *)v65) {
                            v64 = sub_14112e580(v52 + 4, v65 + 4, v60);
                            v63 = v64 + 4;
                            v17 = local_1bc;
                        } else {
                            v63 = 0;
                            v64 = 0;
                        }
                        if (v63 < v17) goto continue_b56;
                    }
                    v66 = (struct s_1411287c0_36 *)a19;
                    v67 = v66->f0x44_32;
                    if (v67 >= 1) {
                        v68 = (uint32_t)1 << ((uint8_t)v67 & 0x1f);
                        if ((int32_t)v62 >= v68 && v63 < (int32_t)v66->f0x40_32) goto continue_b56;
                        v64 = (uint32_t)v68;
                    }
                    if ((int32_t)v62 >= 1048576) {
                        if ((int32_t)v62 < 4194304) {
                            if ((int32_t)v62 < 2097152) {
                                v69 = v63 < 5;
                            } else {
                                v69 = v63 < 6;
                            }
                        } else {
                            v69 = v63 < 8;
                        }
                        if (v69) goto continue_b56;
                        v64 = (v64 & 0xffffffffffffff00) | (uint8_t)!v69;
                    }
                    v70 = v3->f0x808_32;
                    v71 = (uint64_t)&local_f8 + (v55 << 3);
                    *(uint32_u *)(v71 + 144) = v63;
                    *(uint32_u *)(v71 + 148) = v62;
                    if (v70 != 0) {
                        if (v70 != 1) {
                            v72 = (uint32_t)v62 / v70;
                            v73 = (uint32_t)v62 % v70;
                            v74 = v72 + 8;
                            v75 = v72 == -8 ? (uint64_t)v72 : (uint64_t)(31 - clz32(v74));
                            local_c4 = v75;
                            v76 = v75 - 3;
                            v77 = ((uint8_t)(v74 >> (v76 & 0x1f)) ^ 8) | (v76 << 3);
                            v78 = *(uint32_u *)((void *)v3 + ((uint64_t)v73 << 2) + 3084) + *(uint32_u *)((void *)v3 + ((uint64_t)v77 << 2) + 2060) + ((uint32_t)v77 >> 3 << 5);
                        } else {
                            v79 = v62 + 8;
                            v80 = v79 == 0 ? v64 : (uint64_t)(31 - clz32(v79));
                            local_c8 = v80;
                            v81 = v80 - 3;
                            v82 = ((uint8_t)(v79 >> (v81 & 0x1f)) ^ 8) | (v81 << 3);
                            v78 = ((uint32_t)v82 >> 3 << 5) + *(uint32_u *)((void *)v3 + ((uint64_t)v82 << 2) + 2060);
                        }
                    } else {
                        if ((int32_t)v62 > 8388359) {
                            v83 = v62 + -8322816;
                            v84 = v83 == 0 ? (uint64_t)v70 : (uint64_t)(31 - clz32(v83));
                            local_cc = v84;
                            v85 = (uint8_t)v84 | 0xf0;
                        } else {
                            v86 = v62 + 248;
                            v87 = v86 == 0 ? (uint64_t)v70 : (uint64_t)(31 - clz32(v86));
                            local_d0 = v87;
                            v85 = (((uint8_t)v87 - 8) << 4) | ((uint8_t)v86 & 0xf);
                        }
                        if (v85 > 239) {
                            v88 = (uint32_t)v85 - 224;
                        } else {
                            v88 = ((uint32_t)v85 >> 4) + 4;
                        }
                        v89 = *(uint32_u *)((void *)v3 + ((uint64_t)v85 << 2) + 2060) + (v88 << 5);
                        v78 = (int32_t)v62 < 8388360 ? v89 : v89 + 12;
                    }
                    *(uint32_u *)((void *)&local_f8 + (v55 << 2) + 120) = v78;
                    v55 = v55 + 1;
                    v56 = v56 + 1;
                continue_b56:
                    v54 = v54 + 1;
                    v36 = (void *)local_1a0;
                    v40 = *(uint32_u *)local_1a8;
                } while (v54 < 4);
                v90 = *(uint32_u *)local_1a8;
                v91 = *(uint32_u *)(v52 - 8);
                v33 = local_1d8;
                v92 = (void *)local_1a0;
                if (v90 == v91) {
                    v93 = (void *)local_158;
                    v94 = (uint32_t)sub_14112e580(v93 + 4, v93 - 4, v92 + ((int64_t)(int32_t)local_194 - 8)) + 4;
                    v17 = local_1bc;
                } else {
                    v94 = ((v90 ^ v91) & 0xffffff) != 0 ? (uint32_t)0 : 3;
                }
                if (v94 >= v17) {
                    v95 = (uint64_t)&local_f8 + (v55 << 3);
                    *(uint32_u *)(v95 + 144) = v94;
                    *(uint32_u *)((void *)&local_f8 + (v55 << 2) + 120) = local_144;
                    *(uint32_u *)(v95 + 148) = 8;
                    v56 = v56 + 1;
                }
                v96 = local_1c0;
                v97 = local_188;
                v98 = a10;
                v99 = v96 - v97;
                local_168 = 0;
                local_17c = 0x7fffffff;
                local_130 = v99;
                local_178 = 0;
                local_e8 = v56;
                if (v98 < 0) {
                    v100 = 0;
                    v101 = v96;
                    v34 = v97;
                } else {
                    local_f8 = v99;
                    local_e0 = 0;
                    v102 = 0;
                    v103 = 0;
                    v104 = v98;
                    v105 = v99;
                    v106 = v99;
                    v101 = v96;
                    v100 = 0;
                    for (;;) {
                        local_1d0 = v102;
                        v107 = v102;
                        if (v102 == (uint32_t)v104) {
                            if (v105 > v104) {
                                local_1d0 = v105;
                                v107 = v105;
                                v103 = v106;
                            }
                        }
                        v108 = v101 - v107;
                        v109 = v101 - v103;
                        local_1d4 = v108;
                        if (v108 >= (int32_t)local_1ac) {
                            v110 = (struct s_1411287c0_37 *)local_1c8;
                            v111 = *(uint32_u *)(v110->f0x0_64 + (v109 << 2));
                            if (v111 != 0x7fffffff) {
                                v112 = (void *)v110->f0x8_64;
                                if (v107 != (uint32_t)v105) {
                                    if (v107 == 0) {
                                        v113 = 0;
                                        v114 = v108;
                                    } else {
                                        v115 = v3->f0x4_8;
                                        v116 = *(int32_u *)(v112 + v109 * 28);
                                        v117 = v92 + v108;
                                        v113 = 0;
                                        v118 = v107;
                                        do {
                                            v113 = v113 + *(uint32_u *)((void *)v3 + ((uint64_t)(uint8_t)(*(uint8_t *)v117 - (*(uint8_t *)(v117 - v116) & v115)) << 2) + 8);
                                            v117 = v117 + 1;
                                            v118 = v118 - 1;
                                        } while (v118 != 0);
                                        v110 = (struct s_1411287c0_37 *)local_1c8;
                                        v114 = local_1d4;
                                    }
                                } else {
                                    v113 = local_184;
                                    v114 = v108;
                                }
                                v119 = v111 + v113;
                                v120 = local_1d0;
                                local_1b0 = v119;
                                local_150 = v103;
                                if (v120 >= 3) {
                                    v121 = v120 - 3;
                                    local_150 = 3;
                                    if (v121 > 254) {
                                        v122 = sub_14112e460((uint32_t)v121, v3);
                                    } else {
                                        v122 = *(uint32_u *)((void *)v3 + (v103 << 2) + 4096);
                                    }
                                    v103 = local_150;
                                    local_1b0 = v119 + (uint32_t)v122;
                                }
                                v123 = (struct s_14112e460_1 *)local_1b8;
                                v124 = (void *)local_158;
                                local_190 = 0;
                                v125 = v109 * 28 + v110->f0x8_64;
                                local_170 = v125;
                                v126 = (void *)v123 + 1272 + (v103 << 2);
                                local_128 = 0;
                                local_138 = 0;
                                local_198 = 0;
                                local_160 = (uint64_t)v126;
                                v127 = 0;
                                v128 = 0;
                                v129 = v120;
                                v130 = 0;
                                v131 = 0;
                                do {
                                    v132 = *(uint32_u *)(v125 + (v127 << 2));
                                    local_148 = v132;
                                    local_a8 = v132;
                                    local_a0 = -(int64_t)v132;
                                    v133 = *(uint32_u *)(v124 - v132);
                                    if (*(uint16_u *)local_1a8 != (uint16_t)v133) goto continue_b157;
                                    v134 = *(uint32_u *)local_1a8;
                                    if (v133 == v134) {
                                        v135 = (uint32_t)(sub_14112e580(v124 + 4, v124 + (4 - (int64_t)v132), local_1a0 + ((int64_t)(int32_t)local_194 - 8)) + 4);
                                        v110 = (struct s_1411287c0_37 *)local_1c8;
                                        v129 = local_1d0;
                                        v127 = local_128;
                                        v131 = local_138;
                                    } else {
                                        v135 = (uint32_t)((int32_t)-(int32_t)(((v133 ^ v134) & 0xffffff) != 0) + 3);
                                    }
                                    if ((int32_t)v135 <= v128) {
                                        v114 = local_1d4;
                                        v124 = (void *)local_158;
                                    } else {
                                        v136 = (int32_t)local_1c0;
                                        local_198 = v135;
                                        v137 = v136 + v135;
                                        local_1a4 = v137;
                                        v138 = v33 > v137 ? v33 : v137;
                                        local_1d8 = v138;
                                        local_180 = v138;
                                        if ((int32_t)v135 < 34) {
                                            v139 = (int64_t)(int32_t)v135 - 2;
                                            v140 = (void *)v123 + (((v127 + (local_150 << 2)) << 7) + 5132);
                                            v141 = v110->f0x0_64 + (v136 << 2);
                                            local_18c = local_1b0 + *(uint32_u *)(v140 + (v139 << 2));
                                            v142 = local_1b0;
                                            v143 = ((uint128_t)v142 << 96) | (((uint128_t)v142 << 64) | (((uint64_t)v142 << 32) | v142));
                                            v144 = v140 + 16;
                                            v145 = 0;
                                            v146 = v142;
                                            v147 = 0;
                                            do {
                                                v148 = v141 + 8 - (uint64_t)v140 + (uint64_t)v144;
                                                v149 = v_sgt32x4(*(uint128_u *)(v148 - 16), v_add32x4(*(uint128_u *)(v144 - 16), v143));
                                                v150 = ((uint8_t)((int128_t)v149 < 0) << 3) | (((uint8_t)((v149 >> 95) & 1) << 2) | (((uint8_t)((v149 >> 63) & 1) << 1) | ((v149 >> 31) & 1)));
                                                v151 = v_sgt32x4(*(uint128_u *)v148, v_add32x4(v143, *(uint128_u *)v144));
                                                v152 = ((uint32_t)(((uint8_t)((int128_t)v151 < 0) << 3) | (((uint8_t)((v151 >> 95) & 1) << 2) | (((uint8_t)((v151 >> 63) & 1) << 1) | ((v151 >> 31) & 1)))) << 4) + v150;
                                                v153 = v152;
                                                v154 = v150;
                                                while (v152 != 0) {
                                                    v155 = (uint32_t)v153 == 0 ? v154 : (uint64_t)ctz32((uint32_t)v153);
                                                    local_c0 = v155;
                                                    v156 = v145 + v155;
                                                    v152 = (uint32_t)v153 & (uint32_t)(v153 - 1);
                                                    if (v156 > (int32_t)(v135 - 2)) {
                                                        v125 = local_170;
                                                        v130 = local_190;
                                                        v126 = (void *)local_160;
                                                        v123 = (struct s_14112e460_1 *)local_1b8;
                                                        v157 = local_1a4;
                                                        v158 = local_18c;
                                                        v110 = (struct s_1411287c0_37 *)local_1c8;
                                                        goto L_b130;
                                                    }
                                                    v159 = (int64_t)v156 << 2;
                                                    v160 = local_1c0;
                                                    *(uint32_u *)(v159 + v141 + 8) = v146 + *(uint32_u *)(v140 + v159);
                                                    v161 = v156 + 2;
                                                    v162 = (struct s_1411287c0_40 *)local_170;
                                                    v163 = (int64_t)(int32_t)(v160 + v161) * 28 + *(uint64_u *)(local_1c8 + 8);
                                                    *(uint32_u *)(v163 + 16) = local_1d0;
                                                    v164 = local_190;
                                                    *(uint32_u *)(v163 + 12) = v161;
                                                    if (v164 != 0) {
                                                        if (v164 != 1) {
                                                            v165 = v162->f0x8_32;
                                                            v166 = (void *)v162 + 4;
                                                        } else {
                                                            v165 = v162->f0x4_32;
                                                            v166 = (void *)v162 + 8;
                                                        }
                                                        *(uint32_u *)v163 = v165;
                                                        v167 = v162->f0x0_32;
                                                    } else {
                                                        *(uint32_u *)v163 = v162->f0x0_32;
                                                        v167 = v162->f0x4_32;
                                                        v166 = (void *)v162 + 8;
                                                    }
                                                    v146 = local_1b0;
                                                    *(uint32_u *)(v163 + 4) = v167;
                                                    *(uint32_u *)(v163 + 8) = *(uint32_u *)v166;
                                                    *(uint32_u *)(v163 + 20) = 0;
                                                    v168 = local_1d4;
                                                    *(uint32_u *)(v163 + 24) = v168;
                                                    v153 = v152;
                                                    v154 = v168;
                                                }
                                                v147 = v147 + 8;
                                                v144 = v144 + 32;
                                                v145 = (uint32_t)v145 + 8;
                                            } while (v147 <= v139);
                                            v125 = local_170;
                                            v130 = local_190;
                                            v126 = (void *)local_160;
                                            v123 = (struct s_14112e460_1 *)local_1b8;
                                            v157 = local_1a4;
                                            v158 = local_18c;
                                            v110 = (struct s_1411287c0_37 *)local_1c8;
                                        } else {
                                            v169 = v135 - 17;
                                            if ((int32_t)v169 > 254) {
                                                v170 = sub_14112e460(v169, v123);
                                            } else {
                                                v170 = *(uint32_u *)((void *)v123 + ((int64_t)(int32_t)v135 << 2) + 4040);
                                            }
                                            v171 = local_1b0 + (uint32_t)v170 + *(uint32_u *)v126;
                                            v172 = (void *)v110->f0x0_64;
                                            local_18c = v171;
                                            v173 = v172 + ((int64_t)v137 << 2);
                                            if (v171 < *(int32_u *)v173) {
                                                *(uint32_u *)v173 = v171;
                                                v174 = (void *)(v125 + 8);
                                                v175 = (int64_t)v137 * 28 + v110->f0x8_64;
                                                *(uint32_u *)(v175 + 12) = v135;
                                                *(uint32_u *)(v175 + 16) = v129;
                                                if (v130 != 0) {
                                                    if (v130 != 1) {
                                                        v176 = *(uint32_u *)v174;
                                                        v174 = (void *)(v125 + 4);
                                                    } else {
                                                        v176 = *(uint32_u *)(v125 + 4);
                                                    }
                                                    *(uint32_u *)v175 = v176;
                                                    v177 = *(uint32_u *)v125;
                                                } else {
                                                    *(uint32_u *)v175 = *(uint32_u *)v125;
                                                    v177 = *(uint32_u *)(v125 + 4);
                                                }
                                                *(uint32_u *)(v175 + 4) = v177;
                                                *(uint32_u *)(v175 + 8) = *(uint32_u *)v174;
                                                *(uint32_u *)(v175 + 20) = 0;
                                                *(uint32_u *)(v175 + 24) = local_1d4;
                                            }
                                            if ((uint32_t)v135 - local_11c >= local_120) {
                                                v157 = v137;
                                                v158 = (uint32_t)v171;
                                            } else {
                                                v178 = local_138;
                                                v179 = (struct s_1411287c0_38 *)local_1c8;
                                                v180 = 0xfffffff1;
                                                v181 = 2;
                                                v182 = (void *)v123 + 4048;
                                                for (;;) {
                                                    if ((int32_t)v180 > -1) {
                                                        if ((int32_t)v180 > 254) {
                                                            v183 = sub_14112e460((uint32_t)v180, v123);
                                                        } else {
                                                            v183 = *(uint32_u *)v182;
                                                        }
                                                        v184 = (uint32_t)v183 + *(uint32_u *)v126;
                                                    } else {
                                                        v184 = *(uint32_u *)((void *)v123 + ((local_150 + ((v178 + v181) << 2)) << 2) + 1000);
                                                    }
                                                    v185 = local_1b0 + v184;
                                                    v186 = (int32_t)local_1c0 + v181;
                                                    v187 = v179->f0x0_64 + (v186 << 2);
                                                    if (v185 >= *(int32_u *)v187) goto continue_141129161;
                                                    *(uint32_u *)v187 = v185;
                                                    v188 = (void *)(v125 + 8);
                                                    v189 = v186 * 28 + v179->f0x8_64;
                                                    *(uint32_u *)(v189 + 12) = v180 + 17;
                                                    *(uint32_u *)(v189 + 16) = local_1d0;
                                                    if (v130 != 0) {
                                                        if (v130 != 1) {
                                                            v190 = *(uint32_u *)v188;
                                                            v188 = (void *)(v125 + 4);
                                                        } else {
                                                            v190 = *(uint32_u *)(v125 + 4);
                                                        }
                                                        *(uint32_u *)v189 = v190;
                                                        v191 = *(uint32_u *)v125;
                                                    } else {
                                                        *(uint32_u *)v189 = *(uint32_u *)v125;
                                                        v191 = *(uint32_u *)(v125 + 4);
                                                    }
                                                    *(uint32_u *)(v189 + 4) = v191;
                                                    *(uint32_u *)(v189 + 8) = *(uint32_u *)v188;
                                                    *(uint32_u *)(v189 + 20) = 0;
                                                    *(uint32_u *)(v189 + 24) = local_1d4;
                                                continue_141129161:
                                                    if ((int32_t)((uint32_t)v180 + 18) < (int32_t)v135) {
                                                        v180 = (uint32_t)v180 + 1;
                                                        v181 = v181 + 1;
                                                        v182 = v182 + 4;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v157 = local_1a4;
                                                v158 = local_18c;
                                                v110 = (struct s_1411287c0_37 *)local_1c8;
                                            }
                                        }
                                    L_b130:
                                        if (v157 >= (int32_t)(local_164 - 5)) {
                                            v33 = local_1d8;
                                        } else {
                                            v192 = (void *)local_1a0;
                                            v193 = v192 + v157;
                                            v194 = v193 + 3;
                                            v195 = (uint32_t)sub_14112e580(v194, v194 - local_a8, v192 - 8 + (int32_t)local_194);
                                            v196 = local_148;
                                            v197 = local_180;
                                            v198 = *(uint8_t *)(v193 + 2) == *(uint8_t *)(v193 + (int32_t)~v196 + 3) ? (uint32_t)(*(uint8_t *)(v193 + 1) == *(uint8_t *)(v193 + (int32_t)(0xfffffffe - v196) + 3)) + 1 : 0;
                                            local_1d8 = v197;
                                            v199 = 3 - v198;
                                            v200 = v195 + v198;
                                            if (v200 < 2) {
                                                v126 = (void *)local_160;
                                                v33 = v197;
                                                v123 = (struct s_14112e460_1 *)local_1b8;
                                                v110 = (struct s_1411287c0_37 *)local_1c8;
                                            } else {
                                                v201 = local_a0;
                                                v202 = (struct s_1411287c0_41 *)local_1b8;
                                                v203 = v202->f0x4_8;
                                                v204 = 0;
                                                v205 = v199;
                                                for (;;) {
                                                    v204 = (uint32_t)v204 + *(uint32_u *)((void *)v202 + ((uint64_t)(uint8_t)(*(uint8_t *)v193 - (*(uint8_t *)(v193 + v201) & v203)) << 2) + 8);
                                                    if (v205 != 1) {
                                                        v193 = v193 + 1;
                                                        v205 = v205 - 1;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                v206 = local_190;
                                                v207 = v158 + v204;
                                                if (v199 < 3) {
                                                    v208 = (uint32_t)v199;
                                                    v123 = (struct s_14112e460_1 *)local_1b8;
                                                    v209 = v207;
                                                } else {
                                                    v123 = (struct s_14112e460_1 *)local_1b8;
                                                    v208 = v205 + 2;
                                                    v209 = v207 + *(uint32_u *)((void *)v123 + ((1027 - (uint64_t)v198) << 2));
                                                }
                                                v210 = v200 - 17;
                                                if (v210 > -1) {
                                                    if (v210 > 254) {
                                                        v211 = sub_14112e460((uint32_t)v210, v123);
                                                    } else {
                                                        v211 = *(uint32_u *)((void *)v123 + ((int64_t)v200 << 2) + 4040);
                                                    }
                                                    v212 = (uint32_t)v211 + *(uint32_u *)((void *)v123 + ((int64_t)(int32_t)v208 << 2) + 1272);
                                                } else {
                                                    v212 = *(uint32_u *)((void *)v123 + ((int64_t)(int32_t)(v208 + ((uint64_t)(uint32_t)(v200 - 2) << 2)) << 2) + 1032);
                                                }
                                                v110 = (struct s_1411287c0_37 *)local_1c8;
                                                v213 = v199 + v200 + local_1a4;
                                                v214 = v209 + v212;
                                                v215 = (void *)v110->f0x0_64;
                                                v216 = (int32_t)local_180 > v213 ? local_180 : (uint32_t)v213;
                                                local_1d8 = v216;
                                                v217 = v215 + ((int64_t)v213 << 2);
                                                if (v214 < *(int32_u *)v217) {
                                                    *(uint32_u *)v217 = v214;
                                                    v218 = (void *)(v125 + 8);
                                                    v219 = local_1d0;
                                                    v220 = (int64_t)v213 * 28 + v110->f0x8_64;
                                                    *(uint32_u *)(v220 + 12) = v135;
                                                    *(uint32_u *)(v220 + 16) = v219;
                                                    if (v206 != 0) {
                                                        if (v206 != 1) {
                                                            v221 = *(uint32_u *)v218;
                                                            v218 = (void *)(v125 + 4);
                                                        } else {
                                                            v221 = *(uint32_u *)(v125 + 4);
                                                        }
                                                        *(uint32_u *)v220 = v221;
                                                        v222 = *(uint32_u *)v125;
                                                    } else {
                                                        *(uint32_u *)v220 = *(uint32_u *)v125;
                                                        v222 = *(uint32_u *)(v125 + 4);
                                                    }
                                                    v126 = (void *)local_160;
                                                    v127 = local_128;
                                                    *(uint32_u *)(v220 + 4) = v222;
                                                    v131 = local_138;
                                                    *(uint32_u *)(v220 + 8) = *(uint32_u *)v218;
                                                    v223 = (void *)(v220 + 20);
                                                    *(uint8_t *)v223 = v199;
                                                    *(uint32_u *)v223 = *(uint32_u *)v223 & 0xff;
                                                    *(uint32_u *)v223 = *(uint32_u *)v223 | (v200 << 8);
                                                    v224 = local_1d4;
                                                    *(uint32_u *)(v220 + 24) = v224;
                                                    local_1d8 = v216;
                                                    v130 = v206;
                                                    v128 = v135;
                                                    v33 = v216;
                                                    v129 = v219;
                                                    v114 = v224;
                                                    v124 = (void *)local_158;
                                                    goto continue_b157;
                                                }
                                                v130 = v206;
                                                v126 = (void *)local_160;
                                                v33 = v216;
                                            }
                                        }
                                        v127 = local_128;
                                        v131 = local_138;
                                        v128 = v135;
                                        v129 = local_1d0;
                                        v114 = local_1d4;
                                        v124 = (void *)local_158;
                                    }
                                continue_b157:
                                    v225 = v130 + 1;
                                    v127 = v127 + 1;
                                    v131 = v131 + 16;
                                    local_190 = v225;
                                    local_128 = v127;
                                    v126 = v126 + 256;
                                    local_138 = v131;
                                    local_160 = (uint64_t)v126;
                                    v130 = v225;
                                } while (v130 < 3);
                                v226 = local_168;
                                v227 = v128 > v226 ? v128 : v226;
                                local_168 = v227;
                                if (v227 >= (int32_t)local_140) {
                                    v100 = v227;
                                    goto L_b212;
                                }
                                v228 = local_1b0;
                                if (v228 >= (int32_t)local_17c) {
                                    v100 = v227;
                                } else {
                                    local_17c = v228;
                                    local_160 = 0;
                                    if ((int64_t)local_e8 < 1) {
                                        v100 = v227;
                                    } else {
                                        v229 = 0;
                                        v100 = v227;
                                        v230 = v228;
                                        do {
                                            v231 = (uint64_t)&local_f8 + (v229 << 3);
                                            v232 = *(uint32_u *)(v231 + 144);
                                            v233 = *(uint32_u *)(v231 + 148);
                                            local_148 = v232;
                                            local_180 = v233;
                                            if (v232 <= v128) break;
                                            v234 = local_1c0;
                                            v235 = *(uint32_u *)((void *)&local_f8 + (v229 << 2) + 120);
                                            local_168 = v232 > v100 ? v232 : v100;
                                            v236 = v232 + v234;
                                            v237 = local_1d8;
                                            local_1a4 = v236;
                                            v238 = v237 > v236 ? local_1d8 : (uint32_t)v236;
                                            v239 = v235 + v230;
                                            local_1d8 = v238;
                                            local_190 = v238;
                                            if (v232 < 34) {
                                                v240 = v232 - local_1bc;
                                                v241 = local_f0 + v234;
                                                v242 = (local_150 << 9) + 5516 + (uint64_t)v123;
                                                v243 = ((uint128_t)v239 << 96) | (((uint128_t)v239 << 64) | (((uint64_t)v239 << 32) | v239));
                                                local_18c = *(uint32_u *)(v242 + ((int64_t)v240 << 2)) + v239;
                                                v244 = v110->f0x0_64 + (v241 << 2);
                                                v245 = (void *)(v242 + 16);
                                                v246 = 0;
                                                v247 = 0;
                                                do {
                                                    v248 = v244 - v242 + (uint64_t)v245;
                                                    v249 = v_sgt32x4(*(uint128_u *)(v248 - 16), v_add32x4(*(uint128_u *)(v245 - 16), v243));
                                                    v250 = ((uint8_t)((int128_t)v249 < 0) << 3) | (((uint8_t)((v249 >> 95) & 1) << 2) | (((uint8_t)((v249 >> 63) & 1) << 1) | ((v249 >> 31) & 1)));
                                                    v251 = v_sgt32x4(*(uint128_u *)v248, v_add32x4(v243, *(uint128_u *)v245));
                                                    v252 = ((uint32_t)(((uint8_t)((int128_t)v251 < 0) << 3) | (((uint8_t)((v251 >> 95) & 1) << 2) | (((uint8_t)((v251 >> 63) & 1) << 1) | ((v251 >> 31) & 1)))) << 4) + v250;
                                                    v253 = v252;
                                                    v254 = v250;
                                                    while (v252 != 0) {
                                                        v255 = (uint32_t)v253 == 0 ? v254 : (uint64_t)ctz32((uint32_t)v253);
                                                        local_bc = v255;
                                                        v256 = v246 + v255;
                                                        v252 = (uint32_t)v253 & (uint32_t)(v253 - 1);
                                                        if (v256 <= v240) goto continue_14112980b;
                                                        v257 = local_180;
                                                        v258 = local_148;
                                                        v123 = (struct s_14112e460_1 *)local_1b8;
                                                        v259 = local_1a4;
                                                        goto L_b189;
                                                    continue_14112980b:
                                                        v260 = (int64_t)v256 << 2;
                                                        v261 = local_1c0;
                                                        *(uint32_u *)(v244 + v260) = *(uint32_u *)(v242 + v260) + v239;
                                                        v262 = local_1bc + v256;
                                                        v263 = (struct s_1411287c0_44 *)local_170;
                                                        v264 = (int64_t)(int32_t)(v261 + v262) * 28 + *(uint64_u *)(local_1c8 + 8);
                                                        *(uint32_u *)(v264 + 16) = local_1d0;
                                                        *(uint32_u *)v264 = local_180;
                                                        *(uint32_u *)(v264 + 12) = v262;
                                                        *(uint32_u *)(v264 + 4) = v263->f0x0_32;
                                                        *(uint32_u *)(v264 + 8) = v263->f0x4_32;
                                                        *(uint32_u *)(v264 + 20) = 0;
                                                        v265 = local_1d4;
                                                        *(uint32_u *)(v264 + 24) = v265;
                                                        v253 = v252;
                                                        v254 = v265;
                                                    }
                                                    v247 = v247 + 8;
                                                    v245 = v245 + 32;
                                                    v246 = (uint32_t)v246 + 8;
                                                } while (v247 <= v240);
                                                v257 = local_180;
                                                v258 = local_148;
                                                v123 = (struct s_14112e460_1 *)local_1b8;
                                                v259 = local_1a4;
                                            } else {
                                                v266 = v232 - 17;
                                                if (v266 > 254) {
                                                    v267 = sub_14112e460((uint32_t)v266, v123);
                                                } else {
                                                    v267 = *(uint32_u *)((void *)v123 + ((int64_t)v232 << 2) + 4040);
                                                }
                                                v268 = (struct s_1411287c0_42 *)local_1c8;
                                                v269 = *(uint32_u *)((void *)v123 + (local_150 << 2) + 2040) + v239 + (uint32_t)v267;
                                                v270 = (void *)v268->f0x0_64;
                                                local_18c = v269;
                                                v271 = v270 + ((int64_t)v236 << 2);
                                                if (v269 < *(int32_u *)v271) {
                                                    *(uint32_u *)v271 = v269;
                                                    v272 = (int64_t)v236 * 28 + v268->f0x8_64;
                                                    *(uint32_u *)(v272 + 12) = v232;
                                                    *(uint32_u *)(v272 + 16) = v129;
                                                    *(uint32_u *)v272 = v233;
                                                    *(uint32_u *)(v272 + 4) = *(uint32_u *)v125;
                                                    *(uint32_u *)(v272 + 8) = *(uint32_u *)(v125 + 4);
                                                    *(uint32_u *)(v272 + 20) = 0;
                                                    *(uint32_u *)(v272 + 24) = v114;
                                                }
                                                if (v232 - local_104 >= local_100) {
                                                    v259 = v236;
                                                    v257 = v233;
                                                    v258 = v232;
                                                } else {
                                                    v273 = local_f0;
                                                    if ((int32_t)v273 >= v232) {
                                                        v259 = v236;
                                                        v257 = v233;
                                                        v258 = v232;
                                                    } else {
                                                        v274 = local_1d4;
                                                        v275 = (uint32_t)(v273 - 17);
                                                        v276 = (void *)v123 + (((v273 << 2) + 442 + local_150) << 2);
                                                        v277 = (void *)v123 + ((v273 + 1010) << 2);
                                                        for (;;) {
                                                            if ((int32_t)v275 > -1) {
                                                                if ((int32_t)v275 > 254) {
                                                                    v278 = sub_14112e460((uint32_t)v275, v123);
                                                                    v268 = (struct s_1411287c0_42 *)local_1c8;
                                                                } else {
                                                                    v278 = *(uint32_u *)v277;
                                                                }
                                                                v279 = (uint32_t)v278 + *(uint32_u *)((void *)v123 + (local_150 << 2) + 2040);
                                                            } else {
                                                                v279 = *(uint32_u *)v276;
                                                            }
                                                            v280 = v279 + v239;
                                                            v281 = (int32_t)local_1c0 + v273;
                                                            v282 = v268->f0x0_64 + (v281 << 2);
                                                            if (v280 < *(int32_u *)v282) {
                                                                *(uint32_u *)v282 = v280;
                                                                v283 = v281 * 28 + v268->f0x8_64;
                                                                *(uint32_u *)(v283 + 12) = v275 + 17;
                                                                *(uint32_u *)(v283 + 16) = local_1d0;
                                                                *(uint32_u *)v283 = v233;
                                                                *(uint32_u *)(v283 + 4) = *(uint32_u *)v125;
                                                                *(uint32_u *)(v283 + 8) = *(uint32_u *)(v125 + 4);
                                                                *(uint32_u *)(v283 + 20) = 0;
                                                                *(uint32_u *)(v283 + 24) = v274;
                                                            }
                                                            if ((int32_t)((uint32_t)v275 + 18) < v232) {
                                                                v275 = (uint32_t)v275 + 1;
                                                                v276 = v276 + 16;
                                                                v277 = v277 + 4;
                                                                v273 = v273 + 1;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                        v257 = v233;
                                                        v258 = v232;
                                                        v259 = local_1a4;
                                                    }
                                                }
                                            }
                                        L_b189:
                                            if (v259 >= (int32_t)(local_164 - 5)) {
                                                v125 = local_170;
                                                v110 = (struct s_1411287c0_37 *)local_1c8;
                                                v129 = local_1d0;
                                                v114 = local_1d4;
                                            } else {
                                                v284 = (void *)local_1a0;
                                                v285 = v284 + v259;
                                                v286 = v257;
                                                v287 = v285 + 3;
                                                v288 = sub_14112e580(v287, v287 - v286, v284 - 8 + (int32_t)local_194);
                                                v289 = local_190;
                                                local_1d8 = v289;
                                                v290 = *(uint8_t *)(v285 + 2) == *(uint8_t *)(v285 + ~v257 + 3) ? (uint32_t)(*(uint8_t *)(v285 + 1) == *(uint8_t *)(v285 + (-2 - v257) + 3)) + 1 : 0;
                                                v291 = 3 - v290;
                                                v292 = (uint32_t)v288 + v290;
                                                if (v292 < 2) {
                                                    v123 = (struct s_14112e460_1 *)local_1b8;
                                                    v125 = local_170;
                                                    v110 = (struct s_1411287c0_37 *)local_1c8;
                                                } else {
                                                    v293 = (struct s_1411287c0_45 *)local_1b8;
                                                    v294 = v293->f0x4_8;
                                                    v295 = 0;
                                                    v296 = v291;
                                                    for (;;) {
                                                        v297 = v295 + *(uint32_u *)((void *)v293 + ((uint64_t)(uint8_t)(*(uint8_t *)v285 - (*(uint8_t *)(v285 - v286) & v294)) << 2) + 8);
                                                        if (v296 != 1) {
                                                            v285 = v285 + 1;
                                                            v295 = v297;
                                                            v296 = v296 - 1;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    v123 = (struct s_14112e460_1 *)local_1b8;
                                                    v298 = local_18c + v297;
                                                    if (v291 < 3) {
                                                        v299 = (uint32_t)v291;
                                                        v300 = v298;
                                                    } else {
                                                        v299 = v296 + 2;
                                                        v300 = v298 + *(uint32_u *)((void *)v123 + ((1027 - (uint64_t)v290) << 2));
                                                    }
                                                    v301 = v292 - 17;
                                                    if (v301 > -1) {
                                                        if (v301 > 254) {
                                                            v302 = sub_14112e460((uint32_t)v301, v123);
                                                        } else {
                                                            v302 = *(uint32_u *)((void *)v123 + ((int64_t)v292 << 2) + 4040);
                                                        }
                                                        v303 = (uint32_t)v302 + *(uint32_u *)((void *)v123 + ((int64_t)(int32_t)v299 << 2) + 1272);
                                                    } else {
                                                        v303 = *(uint32_u *)((void *)v123 + ((int64_t)(int32_t)(v299 + ((uint64_t)(uint32_t)(v292 - 2) << 2)) << 2) + 1032);
                                                    }
                                                    v110 = (struct s_1411287c0_37 *)local_1c8;
                                                    v304 = v291 + v292 + local_1a4;
                                                    v305 = v300 + v303;
                                                    v125 = local_170;
                                                    v306 = (void *)v110->f0x0_64;
                                                    v307 = v289 > v304 ? v289 : v304;
                                                    local_1d8 = v307;
                                                    v308 = v306 + ((int64_t)v304 << 2);
                                                    if (v305 < *(int32_u *)v308) {
                                                        *(uint32_u *)v308 = v305;
                                                        v309 = local_1d0;
                                                        v310 = (int64_t)v304 * 28 + v110->f0x8_64;
                                                        local_1d8 = v307;
                                                        *(uint32_u *)(v310 + 12) = v258;
                                                        *(uint32_u *)(v310 + 16) = v309;
                                                        *(uint32_u *)v310 = v257;
                                                        *(uint32_u *)(v310 + 4) = *(uint32_u *)v125;
                                                        *(uint32_u *)(v310 + 8) = *(uint32_u *)(v125 + 4);
                                                        v311 = (void *)(v310 + 20);
                                                        *(uint8_t *)v311 = v291;
                                                        *(uint32_u *)v311 = *(uint32_u *)v311 & 0xff;
                                                        *(uint32_u *)v311 = *(uint32_u *)v311 | (v292 << 8);
                                                        v312 = local_1d4;
                                                        *(uint32_u *)(v310 + 24) = v312;
                                                        v129 = v309;
                                                        v114 = v312;
                                                        goto continue_b206;
                                                    }
                                                }
                                                v129 = local_1d0;
                                                v114 = local_1d4;
                                            }
                                        continue_b206:
                                            v230 = local_1b0;
                                            v229 = local_160 + 1;
                                            v128 = local_198;
                                            v100 = local_168;
                                            local_160 = v229;
                                        } while (v229 < (int64_t)local_e8);
                                    }
                                }
                                v105 = local_130;
                                v106 = local_f8;
                                v3 = (struct s_1411287c0_33 *)local_1b8;
                            }
                            v313 = local_178 + 1;
                            v314 = a10;
                            v103 = local_e0 + 1;
                            v33 = local_1d8;
                            v101 = local_1c0;
                            local_178 = v313;
                            local_e0 = v103;
                            if (v313 <= v314) goto continue_141128df0;
                        }
                        v34 = local_188;
                        break;
                    continue_141128df0:
                        v102 = v313;
                        v104 = v314;
                        v92 = (void *)local_1a0;
                    }
                }
                if (v100 < (int32_t)local_140) {
                    v35 = local_184;
                    goto L_b215;
                }
            L_b212:
                v315 = local_1c0 + v100;
                if (v315 == (uint32_t)v33) {
                    v4 = (struct s_1411287c0_34 *)local_1c8;
                    v13 = local_1ac;
                    local_1d8 = v315;
                    v33 = v315;
                    v34 = v315;
                    goto L_b222;
                }
                local_188 = v315;
                local_184 = 0;
                v101 = v315 - 1;
                v34 = v315;
                v35 = 0;
            L_b215:
                v4 = (struct s_1411287c0_34 *)local_1c8;
                v316 = v101 + 1;
                local_1c0 = v316;
                if (v33 > (int32_t)local_fc) {
                    v13 = local_1ac;
                    goto L_b222;
                }
                v21 = v316;
                v15 = local_164;
                v3 = (struct s_1411287c0_33 *)local_1b8;
                v17 = local_1bc;
            }
            v13 = local_1ac;
            local_1d8 = v15;
            v33 = v15;
        }
    L_b222:
        v317 = local_1d8;
        local_17c = v33;
        if (v317 < (int32_t)local_118) {
            v318 = v317;
            v319 = v317;
        } else {
            v320 = local_194;
            v321 = v34 - 8;
            local_1d8 = 0xffffffff;
            v322 = v321 <= (int32_t)v13 ? (uint32_t)v13 : (uint32_t)v321;
            local_178 = 0x7fffffff;
            if (v322 >= v320) {
                v319 = 0xffffffff;
            } else {
                v323 = (void *)(v4->f0x0_64 + ((int64_t)v322 << 2));
                v324 = v322;
                v325 = v320 - v322;
                v326 = (int64_t)v322 * 28;
                v327 = 0x7fffffff;
                v328 = v320 - (int64_t)v322;
                v319 = 0xffffffff;
                do {
                    v329 = *(uint32_u *)v323;
                    if (v329 == 0x7fffffff) goto continue_b233;
                    if (v325 == 0) {
                        v330 = 0;
                    } else {
                        v331 = (void *)local_1b8;
                        v332 = *(uint8_t *)(local_1b8 + 4);
                        v333 = *(int32_u *)(v326 + *(uint64_u *)(local_1c8 + 8));
                        v334 = (void *)(local_1a0 + v324);
                        v330 = 0;
                        v335 = v325;
                        do {
                            v330 = v330 + *(uint32_u *)(v331 + ((uint64_t)(uint8_t)(*(uint8_t *)v334 - (*(uint8_t *)(v334 - v333) & v332)) << 2) + 8);
                            v334 = v334 + 1;
                            v335 = v335 - 1;
                        } while (v335 != 0);
                        v327 = local_178;
                    }
                    v336 = v329 + v330;
                    if (v336 >= v327) {
                        v319 = local_1d8;
                    } else {
                        local_178 = v336;
                        local_1d8 = v324;
                        v327 = v336;
                        v319 = v324;
                    }
                continue_b233:
                    v323 = v323 + 4;
                    v324 = v324 + 1;
                    v325 = v325 - 1;
                    v326 = v326 + 28;
                    v328 = v328 - 1;
                } while (v328 != 0);
                v4 = (struct s_1411287c0_34 *)local_1c8;
                v13 = local_1ac;
                v33 = local_17c;
            }
            v318 = v319;
        }
        v337 = (struct s_1411287c0_48 *)local_98;
        v337->f0x10_64 = 0;
        v338 = (void *)v4->f0x8_64;
        if (v319 == (uint32_t)v13) {
            v339 = 0;
        } else {
            v340 = v338 + (int64_t)v318 * 28;
            v341 = v319;
            do {
                v342 = v340->f0x14_32;
                if (v342 != 0) {
                    if (v337->f0x10_64 + 1 > v337->f0x8_64) {
                        if ((uint32_t)sub_141123040() != 0) {
                            __trap("bp");
                        }
                        v4 = (struct s_1411287c0_34 *)local_1c8;
                    }
                    v343 = v337->f0x10_64;
                    v344 = (void *)v337->f0x0_64;
                    v345 = (v343 << 4) + (uint64_t)v344;
                    if (v345 != 0) {
                        *(uint128_u *)v345 = 0;
                        v343 = v337->f0x10_64;
                        v344 = (void *)v337->f0x0_64;
                    }
                    v346 = v343 + 1;
                    v337->f0x10_64 = v346;
                    v347 = v344 + (v346 << 4);
                    *(uint32_u *)(v347 - 16) = v340->f0x0_32;
                    *(uint32_u *)(v347 - 4) = 0;
                    *(uint32_u *)(v347 - 8) = v340->f0x14_32 >> 8;
                    *(uint32_u *)(v347 - 12) = v340->f0x14_8;
                    v341 = v341 - (v342 >> 8) - (uint8_t)v342;
                    v338 = (void *)v4->f0x8_64;
                }
                v348 = v341 - v340->f0x10_32 - v340->f0xc_32;
                v349 = v340->f0x0_32;
                v350 = (int64_t)(int32_t)v340->f0x18_32 * 28;
                v351 = v338 + v350;
                if (v349 != *(uint32_u *)v351) {
                    if (v349 != *(uint32_u *)(v351 + 4)) {
                        v352 = v349 == *(uint32_u *)(v351 + 8) ? (uint32_t)2 : 0xffffffff;
                    } else {
                        v352 = 1;
                    }
                } else {
                    v352 = 0;
                }
                if (v337->f0x10_64 + 1 > v337->f0x8_64) {
                    if ((uint32_t)sub_141123040() != 0) {
                        __trap("bp");
                    }
                    v4 = (struct s_1411287c0_34 *)local_1c8;
                }
                v353 = v337->f0x10_64;
                v354 = (void *)v337->f0x0_64;
                v355 = (v353 << 4) + (uint64_t)v354;
                if (v355 != 0) {
                    *(uint128_u *)v355 = 0;
                    v353 = v337->f0x10_64;
                    v354 = (void *)v337->f0x0_64;
                }
                v356 = v353 + 1;
                v337->f0x10_64 = v356;
                v357 = v354 + (v356 << 4);
                v358 = local_1ac;
                *(uint32_u *)(v357 - 16) = *(uint32_u *)v351;
                *(uint32_u *)(v357 - 12) = v340->f0x10_32;
                *(uint32_u *)(v357 - 8) = v340->f0xc_32;
                *(uint32_u *)(v357 - 4) = v352 < 0 ? v349 : (uint32_t)-v352;
                v338 = (void *)v4->f0x8_64;
                v340 = v338 + v350;
                v341 = v348;
            } while (v341 != v358);
            v339 = v337->f0x10_64;
            v33 = local_17c;
            v13 = v358;
        }
        v359 = v337->f0x0_64;
        v360 = v359 - 16 + (v339 << 4);
        if (v360 > v359) {
            do {
                v361 = *(uint128_u *)v359;
                *(uint128_u *)v359 = *(uint128_u *)v360;
                v359 = v359 + 16;
                *(uint128_u *)v360 = v361;
                v360 = v360 - 16;
            } while (v360 > v359);
            v339 = v337->f0x10_64;
            v359 = v337->f0x0_64;
        }
        v362 = (struct s_1411287c0_50 *)local_90;
        sub_14112e620(v362, (int64_t)(v362->f0x10_64 << 4) >> 4, v359, (v339 << 4) + v359);
        if (v33 >= (int32_t)local_118) break;
        v363 = (void *)local_88;
        sub_141131ce0(v337, (uint32_t)v13, v363, local_1a0);
        v364 = local_1d8;
        v3 = (struct s_1411287c0_33 *)local_1b8;
        if ((int32_t)(v364 - local_114) >= (int32_t)local_110) {
            v365 = local_1bc;
            local_114 = v364;
            sub_1411312c0(v363, v3, v365);
        }
        v366 = local_164;
        v4 = (struct s_1411287c0_34 *)local_1c8;
        v17 = local_1bc;
        v16 = local_10c;
        v14 = local_108;
        v11 = a5;
        local_1ac = v364;
        v13 = (uint32_t)v364;
        v15 = v366;
    } while (v364 < v15);
    return;
}
