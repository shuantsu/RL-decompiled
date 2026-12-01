/* sub_141953850 @ 0x141953850
 * 8860 bytes, 344 blocks, 2134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141953c4f sub_141969a90
 *   0x141953db4 sub_14196a5b0
 *   0x141953ed0 sub_141969a90
 *   0x141954019 sub_141969a90
 *   0x141954135 sub_14196a5b0
 *   0x141954294 sub_14196a5b0
 *   0x1419543e9 sub_141969a90
 *   0x141954505 sub_14196a5b0
 *   0x1419546ae sub_141969a90
 *   0x141954817 sub_14196a5b0
 *   0x14195493e sub_141969a90
 *   0x141954a5e sub_141969a90
 *   0x141954b6e sub_14196a5b0
 *   0x141954cd3 sub_14196a5b0
 *   0x141954e1e sub_141969a90
 *   0x141954f3e sub_14196a5b0
 *   0x1419550ee sub_141969a90
 *   0x14195525b sub_14196a5b0
 *   0x141955377 sub_141969a90
 *   0x14195549e sub_141969a90
 *   0x1419555ae sub_14196a5b0
 *   0x14195570c sub_14196a5b0
 *   0x14195585e sub_141969a90
 *   0x14195597e sub_14196a5b0
 * structure: 139 ifs, 0 switches, 28 loops, 33 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 * interface:
 *   signature: void sub_141953850(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14194c6d0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141953850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[19];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[232];
    uint64_t f0x128_64; /* pointer */
    uint8_t _pad_0x130[8];
    uint64_t f0x138_64; /* pointer */
    uint8_t _pad_0x140[8];
    uint64_t f0x148_64; /* pointer */
    uint8_t _pad_0x150[8];
    uint64_t f0x158_64; /* struct s_141969a90_0 * */
    uint64_t f0x160_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141953850_0) == 360, "");

struct s_141969a90_0; /* likely: accessed elsewhere (types.h) */

// 0x141953850 sub_141953850 (8860 bytes)
// likely: that there is no result (heuristic)
void sub_141953850(struct s_141953850_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v16, v17, v18, v51, v53, v59, v60,
        v62, v64, v66, v68, v69, v70, v71, v75, v83, v84, v85, v86, v89, v96, v98, v101, v104, v106, v107,
        v111, v122, v124, v125, v126, v127, v131, v139, v140, v141, v142, v145, v153, v154, v156, v157,
        v158, v162, v173, v178, v180, v181, v182, v186, v197, v198, v199, v200, v203, v212, v214, v218,
        v219, v221, v223, v225, v227, v228, v229, v230, v234, v242, v243, v244, v245, v248, v255, v257,
        v260, v263, v265, v266, v270, v281, v283, v284, v285, v286, v290, v298, v299, v300, v301, v304,
        v312, v313, v315, v316, v317, v321, v332, v337, v338, v339, v340, v343, v354, v355, v356, v357,
        v360, v369, v371, v375, v376, v378, v380, v382, v384, v385, v386, v387, v391, v399, v400, v401,
        v402, v405, v412, v414, v417, v420, v422, v423, v425, v436, v438, v439, v440, v441, v445, v453,
        v454, v455, v456, v459, v467, v468, v470, v471, v472, v476, v487, v492, v493, v494, v495, v497,
        v508, v509, v510, v511, v513, v520, v521, v522, v523, v524, v525, v527, v528, v529, v530, v531;
    void *v8, *v15, *v21, *v22, *v23, *v24, *v26, *v27, *v35, *v36, *v37, *v38, *v40, *v41, *v54, *v55,
        *v57, *v58, *v61, *v63, *v72, *v76, *v77, *v79, *v80, *v81, *v87, *v90, *v91, *v93, *v94, *v95,
        *v100, *v102, *v103, *v108, *v112, *v113, *v115, *v116, *v117, *v120, *v128, *v132, *v133, *v135,
        *v136, *v137, *v143, *v146, *v147, *v149, *v150, *v151, *v159, *v163, *v164, *v167, *v168, *v171,
        *v174, *v176, *v177, *v183, *v187, *v188, *v191, *v192, *v193, *v195, *v196, *v201, *v204, *v205,
        *v208, *v209, *v215, *v216, *v217, *v220, *v222, *v231, *v235, *v236, *v238, *v239, *v240, *v246,
        *v249, *v250, *v252, *v253, *v254, *v259, *v261, *v262, *v267, *v271, *v272, *v274, *v275, *v276,
        *v279, *v287, *v291, *v292, *v294, *v295, *v296, *v302, *v305, *v306, *v308, *v309, *v310, *v318,
        *v322, *v323, *v326, *v327, *v330, *v333, *v335, *v336, *v341, *v344, *v345, *v347, *v348, *v349,
        *v350, *v352, *v353, *v358, *v361, *v362, *v365, *v366, *v372, *v373, *v374, *v377, *v379, *v388,
        *v392, *v393, *v395, *v396, *v397, *v403, *v406, *v407, *v409, *v410, *v411, *v416, *v418, *v419,
        *v427, *v428, *v430, *v431, *v432, *v442, *v446, *v447, *v449, *v450, *v451, *v457, *v460, *v461,
        *v463, *v464, *v465, *v473, *v477, *v478, *v481, *v482, *v485, *v488, *v490, *v491, *v498, *v499,
        *v501, *v502, *v503, *v504, *v506, *v507, *v514, *v515, *v517, *v518, *v519, *v526;
    uint64_t v19, v20, v32, v33, v34, v43, v47, v48, v49, v56, v65, v67, v73, v78, v82, v92, v97, v99,
        v105, v109, v114, v118, v119, v121, v123, v129, v134, v138, v148, v152, v155, v160, v165, v166,
        v169, v170, v172, v175, v179, v184, v189, v190, v194, v206, v207, v210, v224, v226, v232, v237,
        v241, v251, v256, v258, v264, v268, v273, v277, v278, v280, v282, v288, v293, v297, v307, v311,
        v314, v319, v324, v325, v328, v329, v331, v334, v346, v351, v363, v364, v367, v381, v383, v389,
        v394, v398, v408, v413, v415, v421, v426, v429, v433, v434, v435, v437, v443, v448, v452, v462,
        v466, v469, v474, v479, v480, v483, v484, v486, v489, v500, v505, v516;
    float v25, v28, v29, v30, v31, v39, v42, v44, v45, v46;
    int32_t v50, v52, v74, v88, v110, v130, v144, v161, v185, v202, v211, v213, v233, v247, v269, v289,
        v303, v320, v342, v359, v368, v370, v390, v404, v424, v444, v458, v475, v496, v512;
    uint8_t local_d8[32];
    uint32_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = 0;
    shadow_2 = 0;
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)a1->f0x0_64;
    }
    shadow_0 = v2;
    local_90 = 0;
    if (v2 != 0) {
        v3 = 0;
    } else {
        v4 = 0;
        for (;;) {
            v5 = v4 + 1;
            shadow_3 = v5;
            if (v5 >= v1) {
                v3 = v5;
                v6 = 0;
                v7 = 0xffffffff;
                goto L_b8;
            }
            v8 = (void *)a1->f0x0_64;
            shadow_2 = 0;
            v9 = *(uint32_u *)(v8 + ((uint64_t)v5 << 2));
            shadow_0 = v9;
            if (v9 == 0) {
                v4 = v5;
                v2 = v9;
            } else {
                v2 = v9;
                v3 = v5;
                break;
            }
        }
    }
    v10 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v2 & v2) * 0x77cb531) >> 27 << 2));
    v11 = v2 >> ((uint8_t)v10 & 0x1f) >> 1;
    shadow_0 = v11;
    v12 = v10 + 1;
    shadow_2 = v12;
    v2 = v11;
    v6 = v12;
    v7 = (v3 << 5) + v10;
L_b8:
    if (v2 == 0) {
        for (;;) {
            v13 = v3 + 1;
            shadow_3 = v13;
            if (v13 >= v1) {
                v14 = 0xffffffff;
                goto L_b13;
            }
            v15 = (void *)a1->f0x0_64;
            shadow_2 = 0;
            v16 = *(uint32_u *)(v15 + ((uint64_t)v13 << 2));
            shadow_0 = v16;
            if (v16 == 0) {
                v3 = v13;
            } else {
                v2 = v16;
                v3 = v13;
                v6 = 0;
                break;
            }
        }
    }
    v17 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v2 & v2) * 0x77cb531) >> 27 << 2));
    v18 = v6 + v17;
    shadow_0 = v2 >> ((uint8_t)v17 & 0x1f) >> 1;
    shadow_2 = v18 + 1;
    v14 = (v3 << 5) + v18;
