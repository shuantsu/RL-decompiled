/* sub_14115da80 @ 0x14115da80
 * 14563 bytes, 774 blocks, 3695 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14115db2b memmove (import)
 *   0x14115dc17 memmove (import)
 *   0x14115e0c0 sub_141123260
 *   0x14115e0e7 sub_141123260
 *   0x14115e10e sub_141123260
 *   0x14115e145 sub_141123260
 *   0x14115e195 sub_141123260
 *   0x14115e1d4 memmove (import)
 *   0x14115e22a sub_141123260
 *   0x14115e268 sub_141123260
 *   0x14115e2ea sub_141123260
 *   0x14115e328 sub_141123260
 *   0x14115e38b sub_141123260
 *   0x14115e3d5 sub_141123260
 *   0x14115e44a sub_141123260
 *   0x14115e4a0 memmove (import)
 *   0x14115e639 memmove (import)
 *   0x14115e6d2 memmove (import)
 *   0x14115e718 memmove (import)
 *   0x14115e772 memmove (import)
 *   0x14115e9a6 memmove (import)
 *   0x14115ea24 memmove (import)
 *   0x14115ea8f memmove (import)
 *   0x14115ecd2 sub_141123260
 *   0x14115ed00 sub_141123260
 *   0x14115ed27 sub_141123260
 *   0x14115ed55 sub_141123260
 *   0x14115ed85 sub_141123260
 *   0x14115edb3 sub_141123260
 *   0x14115ede5 sub_141123260
 *   0x14115ee13 sub_141123260
 *   0x14115ee45 sub_141123260
 *   0x14115ee73 sub_141123260
 *   0x14115eea5 sub_141123260
 *   0x14115ef0c memmove (import)
 *   0x14115ef50 sub_141123260
 *   0x14115f021 memmove (import)
 *   0x14115f341 memmove (import)
 *   0x14115f661 memmove (import)
 *   0x14115f732 memmove (import)
 *   0x14115f981 memmove (import)
 *   0x14115fa52 memmove (import)
 *   0x14115fc50 memmove (import)
 *   0x14115fe00 memmove (import)
 *   0x14115ffc0 memmove (import)
 *   0x141160312 sub_141123260
 *   0x141160340 sub_141123260
 *   0x14116038f memmove (import)
 *   0x14116054c memmove (import)
 *   0x141160c15 memmove (import)
 *   0x141160c99 memmove (import)
 *   0x141160d32 memmove (import)
 *   0x141160d78 memmove (import)
 *   0x141160dd2 memmove (import)
 *   0x141160ea3 memmove (import)
 *   0x141160fd9 memmove (import)
 *   0x141161064 memmove (import)
 *   0x1411610c0 memmove (import)
 *   0x1411612c0 sub_141123260
 *   0x1411612e2 sub_141123260
 *   0x141161304 sub_141123260
 *   0x14116132b (indirect)
 *   0x14116132d sub_141123240
 *   0x14116134a __security_check_cookie
 * structure: 461 ifs, 0 switches, 83 loops, 157 gotos, 30 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f49458 "v:\\devel\\projects\\oodle2\\core\\lzb.cpp"
 *   0x141f496e0 "OODLE ERROR : LZ corruption : LZB comp over-read\n"
 *   0x141f49718 "OODLE ERROR : LZ corruption : LZB comp safe twice\n"
 *   0x141f49750 "v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner.inl"
 *   0x141f49788 "OODLE ERROR : LZ corruption : LZB offset out of bounds\n"
 *   0x141f497c0 "v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner2.inl"
 *   0x141f497f8 "OODLE ERROR : LZ corruption : LZB match past end\n"
 *   0x141f49830 "OODLE ERROR : LZ corruption : LZB decomp past end\n"
 *   0x141f49868 "OODLE ERROR : LZ corruption : LZB raw went too far\n"
 *   0x141f498a0 "OODLE ERROR : LZ corruption : LZB didn't stop at end\n"
 * globals:
 *   0x141f47550 g_141f47550 read|addr|indexed 4
 *   0x141f47570 g_141f47570 read|addr|indexed 4
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_14115da80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14115da80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint16_t f0x10_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115da80_32) == 18, "");

struct s_14115da80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115da80_33) == 18, "");

struct s_14115da80_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14115da80_34) == 18, "");

// 0x14115da80 sub_14115da80 (14563 bytes)
// likely: the result (heuristic)
uint64_t sub_14115da80(uint64_t a1, uint64_t a2, void *a3, int64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v13, v15, v18, v22, v24, v26, v27, v31, v33, v34,
        v36, v38, v43, v47, v50, v51, v54, v56, v59, v60, v64, v66, v67, v69, v71, v81, v83, v86, v88,
        v90, v93, v98, v100, v102, v105, v106, v108, v109, v111, v114, v115, v118, v119, v123, v128, v131,
        v134, v136, v137, v139, v140, v141, v142, v144, v146, v148, v152, v154, v156, v157, v161, v163,
        v164, v165, v166, v169, v170, v175, v177, v178, v179, v181, v183, v184, v186, v191, v192, v193,
        v195, v196, v201, v203, v204, v205, v207, v209, v210, v212, v217, v220, v222, v224, v225, v229,
        v231, v232, v233, v235, v236, v241, v243, v244, v245, v247, v249, v250, v252, v257, v258, v259,
        v262, v263, v268, v270, v271, v272, v274, v276, v277, v279, v284, v288, v292, v294, v295, v297,
        v302, v304, v307, v309, v310, v314, v316, v322, v324, v327, v329, v330, v332, v337, v338, v342,
        v344, v345, v348, v349, v350, v355, v357, v358, v359, v361, v363, v364, v366, v371, v372, v373,
        v375, v377, v378, v382, v384, v385, v386, v391, v393, v396, v398, v399, v401, v406, v407, v408,
        v410, v412, v416, v418, v421, v422, v425, v428, v429, v430, v433, v434, v435, v437, v438, v443,
        v444, v447, v449, v452, v453, v456, v459, v460, v461, v464, v465, v466, v468, v469;
    uint8_t v10, v25, v32, v49, v58, v65, v82, v101, v107, v113, v130, v135, v143, v151, v155, v174, v182,
        v200, v208, v219, v223, v240, v248, v267, v275, v287, v293, v308, v321, v328, v341, v354, v362,
        v376, v390, v397, v411, v420, v427, v442, v451, v458;
    uint32_t v12, v21, v55, v84, v97, v127, v145, v153, v172, v198, v221, v238, v265, v285, v319, v343,
        v352, v388, v413, v417, v448;
    void *v14, *v17, *v19, *v20, *v23, *v28, *v29, *v30, *v35, *v37, *v39, *v40, *v41, *v42, *v44, *v45,
        *v46, *v52, *v57, *v61, *v62, *v63, *v68, *v70, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79,
        *v85, *v89, *v91, *v92, *v94, *v95, *v96, *v99, *v103, *v104, *v110, *v120, *v121, *v122, *v124,
        *v125, *v126, *v129, *v132, *v133, *v138, *v150, *v159, *v167, *v171, *v180, *v185, *v187, *v188,
        *v189, *v190, *v197, *v206, *v211, *v213, *v214, *v215, *v216, *v218, *v227, *v234, *v237, *v246,
        *v251, *v253, *v254, *v255, *v256, *v261, *v264, *v273, *v278, *v280, *v281, *v282, *v283, *v286,
        *v290, *v291, *v296, *v298, *v299, *v300, *v301, *v305, *v306, *v312, *v317, *v318, *v325, *v326,
        *v331, *v333, *v334, *v335, *v336, *v339, *v340, *v351, *v360, *v365, *v367, *v368, *v369, *v370,
        *v374, *v380, *v387, *v394, *v395, *v400, *v402, *v403, *v404, *v405, *v409, *v414, *v423, *v426,
        *v431, *v432, *v436, *v439, *v441, *v454, *v457, *v462, *v463, *v467, *v470;
    uint16_t v16, v53, v87, v117, v149, v160, v194, v228, v260, v313, v346, v381, v415, v446;
    int64_t v48, v112, v116, v158, v226, v311, v379, v419, v424, v440, v445, v450, v455;
    bool v80;
    struct s_14115da80_32 *v147, *v176, *v202, *v242, *v269, *v289, *v323, *v356, *v392;
    struct s_14115da80_33 *v162, *v173, *v199, *v230, *v239, *v266, *v303, *v315, *v320, *v347, *v353,
        *v383, *v389;
    struct s_14115da80_34 *v168;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_d8[50];
    uint8_t local_a6[62];
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = a5;
    v2 = a4 + (uint64_t)a3;
    local_f8 = a1;
    local_f0 = v2;
    v3 = a2 - 62;
    local_e8 = v3;
    v4 = v2 - (a4 > 20 ? 20 : a4);
    if ((int64_t)((uint64_t)a3 - v1) <= 65535) {
        if ((uint64_t)a3 >= v4) {
            v5 = a1;
        } else {
            v6 = a1;
            for (;;) {
                for (;;) {
                    if (a1 >= v3) {
                        if (a1 >= a2) {
                            sub_141123260();
                            v7 = *(uint64_u *)&g_142398538;
                            if (v7 == 0) {
                                sub_141123240();
                                return 0xffffffffffffffff;
                            }
                            v8 = 1547;
                            v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB comp over-read\n";
                            goto L_b769;
                        }
                        if (a2 == (uint64_t)local_58) {
                            sub_141123260();
                            v7 = *(uint64_u *)&g_142398538;
                            if (v7 == 0) {
                                sub_141123240();
                                return 0xffffffffffffffff;
                            }
                            v8 = 1547;
                            v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB comp safe twice\n";
                            goto L_b769;
                        }
                        memmove(local_d8, a1, a2 - a1, 0x140000000) /* likely */;
                        local_e8 = (uint64_t)local_a6;
                        local_f8 = v6 + ((uint64_t)local_d8 - a1);
                        a1 = (uint64_t)local_d8;
                        v3 = (uint64_t)local_a6;
                        a2 = (uint64_t)local_68;
                    }
                    v10 = *(uint8_t *)a1;
                    v11 = a1 + 1;
                    v12 = (uint32_t)v10 & 0xf;
                    if (v12 < 9) {
                        v13 = v11 + v12;
                        *(uint64_u *)a3 = *(uint64_u *)v11;
                        v14 = a3 + v12;
                        v15 = (uint64_t)v10 >> 4;
                        v16 = *(uint16_u *)v13;
                        if (v15 <= 8) {
                            if (v16 > (uint64_t)v14 - v1) goto L_b96;
                            v17 = v14 - v16;
                            a1 = v13 + 2;
                            v18 = v15 + 4;
                            if ((int64_t)v18 < (int64_t)(v4 - (uint64_t)v14)) {
                                v6 = local_f8;
                                *(uint64_u *)v14 = *(uint64_u *)v17;
                                *(uint32_u *)(v14 + 8) = *(uint32_u *)(v17 + 8);
                                a3 = v14 + v18;
                                break;
                            }
                            v2 = local_f0;
                            if ((int64_t)v18 >= (int64_t)(v2 - (uint64_t)v14)) goto L_b88;
                            if (v18 <= 7) {
                                memmove(v14, v17, v18) /* likely */;
                                a3 = v14 + v18;
                                v2 = local_f0;
                                v5 = local_f8;
                                goto L_b147;
                            }
                            *(uint64_u *)v14 = *(uint64_u *)v17;
                            v19 = v14 + ((uint32_t)v18 & 7);
                            v20 = v19;
                            do {
                                *(uint64_u *)v20 = *(uint64_u *)(v20 + ((uint64_t)v17 - (uint64_t)v14));
                                v20 = v20 + 8;
                            } while ((uint64_t)v20 < (v18 & 0xfffffffffffffff8) + (uint64_t)v19);
                            a3 = v14 + v18;
                            v5 = local_f8;
                            goto L_b147;
                        }
                        if (v15 > 14) {
                            a1 = v13 + 1;
                            v21 = (uint32_t)v16 & 0x7f;
                            if ((int8_t)v16 > -1) {
                                v22 = *(uint16_u *)a1;
                                a1 = v13 + 3;
                                if (v22 > (uint64_t)v14 - v1) goto L_b123;
                                v23 = v14 - v22;
                                v24 = v15 + 4 + v21;
                                if (v21 == 127) {
                                    v25 = *(uint8_t *)a1;
                                    a1 = v13 + 4;
                                    if (v25 < 192) {
                                        v26 = v25;
                                    } else {
                                        v26 = (((uint32_t)v25 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                        a1 = v13 + 5;
                                    }
                                    v24 = v24 + v26;
                                }
                                if ((int64_t)v24 >= (int64_t)(v4 - (uint64_t)v14)) {
                                    v2 = local_f0;
                                    if ((int64_t)v24 >= (int64_t)(v2 - (uint64_t)v14)) goto L_b117;
                                    if (v24 < 8) {
                                        v27 = v24;
                                        memmove(v14, v23, v24) /* likely */;
                                        v24 = v27;
                                        v2 = local_f0;
                                        goto break_b145;
                                    }
                                    *(uint64_u *)v14 = *(uint64_u *)v23;
                                    v28 = v14 + ((uint32_t)v24 & 7);
                                    v29 = v28;
                                    for (;;) {
                                        *(uint64_u *)v29 = *(uint64_u *)(v29 + ((uint64_t)v23 - (uint64_t)v14));
                                        v29 = v29 + 8;
                                        if ((uint64_t)v29 >= (v24 & 0xfffffffffffffff8) + (uint64_t)v28) goto break_b145;
                                    }
                                }
                                v30 = v14;
                                do {
                                    *(uint64_u *)v30 = *(uint64_u *)(v30 + ((uint64_t)v23 - (uint64_t)v14));
                                    v30 = v30 + 8;
                                } while ((uint64_t)v30 < v24 + (uint64_t)v14);
                            } else {
                                v31 = (uint64_t)v21 >> 3;
                                v24 = v31 + 4;
                                if (v31 == 15) {
                                    v32 = *(uint8_t *)a1;
                                    a1 = v13 + 2;
                                    if (v32 < 192) {
                                        v33 = v32;
                                    } else {
                                        v33 = (((uint32_t)v32 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                        a1 = v13 + 3;
                                    }
                                    v24 = v24 + v33;
                                }
                                v34 = (uint32_t)v16 & 7;
                                if (v34 > (uint64_t)v14 - v1) goto L_b114;
                                if ((int64_t)v24 >= (int64_t)(v4 - (uint64_t)v14)) {
                                    v2 = local_f0;
                                    if ((int64_t)v24 > (int64_t)(v2 - (uint64_t)v14)) goto L_b108;
                                    if (v24 == 0) goto break_b145;
                                    v35 = v14 - v34;
                                    v36 = v24;
                                    do {
                                        *(uint8_t *)(v35 + v34) = *(uint8_t *)v35;
                                        v35 = v35 + 1;
                                        v36 = v36 - 1;
                                    } while (v36 != 0);
                                    goto break_b145;
                                }
                                v37 = v14 - v34;
                                *(uint8_t *)v14 = *(uint8_t *)v37;
                                *(uint8_t *)(v14 + 1) = *(uint8_t *)(v37 + 1);
                                *(uint8_t *)(v14 + 2) = *(uint8_t *)(v37 + 2);
                                *(uint8_t *)(v14 + 3) = *(uint8_t *)(v37 + 3);
                                v38 = v34 << 2;
                                v39 = v37 + *(int32_u *)(g_141f47550 + v38);
                                *(uint32_u *)(v14 + 4) = *(uint32_u *)v39;
                                if (v24 >= 9) {
                                    v40 = v14 + 8;
                                    v41 = v39 - *(int32_u *)(g_141f47570 + v38) + 8;
                                    v42 = v40;
                                    do {
                                        *(uint64_u *)v42 = *(uint64_u *)v41;
                                        v42 = v42 + 8;
                                        v41 = v41 + 8;
                                    } while ((uint64_t)v42 < v24 - 8 + (uint64_t)v40);
                                    v6 = local_f8;
                                    a3 = v14 + v24;
                                    break;
                                }
                            }
                            v6 = local_f8;
                            a3 = v14 + v24;
                            break;
                        }
                        if (v16 > (uint64_t)v14 - v1) goto L_b105;
                        v43 = v15 + 4;
                        v44 = v14 - v16;
                        a1 = v13 + 2;
                        if ((int64_t)v43 < (int64_t)(v4 - (uint64_t)v14)) {
                            *(uint64_u *)v14 = *(uint64_u *)v44;
                            *(uint64_u *)(v14 + 8) = *(uint64_u *)(v44 + 8);
                            *(uint16_u *)(v14 + 16) = *(uint16_u *)(v44 + 16);
                            v6 = local_f8;
                            a3 = v14 + v43;
                            break;
                        }
                        v2 = local_f0;
                        if ((int64_t)v43 >= (int64_t)(v2 - (uint64_t)v14)) goto L_b99;
                        if (v43 >= 8) {
                            *(uint64_u *)v14 = *(uint64_u *)v44;
                            v45 = v14 + ((uint32_t)v43 & 7);
                            v46 = v45;
                            do {
                                *(uint64_u *)v46 = *(uint64_u *)(v46 + ((uint64_t)v44 - (uint64_t)v14));
                                v46 = v46 + 8;
                            } while ((uint64_t)v46 < (v43 & 0xfffffffffffffff8) + (uint64_t)v45);
                            v24 = v43;
                            goto break_b145;
                        }
                    } else {
                        if (v12 < 15) {
                            if ((int64_t)(uint64_t)v12 >= (int64_t)(v4 - (uint64_t)a3)) {
                                v2 = local_f0;
                                v5 = local_f8;
                                goto L_b147;
                            }
                            *(uint128_u *)a3 = *(uint128_u *)v11;
                            v47 = v11 + v12;
                            v48 = v12;
                        } else {
                            v49 = *(uint8_t *)v11;
                            v50 = a1 + 2;
                            if (v49 < 192) {
                                v51 = v49;
                            } else {
                                v51 = (((uint32_t)v49 - 192) << 8) + (uint64_t)*(uint8_t *)v50;
                                v50 = a1 + 3;
                            }
                            v48 = v12 + v51;
                            v47 = v48 + v50;
                            if (v47 > v3) {
                                v2 = local_f0;
                                v5 = local_f8;
                                goto L_b147;
                            }
                            if (v48 >= (int64_t)(v4 - (uint64_t)a3)) {
                                v2 = local_f0;
                                v5 = local_f8;
                                goto L_b147;
                            }
                            v52 = a3;
                            do {
                                *(uint64_u *)v52 = *(uint64_u *)(v52 + (v50 - (uint64_t)a3));
                                v52 = v52 + 8;
                            } while ((uint64_t)v52 < v48 + (uint64_t)a3);
                            if (v47 >= v3) {
                                if (v47 >= a2) goto L_b84;
                                if (a2 == (uint64_t)local_58) goto L_b82;
                                memmove(local_d8, v47, a2 - v47, 0x140000000) /* likely */;
                                local_f8 = local_f8 + ((uint64_t)local_d8 - v47);
                                local_e8 = (uint64_t)local_a6;
                                v47 = (uint64_t)local_d8;
                                v3 = (uint64_t)local_a6;
                                a2 = (uint64_t)local_68;
                            }
                        }
                        v53 = *(uint16_u *)v47;
                        v14 = a3 + v48;
                        v54 = (uint64_t)v10 >> 4;
                        if (v54 > 8) {
                            if (v54 > 14) {
                                a1 = v47 + 1;
                                v55 = (uint32_t)v53 & 0x7f;
                                if ((int8_t)v53 > -1) {
                                    v56 = *(uint16_u *)a1;
                                    a1 = v47 + 3;
                                    if (v56 > (uint64_t)v14 - v1) goto L_b123;
                                    v57 = v14 - v56;
                                    v24 = v54 + 4 + v55;
                                    if (v55 == 127) {
                                        v58 = *(uint8_t *)a1;
                                        a1 = v47 + 4;
                                        if (v58 < 192) {
                                            v59 = v58;
                                        } else {
                                            v59 = (((uint32_t)v58 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                            a1 = v47 + 5;
                                        }
                                        v24 = v24 + v59;
                                    }
                                    if ((int64_t)v24 >= (int64_t)(v4 - (uint64_t)v14)) {
                                        v2 = local_f0;
                                        if ((int64_t)v24 >= (int64_t)(v2 - (uint64_t)v14)) goto L_b117;
                                        if (v24 < 8) {
                                            v60 = v24;
                                            memmove(v14, v57, v24) /* likely */;
                                            v24 = v60;
                                            v2 = local_f0;
                                            goto break_b145;
                                        }
                                        *(uint64_u *)v14 = *(uint64_u *)v57;
                                        v61 = v14 + ((uint32_t)v24 & 7);
                                        v62 = v61;
                                        do {
                                            *(uint64_u *)v62 = *(uint64_u *)(v62 + ((uint64_t)v57 - (uint64_t)v14));
                                            v62 = v62 + 8;
                                        } while ((uint64_t)v62 < (v24 & 0xfffffffffffffff8) + (uint64_t)v61);
                                        goto break_b145;
                                    }
                                    v63 = v14;
                                    do {
                                        *(uint64_u *)v63 = *(uint64_u *)(v57 - (uint64_t)v14 + (uint64_t)v63);
                                        v63 = v63 + 8;
                                    } while ((uint64_t)v63 < (uint64_t)v14 + v24);
                                } else {
                                    v64 = (uint64_t)v55 >> 3;
                                    v24 = v64 + 4;
                                    if (v64 == 15) {
                                        v65 = *(uint8_t *)a1;
                                        a1 = v47 + 2;
                                        if (v65 < 192) {
                                            v66 = v65;
                                        } else {
                                            v66 = (((uint32_t)v65 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                            a1 = v47 + 3;
                                        }
                                        v24 = v24 + v66;
                                    }
                                    v67 = (uint32_t)v53 & 7;
                                    if (v67 > (uint64_t)v14 - v1) goto L_b114;
                                    if ((int64_t)v24 >= (int64_t)(v4 - (uint64_t)v14)) {
                                        v2 = local_f0;
                                        if ((int64_t)v24 > (int64_t)(v2 - (uint64_t)v14)) goto L_b108;
                                        if (v24 == 0) goto break_b145;
                                        v68 = v14 - v67;
                                        v69 = v24;
                                        do {
                                            *(uint8_t *)(v68 + v67) = *(uint8_t *)v68;
                                            v68 = v68 + 1;
                                            v69 = v69 - 1;
                                        } while (v69 != 0);
                                        goto break_b145;
                                    }
                                    v70 = v14 - v67;
                                    *(uint8_t *)v14 = *(uint8_t *)v70;
                                    *(uint8_t *)(v14 + 1) = *(uint8_t *)(v70 + 1);
                                    *(uint8_t *)(v14 + 2) = *(uint8_t *)(v70 + 2);
                                    *(uint8_t *)(v14 + 3) = *(uint8_t *)(v70 + 3);
                                    v71 = v67 << 2;
                                    v72 = v70 + *(int32_u *)(g_141f47550 + v71);
                                    *(uint32_u *)(v14 + 4) = *(uint32_u *)v72;
                                    if (v24 >= 9) {
                                        v73 = v14 + 8;
                                        v74 = v72 - *(int32_u *)(g_141f47570 + v71) + 8;
                                        v75 = v73;
                                        do {
                                            *(uint64_u *)v75 = *(uint64_u *)v74;
                                            v75 = v75 + 8;
                                            v74 = v74 + 8;
                                        } while ((uint64_t)v75 < v24 - 8 + (uint64_t)v73);
                                        v6 = local_f8;
                                        a3 = v14 + v24;
                                        continue;
                                    }
                                }
                                v6 = local_f8;
                                a3 = v14 + v24;
                                continue;
                            }
                            if (v53 > (uint64_t)v14 - v1) goto L_b105;
                            v43 = v54 + 4;
                            v44 = v14 - v53;
                            a1 = v47 + 2;
                            if ((int64_t)v43 < (int64_t)(v4 - (uint64_t)v14)) {
                                *(uint64_u *)v14 = *(uint64_u *)v44;
                                *(uint64_u *)(v14 + 8) = *(uint64_u *)(v44 + 8);
                                *(uint16_u *)(v14 + 16) = *(uint16_u *)(v44 + 16);
                                v6 = local_f8;
                                a3 = v14 + v43;
                                continue;
                            }
                            v2 = local_f0;
                            if ((int64_t)v43 >= (int64_t)(v2 - (uint64_t)v14)) goto L_b99;
                            if (v43 >= 8) {
                                *(uint64_u *)v14 = *(uint64_u *)v44;
                                v76 = v14 + ((uint32_t)v43 & 7);
                                v77 = v76;
                                do {
                                    *(uint64_u *)v77 = *(uint64_u *)(v77 + ((uint64_t)v44 - (uint64_t)v14));
                                    v77 = v77 + 8;
                                } while ((uint64_t)v77 < (v43 & 0xfffffffffffffff8) + (uint64_t)v76);
                                v24 = v43;
                                goto break_b145;
                            }
                        } else {
                            if (v53 > (uint64_t)v14 - v1) goto L_b96;
                            v43 = v54 + 4;
                            v44 = v14 - v53;
                            a1 = v47 + 2;
                            if ((int64_t)v43 < (int64_t)(v4 - (uint64_t)v14)) {
                                *(uint64_u *)v14 = *(uint64_u *)v44;
                                *(uint32_u *)(v14 + 8) = *(uint32_u *)(v44 + 8);
                                v6 = local_f8;
                                a3 = v14 + v43;
                                continue;
                            }
                            v2 = local_f0;
                            if ((int64_t)v43 >= (int64_t)(v2 - (uint64_t)v14)) goto L_b88;
                            if (v43 > 7) {
                                *(uint64_u *)v14 = *(uint64_u *)v44;
                                v78 = v14 + ((uint32_t)v43 & 7);
                                v79 = v78;
                                do {
                                    *(uint64_u *)v79 = *(uint64_u *)(v79 + ((uint64_t)v44 - (uint64_t)v14));
                                    v79 = v79 + 8;
                                } while ((uint64_t)v79 < (v43 & 0xfffffffffffffff8) + (uint64_t)v78);
                                v24 = v43;
                                goto break_b145;
                            }
                        }
                    }
                    v24 = v43;
                    memmove(v14, v44, v43) /* likely */;
                    v2 = local_f0;
                    goto break_b145;
                }
            }
        break_b145:
            a3 = v14 + v24;
            v5 = local_f8;
        }
    L_b147:
        if ((uint64_t)a3 >= v2) {
            v80 = (uint64_t)a3 == v2;
            goto L_b766;
        }
        v81 = local_e8;
        for (;;) {
            if (a1 >= v81) {
                if (a1 >= a2) {
                    sub_141123260();
                    v7 = *(uint64_u *)&g_142398538;
                    if (v7 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v8 = 1566;
                    v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB comp over-read\n";
                    goto L_b769;
                }
                if (a2 == (uint64_t)local_58) {
                    sub_141123260();
                    v7 = *(uint64_u *)&g_142398538;
                    if (v7 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v8 = 1566;
                    v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB comp safe twice\n";
                    goto L_b769;
                }
                memmove(local_d8, a1, a2 - a1) /* likely */;
                v2 = local_f0;
                local_f8 = v5 + ((uint64_t)local_d8 - a1);
                a1 = (uint64_t)local_d8;
                a2 = (uint64_t)local_68;
                v81 = (uint64_t)local_a6;
            }
            v82 = *(uint8_t *)a1;
            v83 = a1 + 1;
            v84 = (uint32_t)v82 & 0xf;
            if (v84 < 9) {
                if ((int64_t)(uint64_t)v84 > (int64_t)(v2 - (uint64_t)a3) || (int64_t)(uint64_t)v84 > (int64_t)(a2 - v83)) goto L_b263;
                memmove(a3, v83, v84) /* likely */;
                v2 = local_f0;
                v85 = a3 + v84;
                v86 = v83 + v84;
                if ((uint64_t)v85 == v2) {
                    return v86 - local_f8;
                }
                v87 = *(uint16_u *)v86;
                v88 = (uint64_t)v82 >> 4;
                if (v88 <= 8) {
                    if (v87 > (uint64_t)v85 - v1) break;
                    v89 = v85 - v87;
                    a1 = v86 + 2;
                    v90 = v88 + 4;
                    if ((int64_t)v90 >= (int64_t)(v2 - (uint64_t)v85)) goto L_b253;
                    if (v90 <= 7) {
                        memmove(v85, v89, v90) /* likely */;
                        v5 = local_f8;
                        v2 = local_f0;
                        a3 = v85 + v90;
                        continue;
                    }
                    *(uint64_u *)v85 = *(uint64_u *)v89;
                    v91 = v85 + ((uint32_t)v90 & 7);
                    v92 = v91;
                    do {
                        *(uint64_u *)v92 = *(uint64_u *)(v92 + ((uint64_t)v89 - (uint64_t)v85));
                        v92 = v92 + 8;
                    } while ((uint64_t)v92 < (v90 & 0xfffffffffffffff8) + (uint64_t)v91);
                    v5 = local_f8;
                    a3 = v85 + v90;
                    continue;
                }
                if (v88 <= 14) {
                    if (v87 > (uint64_t)v85 - v1) goto L_b105;
                    v93 = v88 + 4;
                    v94 = v85 - v87;
                    a1 = v86 + 2;
                    if ((int64_t)v93 >= (int64_t)(v2 - (uint64_t)v85)) goto L_b255;
                    if (v93 < 8) {
                        memmove(v85, v94, v93) /* likely */;
                        v5 = local_f8;
                        v2 = local_f0;
                        a3 = v85 + v93;
                        continue;
                    }
                    *(uint64_u *)v85 = *(uint64_u *)v94;
                    v95 = v85 + ((uint32_t)v93 & 7);
                    v96 = v95;
                    do {
                        *(uint64_u *)v96 = *(uint64_u *)(v96 + ((uint64_t)v94 - (uint64_t)v85));
                        v96 = v96 + 8;
                    } while ((uint64_t)v96 < (v93 & 0xfffffffffffffff8) + (uint64_t)v95);
                    v5 = local_f8;
                    a3 = v85 + v93;
                    continue;
                }
                a1 = v86 + 1;
                v97 = (uint32_t)v87 & 0x7f;
                if ((int8_t)v87 > -1) {
                    v98 = *(uint16_u *)a1;
                    a1 = v86 + 3;
                    if (v98 > (uint64_t)v85 - v1) goto L_b123;
                    v99 = v85 - v98;
                    v100 = v88 + 4 + v97;
                    if (v97 == 127) {
                        v101 = *(uint8_t *)a1;
                        a1 = v86 + 4;
                        if (v101 < 192) {
                            v102 = v101;
                        } else {
                            v102 = (((uint32_t)v101 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                            a1 = v86 + 5;
                        }
                        v100 = v100 + v102;
                    }
                    if ((int64_t)v100 >= (int64_t)(v2 - (uint64_t)v85)) goto L_b259;
                    if (v100 < 8) {
                        memmove(v85, v99, v100) /* likely */;
                        v5 = local_f8;
                        v2 = local_f0;
                        a3 = v85 + v100;
                        continue;
                    }
                    *(uint64_u *)v85 = *(uint64_u *)v99;
                    v103 = v85 + ((uint32_t)v100 & 7);
                    v104 = v103;
                    do {
                        *(uint64_u *)v104 = *(uint64_u *)(v104 + ((uint64_t)v99 - (uint64_t)v85));
                        v104 = v104 + 8;
                    } while ((uint64_t)v104 < (v100 & 0xfffffffffffffff8) + (uint64_t)v103);
                    v5 = local_f8;
                    a3 = v85 + v100;
                    continue;
                }
                v105 = (uint64_t)v97 >> 3;
                v106 = v105 + 4;
                if (v105 == 15) {
                    v107 = *(uint8_t *)a1;
                    a1 = v86 + 2;
                    if (v107 < 192) {
                        v108 = v107;
                    } else {
                        v108 = (((uint32_t)v107 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                        a1 = v86 + 3;
                    }
                    v106 = v106 + v108;
                }
                v109 = (uint32_t)v87 & 7;
                if (v109 > (uint64_t)v85 - v1) goto L_b114;
                if ((int64_t)v106 >= (int64_t)(v2 - (uint64_t)v85)) goto L_b257;
                if (v106 != 0) {
                    v110 = v85 - v109;
                    v111 = v106;
                    do {
                        *(uint8_t *)(v110 + v109) = *(uint8_t *)v110;
                        v110 = v110 + 1;
                        v111 = v111 - 1;
                    } while (v111 != 0);
                    v5 = local_f8;
                    a3 = v85 + v106;
                    continue;
                }
            } else {
                if (v84 < 15) {
                    if ((int64_t)(uint64_t)v84 <= (int64_t)(v2 - (uint64_t)a3)) {
                        v112 = v84;
                    } else {
                        v112 = (int32_t)((uint32_t)v2 - (uint32_t)(uint64_t)a3);
                    }
                    if (v112 > (int64_t)(a2 - v83)) goto L_b261;
                    memmove(a3, v83, v112) /* likely */;
                    v2 = local_f0;
                    v85 = a3 + v112;
                    v86 = v83 + v112;
                    if ((uint64_t)v85 == v2) {
                        return v86 - local_f8;
                    }
                } else {
                    v113 = *(uint8_t *)v83;
                    v114 = a1 + 2;
                    if (v113 < 192) {
                        v115 = v113;
                    } else {
                        v115 = (((uint32_t)v113 - 192) << 8) + (uint64_t)*(uint8_t *)v114;
                        v114 = a1 + 3;
                    }
                    v116 = v84 + v115;
                    if (v116 > (int64_t)(a2 - v114) || v116 > (int64_t)(v2 - (uint64_t)a3)) goto L_b251;
                    memmove(a3, v114, v116) /* likely */;
                    v2 = local_f0;
                    v85 = a3 + v116;
                    v86 = v114 + v116;
                    if ((uint64_t)v85 == v2) {
                        return v86 - local_f8;
                    }
                    if (v86 >= v81) {
                        if (v86 >= a2) goto L_b249;
                        if (a2 == (uint64_t)local_58) goto L_b247;
                        memmove(local_d8, v86, a2 - v86) /* likely */;
                        v2 = local_f0;
                        local_f8 = local_f8 + ((uint64_t)local_d8 - v86);
                        v86 = (uint64_t)local_d8;
                        v81 = (uint64_t)local_a6;
                        a2 = (uint64_t)local_68;
                    }
                }
                v117 = *(uint16_u *)v86;
                v118 = (uint64_t)v82 >> 4;
                if (v118 <= 8) {
                    if (v117 > (uint64_t)v85 - v1) break;
                    v119 = v118 + 4;
                    v120 = v85 - v117;
                    a1 = v86 + 2;
                    if ((int64_t)v119 >= (int64_t)(v2 - (uint64_t)v85)) goto L_b253;
                    if (v119 < 8) {
                        memmove(v85, v120, v119) /* likely */;
                        v5 = local_f8;
                        v2 = local_f0;
                        a3 = v85 + v119;
                        continue;
                    }
                    *(uint64_u *)v85 = *(uint64_u *)v120;
                    v121 = v85 + ((uint32_t)v119 & 7);
                    v122 = v121;
                    do {
                        *(uint64_u *)v122 = *(uint64_u *)(v122 + ((uint64_t)v120 - (uint64_t)v85));
                        v122 = v122 + 8;
                    } while ((uint64_t)v122 < (v119 & 0xfffffffffffffff8) + (uint64_t)v121);
                    v5 = local_f8;
                    a3 = v85 + v119;
                    continue;
                }
                if (v118 <= 14) {
                    if (v117 > (uint64_t)v85 - v1) goto L_b105;
                    v123 = v118 + 4;
                    v124 = v85 - v117;
                    a1 = v86 + 2;
                    if ((int64_t)v123 >= (int64_t)(v2 - (uint64_t)v85)) goto L_b255;
                    if (v123 < 8) {
                        memmove(v85, v124, v123) /* likely */;
                        v5 = local_f8;
                        v2 = local_f0;
                        a3 = v85 + v123;
                        continue;
                    }
                    *(uint64_u *)v85 = *(uint64_u *)v124;
                    v125 = v85 + ((uint32_t)v123 & 7);
                    v126 = v125;
                    do {
                        *(uint64_u *)v126 = *(uint64_u *)(v126 + ((uint64_t)v124 - (uint64_t)v85));
                        v126 = v126 + 8;
                    } while ((uint64_t)v126 < (v123 & 0xfffffffffffffff8) + (uint64_t)v125);
                    v5 = local_f8;
                    a3 = v85 + v123;
                    continue;
                }
                a1 = v86 + 1;
                v127 = (uint32_t)v117 & 0x7f;
                if ((int8_t)v117 > -1) {
                    v128 = *(uint16_u *)a1;
                    a1 = v86 + 3;
                    if (v128 > (uint64_t)v85 - v1) goto L_b123;
                    v129 = v85 - v128;
                    v106 = v118 + 4 + v127;
                    if (v127 == 127) {
                        v130 = *(uint8_t *)a1;
                        a1 = v86 + 4;
                        if (v130 < 192) {
                            v131 = v130;
                        } else {
                            v131 = (((uint32_t)v130 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                            a1 = v86 + 5;
                        }
                        v106 = v106 + v131;
                    }
                    if ((int64_t)v106 >= (int64_t)(v2 - (uint64_t)v85)) goto L_b259;
                    if (v106 <= 7) {
                        memmove(v85, v129, v106) /* likely */;
                        v5 = local_f8;
                        v2 = local_f0;
                        a3 = v85 + v106;
                        continue;
                    }
                    *(uint64_u *)v85 = *(uint64_u *)v129;
                    v132 = v85 + ((uint32_t)v106 & 7);
                    v133 = v132;
                    do {
                        *(uint64_u *)v133 = *(uint64_u *)(v133 + ((uint64_t)v129 - (uint64_t)v85));
                        v133 = v133 + 8;
                    } while ((uint64_t)v133 < (v106 & 0xfffffffffffffff8) + (uint64_t)v132);
                } else {
                    v134 = (uint64_t)v127 >> 3;
                    v106 = v134 + 4;
                    if (v134 == 15) {
                        v135 = *(uint8_t *)a1;
                        a1 = v86 + 2;
                        if (v135 < 192) {
                            v136 = v135;
                        } else {
                            v136 = (((uint32_t)v135 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                            a1 = v86 + 3;
                        }
                        v106 = v106 + v136;
                    }
                    v137 = (uint32_t)v117 & 7;
                    if (v137 > (uint64_t)v85 - v1) goto L_b114;
                    if ((int64_t)v106 >= (int64_t)(v2 - (uint64_t)v85)) goto L_b257;
                    if (v106 != 0) {
                        v138 = v85 - v137;
                        v139 = v106;
                        do {
                            *(uint8_t *)(v138 + v137) = *(uint8_t *)v138;
                            v138 = v138 + 1;
                            v139 = v139 - 1;
                        } while (v139 != 0);
                        v5 = local_f8;
                        a3 = v85 + v106;
                        continue;
                    }
                }
            }
            v5 = local_f8;
            a3 = v85 + v106;
        }
    L_b96:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner2.inl";
        v8 = 26;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB offset out of bounds\n";
        goto L_b770;
    L_b105:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner2.inl";
        v8 = 78;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB offset out of bounds\n";
        goto L_b770;
    L_b114:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner2.inl";
        v8 = 158;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB offset out of bounds\n";
        goto L_b770;
    L_b123:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner2.inl";
        v8 = 217;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB offset out of bounds\n";
        goto L_b770;
    }
    if ((uint64_t)a3 >= v4) {
        v141 = a1;
    } else {
        v142 = a1;
        for (;;) {
            if (a1 >= v3) {
                if (a1 >= a2) {
                    sub_141123260();
                    v7 = *(uint64_u *)&g_142398538;
                    if (v7 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v8 = 1589;
                    v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB comp over-read\n";
                    goto L_b769;
                }
                if (a2 == (uint64_t)local_58) {
                    sub_141123260();
                    v7 = *(uint64_u *)&g_142398538;
                    if (v7 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v8 = 1589;
                    v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB comp safe twice\n";
                    goto L_b769;
                }
                memmove(local_d8, a1, a2 - a1) /* likely */;
                v2 = local_f0;
                local_e8 = (uint64_t)local_a6;
                local_f8 = v142 + ((uint64_t)local_d8 - a1);
                a1 = (uint64_t)local_d8;
                v3 = (uint64_t)local_a6;
                a2 = (uint64_t)local_68;
            }
            if ((int64_t)(v2 - (uint64_t)a3) > 79) {
                v143 = *(uint8_t *)a1;
                v144 = a1 + 1;
                v145 = (uint32_t)v143 & 0xf;
                if (v145 < 9) {
                    v146 = v144 + v145;
                    *(uint64_u *)a3 = *(uint64_u *)v144;
                    v147 = a3 + v145;
                    v148 = (uint64_t)v143 >> 4;
                    v149 = *(uint16_u *)v146;
                    if (v148 <= 8) {
                        a1 = v146 + 2;
                        v150 = (void *)v147 - v149;
                        v147->f0x0_64 = *(uint64_u *)v150;
                        v147->f0x8_32 = *(uint32_u *)(v150 + 8);
                        a3 = (void *)v147 + (v148 + 4);
                        v151 = *(uint8_t *)a1;
                        v152 = v146 + 3;
                        v153 = (uint32_t)v151 & 0xf;
                        if (v153 >= 9) {
                            if (v153 < 15) {
                                if ((int64_t)(uint64_t)v153 >= (int64_t)(v4 - (uint64_t)a3)) goto L_b536;
                                *(uint128_u *)a3 = *(uint128_u *)v152;
                                v154 = v152 + v153;
                                v147 = a3 + v153;
                            } else {
                                v155 = *(uint8_t *)v152;
                                v156 = v146 + 4;
                                if (v155 < 192) {
                                    v157 = v155;
                                } else {
                                    v157 = (((uint32_t)v155 - 192) << 8) + (uint64_t)*(uint8_t *)v156;
                                    v156 = v146 + 5;
                                }
                                v158 = v157 + v153;
                                v154 = v158 + v156;
                                if (v154 > v3 || v158 >= (int64_t)(v4 - (uint64_t)a3)) goto L_b536;
                                v147 = a3 + v158;
                                v159 = a3;
                                do {
                                    *(uint64_u *)v159 = *(uint64_u *)(v159 + (v156 - (uint64_t)a3));
                                    v159 = v159 + 8;
                                } while ((uint64_t)v159 < (uint64_t)v147);
                                if (v154 >= v3) {
                                    if (v154 >= a2) goto L_b84;
                                    if (a2 == (uint64_t)local_58) goto L_b82;
                                    memmove(local_d8, v154, a2 - v154) /* likely */;
                                    v2 = local_f0;
                                    local_f8 = local_f8 + ((uint64_t)local_d8 - v154);
                                    local_e8 = (uint64_t)local_a6;
                                    v154 = (uint64_t)local_d8;
                                    v3 = (uint64_t)local_a6;
                                    a2 = (uint64_t)local_68;
                                }
                            }
                            v160 = *(uint16_u *)v154;
                            v161 = (uint64_t)v151 >> 4;
                            if (v161 <= 8) {
                                v162 = (void *)v147 - v160;
                                a1 = v154 + 2;
                                v163 = v161 + 4;
                                if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                                    v147->f0x0_64 = v162->f0x0_64;
                                    v147->f0x8_32 = *(uint32_u *)&v162->f0x8_64;
                                    v142 = local_f8;
                                    a3 = (void *)v147 + v163;
                                    continue;
                                }
                                if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b88;
                                if (v163 < 8) {
                                    v164 = v163;
                                    memmove(v147, v162, v163) /* likely */;
                                    v163 = v164;
                                    v2 = local_f0;
                                    break;
                                }
                                v147->f0x0_64 = v162->f0x0_64;
                                v165 = (uint32_t)v163 & 7;
                                v166 = v165 + (uint64_t)v147;
                                v167 = (void *)v166;
                                do {
                                    *(uint64_u *)v167 = *(uint64_u *)((void *)v162 - v166 + v165 + (uint64_t)v167);
                                    v167 = v167 + 8;
                                } while ((uint64_t)v167 < (v163 & 0xfffffffffffffff8) + v166);
                                break;
                            }
                            if (v161 <= 14) {
                                v168 = (void *)v147 - v160;
                                a1 = v154 + 2;
                                v163 = v161 + 4;
                                if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) goto L_b333;
                                if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b99;
                                if (v163 <= 7) {
                                    memmove(v147, v168, v163) /* likely */;
                                    v2 = local_f0;
                                    break;
                                }
                                v147->f0x0_64 = v168->f0x0_64;
                                v169 = (uint32_t)v163 & 7;
                                v170 = v169 + (uint64_t)v147;
                                v171 = (void *)v170;
                                do {
                                    *(uint64_u *)v171 = *(uint64_u *)((void *)v168 - v170 + v169 + (uint64_t)v171);
                                    v171 = v171 + 8;
                                } while ((uint64_t)v171 < (v163 & 0xfffffffffffffff8) + v170);
                                break;
                            }
                            a1 = v154 + 1;
                            v172 = (uint32_t)v160 & 0x7f;
                            if ((int8_t)v160 > -1) {
                                v163 = v161 + 4 + v172;
                                v173 = (void *)v147 - *(uint16_u *)a1;
                                a1 = v154 + 3;
                                if (v172 == 127) {
                                    v174 = *(uint8_t *)a1;
                                    a1 = v154 + 4;
                                    if (v174 < 192) {
                                        v175 = v174;
                                    } else {
                                        v175 = (((uint32_t)v174 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                        a1 = v154 + 5;
                                    }
                                    v163 = v163 + v175;
                                }
                                if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                                    a3 = (void *)v147 + v163;
                                    v176 = v147;
                                    for (;;) {
                                        v176->f0x0_64 = *(uint64_u *)((void *)v173 - (uint64_t)v147 + (uint64_t)v176);
                                        if ((uint64_t)&v176->f0x8_32 < (uint64_t)a3) {
                                            v176 = (void *)v176 + 8;
                                        } else {
                                            break;
                                        }
                                    }
                                    v142 = local_f8;
                                    continue;
                                }
                                if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b117;
                                if (v163 < 8) {
                                    v177 = v163;
                                    memmove(v147, v173, v163) /* likely */;
                                    v163 = v177;
                                    v2 = local_f0;
                                    break;
                                }
                                v147->f0x0_64 = v173->f0x0_64;
                                v178 = (uint32_t)v163 & 7;
                                v179 = v178 + (uint64_t)v147;
                                v180 = (void *)v179;
                                do {
                                    *(uint64_u *)v180 = *(uint64_u *)((void *)v173 - v179 + v178 + (uint64_t)v180);
                                    v180 = v180 + 8;
                                } while ((uint64_t)v180 < (v163 & 0xfffffffffffffff8) + v179);
                                break;
                            }
                            v181 = (uint64_t)v172 >> 3;
                            v163 = v181 + 4;
                            if (v181 == 15) {
                                v182 = *(uint8_t *)a1;
                                a1 = v154 + 2;
                                if (v182 < 192) {
                                    v183 = v182;
                                } else {
                                    v183 = (((uint32_t)v182 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                    a1 = v154 + 3;
                                }
                                v163 = v163 + v183;
                            }
                            v184 = (uint32_t)v160 & 7;
                            if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                                v185 = (void *)v147 - v184;
                                v147->f0x0_8 = *(uint8_t *)v185;
                                v147->f0x1_8 = *(uint8_t *)(v185 + 1);
                                v147->f0x2_8 = *(uint8_t *)(v185 + 2);
                                v147->f0x3_8 = *(uint8_t *)(v185 + 3);
                                v186 = v184 << 2;
                                v187 = v185 + *(int32_u *)(g_141f47550 + v186);
                                v147->f0x4_32 = *(uint32_u *)v187;
                                if (v163 < 9) goto L_b312;
                                a3 = (void *)v147 + v163;
                                v188 = v187 - *(int32_u *)(g_141f47570 + v186) + 8;
                                v189 = (void *)v147 + 8;
                                do {
                                    *(uint64_u *)v189 = *(uint64_u *)v188;
                                    v189 = v189 + 8;
                                    v188 = v188 + 8;
                                } while ((uint64_t)v189 < (uint64_t)a3);
                                v142 = local_f8;
                                continue;
                            }
                            if ((int64_t)v163 > (int64_t)(v2 - (uint64_t)v147)) goto L_b108;
                            if (v163 == 0) break;
                            v190 = (void *)v147 - v184;
                            v191 = v163;
                            do {
                                *(uint8_t *)(v190 + v184) = *(uint8_t *)v190;
                                v190 = v190 + 1;
                                v191 = v191 - 1;
                            } while (v191 != 0);
                            break;
                        }
                        v192 = v152 + v153;
                        *(uint64_u *)a3 = *(uint64_u *)v152;
                        v147 = a3 + v153;
                        v193 = (uint64_t)v151 >> 4;
                        v194 = *(uint16_u *)v192;
                        if (v193 > 8) {
                            if (v193 <= 14) {
                                v168 = (void *)v147 - v194;
                                a1 = v192 + 2;
                                v163 = v193 + 4;
                                if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) goto L_b333;
                                if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b99;
                                if (v163 <= 7) {
                                    memmove(v147, v168, v163) /* likely */;
                                    v2 = local_f0;
                                    break;
                                }
                                v147->f0x0_64 = v168->f0x0_64;
                                v195 = (uint32_t)v163 & 7;
                                v196 = v195 + (uint64_t)v147;
                                v197 = (void *)v196;
                                do {
                                    *(uint64_u *)v197 = *(uint64_u *)((void *)v168 - v196 + v195 + (uint64_t)v197);
                                    v197 = v197 + 8;
                                } while ((uint64_t)v197 < (v163 & 0xfffffffffffffff8) + v196);
                                break;
                            }
                            a1 = v192 + 1;
                            v198 = (uint32_t)v194 & 0x7f;
                            if ((int8_t)v194 > -1) {
                                v163 = v193 + 4 + v198;
                                v199 = (void *)v147 - *(uint16_u *)a1;
                                a1 = v192 + 3;
                                if (v198 == 127) {
                                    v200 = *(uint8_t *)a1;
                                    a1 = v192 + 4;
                                    if (v200 < 192) {
                                        v201 = v200;
                                    } else {
                                        v201 = (((uint32_t)v200 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                        a1 = v192 + 5;
                                    }
                                    v163 = v163 + v201;
                                }
                                if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                                    a3 = (void *)v147 + v163;
                                    v202 = v147;
                                    for (;;) {
                                        v202->f0x0_64 = *(uint64_u *)((void *)v199 - (uint64_t)v147 + (uint64_t)v202);
                                        if ((uint64_t)&v202->f0x8_32 < (uint64_t)a3) {
                                            v202 = (void *)v202 + 8;
                                        } else {
                                            break;
                                        }
                                    }
                                    v142 = local_f8;
                                    continue;
                                }
                                if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b117;
                                if (v163 < 8) {
                                    v203 = v163;
                                    memmove(v147, v199, v163) /* likely */;
                                    v163 = v203;
                                    v2 = local_f0;
                                    break;
                                }
                                v147->f0x0_64 = v199->f0x0_64;
                                v204 = (uint32_t)v163 & 7;
                                v205 = v204 + (uint64_t)v147;
                                v206 = (void *)v205;
                                do {
                                    *(uint64_u *)v206 = *(uint64_u *)((void *)v199 - v205 + v204 + (uint64_t)v206);
                                    v206 = v206 + 8;
                                } while ((uint64_t)v206 < (v163 & 0xfffffffffffffff8) + v205);
                                break;
                            }
                            v207 = (uint64_t)v198 >> 3;
                            v163 = v207 + 4;
                            if (v207 == 15) {
                                v208 = *(uint8_t *)a1;
                                a1 = v192 + 2;
                                if (v208 < 192) {
                                    v209 = v208;
                                } else {
                                    v209 = (((uint32_t)v208 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                    a1 = v192 + 3;
                                }
                                v163 = v163 + v209;
                            }
                            v210 = (uint32_t)v194 & 7;
                            if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                                v211 = (void *)v147 - v210;
                                v147->f0x0_8 = *(uint8_t *)v211;
                                v147->f0x1_8 = *(uint8_t *)(v211 + 1);
                                v147->f0x2_8 = *(uint8_t *)(v211 + 2);
                                v147->f0x3_8 = *(uint8_t *)(v211 + 3);
                                v212 = v210 << 2;
                                v213 = v211 + *(int32_u *)(g_141f47550 + v212);
                                v147->f0x4_32 = *(uint32_u *)v213;
                                if (v163 < 9) goto L_b312;
                                a3 = (void *)v147 + v163;
                                v214 = v213 - *(int32_u *)(g_141f47570 + v212) + 8;
                                v215 = (void *)v147 + 8;
                                do {
                                    *(uint64_u *)v215 = *(uint64_u *)v214;
                                    v215 = v215 + 8;
                                    v214 = v214 + 8;
                                } while ((uint64_t)v215 < (uint64_t)a3);
                                v142 = local_f8;
                                continue;
                            }
                            if ((int64_t)v163 > (int64_t)(v2 - (uint64_t)v147)) goto L_b108;
                            if (v163 == 0) break;
                            v216 = (void *)v147 - v210;
                            v217 = v163;
                            do {
                                *(uint8_t *)(v216 + v210) = *(uint8_t *)v216;
                                v216 = v216 + 1;
                                v217 = v217 - 1;
                            } while (v217 != 0);
                            break;
                        }
                        a1 = v192 + 2;
                        v218 = (void *)v147 - v194;
                        v147->f0x0_64 = *(uint64_u *)v218;
                        v147->f0x8_32 = *(uint32_u *)(v218 + 8);
                        a3 = (void *)v147 + (v193 + 4);
                        v219 = *(uint8_t *)a1;
                        v220 = v192 + 3;
                        v221 = (uint32_t)v219 & 0xf;
                        if (v221 >= 9) {
                            if (v221 < 15) {
                                if ((int64_t)(uint64_t)v221 >= (int64_t)(v4 - (uint64_t)a3)) goto L_b536;
                                *(uint128_u *)a3 = *(uint128_u *)v220;
                                v222 = v220 + v221;
                                v147 = a3 + v221;
                            } else {
                                v223 = *(uint8_t *)v220;
                                v224 = v192 + 4;
                                if (v223 < 192) {
                                    v225 = v223;
                                } else {
                                    v225 = (((uint32_t)v223 - 192) << 8) + (uint64_t)*(uint8_t *)v224;
                                    v224 = v192 + 5;
                                }
                                v226 = v225 + v221;
                                v222 = v226 + v224;
                                if (v222 > v3 || v226 >= (int64_t)(v4 - (uint64_t)a3)) goto L_b536;
                                v147 = a3 + v226;
                                v227 = a3;
                                do {
                                    *(uint64_u *)v227 = *(uint64_u *)(v227 + (v224 - (uint64_t)a3));
                                    v227 = v227 + 8;
                                } while ((uint64_t)v227 < (uint64_t)v147);
                                if (v222 >= v3) {
                                    if (v222 >= a2) goto L_b84;
                                    if (a2 == (uint64_t)local_58) goto L_b82;
                                    memmove(local_d8, v222, a2 - v222) /* likely */;
                                    v2 = local_f0;
                                    local_f8 = local_f8 + ((uint64_t)local_d8 - v222);
                                    local_e8 = (uint64_t)local_a6;
                                    v222 = (uint64_t)local_d8;
                                    v3 = (uint64_t)local_a6;
                                    a2 = (uint64_t)local_68;
                                }
                            }
                            v228 = *(uint16_u *)v222;
                            v229 = (uint64_t)v219 >> 4;
                            if (v229 <= 8) {
                                v230 = (void *)v147 - v228;
                                a1 = v222 + 2;
                                v163 = v229 + 4;
                                if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                                    v147->f0x0_64 = v230->f0x0_64;
                                    v147->f0x8_32 = *(uint32_u *)&v230->f0x8_64;
                                    v142 = local_f8;
                                    a3 = (void *)v147 + v163;
                                    continue;
                                }
                                if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b88;
                                if (v163 < 8) {
                                    v231 = v163;
                                    memmove(v147, v230, v163) /* likely */;
                                    v163 = v231;
                                    v2 = local_f0;
                                    break;
                                }
                                v147->f0x0_64 = v230->f0x0_64;
                                v232 = (uint32_t)v163 & 7;
                                v233 = v232 + (uint64_t)v147;
                                v234 = (void *)v233;
                                do {
                                    *(uint64_u *)v234 = *(uint64_u *)((void *)v230 - v233 + v232 + (uint64_t)v234);
                                    v234 = v234 + 8;
                                } while ((uint64_t)v234 < (v163 & 0xfffffffffffffff8) + v233);
                                break;
                            }
                            if (v229 <= 14) {
                                v168 = (void *)v147 - v228;
                                a1 = v222 + 2;
                                v163 = v229 + 4;
                                if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) goto L_b333;
                                if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b99;
                                if (v163 <= 7) {
                                    memmove(v147, v168, v163) /* likely */;
                                    v2 = local_f0;
                                    break;
                                }
                                v147->f0x0_64 = v168->f0x0_64;
                                v235 = (uint32_t)v163 & 7;
                                v236 = v235 + (uint64_t)v147;
                                v237 = (void *)v236;
                                do {
                                    *(uint64_u *)v237 = *(uint64_u *)((void *)v168 - v236 + v235 + (uint64_t)v237);
                                    v237 = v237 + 8;
                                } while ((uint64_t)v237 < (v163 & 0xfffffffffffffff8) + v236);
                                break;
                            }
                            a1 = v222 + 1;
                            v238 = (uint32_t)v228 & 0x7f;
                            if ((int8_t)v228 > -1) {
                                v163 = v229 + 4 + v238;
                                v239 = (void *)v147 - *(uint16_u *)a1;
                                a1 = v222 + 3;
                                if (v238 == 127) {
                                    v240 = *(uint8_t *)a1;
                                    a1 = v222 + 4;
                                    if (v240 < 192) {
                                        v241 = v240;
                                    } else {
                                        v241 = (((uint32_t)v240 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                        a1 = v222 + 5;
                                    }
                                    v163 = v163 + v241;
                                }
                                if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                                    a3 = (void *)v147 + v163;
                                    v242 = v147;
                                    for (;;) {
                                        v242->f0x0_64 = *(uint64_u *)((void *)v239 - (uint64_t)v147 + (uint64_t)v242);
                                        if ((uint64_t)&v242->f0x8_32 < (uint64_t)a3) {
                                            v242 = (void *)v242 + 8;
                                        } else {
                                            break;
                                        }
                                    }
                                    v142 = local_f8;
                                    continue;
                                }
                                if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b117;
                                if (v163 < 8) {
                                    v243 = v163;
                                    memmove(v147, v239, v163) /* likely */;
                                    v163 = v243;
                                    v2 = local_f0;
                                    break;
                                }
                                v147->f0x0_64 = v239->f0x0_64;
                                v244 = (uint32_t)v163 & 7;
                                v245 = v244 + (uint64_t)v147;
                                v246 = (void *)v245;
                                do {
                                    *(uint64_u *)v246 = *(uint64_u *)((void *)v239 - v245 + v244 + (uint64_t)v246);
                                    v246 = v246 + 8;
                                } while ((uint64_t)v246 < (v163 & 0xfffffffffffffff8) + v245);
                                break;
                            }
                            v247 = (uint64_t)v238 >> 3;
                            v163 = v247 + 4;
                            if (v247 == 15) {
                                v248 = *(uint8_t *)a1;
                                a1 = v222 + 2;
                                if (v248 < 192) {
                                    v249 = v248;
                                } else {
                                    v249 = (((uint32_t)v248 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                    a1 = v222 + 3;
                                }
                                v163 = v163 + v249;
                            }
                            v250 = (uint32_t)v228 & 7;
                            if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                                v251 = (void *)v147 - v250;
                                v147->f0x0_8 = *(uint8_t *)v251;
                                v147->f0x1_8 = *(uint8_t *)(v251 + 1);
                                v147->f0x2_8 = *(uint8_t *)(v251 + 2);
                                v147->f0x3_8 = *(uint8_t *)(v251 + 3);
                                v252 = v250 << 2;
                                v253 = v251 + *(int32_u *)(g_141f47550 + v252);
                                v147->f0x4_32 = *(uint32_u *)v253;
                                if (v163 < 9) goto L_b312;
                                a3 = (void *)v147 + v163;
                                v254 = v253 - *(int32_u *)(g_141f47570 + v252) + 8;
                                v255 = (void *)v147 + 8;
                                do {
                                    *(uint64_u *)v255 = *(uint64_u *)v254;
                                    v255 = v255 + 8;
                                    v254 = v254 + 8;
                                } while ((uint64_t)v255 < (uint64_t)a3);
                                v142 = local_f8;
                                continue;
                            }
                            if ((int64_t)v163 > (int64_t)(v2 - (uint64_t)v147)) goto L_b108;
                            if (v163 == 0) break;
                            v256 = (void *)v147 - v250;
                            v257 = v163;
                            do {
                                *(uint8_t *)(v256 + v250) = *(uint8_t *)v256;
                                v256 = v256 + 1;
                                v257 = v257 - 1;
                            } while (v257 != 0);
                            break;
                        }
                        v258 = v220 + v221;
                        *(uint64_u *)a3 = *(uint64_u *)v220;
                        v147 = a3 + v221;
                        v259 = (uint64_t)v219 >> 4;
                        v260 = *(uint16_u *)v258;
                        if (v259 <= 8) {
                            v261 = (void *)v147 - v260;
                            v147->f0x0_64 = *(uint64_u *)v261;
                            v147->f0x8_32 = *(uint32_u *)(v261 + 8);
                            a1 = v258 + 2;
                            a3 = (void *)v147 + 4 + v259;
                            goto L_b395;
                        }
                        if (v259 <= 14) {
                            v168 = (void *)v147 - v260;
                            a1 = v258 + 2;
                            v163 = v259 + 4;
                            if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) goto L_b333;
                            if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b99;
                            if (v163 <= 7) {
                                memmove(v147, v168, v163) /* likely */;
                                v2 = local_f0;
                                break;
                            }
                            v147->f0x0_64 = v168->f0x0_64;
                            v262 = (uint32_t)v163 & 7;
                            v263 = v262 + (uint64_t)v147;
                            v264 = (void *)v263;
                            do {
                                *(uint64_u *)v264 = *(uint64_u *)(v264 + ((uint64_t)v168 - v263 + v262));
                                v264 = v264 + 8;
                            } while ((uint64_t)v264 < (v163 & 0xfffffffffffffff8) + v263);
                            break;
                        }
                        a1 = v258 + 1;
                        v265 = (uint32_t)v260 & 0x7f;
                        if ((int8_t)v260 > -1) {
                            v163 = v259 + 4 + v265;
                            v266 = (void *)v147 - *(uint16_u *)a1;
                            a1 = v258 + 3;
                            if (v265 == 127) {
                                v267 = *(uint8_t *)a1;
                                a1 = v258 + 4;
                                if (v267 < 192) {
                                    v268 = v267;
                                } else {
                                    v268 = (((uint32_t)v267 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                    a1 = v258 + 5;
                                }
                                v163 = v163 + v268;
                            }
                            if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                                a3 = (void *)v147 + v163;
                                v269 = v147;
                                for (;;) {
                                    v269->f0x0_64 = *(uint64_u *)((void *)v266 - (uint64_t)v147 + (uint64_t)v269);
                                    if ((uint64_t)&v269->f0x8_32 < (uint64_t)a3) {
                                        v269 = (void *)v269 + 8;
                                    } else {
                                        break;
                                    }
                                }
                                v142 = local_f8;
                                continue;
                            }
                            if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b117;
                            if (v163 < 8) {
                                v270 = v163;
                                memmove(v147, v266, v163) /* likely */;
                                v163 = v270;
                                v2 = local_f0;
                                break;
                            }
                            v147->f0x0_64 = v266->f0x0_64;
                            v271 = (uint32_t)v163 & 7;
                            v272 = v271 + (uint64_t)v147;
                            v273 = (void *)v272;
                            do {
                                *(uint64_u *)v273 = *(uint64_u *)(v273 + ((uint64_t)v266 - v272 + v271));
                                v273 = v273 + 8;
                            } while ((uint64_t)v273 < (v163 & 0xfffffffffffffff8) + v272);
                            break;
                        }
                        v274 = (uint64_t)v265 >> 3;
                        v163 = v274 + 4;
                        if (v274 == 15) {
                            v275 = *(uint8_t *)a1;
                            a1 = v258 + 2;
                            if (v275 < 192) {
                                v276 = v275;
                            } else {
                                v276 = (((uint32_t)v275 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                a1 = v258 + 3;
                            }
                            v163 = v163 + v276;
                        }
                        v277 = (uint32_t)v260 & 7;
                        if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                            v278 = (void *)v147 - v277;
                            v147->f0x0_8 = *(uint8_t *)v278;
                            v147->f0x1_8 = *(uint8_t *)(v278 + 1);
                            v147->f0x2_8 = *(uint8_t *)(v278 + 2);
                            v147->f0x3_8 = *(uint8_t *)(v278 + 3);
                            v279 = v277 << 2;
                            v280 = v278 + *(int32_u *)(g_141f47550 + v279);
                            v147->f0x4_32 = *(uint32_u *)v280;
                            if (v163 < 9) goto L_b312;
                            a3 = (void *)v147 + v163;
                            v281 = v280 - *(int32_u *)(g_141f47570 + v279) + 8;
                            v282 = (void *)v147 + 8;
                            do {
                                *(uint64_u *)v282 = *(uint64_u *)v281;
                                v282 = v282 + 8;
                                v281 = v281 + 8;
                            } while ((uint64_t)v282 < (uint64_t)a3);
                            v142 = local_f8;
                            continue;
                        }
                        if ((int64_t)v163 > (int64_t)(v2 - (uint64_t)v147)) goto L_b108;
                        if (v163 == 0) break;
                        v283 = (void *)v147 - v277;
                        v284 = v163;
                        do {
                            *(uint8_t *)(v283 + v277) = *(uint8_t *)v283;
                            v283 = v283 + 1;
                            v284 = v284 - 1;
                        } while (v284 != 0);
                        break;
                    }
                    if (v148 > 14) {
                        a1 = v146 + 1;
                        v285 = (uint32_t)v149 & 0x7f;
                        if ((int8_t)v149 > -1) {
                            v163 = v148 + 4 + v285;
                            v286 = (void *)v147 - *(uint16_u *)a1;
                            a1 = v146 + 3;
                            if (v285 == 127) {
                                v287 = *(uint8_t *)a1;
                                a1 = v146 + 4;
                                if (v287 < 192) {
                                    v288 = v287;
                                } else {
                                    v288 = (((uint32_t)v287 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                    a1 = v146 + 5;
                                }
                                v163 = v163 + v288;
                            }
                            if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                                a3 = (void *)v147 + v163;
                                v289 = v147;
                                for (;;) {
                                    v289->f0x0_64 = *(uint64_u *)((void *)v289 + ((uint64_t)v286 - (uint64_t)v147));
                                    if ((uint64_t)&v289->f0x8_32 < (uint64_t)a3) {
                                        v289 = (void *)v289 + 8;
                                    } else {
                                        break;
                                    }
                                }
                                v142 = local_f8;
                                continue;
                            }
                            if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b117;
                            if (v163 <= 7) {
                                memmove(v147, v286, v163) /* likely */;
                                v2 = local_f0;
                                break;
                            }
                            v147->f0x0_64 = *(uint64_u *)v286;
                            v290 = (void *)v147 + ((uint32_t)v163 & 7);
                            v291 = v290;
                            for (;;) {
                                *(uint64_u *)v291 = *(uint64_u *)(v291 + ((uint64_t)v286 - (uint64_t)v147));
                                v291 = v291 + 8;
                                if ((uint64_t)v291 >= (v163 & 0xfffffffffffffff8) + (uint64_t)v290) goto break_b670;
                            }
                        }
                        v292 = (uint64_t)v285 >> 3;
                        v163 = v292 + 4;
                        if (v292 == 15) {
                            v293 = *(uint8_t *)a1;
                            a1 = v146 + 2;
                            if (v293 < 192) {
                                v294 = v293;
                            } else {
                                v294 = (((uint32_t)v293 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                a1 = v146 + 3;
                            }
                            v163 = v163 + v294;
                        }
                        v295 = (uint32_t)v149 & 7;
                        if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                            v296 = (void *)v147 - v295;
                            v147->f0x0_8 = *(uint8_t *)v296;
                            v147->f0x1_8 = *(uint8_t *)(v296 + 1);
                            v147->f0x2_8 = *(uint8_t *)(v296 + 2);
                            v147->f0x3_8 = *(uint8_t *)(v296 + 3);
                            v297 = v295 << 2;
                            v298 = v296 + *(int32_u *)(g_141f47550 + v297);
                            v147->f0x4_32 = *(uint32_u *)v298;
                            if (v163 < 9) goto L_b312;
                            v299 = v298 - *(int32_u *)(g_141f47570 + v297) + 8;
                            v300 = (void *)v147 + 8;
                            do {
                                *(uint64_u *)v300 = *(uint64_u *)v299;
                                v300 = v300 + 8;
                                v299 = v299 + 8;
                            } while ((uint64_t)v300 < v163 - 8 + (uint64_t)&v147->f0x8_32);
                            v142 = local_f8;
                            a3 = (void *)v147 + v163;
                            continue;
                        }
                        if ((int64_t)v163 > (int64_t)(v2 - (uint64_t)v147)) goto L_b108;
                        if (v163 == 0) break;
                        v301 = (void *)v147 - v295;
                        v302 = v163;
                        do {
                            *(uint8_t *)(v301 + v295) = *(uint8_t *)v301;
                            v301 = v301 + 1;
                            v302 = v302 - 1;
                        } while (v302 != 0);
                        break;
                    }
                    v303 = (void *)v147 - v149;
                    a1 = v146 + 2;
                    v163 = v148 + 4;
                    if ((int64_t)v163 >= (int64_t)(v4 - (uint64_t)v147)) {
                        if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b99;
                        if (v163 < 8) {
                            v304 = v163;
                            memmove(v147, v303, v163) /* likely */;
                            v163 = v304;
                            v2 = local_f0;
                            break;
                        }
                        v147->f0x0_64 = v303->f0x0_64;
                        v305 = (void *)v147 + ((uint32_t)v163 & 7);
                        v306 = v305;
                        do {
                            *(uint64_u *)v306 = *(uint64_u *)(v306 + ((uint64_t)v303 - (uint64_t)v147));
                            v306 = v306 + 8;
                        } while ((uint64_t)v306 < (v163 & 0xfffffffffffffff8) + (uint64_t)v305);
                        break;
                    }
                } else {
                    if (v145 < 15) {
                        if ((int64_t)(uint64_t)v145 >= (int64_t)(v4 - (uint64_t)a3)) goto L_b536;
                        *(uint128_u *)a3 = *(uint128_u *)v144;
                        v307 = v144 + v145;
                        v147 = a3 + v145;
                    } else {
                        v308 = *(uint8_t *)v144;
                        v309 = a1 + 2;
                        if (v308 < 192) {
                            v310 = v308;
                        } else {
                            v310 = (((uint32_t)v308 - 192) << 8) + (uint64_t)*(uint8_t *)v309;
                            v309 = a1 + 3;
                        }
                        v311 = v310 + v145;
                        v307 = v311 + v309;
                        if (v307 > v3 || v311 >= (int64_t)(v4 - (uint64_t)a3)) goto L_b536;
                        v147 = a3 + v311;
                        v312 = a3;
                        do {
                            *(uint64_u *)v312 = *(uint64_u *)(v312 + (v309 - (uint64_t)a3));
                            v312 = v312 + 8;
                        } while ((uint64_t)v312 < (uint64_t)v147);
                        if (v307 >= v3) {
                            if (v307 >= a2) goto L_b84;
                            if (a2 == (uint64_t)local_58) goto L_b82;
                            memmove(local_d8, v307, a2 - v307) /* likely */;
                            v2 = local_f0;
                            local_f8 = local_f8 + ((uint64_t)local_d8 - v307);
                            local_e8 = (uint64_t)local_a6;
                            v307 = (uint64_t)local_d8;
                            v3 = (uint64_t)local_a6;
                            a2 = (uint64_t)local_68;
                        }
                    }
                    v313 = *(uint16_u *)v307;
                    v314 = (uint64_t)v143 >> 4;
                    if (v314 <= 8) {
                        v315 = (void *)v147 - v313;
                        a1 = v307 + 2;
                        v163 = v314 + 4;
                        if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                            v147->f0x0_64 = v315->f0x0_64;
                            v147->f0x8_32 = *(uint32_u *)&v315->f0x8_64;
                            v142 = local_f8;
                            a3 = (void *)v147 + v163;
                            continue;
                        }
                        if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b88;
                        if (v163 <= 7) {
                            v316 = v163;
                            memmove(v147, v315, v163) /* likely */;
                            v163 = v316;
                            v2 = local_f0;
                            break;
                        }
                        v147->f0x0_64 = v315->f0x0_64;
                        v317 = (void *)v147 + ((uint32_t)v163 & 7);
                        v318 = v317;
                        do {
                            *(uint64_u *)v318 = *(uint64_u *)(v318 + ((uint64_t)v315 - (uint64_t)v147));
                            v318 = v318 + 8;
                        } while ((uint64_t)v318 < (v163 & 0xfffffffffffffff8) + (uint64_t)v317);
                        break;
                    }
                    if (v314 > 14) {
                        a1 = v307 + 1;
                        v319 = (uint32_t)v313 & 0x7f;
                        if ((int8_t)v313 > -1) {
                            v163 = v314 + 4 + v319;
                            v320 = (void *)v147 - *(uint16_u *)a1;
                            a1 = v307 + 3;
                            if (v319 == 127) {
                                v321 = *(uint8_t *)a1;
                                a1 = v307 + 4;
                                if (v321 < 192) {
                                    v322 = v321;
                                } else {
                                    v322 = (((uint32_t)v321 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                    a1 = v307 + 5;
                                }
                                v163 = v163 + v322;
                            }
                            if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                                v323 = v147;
                                for (;;) {
                                    v323->f0x0_64 = *(uint64_u *)((void *)v323 + ((uint64_t)v320 - (uint64_t)v147));
                                    if ((uint64_t)&v323->f0x8_32 >= v163 + (uint64_t)v147) goto L_b312;
                                    v323 = (void *)v323 + 8;
                                }
                            }
                            if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b117;
                            if (v163 < 8) {
                                v324 = v163;
                                memmove(v147, v320, v163) /* likely */;
                                v163 = v324;
                                v2 = local_f0;
                                break;
                            }
                            v147->f0x0_64 = v320->f0x0_64;
                            v325 = (void *)v147 + ((uint32_t)v163 & 7);
                            v326 = v325;
                            do {
                                *(uint64_u *)v326 = *(uint64_u *)(v326 + ((uint64_t)v320 - (uint64_t)v147));
                                v326 = v326 + 8;
                            } while ((uint64_t)v326 < (v163 & 0xfffffffffffffff8) + (uint64_t)v325);
                            break;
                        }
                        v327 = (uint64_t)v319 >> 3;
                        v163 = v327 + 4;
                        if (v327 == 15) {
                            v328 = *(uint8_t *)a1;
                            a1 = v307 + 2;
                            if (v328 < 192) {
                                v329 = v328;
                            } else {
                                v329 = (((uint32_t)v328 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                a1 = v307 + 3;
                            }
                            v163 = v163 + v329;
                        }
                        v330 = (uint32_t)v313 & 7;
                        if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                            v331 = (void *)v147 - v330;
                            v147->f0x0_8 = *(uint8_t *)v331;
                            v147->f0x1_8 = *(uint8_t *)(v331 + 1);
                            v147->f0x2_8 = *(uint8_t *)(v331 + 2);
                            v147->f0x3_8 = *(uint8_t *)(v331 + 3);
                            v332 = v330 << 2;
                            v333 = v331 + *(int32_u *)(g_141f47550 + v332);
                            v147->f0x4_32 = *(uint32_u *)v333;
                            if (v163 < 9) goto L_b312;
                            v334 = v333 - *(int32_u *)(g_141f47570 + v332) + 8;
                            v335 = (void *)v147 + 8;
                            do {
                                *(uint64_u *)v335 = *(uint64_u *)v334;
                                v335 = v335 + 8;
                                v334 = v334 + 8;
                            } while ((uint64_t)v335 < v163 - 8 + (uint64_t)&v147->f0x8_32);
                            v142 = local_f8;
                            a3 = (void *)v147 + v163;
                            continue;
                        }
                        if ((int64_t)v163 > (int64_t)(v2 - (uint64_t)v147)) goto L_b108;
                        if (v163 == 0) break;
                        v336 = (void *)v147 - v330;
                        v337 = v163;
                        do {
                            *(uint8_t *)(v336 + v330) = *(uint8_t *)v336;
                            v336 = v336 + 1;
                            v337 = v337 - 1;
                        } while (v337 != 0);
                        break;
                    }
                    v303 = (void *)v147 - v313;
                    a1 = v307 + 2;
                    v163 = v314 + 4;
                    if ((int64_t)v163 >= (int64_t)(v4 - (uint64_t)v147)) {
                        if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b99;
                        if (v163 < 8) {
                            v338 = v163;
                            memmove(v147, v303, v163) /* likely */;
                            v163 = v338;
                            v2 = local_f0;
                            break;
                        }
                        v147->f0x0_64 = v303->f0x0_64;
                        v339 = (void *)v147 + ((uint32_t)v163 & 7);
                        v340 = v339;
                        do {
                            *(uint64_u *)v340 = *(uint64_u *)(v340 + ((uint64_t)v303 - (uint64_t)v147));
                            v340 = v340 + 8;
                        } while ((uint64_t)v340 < (v163 & 0xfffffffffffffff8) + (uint64_t)v339);
                        break;
                    }
                }
                v147->f0x0_64 = v303->f0x0_64;
                v147->f0x8_64 = v303->f0x8_64;
                v147->f0x10_16 = v303->f0x10_16;
                v142 = local_f8;
                a3 = (void *)v147 + v163;
                continue;
            }
            if ((uint64_t)a3 >= v2) {
                sub_141123260();
                v7 = *(uint64_u *)&g_142398538;
                if (v7 == 0) {
                    sub_141123240();
                    return 0xffffffffffffffff;
                }
                v8 = 1601;
                v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB raw went too far\n";
                goto L_b769;
            }
        L_b395:
            v341 = *(uint8_t *)a1;
            v342 = a1 + 1;
            v343 = (uint32_t)v341 & 0xf;
            if (v343 < 9) {
                v344 = v342 + v343;
                *(uint64_u *)a3 = *(uint64_u *)v342;
                v147 = a3 + v343;
                v345 = (uint64_t)v341 >> 4;
                v346 = *(uint16_u *)v344;
                if (v345 <= 8) {
                    v347 = (void *)v147 - v346;
                    a1 = v344 + 2;
                    v163 = v345 + 4;
                    if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                        v147->f0x0_64 = v347->f0x0_64;
                        v147->f0x8_32 = *(uint32_u *)&v347->f0x8_64;
                        v142 = local_f8;
                        a3 = (void *)v147 + v163;
                        continue;
                    }
                    if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b88;
                    if (v163 < 8) {
                        v348 = v163;
                        memmove(v147, v347, v163) /* likely */;
                        v163 = v348;
                        v2 = local_f0;
                        break;
                    }
                    v147->f0x0_64 = v347->f0x0_64;
                    v349 = (uint32_t)v163 & 7;
                    v350 = v349 + (uint64_t)v147;
                    v351 = (void *)v350;
                    do {
                        *(uint64_u *)v351 = *(uint64_u *)((void *)v347 - v350 + v349 + (uint64_t)v351);
                        v351 = v351 + 8;
                    } while ((uint64_t)v351 < (v163 & 0xfffffffffffffff8) + v350);
                    break;
                }
                if (v345 > 14) {
                    a1 = v344 + 1;
                    v352 = (uint32_t)v346 & 0x7f;
                    if ((int8_t)v346 > -1) {
                        v163 = v345 + 4 + v352;
                        v353 = (void *)v147 - *(uint16_u *)a1;
                        a1 = v344 + 3;
                        if (v352 == 127) {
                            v354 = *(uint8_t *)a1;
                            a1 = v344 + 4;
                            if (v354 < 192) {
                                v355 = v354;
                            } else {
                                v355 = (((uint32_t)v354 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                a1 = v344 + 5;
                            }
                            v163 = v163 + v355;
                        }
                        if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                            a3 = (void *)v147 + v163;
                            v356 = v147;
                            for (;;) {
                                v356->f0x0_64 = *(uint64_u *)((void *)v353 - (uint64_t)v147 + (uint64_t)v356);
                                if ((uint64_t)&v356->f0x8_32 < (uint64_t)a3) {
                                    v356 = (void *)v356 + 8;
                                } else {
                                    break;
                                }
                            }
                            v142 = local_f8;
                            continue;
                        }
                        if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b117;
                        if (v163 < 8) {
                            v357 = v163;
                            memmove(v147, v353, v163) /* likely */;
                            v163 = v357;
                            v2 = local_f0;
                            break;
                        }
                        v147->f0x0_64 = v353->f0x0_64;
                        v358 = (uint32_t)v163 & 7;
                        v359 = v358 + (uint64_t)v147;
                        v360 = (void *)v359;
                        do {
                            *(uint64_u *)v360 = *(uint64_u *)((void *)v353 - v359 + v358 + (uint64_t)v360);
                            v360 = v360 + 8;
                        } while ((uint64_t)v360 < (v163 & 0xfffffffffffffff8) + v359);
                        break;
                    }
                    v361 = (uint64_t)v352 >> 3;
                    v163 = v361 + 4;
                    if (v361 == 15) {
                        v362 = *(uint8_t *)a1;
                        a1 = v344 + 2;
                        if (v362 < 192) {
                            v363 = v362;
                        } else {
                            v363 = (((uint32_t)v362 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                            a1 = v344 + 3;
                        }
                        v163 = v163 + v363;
                    }
                    v364 = (uint32_t)v346 & 7;
                    if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                        v365 = (void *)v147 - v364;
                        v147->f0x0_8 = *(uint8_t *)v365;
                        v147->f0x1_8 = *(uint8_t *)(v365 + 1);
                        v147->f0x2_8 = *(uint8_t *)(v365 + 2);
                        v147->f0x3_8 = *(uint8_t *)(v365 + 3);
                        v366 = v364 << 2;
                        v367 = v365 + *(int32_u *)(g_141f47550 + v366);
                        v147->f0x4_32 = *(uint32_u *)v367;
                        if (v163 < 9) goto L_b312;
                        a3 = (void *)v147 + v163;
                        v368 = v367 - *(int32_u *)(g_141f47570 + v366) + 8;
                        v369 = (void *)v147 + 8;
                        do {
                            *(uint64_u *)v369 = *(uint64_u *)v368;
                            v369 = v369 + 8;
                            v368 = v368 + 8;
                        } while ((uint64_t)v369 < (uint64_t)a3);
                        v142 = local_f8;
                        continue;
                    }
                    if ((int64_t)v163 > (int64_t)(v2 - (uint64_t)v147)) goto L_b108;
                    if (v163 == 0) break;
                    v370 = (void *)v147 - v364;
                    v371 = v163;
                    do {
                        *(uint8_t *)(v370 + v364) = *(uint8_t *)v370;
                        v370 = v370 + 1;
                        v371 = v371 - 1;
                    } while (v371 != 0);
                    break;
                }
                v168 = (void *)v147 - v346;
                a1 = v344 + 2;
                v163 = v345 + 4;
                if ((int64_t)v163 >= (int64_t)(v4 - (uint64_t)v147)) {
                    if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b99;
                    if (v163 <= 7) {
                        memmove(v147, v168, v163) /* likely */;
                        v2 = local_f0;
                        break;
                    }
                    v147->f0x0_64 = v168->f0x0_64;
                    v372 = (uint32_t)v163 & 7;
                    v373 = v372 + (uint64_t)v147;
                    v374 = (void *)v373;
                    do {
                        *(uint64_u *)v374 = *(uint64_u *)((void *)v168 - v373 + v372 + (uint64_t)v374);
                        v374 = v374 + 8;
                    } while ((uint64_t)v374 < (v163 & 0xfffffffffffffff8) + v373);
                    break;
                }
            } else {
                if (v343 < 15) {
                    if ((int64_t)(uint64_t)v343 >= (int64_t)(v4 - (uint64_t)a3)) goto L_b536;
                    *(uint128_u *)a3 = *(uint128_u *)v342;
                    v375 = v342 + v343;
                    v147 = a3 + v343;
                } else {
                    v376 = *(uint8_t *)v342;
                    v377 = a1 + 2;
                    if (v376 < 192) {
                        v378 = v376;
                    } else {
                        v378 = (((uint32_t)v376 - 192) << 8) + (uint64_t)*(uint8_t *)v377;
                        v377 = a1 + 3;
                    }
                    v379 = v378 + v343;
                    v375 = v379 + v377;
                    if (v375 > v3 || v379 >= (int64_t)(v4 - (uint64_t)a3)) goto L_b536;
                    v147 = a3 + v379;
                    v380 = a3;
                    do {
                        *(uint64_u *)v380 = *(uint64_u *)(v380 + (v377 - (uint64_t)a3));
                        v380 = v380 + 8;
                    } while ((uint64_t)v380 < (uint64_t)v147);
                    if (v375 >= v3) {
                        if (v375 >= a2) goto L_b84;
                        if (a2 == (uint64_t)local_58) goto L_b82;
                        memmove(local_d8, v375, a2 - v375) /* likely */;
                        v2 = local_f0;
                        local_f8 = local_f8 + ((uint64_t)local_d8 - v375);
                        local_e8 = (uint64_t)local_a6;
                        v375 = (uint64_t)local_d8;
                        v3 = (uint64_t)local_a6;
                        a2 = (uint64_t)local_68;
                    }
                }
                v381 = *(uint16_u *)v375;
                v382 = (uint64_t)v341 >> 4;
                if (v382 <= 8) {
                    v383 = (void *)v147 - v381;
                    a1 = v375 + 2;
                    v163 = v382 + 4;
                    if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                        v147->f0x0_64 = v383->f0x0_64;
                        v147->f0x8_32 = *(uint32_u *)&v383->f0x8_64;
                        v142 = local_f8;
                        a3 = (void *)v147 + v163;
                        continue;
                    }
                    if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b88;
                    if (v163 < 8) {
                        v384 = v163;
                        memmove(v147, v383, v163) /* likely */;
                        v163 = v384;
                        v2 = local_f0;
                        break;
                    }
                    v147->f0x0_64 = v383->f0x0_64;
                    v385 = (uint32_t)v163 & 7;
                    v386 = v385 + (uint64_t)v147;
                    v387 = (void *)v386;
                    do {
                        *(uint64_u *)v387 = *(uint64_u *)((void *)v383 - v386 + v385 + (uint64_t)v387);
                        v387 = v387 + 8;
                    } while ((uint64_t)v387 < (v163 & 0xfffffffffffffff8) + v386);
                    break;
                }
                if (v382 > 14) {
                    a1 = v375 + 1;
                    v388 = (uint32_t)v381 & 0x7f;
                    if ((int8_t)v381 > -1) {
                        v163 = v382 + 4 + v388;
                        v389 = (void *)v147 - *(uint16_u *)a1;
                        a1 = v375 + 3;
                        if (v388 == 127) {
                            v390 = *(uint8_t *)a1;
                            a1 = v375 + 4;
                            if (v390 < 192) {
                                v391 = v390;
                            } else {
                                v391 = (((uint32_t)v390 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                a1 = v375 + 5;
                            }
                            v163 = v163 + v391;
                        }
                        if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                            a3 = (void *)v147 + v163;
                            v392 = v147;
                            for (;;) {
                                v392->f0x0_64 = *(uint64_u *)((void *)v389 - (uint64_t)v147 + (uint64_t)v392);
                                if ((uint64_t)&v392->f0x8_32 < (uint64_t)a3) {
                                    v392 = (void *)v392 + 8;
                                } else {
                                    break;
                                }
                            }
                            v142 = local_f8;
                            continue;
                        }
                        if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b117;
                        if (v163 < 8) {
                            v393 = v163;
                            memmove(v147, v389, v163) /* likely */;
                            v163 = v393;
                            v2 = local_f0;
                            break;
                        }
                        v147->f0x0_64 = v389->f0x0_64;
                        v394 = (void *)v147 + ((uint32_t)v163 & 7);
                        v395 = v394;
                        do {
                            *(uint64_u *)v395 = *(uint64_u *)((void *)v389 - (uint64_t)v147 + (uint64_t)v395);
                            v395 = v395 + 8;
                        } while ((uint64_t)v395 < (v163 & 0xfffffffffffffff8) + (uint64_t)v394);
                        break;
                    }
                    v396 = (uint64_t)v388 >> 3;
                    v163 = v396 + 4;
                    if (v396 == 15) {
                        v397 = *(uint8_t *)a1;
                        a1 = v375 + 2;
                        if (v397 < 192) {
                            v398 = v397;
                        } else {
                            v398 = (((uint32_t)v397 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                            a1 = v375 + 3;
                        }
                        v163 = v163 + v398;
                    }
                    v399 = (uint32_t)v381 & 7;
                    if ((int64_t)v163 < (int64_t)(v4 - (uint64_t)v147)) {
                        v400 = (void *)v147 - v399;
                        v147->f0x0_8 = *(uint8_t *)v400;
                        v147->f0x1_8 = *(uint8_t *)(v400 + 1);
                        v147->f0x2_8 = *(uint8_t *)(v400 + 2);
                        v147->f0x3_8 = *(uint8_t *)(v400 + 3);
                        v401 = v399 << 2;
                        v402 = v400 + *(int32_u *)(g_141f47550 + v401);
                        v147->f0x4_32 = *(uint32_u *)v402;
                        if (v163 < 9) goto L_b312;
                        v403 = v402 - *(int32_u *)(g_141f47570 + v401) + 8;
                        v404 = (void *)v147 + 8;
                        do {
                            *(uint64_u *)v404 = *(uint64_u *)v403;
                            v404 = v404 + 8;
                            v403 = v403 + 8;
                        } while ((uint64_t)v404 < v163 - 8 + (uint64_t)&v147->f0x8_32);
                        v142 = local_f8;
                        a3 = (void *)v147 + v163;
                        continue;
                    }
                    if ((int64_t)v163 > (int64_t)(v2 - (uint64_t)v147)) goto L_b108;
                    if (v163 == 0) break;
                    v405 = (void *)v147 - v399;
                    v406 = v163;
                    do {
                        *(uint8_t *)(v405 + v399) = *(uint8_t *)v405;
                        v405 = v405 + 1;
                        v406 = v406 - 1;
                    } while (v406 != 0);
                    break;
                }
                v168 = (void *)v147 - v381;
                a1 = v375 + 2;
                v163 = v382 + 4;
                if ((int64_t)v163 >= (int64_t)(v4 - (uint64_t)v147)) {
                    if ((int64_t)v163 >= (int64_t)(v2 - (uint64_t)v147)) goto L_b99;
                    if (v163 <= 7) {
                        memmove(v147, v168, v163) /* likely */;
                        v2 = local_f0;
                        break;
                    }
                    v147->f0x0_64 = v168->f0x0_64;
                    v407 = (uint32_t)v163 & 7;
                    v408 = v407 + (uint64_t)v147;
                    v409 = (void *)v408;
                    do {
                        *(uint64_u *)v409 = *(uint64_u *)((void *)v168 - v408 + v407 + (uint64_t)v409);
                        v409 = v409 + 8;
                    } while ((uint64_t)v409 < (v163 & 0xfffffffffffffff8) + v408);
                    break;
                }
            }
        L_b333:
            v147->f0x0_64 = v168->f0x0_64;
            v147->f0x8_64 = v168->f0x8_64;
            v147->f0x10_16 = v168->f0x10_16;
            v142 = local_f8;
            a3 = (void *)v147 + v163;
            continue;
        L_b312:
            v142 = local_f8;
            a3 = (void *)v147 + v163;
        }
    break_b670:
        a3 = (void *)v147 + v163;
        v141 = local_f8;
        goto L_b672;
    L_b536:
        v141 = local_f8;
    }
L_b672:
    if ((uint64_t)a3 < v2) {
        v410 = local_e8;
        for (;;) {
            if (a1 >= v410) {
                if (a1 >= a2) {
                    sub_141123260();
                    v7 = *(uint64_u *)&g_142398538;
                    if (v7 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v8 = 1638;
                    v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB comp over-read\n";
                    goto L_b769;
                }
                if (a2 == (uint64_t)local_58) {
                    sub_141123260();
                    v7 = *(uint64_u *)&g_142398538;
                    if (v7 == 0) {
                        sub_141123240();
                        return 0xffffffffffffffff;
                    }
                    v8 = 1638;
                    v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB comp safe twice\n";
                    goto L_b769;
                }
                memmove(local_d8, a1, a2 - a1) /* likely */;
                v2 = local_f0;
                local_f8 = v141 + ((uint64_t)local_d8 - a1);
                a1 = (uint64_t)local_d8;
                a2 = (uint64_t)local_68;
                v410 = (uint64_t)local_a6;
            }
            v411 = *(uint8_t *)a1;
            v412 = a1 + 1;
            v413 = (uint32_t)v411 & 0xf;
            if (v413 < 9) {
                if ((int64_t)(uint64_t)v413 > (int64_t)(v2 - (uint64_t)a3) || (int64_t)(uint64_t)v413 > (int64_t)(a2 - v412)) goto L_b263;
                memmove(a3, v412, v413) /* likely */;
                v2 = local_f0;
                v414 = a3 + v413;
                v86 = v412 + v413;
                if ((uint64_t)v414 == v2) {
                    return v86 - local_f8;
                }
                v415 = *(uint16_u *)v86;
                v416 = (uint64_t)v411 >> 4;
                if (v416 > 8) {
                    if (v416 > 14) {
                        a1 = v86 + 1;
                        v417 = (uint32_t)v415 & 0x7f;
                        if ((int8_t)v415 <= -1) {
                            v418 = (uint64_t)v417 >> 3;
                            v419 = v418 + 4;
                            if (v418 == 15) {
                                v420 = *(uint8_t *)a1;
                                a1 = v86 + 2;
                                if (v420 < 192) {
                                    v421 = v420;
                                } else {
                                    v421 = (((uint32_t)v420 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                    a1 = v86 + 3;
                                }
                                v419 = v419 + v421;
                            }
                            if (v419 >= (int64_t)(v2 - (uint64_t)v414)) goto L_b257;
                            v422 = (uint32_t)v415 & 7;
                            v423 = v414 - v422;
                            v424 = v419;
                            while (v424 != 0) {
                                *(uint8_t *)(v423 + v422) = *(uint8_t *)v423;
                                v423 = v423 + 1;
                                v424 = v424 - 1;
                            }
                            v141 = local_f8;
                            a3 = v414 + v419;
                            continue;
                        }
                        v425 = v416 + 4 + v417;
                        v426 = v414 - *(uint16_u *)a1;
                        a1 = v86 + 3;
                        if (v417 == 127) {
                            v427 = *(uint8_t *)a1;
                            a1 = v86 + 4;
                            if (v427 < 192) {
                                v428 = v427;
                            } else {
                                v428 = (((uint32_t)v427 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                a1 = v86 + 5;
                            }
                            v425 = v425 + v428;
                        }
                        if ((int64_t)v425 >= (int64_t)(v2 - (uint64_t)v414)) goto L_b259;
                        if (v425 < 8) {
                            memmove(v414, v426, v425) /* likely */;
                            v141 = local_f8;
                            v2 = local_f0;
                            a3 = v414 + v425;
                            continue;
                        }
                        *(uint64_u *)v414 = *(uint64_u *)v426;
                        v429 = (uint32_t)v425 & 7;
                        v430 = v429 + (uint64_t)v414;
                        v431 = (void *)v430;
                        do {
                            *(uint64_u *)v431 = *(uint64_u *)(v426 - v430 + v429 + (uint64_t)v431);
                            v431 = v431 + 8;
                        } while ((uint64_t)v431 < (v425 & 0xfffffffffffffff8) + v430);
                        v141 = local_f8;
                        a3 = v414 + v425;
                        continue;
                    }
                    v432 = v414 - v415;
                    a1 = v86 + 2;
                    v433 = v416 + 4;
                    if ((int64_t)v433 >= (int64_t)(v2 - (uint64_t)v414)) goto L_b255;
                    if (v433 >= 8) {
                        *(uint64_u *)v414 = *(uint64_u *)v432;
                        v434 = (uint32_t)v433 & 7;
                        v435 = v434 + (uint64_t)v414;
                        v436 = (void *)v435;
                        do {
                            *(uint64_u *)v436 = *(uint64_u *)(v432 - v435 + v434 + (uint64_t)v436);
                            v436 = v436 + 8;
                        } while ((uint64_t)v436 < (v433 & 0xfffffffffffffff8) + v435);
                        v141 = local_f8;
                        a3 = v414 + v433;
                        continue;
                    }
                } else {
                    v432 = v414 - v415;
                    a1 = v86 + 2;
                    v433 = v416 + 4;
                    if ((int64_t)v433 >= (int64_t)(v2 - (uint64_t)v414)) goto L_b253;
                    if (v433 > 7) {
                        *(uint64_u *)v414 = *(uint64_u *)v432;
                        v437 = (uint32_t)v433 & 7;
                        v438 = v437 + (uint64_t)v414;
                        v439 = (void *)v438;
                        do {
                            *(uint64_u *)v439 = *(uint64_u *)(v432 - v438 + v437 + (uint64_t)v439);
                            v439 = v439 + 8;
                        } while ((uint64_t)v439 < (v433 & 0xfffffffffffffff8) + v438);
                        v141 = local_f8;
                        a3 = v414 + v433;
                        continue;
                    }
                }
                memmove(v414, v432, v433) /* likely */;
                v141 = local_f8;
                v2 = local_f0;
                a3 = v414 + v433;
            } else {
                if (v413 < 15) {
                    if ((int64_t)(uint64_t)v413 <= (int64_t)(v2 - (uint64_t)a3)) {
                        v440 = v413;
                    } else {
                        v440 = (int32_t)((uint32_t)v2 - (uint32_t)(uint64_t)a3);
                    }
                    if (v440 > (int64_t)(a2 - v412)) goto L_b261;
                    memmove(a3, v412, v440) /* likely */;
                    v2 = local_f0;
                    v441 = a3 + v440;
                    v86 = v412 + v440;
                    if ((uint64_t)v441 == v2) {
                        return v86 - local_f8;
                    }
                    v141 = local_f8;
                } else {
                    v442 = *(uint8_t *)v412;
                    v443 = a1 + 2;
                    if (v442 < 192) {
                        v444 = v442;
                    } else {
                        v444 = (((uint32_t)v442 - 192) << 8) + (uint64_t)*(uint8_t *)v443;
                        v443 = a1 + 3;
                    }
                    v445 = v413 + v444;
                    if (v445 > (int64_t)(a2 - v443) || v445 > (int64_t)(v2 - (uint64_t)a3)) goto L_b251;
                    memmove(a3, v443, v445) /* likely */;
                    v2 = local_f0;
                    v441 = a3 + v445;
                    v86 = v443 + v445;
                    if ((uint64_t)v441 == v2) {
                        return v86 - local_f8;
                    }
                    if (v86 < v410) {
                        v141 = local_f8;
                    } else {
                        if (v86 >= a2) goto L_b249;
                        if (a2 == (uint64_t)local_58) goto L_b247;
                        memmove(local_d8, v86, a2 - v86) /* likely */;
                        v2 = local_f0;
                        v141 = local_f8 + ((uint64_t)local_d8 - v86);
                        local_f8 = v141;
                        v86 = (uint64_t)local_d8;
                        v410 = (uint64_t)local_a6;
                        a2 = (uint64_t)local_68;
                    }
                }
                v446 = *(uint16_u *)v86;
                v447 = (uint64_t)v411 >> 4;
                if (v447 > 8) {
                    if (v447 > 14) {
                        a1 = v86 + 1;
                        v448 = (uint32_t)v446 & 0x7f;
                        if ((int8_t)v446 <= -1) {
                            v449 = (uint64_t)v448 >> 3;
                            v450 = v449 + 4;
                            if (v449 == 15) {
                                v451 = *(uint8_t *)a1;
                                a1 = v86 + 2;
                                if (v451 < 192) {
                                    v452 = v451;
                                } else {
                                    v452 = (((uint32_t)v451 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                    a1 = v86 + 3;
                                }
                                v450 = v450 + v452;
                            }
                            if (v450 >= (int64_t)(v2 - (uint64_t)v441)) goto L_b257;
                            v453 = (uint32_t)v446 & 7;
                            v454 = v441 - v453;
                            v455 = v450;
                            while (v455 != 0) {
                                *(uint8_t *)(v454 + v453) = *(uint8_t *)v454;
                                v454 = v454 + 1;
                                v455 = v455 - 1;
                            }
                            a3 = v441 + v450;
                            continue;
                        }
                        v456 = v447 + 4 + v448;
                        v457 = v441 - *(uint16_u *)a1;
                        a1 = v86 + 3;
                        if (v448 == 127) {
                            v458 = *(uint8_t *)a1;
                            a1 = v86 + 4;
                            if (v458 < 192) {
                                v459 = v458;
                            } else {
                                v459 = (((uint32_t)v458 - 192) << 8) + (uint64_t)*(uint8_t *)a1;
                                a1 = v86 + 5;
                            }
                            v456 = v456 + v459;
                        }
                        if ((int64_t)v456 >= (int64_t)(v2 - (uint64_t)v441)) goto L_b259;
                        if (v456 <= 7) {
                            memmove(v441, v457, v456) /* likely */;
                            v141 = local_f8;
                            v2 = local_f0;
                            a3 = v441 + v456;
                            continue;
                        }
                        *(uint64_u *)v441 = *(uint64_u *)v457;
                        v460 = (uint32_t)v456 & 7;
                        v461 = v460 + (uint64_t)v441;
                        v462 = (void *)v461;
                        do {
                            *(uint64_u *)v462 = *(uint64_u *)(v457 - v461 + v460 + (uint64_t)v462);
                            v462 = v462 + 8;
                        } while ((uint64_t)v462 < (v456 & 0xfffffffffffffff8) + v461);
                        v141 = local_f8;
                        a3 = v441 + v456;
                        continue;
                    }
                    v463 = v441 - v446;
                    a1 = v86 + 2;
                    v464 = v447 + 4;
                    if ((int64_t)v464 >= (int64_t)(v2 - (uint64_t)v441)) goto L_b255;
                    if (v464 > 7) {
                        *(uint64_u *)v441 = *(uint64_u *)v463;
                        v465 = (uint32_t)v464 & 7;
                        v466 = v465 + (uint64_t)v441;
                        v467 = (void *)v466;
                        do {
                            *(uint64_u *)v467 = *(uint64_u *)(v463 - v466 + v465 + (uint64_t)v467);
                            v467 = v467 + 8;
                        } while ((uint64_t)v467 < (v464 & 0xfffffffffffffff8) + v466);
                        a3 = v441 + v464;
                        continue;
                    }
                } else {
                    v463 = v441 - v446;
                    a1 = v86 + 2;
                    v464 = v447 + 4;
                    if ((int64_t)v464 >= (int64_t)(v2 - (uint64_t)v441)) goto L_b253;
                    if (v464 >= 8) {
                        *(uint64_u *)v441 = *(uint64_u *)v463;
                        v468 = (uint32_t)v464 & 7;
                        v469 = v468 + (uint64_t)v441;
                        v470 = (void *)v469;
                        do {
                            *(uint64_u *)v470 = *(uint64_u *)(v463 - v469 + v468 + (uint64_t)v470);
                            v470 = v470 + 8;
                        } while ((uint64_t)v470 < (v464 & 0xfffffffffffffff8) + v469);
                        a3 = v441 + v464;
                        continue;
                    }
                }
                memmove(v441, v463, v464) /* likely */;
                v2 = local_f0;
                a3 = v441 + v464;
            }
        }
    L_b82:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner.inl";
        v8 = 61;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB comp safe twice\n";
        goto L_b770;
    L_b84:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner.inl";
        v8 = 61;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB comp over-read\n";
        goto L_b770;
    L_b88:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner2.inl";
        v8 = 47;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB match past end\n";
        goto L_b770;
    L_b99:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner2.inl";
        v8 = 98;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB match past end\n";
        goto L_b770;
    L_b108:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner2.inl";
        v8 = 167;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB match past end\n";
        goto L_b770;
    L_b117:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner2.inl";
        v8 = 241;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB match past end\n";
        goto L_b770;
    L_b247:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner.inl";
        v8 = 79;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB comp safe twice\n";
        goto L_b770;
    L_b249:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner.inl";
        v8 = 79;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB comp over-read\n";
        goto L_b770;
    L_b251:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner.inl";
        v8 = 66;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB decomp past end\n";
        goto L_b770;
    L_b261:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner.inl";
        v8 = 111;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB decomp past end\n";
        goto L_b770;
    L_b253:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner2.inl";
        v8 = 63;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB match past end\n";
        goto L_b770;
    L_b255:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner2.inl";
        v8 = 116;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB match past end\n";
        goto L_b770;
    L_b257:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner2.inl";
        v8 = 200;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB match past end\n";
        goto L_b770;
    L_b259:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner2.inl";
        v8 = 257;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB match past end\n";
        goto L_b770;
    L_b263:
        sub_141123260();
        v7 = *(uint64_u *)&g_142398538;
        if (v7 == 0) {
            sub_141123240();
            return 0xffffffffffffffff;
        }
        v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb_decode_inner.inl";
        v8 = 155;
        v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB decomp past end\n";
        goto L_b770;
    }
    v80 = (uint64_t)a3 == v2;
L_b766:
    if (v80) {
        v86 = a1;
        return v86 - local_f8;
    }
    sub_141123260();
    v7 = *(uint64_u *)&g_142398538;
    if (v7 == 0) {
        sub_141123240();
        return 0xffffffffffffffff;
    }
    v8 = 1654;
    v9 = (uint64_t)"OODLE ERROR : LZ corruption : LZB didn't stop at end\n";
L_b769:
    v140 = (uint64_t)"v:\\devel\\projects\\oodle2\\core\\lzb.cpp";
L_b770:
    ((fn_t)v7)(0, v140, v8, v9) /* likely */;
    sub_141123240();
    return 0xffffffffffffffff;
}