L_b13:
    local_94 = v14;
    if (v7 == -1) {
        return;
    }
    v19 = v7;
    v20 = *(uint64_u *)(a1->f0x38_64 + (v19 >> (a1->f0x24_8 & 0x3f) << 3)) + ((a1->f0x18_32 - 1) & v19) * 36;
    v21 = (void *)(v20 + 12);
    v22 = (void *)(v20 + 24);
    v23 = (void *)(v20 + 16);
    v24 = (void *)(v20 + 28);
    v25 = *(float_u *)v23 - *(float_u *)v24;
    v26 = (void *)(v20 + 20);
    v27 = (void *)(v20 + 32);
    v28 = *(float_u *)v26 - *(float_u *)v27;
    local_80 = as_u32(*(float_u *)v21 - *(float_u *)v22);
    v29 = *(float_u *)v21 + *(float_u *)v22;
    local_7c = as_u32(v25);
    v30 = *(float_u *)v23 + *(float_u *)v24;
    local_78 = as_u32(v28);
    v31 = *(float_u *)v26 + *(float_u *)v27;
    local_68 = as_u32(v29);
    local_64 = as_u32(v30);
    local_60 = as_u32(v31);
    v32 = 0;
    do {
        if (v14 != -1) {
            v33 = v14;
            v34 = *(uint64_u *)(a1->f0x38_64 + (v33 >> (a1->f0x24_8 & 0x3f) << 3)) + ((a1->f0x18_32 - 1) & v33) * 36;
            v35 = (void *)(v34 + 12);
            v36 = (void *)(v34 + 24);
            v37 = (void *)(v34 + 16);
            v38 = (void *)(v34 + 28);
            v39 = *(float_u *)v37 - *(float_u *)v38;
            v40 = (void *)(v34 + 20);
            v41 = (void *)(v34 + 32);
            v42 = *(float_u *)v40 - *(float_u *)v41;
            v43 = (uint64_t)local_d8 + (uint64_t)((uint32_t)(v32 - 1) & 1) * 12;
            *(float_u *)(v43 + 88) = *(float_u *)v35 - *(float_u *)v36;
            v44 = *(float_u *)v35 + *(float_u *)v36;
            *(float_u *)(v43 + 92) = v39;
            v45 = *(float_u *)v37 + *(float_u *)v38;
            *(float_u *)(v43 + 96) = v42;
            v46 = *(float_u *)v40 + *(float_u *)v41;
            *(float_u *)(v43 + 112) = v44;
            *(float_u *)(v43 + 116) = v45;
            *(float_u *)(v43 + 120) = v46;
        }
        v47 = v7;
        v48 = *(uint16_u *)(*(uint64_u *)(a1->f0x38_64 + (v47 >> (a1->f0x24_8 & 0x3f) << 3)) + ((a1->f0x18_32 - 1) & v47) * 36 + 2);
        local_88 = v32 * 3;
        v49 = (uint64_t)local_d8 + v32 * 12;
        v50 = *(uint32_u *)(v49 + 88);
        if (v50 > -1) {
            v51 = (uint32_t)v50 | 0x80000000;
        } else {
            v51 = ~v50;
        }
        v52 = *(uint32_u *)(v49 + 112);
        shadow_1 = v51;
        if (v52 > -1) {
            v53 = (uint32_t)v52 | 0x80000000;
        } else {
            v53 = ~v52;
        }
        v54 = (void *)a1->f0x160_64;
        v55 = (void *)a1->f0x128_64;
        v56 = v48 << 5;
        local_a0 = v56;
        v57 = *(ptr_u *)v54;
        v58 = v57 + v56;
        v59 = *(uint32_u *)v58;
        v60 = *(uint32_u *)(v58 + 12);
        v61 = v55 + ((uint64_t)v59 << 3);
        v62 = *(uint32_u *)v61;
        v63 = v55 + ((uint64_t)v60 << 3);
        v64 = *(uint32_u *)v63;
        local_a8 = v62;
        local_98 = v64;
        if (v51 >= v62) {
            if (v51 > v62) {
                if (v53 <= v64) {
                    if (v53 >= v64) goto L_b86;
                    v65 = v60 - 1;
                    if (v53 >= *(uint32_u *)(v55 + (v65 << 3))) goto L_b86;
                    local_b0 = *(uint64_u *)v63;
                    v66 = *(uint32_u *)(v63 + 4) & 0x7fffffff;
                    v67 = (uint64_t)v66 << 5;
                    v68 = *(uint32_u *)(v57 + v67 + 24);
                    local_b8 = v68;
                    v69 = v68;
                    v70 = v62;
                    v71 = v60;
                    do {
                        v72 = (void *)a1->f0x128_64;
                        v73 = (uint32_t)v65;
                        v74 = *(uint32_u *)(v72 + (v65 << 3) + 4);
                        v75 = (uint32_t)v74 & 0x7fffffff;
                        v76 = (void *)a1->f0x160_64;
                        if (v74 > -1) {
                            *(uint32_u *)(((uint64_t)v75 << 5) + *(uint64_u *)v76 + 12) = v71;
                        } else {
                            v77 = *(ptr_u *)v76;
                            v78 = (uint64_t)v75 << 5;
                            v79 = v77 + v78;
                            if (v69 != *(uint32_u *)(v79 + 24) && (v80 = (uint64_t)v77 + v67, ((*(uint32_u *)(v80 + 8) > *(uint32_u *)(v79 + 20)) | (*(uint32_u *)(v80 + 4) > *(uint32_u *)(v79 + 16)) | (*(uint32_u *)(v80 + 20) < *(uint32_u *)(v79 + 8)) | (*(uint32_u *)(v80 + 16) < *(uint32_u *)(v79 + 4))) != 1) && v70 <= *(uint32_u *)(v72 + ((uint64_t)*(uint32_u *)(v79 + 12) << 3))) {
                                sub_14196a5b0(a1->f0x158_64, v66, v75);
                                v70 = local_a8;
                            }
                            *(uint32_u *)(v78 + *(uint64_u *)a1->f0x160_64) = v71;
                        }
                        v81 = (void *)a1->f0x128_64;
                        *(uint64_u *)(v81 + ((uint64_t)v71 << 3)) = *(uint64_u *)(v81 + (v73 << 3));
                        v65 = (uint32_t)v65 - 1;
                        v69 = local_b8;
                        v71 = v73;
                    } while (v53 < *(uint32_u *)(a1->f0x128_64 + (v65 << 3)));
                } else {
                    v82 = v60 + 1;
                    if (v53 < *(uint32_u *)(v55 + (v82 << 3))) goto L_b86;
                    local_b0 = *(uint64_u *)v63;
                    v83 = *(uint32_u *)(v63 + 4) & 0x7fffffff;
                    v67 = (uint64_t)v83 << 5;
                    v84 = *(uint32_u *)(v57 + v67 + 24);
                    local_b8 = v84;
                    v85 = v84;
                    v86 = v60;
                    do {
                        v87 = (void *)a1->f0x128_64;
                        v73 = (uint32_t)v82;
                        v88 = *(uint32_u *)(v87 + (v82 << 3) + 4);
                        v89 = (uint32_t)v88 & 0x7fffffff;
                        v90 = (void *)a1->f0x160_64;
                        if (v88 > -1) {
                            *(uint32_u *)(((uint64_t)v89 << 5) + *(uint64_u *)v90 + 12) = v86;
                        } else {
                            v91 = *(ptr_u *)v90;
                            v92 = (uint64_t)v89 << 5;
                            v93 = v91 + v92;
                            if (v85 != *(uint32_u *)(v93 + 24) && (v94 = (uint64_t)v91 + v67, ((*(uint32_u *)(v94 + 8) > *(uint32_u *)(v93 + 20)) | (*(uint32_u *)(v94 + 4) > *(uint32_u *)(v93 + 16)) | (*(uint32_u *)(v94 + 20) < *(uint32_u *)(v93 + 8)) | (*(uint32_u *)(v94 + 16) < *(uint32_u *)(v93 + 4))) != 1) && v51 <= *(uint32_u *)(v87 + ((uint64_t)*(uint32_u *)(v93 + 12) << 3))) {
                                sub_141969a90(a1->f0x158_64, v83, v89);
                                v51 = shadow_1;
                            }
                            *(uint32_u *)(v92 + *(uint64_u *)a1->f0x160_64) = v86;
                        }
                        v95 = (void *)a1->f0x128_64;
                        *(uint64_u *)(v95 + ((uint64_t)v86 << 3)) = *(uint64_u *)(v95 + (v73 << 3));
                        v82 = (uint32_t)v82 + 1;
                        v85 = local_b8;
                        v86 = v73;
                    } while (v53 >= *(uint32_u *)(a1->f0x128_64 + (v82 << 3)));
                }
                *(uint64_u *)(a1->f0x128_64 + (v73 << 3)) = local_b0;
                *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v67 + 12) = v73;
                v56 = local_a0;
            L_b86:
                v96 = shadow_1;
                v97 = *(uint64_u *)a1->f0x160_64 + v56;
                v98 = *(uint32_u *)v97;
                v99 = v98 + 1;
                *(uint32_u *)(a1->f0x128_64 + ((uint64_t)*(uint32_u *)(v97 + 12) << 3)) = v53;
                v100 = (void *)a1->f0x128_64;
                if (v96 <= *(uint32_u *)(v100 + (v99 << 3))) {
                    v101 = v96;
                } else {
                    v102 = v100 + ((uint64_t)v98 << 3);
                    v103 = (void *)a1->f0x160_64;
                    v104 = *(uint32_u *)(v102 + 4) & 0x7fffffff;
                    v105 = (uint64_t)v104 << 5;
                    local_b0 = *(uint64_u *)v102;
                    v106 = *(uint32_u *)(*(uint64_u *)v103 + v105 + 24);
                    v107 = v98;
                    v101 = v96;
                    for (;;) {
                        v108 = (void *)a1->f0x128_64;
                        v109 = (uint32_t)v99;
                        v110 = *(uint32_u *)(v108 + (v99 << 3) + 4);
                        v111 = (uint32_t)v110 & 0x7fffffff;
                        v112 = (void *)a1->f0x160_64;
                        if (v110 < 0) {
                            *(uint32_u *)(((uint64_t)v111 << 5) + *(uint64_u *)v112) = v107;
                        } else {
                            v113 = *(ptr_u *)v112;
                            v114 = (uint64_t)v111 << 5;
                            v115 = v113 + v114;
                            if (v106 != *(uint32_u *)(v115 + 24) && (v116 = (uint64_t)v113 + v105, ((*(uint32_u *)(v116 + 8) > *(uint32_u *)(v115 + 20)) | (*(uint32_u *)(v116 + 4) > *(uint32_u *)(v115 + 16)) | (*(uint32_u *)(v116 + 20) < *(uint32_u *)(v115 + 8)) | (*(uint32_u *)(v116 + 16) < *(uint32_u *)(v115 + 4))) != 1) && local_98 >= *(uint32_u *)(v108 + ((uint64_t)*(uint32_u *)v115 << 3))) {
                                sub_14196a5b0(a1->f0x158_64, v104, v111);
                                v101 = shadow_1;
                            }
                            *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v114 + 12) = v107;
                        }
                        v117 = (void *)a1->f0x128_64;
                        v118 = v109 << 3;
                        *(uint64_u *)(v117 + ((uint64_t)v107 << 3)) = *(uint64_u *)(v117 + v118);
                        v119 = (uint32_t)v99 + 1;
                        v120 = (void *)a1->f0x128_64;
                        if (v101 > *(uint32_u *)(v120 + (v119 << 3))) {
                            v99 = v119;
                            v107 = v109;
                        } else {
                            break;
                        }
                    }
                    v56 = local_a0;
                    *(uint64_u *)(v120 + v118) = local_b0;
                    *(uint32_u *)(v105 + *(uint64_u *)a1->f0x160_64) = v99;
                }
                *(uint32_u *)(a1->f0x128_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v56) << 3)) = v101;
                goto L_b124;
            }
            if (v53 <= v64) {
                if (v53 >= v64) goto L_b123;
                v121 = v60 - 1;
                if (v53 >= *(uint32_u *)(v55 + (v121 << 3))) goto L_b123;
                local_b0 = *(uint64_u *)v63;
                v122 = *(uint32_u *)(v63 + 4) & 0x7fffffff;
                v123 = (uint64_t)v122 << 5;
                v124 = *(uint32_u *)(v57 + v123 + 24);
                shadow_1 = v124;
                v125 = v124;
                v126 = v62;
                v127 = v60;
                do {
                    v128 = (void *)a1->f0x128_64;
                    v129 = (uint32_t)v121;
                    v130 = *(uint32_u *)(v128 + (v121 << 3) + 4);
                    v131 = (uint32_t)v130 & 0x7fffffff;
                    v132 = (void *)a1->f0x160_64;
                    if (v130 > -1) {
                        *(uint32_u *)(((uint64_t)v131 << 5) + *(uint64_u *)v132 + 12) = v127;
                    } else {
                        v133 = *(ptr_u *)v132;
                        v134 = (uint64_t)v131 << 5;
                        v135 = v133 + v134;
                        if (v125 != *(uint32_u *)(v135 + 24) && (v136 = (uint64_t)v133 + v123, ((*(uint32_u *)(v136 + 8) > *(uint32_u *)(v135 + 20)) | (*(uint32_u *)(v136 + 4) > *(uint32_u *)(v135 + 16)) | (*(uint32_u *)(v136 + 20) < *(uint32_u *)(v135 + 8)) | (*(uint32_u *)(v136 + 16) < *(uint32_u *)(v135 + 4))) != 1) && v126 <= *(uint32_u *)(v128 + ((uint64_t)*(uint32_u *)(v135 + 12) << 3))) {
                            sub_14196a5b0(a1->f0x158_64, v122, v131);
                            v126 = local_a8;
                        }
                        *(uint32_u *)(v134 + *(uint64_u *)a1->f0x160_64) = v127;
                    }
                    v137 = (void *)a1->f0x128_64;
                    *(uint64_u *)(v137 + ((uint64_t)v127 << 3)) = *(uint64_u *)(v137 + (v129 << 3));
                    v121 = (uint32_t)v121 - 1;
                    v125 = shadow_1;
                    v127 = v129;
                } while (v53 < *(uint32_u *)(a1->f0x128_64 + (v121 << 3)));
            } else {
                v138 = v60 + 1;
                if (v53 < *(uint32_u *)(v55 + (v138 << 3))) goto L_b123;
                local_b0 = *(uint64_u *)v63;
                v139 = *(uint32_u *)(v63 + 4) & 0x7fffffff;
                v123 = (uint64_t)v139 << 5;
                v140 = *(uint32_u *)(v57 + v123 + 24);
                local_b8 = v140;
                v141 = v140;
                v142 = v60;
                do {
                    v143 = (void *)a1->f0x128_64;
                    v129 = (uint32_t)v138;
                    v144 = *(uint32_u *)(v143 + (v138 << 3) + 4);
                    v145 = (uint32_t)v144 & 0x7fffffff;
                    v146 = (void *)a1->f0x160_64;
                    if (v144 > -1) {
                        *(uint32_u *)(((uint64_t)v145 << 5) + *(uint64_u *)v146 + 12) = v142;
                    } else {
                        v147 = *(ptr_u *)v146;
                        v148 = (uint64_t)v145 << 5;
                        v149 = v147 + v148;
                        if (v141 != *(uint32_u *)(v149 + 24) && (v150 = (uint64_t)v147 + v123, ((*(uint32_u *)(v150 + 8) > *(uint32_u *)(v149 + 20)) | (*(uint32_u *)(v150 + 4) > *(uint32_u *)(v149 + 16)) | (*(uint32_u *)(v150 + 20) < *(uint32_u *)(v149 + 8)) | (*(uint32_u *)(v150 + 16) < *(uint32_u *)(v149 + 4))) != 1) && v51 <= *(uint32_u *)(v143 + ((uint64_t)*(uint32_u *)(v149 + 12) << 3))) {
                            sub_141969a90(a1->f0x158_64, v139, v145);
                            v51 = shadow_1;
                        }
                        *(uint32_u *)(v148 + *(uint64_u *)a1->f0x160_64) = v142;
                    }
                    v151 = (void *)a1->f0x128_64;
                    *(uint64_u *)(v151 + ((uint64_t)v142 << 3)) = *(uint64_u *)(v151 + (v129 << 3));
                    v138 = (uint32_t)v138 + 1;
                    v141 = local_b8;
                    v142 = v129;
                } while (v53 >= *(uint32_u *)(a1->f0x128_64 + (v138 << 3)));
            }
            *(uint64_u *)(a1->f0x128_64 + (v129 << 3)) = local_b0;
            *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v123 + 12) = v129;
        } else {
            v152 = v59 - 1;
            if (v51 > *(uint32_u *)(v55 + (v152 << 3))) {
                v153 = v64;
            } else {
                local_b0 = *(uint64_u *)v61;
                v154 = *(uint32_u *)(v61 + 4) & 0x7fffffff;
                v155 = (uint64_t)v154 << 5;
                v156 = *(uint32_u *)(v57 + v155 + 24);
                local_b8 = v156;
                v157 = v156;
                v158 = v59;
                for (;;) {
                    v159 = (void *)a1->f0x128_64;
                    v160 = (uint32_t)v152;
                    v161 = *(uint32_u *)(v159 + (v152 << 3) + 4);
                    v162 = (uint32_t)v161 & 0x7fffffff;
                    v163 = (void *)a1->f0x160_64;
                    if (v161 < 0) {
                        *(uint32_u *)(((uint64_t)v162 << 5) + *(uint64_u *)v163) = v158;
                    } else {
                        v164 = *(ptr_u *)v163;
                        v165 = (uint64_t)v162 << 5;
                        v166 = v165 + (uint64_t)v164;
                        if (v157 != *(uint32_u *)(v166 + 24) && (v167 = (uint64_t)v164 + v155, ((*(uint32_u *)(v167 + 8) > *(uint32_u *)(v166 + 20)) | (*(uint32_u *)(v167 + 4) > *(uint32_u *)(v166 + 16)) | (*(uint32_u *)(v167 + 20) < *(uint32_u *)(v166 + 8)) | (*(uint32_u *)(v167 + 16) < *(uint32_u *)(v166 + 4))) != 1) && v53 >= *(uint32_u *)(v159 + ((uint64_t)*(uint32_u *)v166 << 3))) {
                            sub_141969a90(a1->f0x158_64, v154, v162);
                            v51 = shadow_1;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v165 + 12) = v158;
                    }
                    v168 = (void *)a1->f0x128_64;
                    v169 = v160 << 3;
                    *(uint64_u *)(v168 + ((uint64_t)v158 << 3)) = *(uint64_u *)(v168 + v169);
                    v170 = (uint32_t)v152 - 1;
                    v171 = (void *)a1->f0x128_64;
                    if (v51 <= *(uint32_u *)(v171 + (v170 << 3))) {
                        v152 = v170;
                        v157 = local_b8;
                        v158 = v160;
                    } else {
                        break;
                    }
                }
                *(uint64_u *)(v171 + v169) = local_b0;
                v153 = local_98;
                *(uint32_u *)(v155 + *(uint64_u *)a1->f0x160_64) = v152;
                v56 = local_a0;
            }
            v172 = *(uint64_u *)a1->f0x160_64 + v56;
            v173 = *(uint32_u *)(v172 + 12);
            *(uint32_u *)(a1->f0x128_64 + ((uint64_t)*(uint32_u *)v172 << 3)) = v51;
            if (v53 >= v153) {
                if (v53 <= v153) goto L_b123;
                v174 = (void *)a1->f0x128_64;
                v175 = v173 + 1;
                if (v53 < *(uint32_u *)(v174 + (v175 << 3))) goto L_b123;
                v176 = v174 + ((uint64_t)v173 << 3);
                v177 = (void *)a1->f0x160_64;
                local_b0 = *(uint64_u *)v176;
                v178 = *(uint32_u *)(v176 + 4) & 0x7fffffff;
                v179 = (uint64_t)v178 << 5;
                v180 = *(uint32_u *)(*(uint64_u *)v177 + v179 + 24);
                local_b8 = v180;
                v181 = v180;
                v182 = v173;
                do {
                    v183 = (void *)a1->f0x128_64;
                    v184 = (uint32_t)v175;
                    v185 = *(uint32_u *)(v183 + (v175 << 3) + 4);
                    v186 = (uint32_t)v185 & 0x7fffffff;
                    v187 = (void *)a1->f0x160_64;
                    if (v185 > -1) {
                        *(uint32_u *)(((uint64_t)v186 << 5) + *(uint64_u *)v187 + 12) = v182;
                    } else {
                        v188 = *(ptr_u *)v187;
                        v189 = (uint64_t)v186 << 5;
                        v190 = v189 + (uint64_t)v188;
                        if (v181 != *(uint32_u *)(v190 + 24) && (v191 = v179 + (uint64_t)v188, ((*(uint32_u *)(v191 + 8) > *(uint32_u *)(v190 + 20)) | (*(uint32_u *)(v191 + 4) > *(uint32_u *)(v190 + 16)) | (*(uint32_u *)(v191 + 20) < *(uint32_u *)(v190 + 8)) | (*(uint32_u *)(v191 + 16) < *(uint32_u *)(v190 + 4))) != 1) && v51 <= *(uint32_u *)(v183 + ((uint64_t)*(uint32_u *)(v190 + 12) << 3))) {
                            sub_141969a90(a1->f0x158_64, v178, v186);
                            v51 = shadow_1;
                        }
                        *(uint32_u *)(v189 + *(uint64_u *)a1->f0x160_64) = v182;
                    }
                    v192 = (void *)a1->f0x128_64;
                    *(uint64_u *)(v192 + ((uint64_t)v182 << 3)) = *(uint64_u *)(v192 + (v184 << 3));
                    v175 = (uint32_t)v175 + 1;
                    v181 = local_b8;
                    v182 = v184;
                } while (v53 >= *(uint32_u *)(a1->f0x128_64 + (v175 << 3)));
            } else {
                v193 = (void *)a1->f0x128_64;
                v194 = v173 - 1;
                if (v53 >= *(uint32_u *)(v193 + (v194 << 3))) goto L_b123;
                v195 = v193 + ((uint64_t)v173 << 3);
                v196 = (void *)a1->f0x160_64;
                local_b0 = *(uint64_u *)v195;
                v197 = *(uint32_u *)(v195 + 4) & 0x7fffffff;
                v179 = (uint64_t)v197 << 5;
                v198 = *(uint32_u *)(*(uint64_u *)v196 + v179 + 24);
                shadow_1 = v198;
                v199 = v198;
                v200 = v173;
                do {
                    v201 = (void *)a1->f0x128_64;
                    v184 = (uint32_t)v194;
                    v202 = *(uint32_u *)(v201 + (v194 << 3) + 4);
                    v203 = (uint32_t)v202 & 0x7fffffff;
                    v204 = (void *)a1->f0x160_64;
                    if (v202 > -1) {
                        *(uint32_u *)(((uint64_t)v203 << 5) + *(uint64_u *)v204 + 12) = v200;
                    } else {
                        v205 = *(ptr_u *)v204;
                        v206 = (uint64_t)v203 << 5;
                        v207 = v206 + (uint64_t)v205;
                        if (v199 != *(uint32_u *)(v207 + 24) && (v208 = v179 + (uint64_t)v205, ((*(uint32_u *)(v208 + 8) > *(uint32_u *)(v207 + 20)) | (*(uint32_u *)(v208 + 4) > *(uint32_u *)(v207 + 16)) | (*(uint32_u *)(v208 + 20) < *(uint32_u *)(v207 + 8)) | (*(uint32_u *)(v208 + 16) < *(uint32_u *)(v207 + 4))) != 1) && local_a8 <= *(uint32_u *)(v201 + ((uint64_t)*(uint32_u *)(v207 + 12) << 3))) {
                            sub_14196a5b0(a1->f0x158_64, v197, v203);
                        }
                        *(uint32_u *)(v206 + *(uint64_u *)a1->f0x160_64) = v200;
                    }
                    v209 = (void *)a1->f0x128_64;
                    *(uint64_u *)(v209 + ((uint64_t)v200 << 3)) = *(uint64_u *)(v209 + (v184 << 3));
                    v194 = (uint32_t)v194 - 1;
                    v199 = shadow_1;
                    v200 = v184;
                } while (v53 < *(uint32_u *)(a1->f0x128_64 + (v194 << 3)));
            }
            *(uint64_u *)(a1->f0x128_64 + (v184 << 3)) = local_b0;
            *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v179 + 12) = v184;
        }
        v56 = local_a0;
    L_b123:
        *(uint32_u *)(a1->f0x128_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v56 + 12) << 3)) = v53;
    L_b124:
        v210 = (uint64_t)local_d8 + (local_88 << 2);
        v211 = *(uint32_u *)(v210 + 92);
        if (v211 > -1) {
            v212 = (uint32_t)v211 | 0x80000000;
        } else {
            v212 = ~v211;
        }
        v213 = *(uint32_u *)(v210 + 116);
        shadow_1 = v212;
        if (v213 > -1) {
            v214 = (uint32_t)v213 | 0x80000000;
        } else {
            v214 = ~v213;
        }
        v215 = (void *)a1->f0x138_64;
        v216 = *(ptr_u *)a1->f0x160_64;
        v217 = v216 + v56;
        v218 = *(uint32_u *)(v217 + 4);
        v219 = *(uint32_u *)(v217 + 16);
        v220 = v215 + ((uint64_t)v218 << 3);
        v221 = *(uint32_u *)v220;
        v222 = v215 + ((uint64_t)v219 << 3);
        v223 = *(uint32_u *)v222;
        local_a8 = v221;
        local_98 = v223;
        if (v212 >= v221) {
            if (v212 > v221) {
                if (v214 <= v223) {
                    if (v214 >= v223) goto L_b191;
                    v224 = v219 - 1;
                    if (v214 >= *(uint32_u *)(v215 + (v224 << 3))) goto L_b191;
                    local_b0 = *(uint64_u *)v222;
                    v225 = *(uint32_u *)(v222 + 4) & 0x7fffffff;
                    v226 = (uint64_t)v225 << 5;
                    v227 = *(uint32_u *)(v216 + v226 + 24);
                    local_b8 = v227;
                    v228 = v227;
                    v229 = v221;
                    v230 = v219;
                    do {
                        v231 = (void *)a1->f0x138_64;
                        v232 = (uint32_t)v224;
                        v233 = *(uint32_u *)(v231 + (v224 << 3) + 4);
                        v234 = (uint32_t)v233 & 0x7fffffff;
                        v235 = (void *)a1->f0x160_64;
                        if (v233 > -1) {
                            *(uint32_u *)(((uint64_t)v234 << 5) + *(uint64_u *)v235 + 16) = v230;
                        } else {
                            v236 = *(ptr_u *)v235;
                            v237 = (uint64_t)v234 << 5;
                            v238 = v236 + v237;
                            if (v228 != *(uint32_u *)(v238 + 24) && (v239 = (uint64_t)v236 + v226, ((*(uint32_u *)(v239 + 8) > *(uint32_u *)(v238 + 20)) | (*(uint32_u *)(v239 + 20) < *(uint32_u *)(v238 + 8)) | (*(uint32_u *)v239 > *(uint32_u *)(v238 + 12)) | (*(uint32_u *)(v239 + 12) < *(uint32_u *)v238)) != 1) && v229 <= *(uint32_u *)(v231 + ((uint64_t)*(uint32_u *)(v238 + 16) << 3))) {
                                sub_14196a5b0(a1->f0x158_64, v225, v234);
                                v229 = local_a8;
                            }
                            *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v237 + 4) = v230;
                        }
                        v240 = (void *)a1->f0x138_64;
                        *(uint64_u *)(v240 + ((uint64_t)v230 << 3)) = *(uint64_u *)(v240 + (v232 << 3));
                        v224 = (uint32_t)v224 - 1;
                        v228 = local_b8;
                        v230 = v232;
                    } while (v214 < *(uint32_u *)(a1->f0x138_64 + (v224 << 3)));
                } else {
                    v241 = v219 + 1;
                    if (v214 < *(uint32_u *)(v215 + (v241 << 3))) goto L_b191;
                    local_b0 = *(uint64_u *)v222;
                    v242 = *(uint32_u *)(v222 + 4) & 0x7fffffff;
                    v226 = (uint64_t)v242 << 5;
                    v243 = *(uint32_u *)(v216 + v226 + 24);
                    local_b8 = v243;
                    v244 = v243;
                    v245 = v219;
                    do {
                        v246 = (void *)a1->f0x138_64;
                        v232 = (uint32_t)v241;
                        v247 = *(uint32_u *)(v246 + (v241 << 3) + 4);
                        v248 = (uint32_t)v247 & 0x7fffffff;
                        v249 = (void *)a1->f0x160_64;
                        if (v247 > -1) {
                            *(uint32_u *)(((uint64_t)v248 << 5) + *(uint64_u *)v249 + 16) = v245;
                        } else {
                            v250 = *(ptr_u *)v249;
                            v251 = (uint64_t)v248 << 5;
                            v252 = v250 + v251;
                            if (v244 != *(uint32_u *)(v252 + 24) && (v253 = (uint64_t)v250 + v226, ((*(uint32_u *)(v253 + 8) > *(uint32_u *)(v252 + 20)) | (*(uint32_u *)(v253 + 20) < *(uint32_u *)(v252 + 8)) | (*(uint32_u *)v253 > *(uint32_u *)(v252 + 12)) | (*(uint32_u *)(v253 + 12) < *(uint32_u *)v252)) != 1) && v212 <= *(uint32_u *)(v246 + ((uint64_t)*(uint32_u *)(v252 + 16) << 3))) {
                                sub_141969a90(a1->f0x158_64, v242, v248);
                                v212 = shadow_1;
                            }
                            *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v251 + 4) = v245;
                        }
                        v254 = (void *)a1->f0x138_64;
                        *(uint64_u *)(v254 + ((uint64_t)v245 << 3)) = *(uint64_u *)(v254 + (v232 << 3));
                        v241 = (uint32_t)v241 + 1;
                        v244 = local_b8;
                        v245 = v232;
                    } while (v214 >= *(uint32_u *)(a1->f0x138_64 + (v241 << 3)));
                }
                *(uint64_u *)(a1->f0x138_64 + (v232 << 3)) = local_b0;
                *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v226 + 16) = v232;
                v56 = local_a0;
            L_b191:
                v255 = shadow_1;
                v256 = *(uint64_u *)a1->f0x160_64 + v56;
                v257 = *(uint32_u *)(v256 + 4);
                v258 = v257 + 1;
                *(uint32_u *)(a1->f0x138_64 + ((uint64_t)*(uint32_u *)(v256 + 16) << 3)) = v214;
                v259 = (void *)a1->f0x138_64;
                if (v255 <= *(uint32_u *)(v259 + (v258 << 3))) {
                    v260 = v255;
                } else {
                    v261 = v259 + ((uint64_t)v257 << 3);
                    v262 = (void *)a1->f0x160_64;
                    v263 = *(uint32_u *)(v261 + 4) & 0x7fffffff;
                    v264 = (uint64_t)v263 << 5;
                    local_b0 = *(uint64_u *)v261;
                    v265 = *(uint32_u *)(*(uint64_u *)v262 + v264 + 24);
                    v266 = v257;
                    v260 = v255;
                    for (;;) {
                        v267 = (void *)a1->f0x138_64;
                        v268 = (uint32_t)v258;
                        v269 = *(uint32_u *)(v267 + (v258 << 3) + 4);
                        v270 = (uint32_t)v269 & 0x7fffffff;
                        v271 = (void *)a1->f0x160_64;
                        if (v269 < 0) {
                            *(uint32_u *)(((uint64_t)v270 << 5) + *(uint64_u *)v271 + 4) = v266;
                        } else {
                            v272 = *(ptr_u *)v271;
                            v273 = (uint64_t)v270 << 5;
                            v274 = v272 + v273;
                            if (v265 != *(uint32_u *)(v274 + 24) && (v275 = (uint64_t)v272 + v264, ((*(uint32_u *)(v275 + 8) > *(uint32_u *)(v274 + 20)) | (*(uint32_u *)(v275 + 20) < *(uint32_u *)(v274 + 8)) | (*(uint32_u *)v275 > *(uint32_u *)(v274 + 12)) | (*(uint32_u *)(v275 + 12) < *(uint32_u *)v274)) != 1) && local_98 >= *(uint32_u *)(v267 + ((uint64_t)*(uint32_u *)(v274 + 4) << 3))) {
                                sub_14196a5b0(a1->f0x158_64, v263, v270);
                                v260 = shadow_1;
                            }
                            *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v273 + 16) = v266;
                        }
                        v276 = (void *)a1->f0x138_64;
                        v277 = v268 << 3;
                        *(uint64_u *)(v276 + ((uint64_t)v266 << 3)) = *(uint64_u *)(v276 + v277);
                        v278 = (uint32_t)v258 + 1;
                        v279 = (void *)a1->f0x138_64;
                        if (v260 > *(uint32_u *)(v279 + (v278 << 3))) {
                            v258 = v278;
                            v266 = v268;
                        } else {
                            break;
                        }
                    }
                    v56 = local_a0;
                    *(uint64_u *)(v279 + v277) = local_b0;
                    *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v264 + 4) = v258;
                }
                *(uint32_u *)(a1->f0x138_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v56 + 4) << 3)) = v260;
                goto L_b228;
            }
            if (v214 <= v223) {
                if (v214 >= v223) goto L_b227;
                v280 = v219 - 1;
                if (v214 >= *(uint32_u *)(v215 + (v280 << 3))) goto L_b227;
                local_b0 = *(uint64_u *)v222;
                v281 = *(uint32_u *)(v222 + 4) & 0x7fffffff;
                v282 = (uint64_t)v281 << 5;
                v283 = *(uint32_u *)(v216 + v282 + 24);
                shadow_1 = v283;
                v284 = v283;
                v285 = v221;
                v286 = v219;
                do {
                    v287 = (void *)a1->f0x138_64;
                    v288 = (uint32_t)v280;
                    v289 = *(uint32_u *)(v287 + (v280 << 3) + 4);
                    v290 = (uint32_t)v289 & 0x7fffffff;
                    v291 = (void *)a1->f0x160_64;
                    if (v289 > -1) {
                        *(uint32_u *)(((uint64_t)v290 << 5) + *(uint64_u *)v291 + 16) = v286;
                    } else {
                        v292 = *(ptr_u *)v291;
                        v293 = (uint64_t)v290 << 5;
                        v294 = v292 + v293;
                        if (v284 != *(uint32_u *)(v294 + 24) && (v295 = (uint64_t)v292 + v282, ((*(uint32_u *)(v295 + 8) > *(uint32_u *)(v294 + 20)) | (*(uint32_u *)(v295 + 20) < *(uint32_u *)(v294 + 8)) | (*(uint32_u *)v295 > *(uint32_u *)(v294 + 12)) | (*(uint32_u *)(v295 + 12) < *(uint32_u *)v294)) != 1) && v285 <= *(uint32_u *)(v287 + ((uint64_t)*(uint32_u *)(v294 + 16) << 3))) {
                            sub_14196a5b0(a1->f0x158_64, v281, v290);
                            v285 = local_a8;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v293 + 4) = v286;
                    }
                    v296 = (void *)a1->f0x138_64;
                    *(uint64_u *)(v296 + ((uint64_t)v286 << 3)) = *(uint64_u *)(v296 + (v288 << 3));
                    v280 = (uint32_t)v280 - 1;
                    v284 = shadow_1;
                    v286 = v288;
                } while (v214 < *(uint32_u *)(a1->f0x138_64 + (v280 << 3)));
            } else {
                v297 = v219 + 1;
                if (v214 < *(uint32_u *)(v215 + (v297 << 3))) goto L_b227;
                local_b0 = *(uint64_u *)v222;
                v298 = *(uint32_u *)(v222 + 4) & 0x7fffffff;
                v282 = (uint64_t)v298 << 5;
                v299 = *(uint32_u *)(v216 + v282 + 24);
                local_b8 = v299;
                v300 = v299;
                v301 = v219;
                do {
                    v302 = (void *)a1->f0x138_64;
                    v288 = (uint32_t)v297;
                    v303 = *(uint32_u *)(v302 + (v297 << 3) + 4);
                    v304 = (uint32_t)v303 & 0x7fffffff;
                    v305 = (void *)a1->f0x160_64;
                    if (v303 > -1) {
                        *(uint32_u *)(((uint64_t)v304 << 5) + *(uint64_u *)v305 + 16) = v301;
                    } else {
                        v306 = *(ptr_u *)v305;
                        v307 = (uint64_t)v304 << 5;
                        v308 = v306 + v307;
                        if (v300 != *(uint32_u *)(v308 + 24) && (v309 = (uint64_t)v306 + v282, ((*(uint32_u *)(v309 + 8) > *(uint32_u *)(v308 + 20)) | (*(uint32_u *)(v309 + 20) < *(uint32_u *)(v308 + 8)) | (*(uint32_u *)v309 > *(uint32_u *)(v308 + 12)) | (*(uint32_u *)(v309 + 12) < *(uint32_u *)v308)) != 1) && v212 <= *(uint32_u *)(v302 + ((uint64_t)*(uint32_u *)(v308 + 16) << 3))) {
                            sub_141969a90(a1->f0x158_64, v298, v304);
                            v212 = shadow_1;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v307 + 4) = v301;
                    }
                    v310 = (void *)a1->f0x138_64;
                    *(uint64_u *)(v310 + ((uint64_t)v301 << 3)) = *(uint64_u *)(v310 + (v288 << 3));
                    v297 = (uint32_t)v297 + 1;
                    v300 = local_b8;
                    v301 = v288;
                } while (v214 >= *(uint32_u *)(a1->f0x138_64 + (v297 << 3)));
            }
        } else {
            v311 = v218 - 1;
            if (v212 > *(uint32_u *)(v215 + (v311 << 3))) {
                v312 = v223;
            } else {
                local_b0 = *(uint64_u *)v220;
                v313 = *(uint32_u *)(v220 + 4) & 0x7fffffff;
                v314 = (uint64_t)v313 << 5;
                v315 = *(uint32_u *)(v216 + v314 + 24);
                local_b8 = v315;
                v316 = v315;
                v317 = v218;
                for (;;) {
                    v318 = (void *)a1->f0x138_64;
                    v319 = (uint32_t)v311;
                    v320 = *(uint32_u *)(v318 + (v311 << 3) + 4);
                    v321 = (uint32_t)v320 & 0x7fffffff;
                    v322 = (void *)a1->f0x160_64;
                    if (v320 < 0) {
                        *(uint32_u *)(((uint64_t)v321 << 5) + *(uint64_u *)v322 + 4) = v317;
                    } else {
                        v323 = *(ptr_u *)v322;
                        v324 = (uint64_t)v321 << 5;
                        v325 = v324 + (uint64_t)v323;
                        if (v316 != *(uint32_u *)(v325 + 24) && (v326 = (uint64_t)v323 + v314, ((*(uint32_u *)(v326 + 8) > *(uint32_u *)(v325 + 20)) | (*(uint32_u *)(v326 + 20) < *(uint32_u *)(v325 + 8)) | (*(uint32_u *)v326 > *(uint32_u *)(v325 + 12)) | (*(uint32_u *)(v326 + 12) < *(uint32_u *)v325)) != 1) && v214 >= *(uint32_u *)(v318 + ((uint64_t)*(uint32_u *)(v325 + 4) << 3))) {
                            sub_141969a90(a1->f0x158_64, v313, v321);
                            v212 = shadow_1;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v324 + 16) = v317;
                    }
                    v327 = (void *)a1->f0x138_64;
                    v328 = v319 << 3;
                    *(uint64_u *)(v327 + ((uint64_t)v317 << 3)) = *(uint64_u *)(v327 + v328);
                    v329 = (uint32_t)v311 - 1;
                    v330 = (void *)a1->f0x138_64;
                    if (v212 <= *(uint32_u *)(v330 + (v329 << 3))) {
                        v311 = v329;
                        v316 = local_b8;
                        v317 = v319;
                    } else {
                        break;
                    }
                }
                *(uint64_u *)(v330 + v328) = local_b0;
                v312 = local_98;
                *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v314 + 4) = v311;
                v56 = local_a0;
            }
            v331 = *(uint64_u *)a1->f0x160_64 + v56;
            v332 = *(uint32_u *)(v331 + 16);
            *(uint32_u *)(a1->f0x138_64 + ((uint64_t)*(uint32_u *)(v331 + 4) << 3)) = v212;
            if (v214 >= v312) {
                if (v214 <= v312) goto L_b227;
                v333 = (void *)a1->f0x138_64;
                v334 = v332 + 1;
                if (v214 < *(uint32_u *)(v333 + (v334 << 3))) goto L_b227;
                v335 = v333 + ((uint64_t)v332 << 3);
                v336 = (void *)a1->f0x160_64;
                local_b0 = *(uint64_u *)v335;
                v337 = *(uint32_u *)(v335 + 4) & 0x7fffffff;
                v282 = (uint64_t)v337 << 5;
                v338 = *(uint32_u *)(*(uint64_u *)v336 + v282 + 24);
                local_b8 = v338;
                v339 = v338;
                v340 = v332;
                do {
                    v341 = (void *)a1->f0x138_64;
                    v288 = (uint32_t)v334;
                    v342 = *(uint32_u *)(v341 + (v334 << 3) + 4);
                    v343 = (uint32_t)v342 & 0x7fffffff;
                    v344 = (void *)a1->f0x160_64;
                    if (v342 > -1) {
                        *(uint32_u *)(((uint64_t)v343 << 5) + *(uint64_u *)v344 + 16) = v340;
                    } else {
                        v345 = *(ptr_u *)v344;
                        v346 = (uint64_t)v343 << 5;
                        v347 = v345 + v346;
                        if (v339 != *(uint32_u *)(v347 + 24) && (v348 = (uint64_t)v345 + v282, ((*(uint32_u *)(v348 + 8) > *(uint32_u *)(v347 + 20)) | (*(uint32_u *)(v348 + 20) < *(uint32_u *)(v347 + 8)) | (*(uint32_u *)v348 > *(uint32_u *)(v347 + 12)) | (*(uint32_u *)(v348 + 12) < *(uint32_u *)v347)) != 1) && v212 <= *(uint32_u *)(v341 + ((uint64_t)*(uint32_u *)(v347 + 16) << 3))) {
                            sub_141969a90(a1->f0x158_64, v337, v343);
                            v212 = shadow_1;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v346 + 4) = v340;
                    }
                    v349 = (void *)a1->f0x138_64;
                    *(uint64_u *)(v349 + ((uint64_t)v340 << 3)) = *(uint64_u *)(v349 + (v288 << 3));
                    v334 = (uint32_t)v334 + 1;
                    v339 = local_b8;
                    v340 = v288;
                } while (v214 >= *(uint32_u *)(a1->f0x138_64 + (v334 << 3)));
            } else {
                v350 = (void *)a1->f0x138_64;
                v351 = v332 - 1;
                if (v214 >= *(uint32_u *)(v350 + (v351 << 3))) goto L_b227;
                v352 = v350 + ((uint64_t)v332 << 3);
                v353 = (void *)a1->f0x160_64;
                local_b0 = *(uint64_u *)v352;
                v354 = *(uint32_u *)(v352 + 4) & 0x7fffffff;
                v282 = (uint64_t)v354 << 5;
                v355 = *(uint32_u *)(*(uint64_u *)v353 + v282 + 24);
                shadow_1 = v355;
                v356 = v355;
                v357 = v332;
                do {
                    v358 = (void *)a1->f0x138_64;
                    v288 = (uint32_t)v351;
                    v359 = *(uint32_u *)(v358 + (v351 << 3) + 4);
                    v360 = (uint32_t)v359 & 0x7fffffff;
                    v361 = (void *)a1->f0x160_64;
                    if (v359 > -1) {
                        *(uint32_u *)(((uint64_t)v360 << 5) + *(uint64_u *)v361 + 16) = v357;
                    } else {
                        v362 = *(ptr_u *)v361;
                        v363 = (uint64_t)v360 << 5;
                        v364 = v363 + (uint64_t)v362;
                        if (v356 != *(uint32_u *)(v364 + 24) && (v365 = v282 + (uint64_t)v362, ((*(uint32_u *)(v365 + 8) > *(uint32_u *)(v364 + 20)) | (*(uint32_u *)(v365 + 20) < *(uint32_u *)(v364 + 8)) | (*(uint32_u *)v365 > *(uint32_u *)(v364 + 12)) | (*(uint32_u *)(v365 + 12) < *(uint32_u *)v364)) != 1) && local_a8 <= *(uint32_u *)(v358 + ((uint64_t)*(uint32_u *)(v364 + 16) << 3))) {
                            sub_14196a5b0(a1->f0x158_64, v354, v360);
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v363 + 4) = v357;
                    }
                    v366 = (void *)a1->f0x138_64;
                    *(uint64_u *)(v366 + ((uint64_t)v357 << 3)) = *(uint64_u *)(v366 + (v288 << 3));
                    v351 = (uint32_t)v351 - 1;
                    v356 = shadow_1;
                    v357 = v288;
                } while (v214 < *(uint32_u *)(a1->f0x138_64 + (v351 << 3)));
            }
        }
        *(uint64_u *)(a1->f0x138_64 + (v288 << 3)) = local_b0;
        *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v282 + 16) = v288;
        v56 = local_a0;
    L_b227:
        *(uint32_u *)(a1->f0x138_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v56 + 16) << 3)) = v214;
    L_b228:
        v367 = (uint64_t)local_d8 + (local_88 << 2);
        v368 = *(uint32_u *)(v367 + 96);
        if (v368 > -1) {
            v369 = (uint32_t)v368 | 0x80000000;
        } else {
            v369 = ~v368;
        }
        v370 = *(uint32_u *)(v367 + 120);
        shadow_1 = v369;
        if (v370 > -1) {
            v371 = (uint32_t)v370 | 0x80000000;
        } else {
            v371 = ~v370;
        }
        v372 = (void *)a1->f0x148_64;
        v373 = *(ptr_u *)a1->f0x160_64;
        v374 = v373 + v56;
        v375 = *(uint32_u *)(v374 + 8);
        v376 = *(uint32_u *)(v374 + 20);
        v377 = v372 + ((uint64_t)v375 << 3);
        v378 = *(uint32_u *)v377;
        v379 = v372 + ((uint64_t)v376 << 3);
        v380 = *(uint32_u *)v379;
        local_a8 = v378;
        local_98 = v380;
        if (v369 >= v378) {
            if (v369 > v378) {
                if (v371 <= v380) {
                    if (v371 >= v380) goto L_b295;
                    v381 = v376 - 1;
                    if (v371 >= *(uint32_u *)(v372 + (v381 << 3))) goto L_b295;
                    local_b0 = *(uint64_u *)v379;
                    v382 = *(uint32_u *)(v379 + 4) & 0x7fffffff;
                    v383 = (uint64_t)v382 << 5;
                    v384 = *(uint32_u *)(v373 + v383 + 24);
                    local_b8 = v384;
                    v385 = v384;
                    v386 = v378;
                    v387 = v376;
                    do {
                        v388 = (void *)a1->f0x148_64;
                        v389 = (uint32_t)v381;
                        v390 = *(uint32_u *)(v388 + (v381 << 3) + 4);
                        v391 = (uint32_t)v390 & 0x7fffffff;
                        v392 = (void *)a1->f0x160_64;
                        if (v390 > -1) {
                            *(uint32_u *)(((uint64_t)v391 << 5) + *(uint64_u *)v392 + 20) = v387;
                        } else {
                            v393 = *(ptr_u *)v392;
                            v394 = (uint64_t)v391 << 5;
                            v395 = v393 + v394;
                            if (v385 != *(uint32_u *)(v395 + 24) && (v396 = (uint64_t)v393 + v383, ((*(uint32_u *)(v396 + 4) > *(uint32_u *)(v395 + 16)) | (*(uint32_u *)(v396 + 16) < *(uint32_u *)(v395 + 4)) | (*(uint32_u *)v396 > *(uint32_u *)(v395 + 12)) | (*(uint32_u *)(v396 + 12) < *(uint32_u *)v395)) != 1) && v386 <= *(uint32_u *)(v388 + ((uint64_t)*(uint32_u *)(v395 + 20) << 3))) {
                                sub_14196a5b0(a1->f0x158_64, v382, v391);
                                v386 = local_a8;
                            }
                            *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v394 + 8) = v387;
                        }
                        v397 = (void *)a1->f0x148_64;
                        *(uint64_u *)(v397 + ((uint64_t)v387 << 3)) = *(uint64_u *)(v397 + (v389 << 3));
                        v381 = (uint32_t)v381 - 1;
                        v385 = local_b8;
                        v387 = v389;
                    } while (v371 < *(uint32_u *)(a1->f0x148_64 + (v381 << 3)));
                } else {
                    v398 = v376 + 1;
                    if (v371 < *(uint32_u *)(v372 + (v398 << 3))) goto L_b295;
                    local_b0 = *(uint64_u *)v379;
                    v399 = *(uint32_u *)(v379 + 4) & 0x7fffffff;
                    v383 = (uint64_t)v399 << 5;
                    v400 = *(uint32_u *)(v373 + v383 + 24);
                    local_b8 = v400;
                    v401 = v400;
                    v402 = v376;
                    do {
                        v403 = (void *)a1->f0x148_64;
                        v389 = (uint32_t)v398;
                        v404 = *(uint32_u *)(v403 + (v398 << 3) + 4);
                        v405 = (uint32_t)v404 & 0x7fffffff;
                        v406 = (void *)a1->f0x160_64;
                        if (v404 > -1) {
                            *(uint32_u *)(((uint64_t)v405 << 5) + *(uint64_u *)v406 + 20) = v402;
                        } else {
                            v407 = *(ptr_u *)v406;
                            v408 = (uint64_t)v405 << 5;
                            v409 = v407 + v408;
                            if (v401 != *(uint32_u *)(v409 + 24) && (v410 = (uint64_t)v407 + v383, ((*(uint32_u *)(v410 + 4) > *(uint32_u *)(v409 + 16)) | (*(uint32_u *)(v410 + 16) < *(uint32_u *)(v409 + 4)) | (*(uint32_u *)v410 > *(uint32_u *)(v409 + 12)) | (*(uint32_u *)(v410 + 12) < *(uint32_u *)v409)) != 1) && v369 <= *(uint32_u *)(v403 + ((uint64_t)*(uint32_u *)(v409 + 20) << 3))) {
                                sub_141969a90(a1->f0x158_64, v399, v405);
                                v369 = shadow_1;
                            }
                            *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v408 + 8) = v402;
                        }
                        v411 = (void *)a1->f0x148_64;
                        *(uint64_u *)(v411 + ((uint64_t)v402 << 3)) = *(uint64_u *)(v411 + (v389 << 3));
                        v398 = (uint32_t)v398 + 1;
                        v401 = local_b8;
                        v402 = v389;
                    } while (v371 >= *(uint32_u *)(a1->f0x148_64 + (v398 << 3)));
                }
                *(uint64_u *)(a1->f0x148_64 + (v389 << 3)) = local_b0;
                *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v383 + 20) = v389;
                v56 = local_a0;
            L_b295:
                v412 = shadow_1;
                v413 = *(uint64_u *)a1->f0x160_64 + v56;
                v414 = *(uint32_u *)(v413 + 8);
                v415 = v414 + 1;
                *(uint32_u *)(a1->f0x148_64 + ((uint64_t)*(uint32_u *)(v413 + 20) << 3)) = v371;
                v416 = (void *)a1->f0x148_64;
                if (v412 <= *(uint32_u *)(v416 + (v415 << 3))) {
                    v417 = v412;
                } else {
                    v418 = v416 + ((uint64_t)v414 << 3);
                    v419 = (void *)a1->f0x160_64;
                    v420 = *(uint32_u *)(v418 + 4) & 0x7fffffff;
                    v421 = (uint64_t)v420 << 5;
                    local_b0 = *(uint64_u *)v418;
                    v422 = *(uint32_u *)(*(uint64_u *)v419 + v421 + 24);
                    v423 = v414;
                    v417 = v412;
                    for (;;) {
                        v424 = *(uint32_u *)(v416 + (v415 << 3) + 4);
                        v425 = (uint32_t)v424 & 0x7fffffff;
                        v426 = (uint32_t)v415;
                        v427 = (void *)a1->f0x160_64;
                        if (v424 < 0) {
                            *(uint32_u *)(((uint64_t)v425 << 5) + *(uint64_u *)v427 + 8) = v423;
                        } else {
                            v428 = *(ptr_u *)v427;
                            v429 = (uint64_t)v425 << 5;
                            v430 = v428 + v429;
                            if (v422 != *(uint32_u *)(v430 + 24) && (v431 = (uint64_t)v428 + v421, ((*(uint32_u *)(v431 + 4) > *(uint32_u *)(v430 + 16)) | (*(uint32_u *)(v431 + 16) < *(uint32_u *)(v430 + 4)) | (*(uint32_u *)v431 > *(uint32_u *)(v430 + 12)) | (*(uint32_u *)(v431 + 12) < *(uint32_u *)v430)) != 1) && local_98 >= *(uint32_u *)(v416 + ((uint64_t)*(uint32_u *)(v430 + 8) << 3))) {
                                sub_14196a5b0(a1->f0x158_64, v420, v425);
                                v417 = shadow_1;
                            }
                            *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v429 + 20) = v423;
                        }
                        v432 = (void *)a1->f0x148_64;
                        v433 = v426 << 3;
                        *(uint64_u *)(v432 + ((uint64_t)v423 << 3)) = *(uint64_u *)(v432 + v433);
                        v434 = (uint32_t)v415 + 1;
                        v416 = (void *)a1->f0x148_64;
                        if (v417 > *(uint32_u *)(v416 + (v434 << 3))) {
                            v415 = v434;
                            v423 = v426;
                        } else {
                            break;
                        }
                    }
                    v56 = local_a0;
                    *(uint64_u *)(v416 + v433) = local_b0;
                    *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v421 + 8) = v415;
                }
                *(uint32_u *)(a1->f0x148_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v56 + 8) << 3)) = v417;
                goto L_b332;
            }
            if (v371 <= v380) {
                if (v371 >= v380) goto L_b331;
                v435 = v376 - 1;
                if (v371 >= *(uint32_u *)(v372 + (v435 << 3))) goto L_b331;
                local_b0 = *(uint64_u *)v379;
                v436 = *(uint32_u *)(v379 + 4) & 0x7fffffff;
                v437 = (uint64_t)v436 << 5;
                v438 = *(uint32_u *)(v373 + v437 + 24);
                shadow_1 = v438;
                v439 = v438;
                v440 = v378;
                v441 = v376;
                do {
                    v442 = (void *)a1->f0x148_64;
                    v443 = (uint32_t)v435;
                    v444 = *(uint32_u *)(v442 + (v435 << 3) + 4);
                    v445 = (uint32_t)v444 & 0x7fffffff;
                    v446 = (void *)a1->f0x160_64;
                    if (v444 > -1) {
                        *(uint32_u *)(((uint64_t)v445 << 5) + *(uint64_u *)v446 + 20) = v441;
                    } else {
                        v447 = *(ptr_u *)v446;
                        v448 = (uint64_t)v445 << 5;
                        v449 = v447 + v448;
                        if (v439 != *(uint32_u *)(v449 + 24) && (v450 = (uint64_t)v447 + v437, ((*(uint32_u *)(v450 + 4) > *(uint32_u *)(v449 + 16)) | (*(uint32_u *)(v450 + 16) < *(uint32_u *)(v449 + 4)) | (*(uint32_u *)v450 > *(uint32_u *)(v449 + 12)) | (*(uint32_u *)(v450 + 12) < *(uint32_u *)v449)) != 1) && v440 <= *(uint32_u *)(v442 + ((uint64_t)*(uint32_u *)(v449 + 20) << 3))) {
                            sub_14196a5b0(a1->f0x158_64, v436, v445);
                            v440 = local_a8;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v448 + 8) = v441;
                    }
                    v451 = (void *)a1->f0x148_64;
                    *(uint64_u *)(v451 + ((uint64_t)v441 << 3)) = *(uint64_u *)(v451 + (v443 << 3));
                    v435 = (uint32_t)v435 - 1;
                    v439 = shadow_1;
                    v441 = v443;
                } while (v371 < *(uint32_u *)(a1->f0x148_64 + (v435 << 3)));
            } else {
                v452 = v376 + 1;
                if (v371 < *(uint32_u *)(v372 + (v452 << 3))) goto L_b331;
                local_b0 = *(uint64_u *)v379;
                v453 = *(uint32_u *)(v379 + 4) & 0x7fffffff;
                v437 = (uint64_t)v453 << 5;
                v454 = *(uint32_u *)(v373 + v437 + 24);
                local_b8 = v454;
                v455 = v454;
                v456 = v376;
                do {
                    v457 = (void *)a1->f0x148_64;
                    v443 = (uint32_t)v452;
                    v458 = *(uint32_u *)(v457 + (v452 << 3) + 4);
                    v459 = (uint32_t)v458 & 0x7fffffff;
                    v460 = (void *)a1->f0x160_64;
                    if (v458 > -1) {
                        *(uint32_u *)(((uint64_t)v459 << 5) + *(uint64_u *)v460 + 20) = v456;
                    } else {
                        v461 = *(ptr_u *)v460;
                        v462 = (uint64_t)v459 << 5;
                        v463 = v461 + v462;
                        if (v455 != *(uint32_u *)(v463 + 24) && (v464 = (uint64_t)v461 + v437, ((*(uint32_u *)(v464 + 4) > *(uint32_u *)(v463 + 16)) | (*(uint32_u *)(v464 + 16) < *(uint32_u *)(v463 + 4)) | (*(uint32_u *)v464 > *(uint32_u *)(v463 + 12)) | (*(uint32_u *)(v464 + 12) < *(uint32_u *)v463)) != 1) && v369 <= *(uint32_u *)(v457 + ((uint64_t)*(uint32_u *)(v463 + 20) << 3))) {
                            sub_141969a90(a1->f0x158_64, v453, v459);
                            v369 = shadow_1;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v462 + 8) = v456;
                    }
                    v465 = (void *)a1->f0x148_64;
                    *(uint64_u *)(v465 + ((uint64_t)v456 << 3)) = *(uint64_u *)(v465 + (v443 << 3));
                    v452 = (uint32_t)v452 + 1;
                    v455 = local_b8;
                    v456 = v443;
                } while (v371 >= *(uint32_u *)(a1->f0x148_64 + (v452 << 3)));
            }
        } else {
            v466 = v375 - 1;
            if (v369 > *(uint32_u *)(v372 + (v466 << 3))) {
                v467 = v380;
            } else {
                local_b0 = *(uint64_u *)v377;
                v468 = *(uint32_u *)(v377 + 4) & 0x7fffffff;
                v469 = (uint64_t)v468 << 5;
                v470 = *(uint32_u *)(v373 + v469 + 24);
                local_b8 = v470;
                v471 = v470;
                v472 = v375;
                for (;;) {
                    v473 = (void *)a1->f0x148_64;
                    v474 = (uint32_t)v466;
                    v475 = *(uint32_u *)(v473 + (v466 << 3) + 4);
                    v476 = (uint32_t)v475 & 0x7fffffff;
                    v477 = (void *)a1->f0x160_64;
                    if (v475 < 0) {
                        *(uint32_u *)(((uint64_t)v476 << 5) + *(uint64_u *)v477 + 8) = v472;
                    } else {
                        v478 = *(ptr_u *)v477;
                        v479 = (uint64_t)v476 << 5;
                        v480 = v479 + (uint64_t)v478;
                        if (v471 != *(uint32_u *)(v480 + 24) && (v481 = (uint64_t)v478 + v469, ((*(uint32_u *)(v481 + 4) > *(uint32_u *)(v480 + 16)) | (*(uint32_u *)(v481 + 16) < *(uint32_u *)(v480 + 4)) | (*(uint32_u *)v481 > *(uint32_u *)(v480 + 12)) | (*(uint32_u *)(v481 + 12) < *(uint32_u *)v480)) != 1) && v371 >= *(uint32_u *)(v473 + ((uint64_t)*(uint32_u *)(v480 + 8) << 3))) {
                            sub_141969a90(a1->f0x158_64, v468, v476);
                            v369 = shadow_1;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v479 + 20) = v472;
                    }
                    v482 = (void *)a1->f0x148_64;
                    v483 = v474 << 3;
                    *(uint64_u *)(v482 + ((uint64_t)v472 << 3)) = *(uint64_u *)(v482 + v483);
                    v484 = (uint32_t)v466 - 1;
                    v485 = (void *)a1->f0x148_64;
                    if (v369 <= *(uint32_u *)(v485 + (v484 << 3))) {
                        v466 = v484;
                        v471 = local_b8;
                        v472 = v474;
                    } else {
                        break;
                    }
                }
                *(uint64_u *)(v485 + v483) = local_b0;
                v467 = local_98;
                *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v469 + 8) = v466;
                v56 = local_a0;
            }
            v486 = *(uint64_u *)a1->f0x160_64 + v56;
            v487 = *(uint32_u *)(v486 + 20);
            *(uint32_u *)(a1->f0x148_64 + ((uint64_t)*(uint32_u *)(v486 + 8) << 3)) = v369;
            if (v371 >= v467) {
                if (v371 <= v467) goto L_b331;
                v488 = (void *)a1->f0x148_64;
                v489 = v487 + 1;
                if (v371 < *(uint32_u *)(v488 + (v489 << 3))) goto L_b331;
                v490 = v488 + ((uint64_t)v487 << 3);
                v491 = (void *)a1->f0x160_64;
                local_b0 = *(uint64_u *)v490;
                v492 = *(uint32_u *)(v490 + 4) & 0x7fffffff;
                v437 = (uint64_t)v492 << 5;
                v493 = *(uint32_u *)(*(uint64_u *)v491 + v437 + 24);
                local_b8 = v493;
                v494 = v493;
                v495 = v487;
                do {
                    v496 = *(uint32_u *)(v488 + (v489 << 3) + 4);
                    v497 = (uint32_t)v496 & 0x7fffffff;
                    v443 = (uint32_t)v489;
                    v498 = (void *)a1->f0x160_64;
                    if (v496 > -1) {
                        *(uint32_u *)(((uint64_t)v497 << 5) + *(uint64_u *)v498 + 20) = v495;
                    } else {
                        v499 = *(ptr_u *)v498;
                        v500 = (uint64_t)v497 << 5;
                        v501 = v499 + v500;
                        if (v494 != *(uint32_u *)(v501 + 24) && (v502 = (uint64_t)v499 + v437, ((*(uint32_u *)(v502 + 4) > *(uint32_u *)(v501 + 16)) | (*(uint32_u *)(v502 + 16) < *(uint32_u *)(v501 + 4)) | (*(uint32_u *)v502 > *(uint32_u *)(v501 + 12)) | (*(uint32_u *)(v502 + 12) < *(uint32_u *)v501)) != 1) && v369 <= *(uint32_u *)(v488 + ((uint64_t)*(uint32_u *)(v501 + 20) << 3))) {
                            sub_141969a90(a1->f0x158_64, v492, v497);
                            v369 = shadow_1;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v500 + 8) = v495;
                    }
                    v503 = (void *)a1->f0x148_64;
                    *(uint64_u *)(v503 + ((uint64_t)v495 << 3)) = *(uint64_u *)(v503 + (v443 << 3));
                    v489 = (uint32_t)v489 + 1;
                    v488 = (void *)a1->f0x148_64;
                    v494 = local_b8;
                    v495 = v443;
                } while (v371 >= *(uint32_u *)(v488 + (v489 << 3)));
            } else {
                v504 = (void *)a1->f0x148_64;
                v505 = v487 - 1;
                if (v371 >= *(uint32_u *)(v504 + (v505 << 3))) goto L_b331;
                v506 = v504 + ((uint64_t)v487 << 3);
                v507 = (void *)a1->f0x160_64;
                local_b0 = *(uint64_u *)v506;
                v508 = *(uint32_u *)(v506 + 4) & 0x7fffffff;
                v437 = (uint64_t)v508 << 5;
                v509 = *(uint32_u *)(*(uint64_u *)v507 + v437 + 24);
                shadow_1 = v509;
                v510 = v509;
                v511 = v487;
                do {
                    v512 = *(uint32_u *)(v504 + (v505 << 3) + 4);
                    v513 = (uint32_t)v512 & 0x7fffffff;
                    v443 = (uint32_t)v505;
                    v514 = (void *)a1->f0x160_64;
                    if (v512 > -1) {
                        *(uint32_u *)(((uint64_t)v513 << 5) + *(uint64_u *)v514 + 20) = v511;
                    } else {
                        v515 = *(ptr_u *)v514;
                        v516 = (uint64_t)v513 << 5;
                        v517 = v515 + v516;
                        if (v510 != *(uint32_u *)(v517 + 24) && (v518 = v437 + (uint64_t)v515, ((*(uint32_u *)(v518 + 4) > *(uint32_u *)(v517 + 16)) | (*(uint32_u *)(v518 + 16) < *(uint32_u *)(v517 + 4)) | (*(uint32_u *)v518 > *(uint32_u *)(v517 + 12)) | (*(uint32_u *)(v518 + 12) < *(uint32_u *)v517)) != 1) && local_a8 <= *(uint32_u *)(v504 + ((uint64_t)*(uint32_u *)(v517 + 20) << 3))) {
                            sub_14196a5b0(a1->f0x158_64, v508, v513);
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v516 + 8) = v511;
                    }
                    v519 = (void *)a1->f0x148_64;
                    *(uint64_u *)(v519 + ((uint64_t)v511 << 3)) = *(uint64_u *)(v519 + (v443 << 3));
                    v505 = (uint32_t)v505 - 1;
                    v504 = (void *)a1->f0x148_64;
                    v510 = shadow_1;
                    v511 = v443;
                } while (v371 < *(uint32_u *)(v504 + (v505 << 3)));
            }
        }
        *(uint64_u *)(a1->f0x148_64 + (v443 << 3)) = local_b0;
        *(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v437 + 20) = v443;
        v56 = local_a0;
    L_b331:
        *(uint32_u *)(a1->f0x148_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)a1->f0x160_64 + v56 + 20) << 3)) = v371;
    L_b332:
        v520 = shadow_0;
        v521 = local_94;
        v522 = (local_90 - 1) & 1;
        v523 = shadow_3;
        local_90 = v522;
        if (v520 == 0) {
            v524 = a1->f0x8_32;
            for (;;) {
                v525 = v523 + 1;
                shadow_3 = v525;
                if (v525 >= v524) break;
                v526 = (void *)a1->f0x0_64;
                shadow_2 = 0;
                v527 = *(uint32_u *)(v526 + ((uint64_t)v525 << 2));
                shadow_0 = v527;
                if (v527 != 0) {
                    v528 = v527;
                    v523 = v525;
                    v529 = 0;
                    goto L_b339;
                }
                v523 = v525;
            }
            v14 = 0xffffffff;
            goto continue_b340;
        }
        v528 = v520;
        v529 = shadow_2;
    L_b339:
        v530 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v528 & v528) * 0x77cb531) >> 27 << 2));
        v531 = v529 + v530;
        shadow_0 = v528 >> ((uint8_t)v530 & 0x1f) >> 1;
        shadow_2 = v531 + 1;
        v14 = (v523 << 5) + v531;
    continue_b340:
        local_94 = v14;
        v32 = v522;
        v7 = v521;
    } while (v7 != -1);
    return;
}
