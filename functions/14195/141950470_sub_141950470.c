/* sub_141950470 @ 0x141950470
 * 8870 bytes, 344 blocks, 2138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14195086f sub_141969a90
 *   0x1419509d4 sub_14196a5b0
 *   0x141950af0 sub_141969a90
 *   0x141950c39 sub_141969a90
 *   0x141950d55 sub_14196a5b0
 *   0x141950eb4 sub_14196a5b0
 *   0x141951009 sub_141969a90
 *   0x141951125 sub_14196a5b0
 *   0x1419512ce sub_141969a90
 *   0x141951437 sub_14196a5b0
 *   0x14195155e sub_141969a90
 *   0x14195167e sub_141969a90
 *   0x14195178e sub_14196a5b0
 *   0x1419518f3 sub_14196a5b0
 *   0x141951a3e sub_141969a90
 *   0x141951b5e sub_14196a5b0
 *   0x141951d0e sub_141969a90
 *   0x141951e7b sub_14196a5b0
 *   0x141951f97 sub_141969a90
 *   0x1419520be sub_141969a90
 *   0x1419521ce sub_14196a5b0
 *   0x14195232c sub_14196a5b0
 *   0x14195247e sub_141969a90
 *   0x14195259e sub_14196a5b0
 * structure: 139 ifs, 0 switches, 28 loops, 33 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420a35a0 g_1420a35a0 read|addr|indexed 4
 * interface:
 *   signature: void sub_141950470(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141950470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141950470_32 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[19];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[200];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* pointer */
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64; /* pointer */
    uint8_t _pad_0x130[8];
    uint64_t f0x138_64; /* struct s_141969a90_0 * */
    uint64_t f0x140_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141950470_0) == 328, "");

struct s_141950470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8888];
    uint64_t f0x22b8_64; /* pointer */
    uint32_t f0x22c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141950470_32) == 8900, "");

struct s_141969a90_0; /* likely: accessed elsewhere (types.h) */

struct s_141950470_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141950470_33) == 12, "");

// 0x141950470 sub_141950470 (8870 bytes)
// likely: that there is no result (heuristic)
void sub_141950470(struct s_141950470_0 *a1)
{
    struct s_141950470_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v17, v18, v19, v52, v54, v60, v61,
        v63, v65, v67, v69, v70, v71, v72, v76, v84, v85, v86, v87, v90, v97, v99, v102, v105, v107, v108,
        v112, v123, v125, v126, v127, v128, v132, v140, v141, v142, v143, v146, v154, v155, v157, v158,
        v159, v163, v174, v179, v181, v182, v183, v187, v198, v199, v200, v201, v204, v213, v215, v219,
        v220, v222, v224, v226, v228, v229, v230, v231, v235, v243, v244, v245, v246, v249, v256, v258,
        v261, v264, v266, v267, v271, v282, v284, v285, v286, v287, v291, v299, v300, v301, v302, v305,
        v313, v314, v316, v317, v318, v322, v333, v338, v339, v340, v341, v344, v355, v356, v357, v358,
        v361, v370, v372, v376, v377, v379, v381, v383, v385, v386, v387, v388, v392, v400, v401, v402,
        v403, v406, v413, v415, v418, v421, v423, v424, v426, v437, v439, v440, v441, v442, v446, v454,
        v455, v456, v457, v460, v468, v469, v471, v472, v473, v477, v488, v493, v494, v495, v496, v498,
        v509, v510, v511, v512, v514, v521, v522, v523, v524, v526, v527, v529, v530, v531, v532, v533;
    void *v9, *v16, *v22, *v23, *v24, *v25, *v27, *v28, *v36, *v37, *v38, *v39, *v41, *v42, *v55, *v56,
        *v58, *v59, *v62, *v64, *v73, *v77, *v78, *v80, *v81, *v82, *v88, *v91, *v92, *v94, *v95, *v96,
        *v101, *v103, *v104, *v109, *v113, *v114, *v116, *v117, *v118, *v121, *v129, *v133, *v134, *v136,
        *v137, *v138, *v144, *v147, *v148, *v150, *v151, *v152, *v160, *v164, *v165, *v168, *v169, *v172,
        *v175, *v177, *v178, *v184, *v188, *v189, *v192, *v193, *v194, *v196, *v197, *v202, *v205, *v206,
        *v209, *v210, *v216, *v217, *v218, *v221, *v223, *v232, *v236, *v237, *v239, *v240, *v241, *v247,
        *v250, *v251, *v253, *v254, *v255, *v260, *v262, *v263, *v268, *v272, *v273, *v275, *v276, *v277,
        *v280, *v288, *v292, *v293, *v295, *v296, *v297, *v303, *v306, *v307, *v309, *v310, *v311, *v319,
        *v323, *v324, *v327, *v328, *v331, *v334, *v336, *v337, *v342, *v345, *v346, *v348, *v349, *v350,
        *v351, *v353, *v354, *v359, *v362, *v363, *v366, *v367, *v373, *v374, *v375, *v378, *v380, *v389,
        *v393, *v394, *v396, *v397, *v398, *v404, *v407, *v408, *v410, *v411, *v412, *v417, *v419, *v420,
        *v428, *v429, *v431, *v432, *v433, *v443, *v447, *v448, *v450, *v451, *v452, *v458, *v461, *v462,
        *v464, *v465, *v466, *v474, *v478, *v479, *v482, *v483, *v486, *v489, *v491, *v492, *v499, *v500,
        *v502, *v503, *v504, *v505, *v507, *v508, *v515, *v516, *v518, *v519, *v520, *v528;
    uint64_t v20, v21, v33, v34, v35, v44, v48, v49, v50, v57, v66, v68, v74, v79, v83, v93, v98, v100,
        v106, v110, v115, v119, v120, v122, v124, v130, v135, v139, v149, v153, v156, v161, v166, v167,
        v170, v171, v173, v176, v180, v185, v190, v191, v195, v207, v208, v211, v225, v227, v233, v238,
        v242, v252, v257, v259, v265, v269, v274, v278, v279, v281, v283, v289, v294, v298, v308, v312,
        v315, v320, v325, v326, v329, v330, v332, v335, v347, v352, v364, v365, v368, v382, v384, v390,
        v395, v399, v409, v414, v416, v422, v427, v430, v434, v435, v436, v438, v444, v449, v453, v463,
        v467, v470, v475, v480, v481, v484, v485, v487, v490, v501, v506, v517;
    float v26, v29, v30, v31, v32, v40, v43, v45, v46, v47;
    int32_t v51, v53, v75, v89, v111, v131, v145, v162, v186, v203, v212, v214, v234, v248, v270, v290,
        v304, v321, v343, v360, v369, v371, v391, v405, v425, v445, v459, v476, v497, v513;
    struct s_141950470_33 *v525;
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
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_141950470_32 *)a1->f0x10_64;
    local_50 = (uint64_t)&v1->f0x22b8_64;
    shadow_3 = 0;
    shadow_2 = 0;
    v2 = v1->f0x22c0_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)v1->f0x22b8_64;
    }
    shadow_0 = v3;
    local_90 = 0;
    if (v3 != 0) {
        v4 = 0;
    } else {
        v5 = 0;
        for (;;) {
            v6 = v5 + 1;
            shadow_3 = v6;
            if (v6 >= v2) {
                v4 = v6;
                v7 = 0;
                v8 = 0xffffffff;
                goto L_b8;
            }
            v9 = (void *)v1->f0x22b8_64;
            shadow_2 = 0;
            v10 = *(uint32_u *)(v9 + ((uint64_t)v6 << 2));
            shadow_0 = v10;
            if (v10 == 0) {
                v5 = v6;
                v3 = v10;
            } else {
                v3 = v10;
                v4 = v6;
                break;
            }
        }
    }
    v11 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v3 & v3) * 0x77cb531) >> 27 << 2));
    v12 = v3 >> ((uint8_t)v11 & 0x1f) >> 1;
    shadow_0 = v12;
    v13 = v11 + 1;
    shadow_2 = v13;
    v3 = v12;
    v7 = v13;
    v8 = (v4 << 5) + v11;
L_b8:
    if (v3 == 0) {
        for (;;) {
            v14 = v4 + 1;
            shadow_3 = v14;
            if (v14 >= v2) {
                v15 = 0xffffffff;
                goto L_b13;
            }
            v16 = (void *)v1->f0x22b8_64;
            shadow_2 = 0;
            v17 = *(uint32_u *)(v16 + ((uint64_t)v14 << 2));
            shadow_0 = v17;
            if (v17 == 0) {
                v4 = v14;
            } else {
                v3 = v17;
                v4 = v14;
                v7 = 0;
                break;
            }
        }
    }
    v18 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v3 & v3) * 0x77cb531) >> 27 << 2));
    v19 = v7 + v18;
    shadow_0 = v3 >> ((uint8_t)v18 & 0x1f) >> 1;
    shadow_2 = v19 + 1;
    v15 = (v4 << 5) + v19;
L_b13:
    local_94 = v15;
    if (v8 == -1) {
        return;
    }
    v20 = v8;
    v21 = *(uint64_u *)(a1->f0x38_64 + (v20 >> (a1->f0x24_8 & 0x3f) << 3)) + ((a1->f0x18_32 - 1) & v20) * 72;
    v22 = (void *)(v21 + 48);
    v23 = (void *)(v21 + 60);
    v24 = (void *)(v21 + 52);
    v25 = (void *)(v21 + 64);
    v26 = *(float_u *)v24 - *(float_u *)v25;
    v27 = (void *)(v21 + 56);
    v28 = (void *)(v21 + 68);
    v29 = *(float_u *)v27 - *(float_u *)v28;
    local_80 = as_u32(*(float_u *)v22 - *(float_u *)v23);
    v30 = *(float_u *)v22 + *(float_u *)v23;
    local_7c = as_u32(v26);
    v31 = *(float_u *)v24 + *(float_u *)v25;
    local_78 = as_u32(v29);
    v32 = *(float_u *)v27 + *(float_u *)v28;
    local_68 = as_u32(v30);
    local_64 = as_u32(v31);
    local_60 = as_u32(v32);
    v33 = 0;
    do {
        if (v15 != -1) {
            v34 = v15;
            v35 = *(uint64_u *)(a1->f0x38_64 + (v34 >> (a1->f0x24_8 & 0x3f) << 3)) + ((a1->f0x18_32 - 1) & v34) * 72;
            v36 = (void *)(v35 + 48);
            v37 = (void *)(v35 + 60);
            v38 = (void *)(v35 + 52);
            v39 = (void *)(v35 + 64);
            v40 = *(float_u *)v38 - *(float_u *)v39;
            v41 = (void *)(v35 + 56);
            v42 = (void *)(v35 + 68);
            v43 = *(float_u *)v41 - *(float_u *)v42;
            v44 = (uint64_t)local_d8 + (uint64_t)((uint32_t)(v33 - 1) & 1) * 12;
            *(float_u *)(v44 + 88) = *(float_u *)v36 - *(float_u *)v37;
            v45 = *(float_u *)v36 + *(float_u *)v37;
            *(float_u *)(v44 + 92) = v40;
            v46 = *(float_u *)v38 + *(float_u *)v39;
            *(float_u *)(v44 + 96) = v43;
            v47 = *(float_u *)v41 + *(float_u *)v42;
            *(float_u *)(v44 + 112) = v45;
            *(float_u *)(v44 + 116) = v46;
            *(float_u *)(v44 + 120) = v47;
        }
        v48 = v8;
        v49 = *(uint32_u *)(*(uint64_u *)(a1->f0x38_64 + (v48 >> (a1->f0x24_8 & 0x3f) << 3)) + ((a1->f0x18_32 - 1) & v48) * 72 + 20);
        local_88 = v33 * 3;
        v50 = (uint64_t)local_d8 + v33 * 12;
        v51 = *(uint32_u *)(v50 + 88);
        if (v51 > -1) {
            v52 = (uint32_t)v51 | 0x80000000;
        } else {
            v52 = ~v51;
        }
        v53 = *(uint32_u *)(v50 + 112);
        shadow_1 = v52;
        if (v53 > -1) {
            v54 = (uint32_t)v53 | 0x80000000;
        } else {
            v54 = ~v53;
        }
        v55 = (void *)a1->f0x140_64;
        v56 = (void *)a1->f0x108_64;
        v57 = v49 << 5;
        local_a0 = v57;
        v58 = *(ptr_u *)v55;
        v59 = v58 + v57;
        v60 = *(uint32_u *)v59;
        v61 = *(uint32_u *)(v59 + 12);
        v62 = v56 + ((uint64_t)v60 << 3);
        v63 = *(uint32_u *)v62;
        v64 = v56 + ((uint64_t)v61 << 3);
        v65 = *(uint32_u *)v64;
        local_a8 = v63;
        local_98 = v65;
        if (v52 >= v63) {
            if (v52 > v63) {
                if (v54 <= v65) {
                    if (v54 >= v65) goto L_b86;
                    v66 = v61 - 1;
                    if (v54 >= *(uint32_u *)(v56 + (v66 << 3))) goto L_b86;
                    local_b0 = *(uint64_u *)v64;
                    v67 = *(uint32_u *)(v64 + 4) & 0x7fffffff;
                    v68 = (uint64_t)v67 << 5;
                    v69 = *(uint32_u *)(v58 + v68 + 24);
                    local_b8 = v69;
                    v70 = v69;
                    v71 = v63;
                    v72 = v61;
                    do {
                        v73 = (void *)a1->f0x108_64;
                        v74 = (uint32_t)v66;
                        v75 = *(uint32_u *)(v73 + (v66 << 3) + 4);
                        v76 = (uint32_t)v75 & 0x7fffffff;
                        v77 = (void *)a1->f0x140_64;
                        if (v75 > -1) {
                            *(uint32_u *)(((uint64_t)v76 << 5) + *(uint64_u *)v77 + 12) = v72;
                        } else {
                            v78 = *(ptr_u *)v77;
                            v79 = (uint64_t)v76 << 5;
                            v80 = v78 + v79;
                            if (v70 != *(uint32_u *)(v80 + 24) && (v81 = (uint64_t)v78 + v68, ((*(uint32_u *)(v81 + 8) > *(uint32_u *)(v80 + 20)) | (*(uint32_u *)(v81 + 4) > *(uint32_u *)(v80 + 16)) | (*(uint32_u *)(v81 + 20) < *(uint32_u *)(v80 + 8)) | (*(uint32_u *)(v81 + 16) < *(uint32_u *)(v80 + 4))) != 1) && v71 <= *(uint32_u *)(v73 + ((uint64_t)*(uint32_u *)(v80 + 12) << 3))) {
                                sub_14196a5b0(a1->f0x138_64, v67, v76);
                                v71 = local_a8;
                            }
                            *(uint32_u *)(v79 + *(uint64_u *)a1->f0x140_64) = v72;
                        }
                        v82 = (void *)a1->f0x108_64;
                        *(uint64_u *)(v82 + ((uint64_t)v72 << 3)) = *(uint64_u *)(v82 + (v74 << 3));
                        v66 = (uint32_t)v66 - 1;
                        v70 = local_b8;
                        v72 = v74;
                    } while (v54 < *(uint32_u *)(a1->f0x108_64 + (v66 << 3)));
                } else {
                    v83 = v61 + 1;
                    if (v54 < *(uint32_u *)(v56 + (v83 << 3))) goto L_b86;
                    local_b0 = *(uint64_u *)v64;
                    v84 = *(uint32_u *)(v64 + 4) & 0x7fffffff;
                    v68 = (uint64_t)v84 << 5;
                    v85 = *(uint32_u *)(v58 + v68 + 24);
                    local_b8 = v85;
                    v86 = v85;
                    v87 = v61;
                    do {
                        v88 = (void *)a1->f0x108_64;
                        v74 = (uint32_t)v83;
                        v89 = *(uint32_u *)(v88 + (v83 << 3) + 4);
                        v90 = (uint32_t)v89 & 0x7fffffff;
                        v91 = (void *)a1->f0x140_64;
                        if (v89 > -1) {
                            *(uint32_u *)(((uint64_t)v90 << 5) + *(uint64_u *)v91 + 12) = v87;
                        } else {
                            v92 = *(ptr_u *)v91;
                            v93 = (uint64_t)v90 << 5;
                            v94 = v92 + v93;
                            if (v86 != *(uint32_u *)(v94 + 24) && (v95 = (uint64_t)v92 + v68, ((*(uint32_u *)(v95 + 8) > *(uint32_u *)(v94 + 20)) | (*(uint32_u *)(v95 + 4) > *(uint32_u *)(v94 + 16)) | (*(uint32_u *)(v95 + 20) < *(uint32_u *)(v94 + 8)) | (*(uint32_u *)(v95 + 16) < *(uint32_u *)(v94 + 4))) != 1) && v52 <= *(uint32_u *)(v88 + ((uint64_t)*(uint32_u *)(v94 + 12) << 3))) {
                                sub_141969a90(a1->f0x138_64, v84, v90);
                                v52 = shadow_1;
                            }
                            *(uint32_u *)(v93 + *(uint64_u *)a1->f0x140_64) = v87;
                        }
                        v96 = (void *)a1->f0x108_64;
                        *(uint64_u *)(v96 + ((uint64_t)v87 << 3)) = *(uint64_u *)(v96 + (v74 << 3));
                        v83 = (uint32_t)v83 + 1;
                        v86 = local_b8;
                        v87 = v74;
                    } while (v54 >= *(uint32_u *)(a1->f0x108_64 + (v83 << 3)));
                }
                *(uint64_u *)(a1->f0x108_64 + (v74 << 3)) = local_b0;
                *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v68 + 12) = v74;
                v57 = local_a0;
            L_b86:
                v97 = shadow_1;
                v98 = *(uint64_u *)a1->f0x140_64 + v57;
                v99 = *(uint32_u *)v98;
                v100 = v99 + 1;
                *(uint32_u *)(a1->f0x108_64 + ((uint64_t)*(uint32_u *)(v98 + 12) << 3)) = v54;
                v101 = (void *)a1->f0x108_64;
                if (v97 <= *(uint32_u *)(v101 + (v100 << 3))) {
                    v102 = v97;
                } else {
                    v103 = v101 + ((uint64_t)v99 << 3);
                    v104 = (void *)a1->f0x140_64;
                    v105 = *(uint32_u *)(v103 + 4) & 0x7fffffff;
                    v106 = (uint64_t)v105 << 5;
                    local_b0 = *(uint64_u *)v103;
                    v107 = *(uint32_u *)(*(uint64_u *)v104 + v106 + 24);
                    v108 = v99;
                    v102 = v97;
                    for (;;) {
                        v109 = (void *)a1->f0x108_64;
                        v110 = (uint32_t)v100;
                        v111 = *(uint32_u *)(v109 + (v100 << 3) + 4);
                        v112 = (uint32_t)v111 & 0x7fffffff;
                        v113 = (void *)a1->f0x140_64;
                        if (v111 < 0) {
                            *(uint32_u *)(((uint64_t)v112 << 5) + *(uint64_u *)v113) = v108;
                        } else {
                            v114 = *(ptr_u *)v113;
                            v115 = (uint64_t)v112 << 5;
                            v116 = v114 + v115;
                            if (v107 != *(uint32_u *)(v116 + 24) && (v117 = (uint64_t)v114 + v106, ((*(uint32_u *)(v117 + 8) > *(uint32_u *)(v116 + 20)) | (*(uint32_u *)(v117 + 4) > *(uint32_u *)(v116 + 16)) | (*(uint32_u *)(v117 + 20) < *(uint32_u *)(v116 + 8)) | (*(uint32_u *)(v117 + 16) < *(uint32_u *)(v116 + 4))) != 1) && local_98 >= *(uint32_u *)(v109 + ((uint64_t)*(uint32_u *)v116 << 3))) {
                                sub_14196a5b0(a1->f0x138_64, v105, v112);
                                v102 = shadow_1;
                            }
                            *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v115 + 12) = v108;
                        }
                        v118 = (void *)a1->f0x108_64;
                        v119 = v110 << 3;
                        *(uint64_u *)(v118 + ((uint64_t)v108 << 3)) = *(uint64_u *)(v118 + v119);
                        v120 = (uint32_t)v100 + 1;
                        v121 = (void *)a1->f0x108_64;
                        if (v102 > *(uint32_u *)(v121 + (v120 << 3))) {
                            v100 = v120;
                            v108 = v110;
                        } else {
                            break;
                        }
                    }
                    v57 = local_a0;
                    *(uint64_u *)(v121 + v119) = local_b0;
                    *(uint32_u *)(v106 + *(uint64_u *)a1->f0x140_64) = v100;
                }
                *(uint32_u *)(a1->f0x108_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v57) << 3)) = v102;
                goto L_b124;
            }
            if (v54 <= v65) {
                if (v54 >= v65) goto L_b123;
                v122 = v61 - 1;
                if (v54 >= *(uint32_u *)(v56 + (v122 << 3))) goto L_b123;
                local_b0 = *(uint64_u *)v64;
                v123 = *(uint32_u *)(v64 + 4) & 0x7fffffff;
                v124 = (uint64_t)v123 << 5;
                v125 = *(uint32_u *)(v58 + v124 + 24);
                shadow_1 = v125;
                v126 = v125;
                v127 = v63;
                v128 = v61;
                do {
                    v129 = (void *)a1->f0x108_64;
                    v130 = (uint32_t)v122;
                    v131 = *(uint32_u *)(v129 + (v122 << 3) + 4);
                    v132 = (uint32_t)v131 & 0x7fffffff;
                    v133 = (void *)a1->f0x140_64;
                    if (v131 > -1) {
                        *(uint32_u *)(((uint64_t)v132 << 5) + *(uint64_u *)v133 + 12) = v128;
                    } else {
                        v134 = *(ptr_u *)v133;
                        v135 = (uint64_t)v132 << 5;
                        v136 = v134 + v135;
                        if (v126 != *(uint32_u *)(v136 + 24) && (v137 = (uint64_t)v134 + v124, ((*(uint32_u *)(v137 + 8) > *(uint32_u *)(v136 + 20)) | (*(uint32_u *)(v137 + 4) > *(uint32_u *)(v136 + 16)) | (*(uint32_u *)(v137 + 20) < *(uint32_u *)(v136 + 8)) | (*(uint32_u *)(v137 + 16) < *(uint32_u *)(v136 + 4))) != 1) && v127 <= *(uint32_u *)(v129 + ((uint64_t)*(uint32_u *)(v136 + 12) << 3))) {
                            sub_14196a5b0(a1->f0x138_64, v123, v132);
                            v127 = local_a8;
                        }
                        *(uint32_u *)(v135 + *(uint64_u *)a1->f0x140_64) = v128;
                    }
                    v138 = (void *)a1->f0x108_64;
                    *(uint64_u *)(v138 + ((uint64_t)v128 << 3)) = *(uint64_u *)(v138 + (v130 << 3));
                    v122 = (uint32_t)v122 - 1;
                    v126 = shadow_1;
                    v128 = v130;
                } while (v54 < *(uint32_u *)(a1->f0x108_64 + (v122 << 3)));
            } else {
                v139 = v61 + 1;
                if (v54 < *(uint32_u *)(v56 + (v139 << 3))) goto L_b123;
                local_b0 = *(uint64_u *)v64;
                v140 = *(uint32_u *)(v64 + 4) & 0x7fffffff;
                v124 = (uint64_t)v140 << 5;
                v141 = *(uint32_u *)(v58 + v124 + 24);
                local_b8 = v141;
                v142 = v141;
                v143 = v61;
                do {
                    v144 = (void *)a1->f0x108_64;
                    v130 = (uint32_t)v139;
                    v145 = *(uint32_u *)(v144 + (v139 << 3) + 4);
                    v146 = (uint32_t)v145 & 0x7fffffff;
                    v147 = (void *)a1->f0x140_64;
                    if (v145 > -1) {
                        *(uint32_u *)(((uint64_t)v146 << 5) + *(uint64_u *)v147 + 12) = v143;
                    } else {
                        v148 = *(ptr_u *)v147;
                        v149 = (uint64_t)v146 << 5;
                        v150 = v148 + v149;
                        if (v142 != *(uint32_u *)(v150 + 24) && (v151 = (uint64_t)v148 + v124, ((*(uint32_u *)(v151 + 8) > *(uint32_u *)(v150 + 20)) | (*(uint32_u *)(v151 + 4) > *(uint32_u *)(v150 + 16)) | (*(uint32_u *)(v151 + 20) < *(uint32_u *)(v150 + 8)) | (*(uint32_u *)(v151 + 16) < *(uint32_u *)(v150 + 4))) != 1) && v52 <= *(uint32_u *)(v144 + ((uint64_t)*(uint32_u *)(v150 + 12) << 3))) {
                            sub_141969a90(a1->f0x138_64, v140, v146);
                            v52 = shadow_1;
                        }
                        *(uint32_u *)(v149 + *(uint64_u *)a1->f0x140_64) = v143;
                    }
                    v152 = (void *)a1->f0x108_64;
                    *(uint64_u *)(v152 + ((uint64_t)v143 << 3)) = *(uint64_u *)(v152 + (v130 << 3));
                    v139 = (uint32_t)v139 + 1;
                    v142 = local_b8;
                    v143 = v130;
                } while (v54 >= *(uint32_u *)(a1->f0x108_64 + (v139 << 3)));
            }
            *(uint64_u *)(a1->f0x108_64 + (v130 << 3)) = local_b0;
            *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v124 + 12) = v130;
        } else {
            v153 = v60 - 1;
            if (v52 > *(uint32_u *)(v56 + (v153 << 3))) {
                v154 = v65;
            } else {
                local_b0 = *(uint64_u *)v62;
                v155 = *(uint32_u *)(v62 + 4) & 0x7fffffff;
                v156 = (uint64_t)v155 << 5;
                v157 = *(uint32_u *)(v58 + v156 + 24);
                local_b8 = v157;
                v158 = v157;
                v159 = v60;
                for (;;) {
                    v160 = (void *)a1->f0x108_64;
                    v161 = (uint32_t)v153;
                    v162 = *(uint32_u *)(v160 + (v153 << 3) + 4);
                    v163 = (uint32_t)v162 & 0x7fffffff;
                    v164 = (void *)a1->f0x140_64;
                    if (v162 < 0) {
                        *(uint32_u *)(((uint64_t)v163 << 5) + *(uint64_u *)v164) = v159;
                    } else {
                        v165 = *(ptr_u *)v164;
                        v166 = (uint64_t)v163 << 5;
                        v167 = v166 + (uint64_t)v165;
                        if (v158 != *(uint32_u *)(v167 + 24) && (v168 = (uint64_t)v165 + v156, ((*(uint32_u *)(v168 + 8) > *(uint32_u *)(v167 + 20)) | (*(uint32_u *)(v168 + 4) > *(uint32_u *)(v167 + 16)) | (*(uint32_u *)(v168 + 20) < *(uint32_u *)(v167 + 8)) | (*(uint32_u *)(v168 + 16) < *(uint32_u *)(v167 + 4))) != 1) && v54 >= *(uint32_u *)(v160 + ((uint64_t)*(uint32_u *)v167 << 3))) {
                            sub_141969a90(a1->f0x138_64, v155, v163);
                            v52 = shadow_1;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v166 + 12) = v159;
                    }
                    v169 = (void *)a1->f0x108_64;
                    v170 = v161 << 3;
                    *(uint64_u *)(v169 + ((uint64_t)v159 << 3)) = *(uint64_u *)(v169 + v170);
                    v171 = (uint32_t)v153 - 1;
                    v172 = (void *)a1->f0x108_64;
                    if (v52 <= *(uint32_u *)(v172 + (v171 << 3))) {
                        v153 = v171;
                        v158 = local_b8;
                        v159 = v161;
                    } else {
                        break;
                    }
                }
                *(uint64_u *)(v172 + v170) = local_b0;
                v154 = local_98;
                *(uint32_u *)(v156 + *(uint64_u *)a1->f0x140_64) = v153;
                v57 = local_a0;
            }
            v173 = *(uint64_u *)a1->f0x140_64 + v57;
            v174 = *(uint32_u *)(v173 + 12);
            *(uint32_u *)(a1->f0x108_64 + ((uint64_t)*(uint32_u *)v173 << 3)) = v52;
            if (v54 >= v154) {
                if (v54 <= v154) goto L_b123;
                v175 = (void *)a1->f0x108_64;
                v176 = v174 + 1;
                if (v54 < *(uint32_u *)(v175 + (v176 << 3))) goto L_b123;
                v177 = v175 + ((uint64_t)v174 << 3);
                v178 = (void *)a1->f0x140_64;
                local_b0 = *(uint64_u *)v177;
                v179 = *(uint32_u *)(v177 + 4) & 0x7fffffff;
                v180 = (uint64_t)v179 << 5;
                v181 = *(uint32_u *)(*(uint64_u *)v178 + v180 + 24);
                local_b8 = v181;
                v182 = v181;
                v183 = v174;
                do {
                    v184 = (void *)a1->f0x108_64;
                    v185 = (uint32_t)v176;
                    v186 = *(uint32_u *)(v184 + (v176 << 3) + 4);
                    v187 = (uint32_t)v186 & 0x7fffffff;
                    v188 = (void *)a1->f0x140_64;
                    if (v186 > -1) {
                        *(uint32_u *)(((uint64_t)v187 << 5) + *(uint64_u *)v188 + 12) = v183;
                    } else {
                        v189 = *(ptr_u *)v188;
                        v190 = (uint64_t)v187 << 5;
                        v191 = v190 + (uint64_t)v189;
                        if (v182 != *(uint32_u *)(v191 + 24) && (v192 = v180 + (uint64_t)v189, ((*(uint32_u *)(v192 + 8) > *(uint32_u *)(v191 + 20)) | (*(uint32_u *)(v192 + 4) > *(uint32_u *)(v191 + 16)) | (*(uint32_u *)(v192 + 20) < *(uint32_u *)(v191 + 8)) | (*(uint32_u *)(v192 + 16) < *(uint32_u *)(v191 + 4))) != 1) && v52 <= *(uint32_u *)(v184 + ((uint64_t)*(uint32_u *)(v191 + 12) << 3))) {
                            sub_141969a90(a1->f0x138_64, v179, v187);
                            v52 = shadow_1;
                        }
                        *(uint32_u *)(v190 + *(uint64_u *)a1->f0x140_64) = v183;
                    }
                    v193 = (void *)a1->f0x108_64;
                    *(uint64_u *)(v193 + ((uint64_t)v183 << 3)) = *(uint64_u *)(v193 + (v185 << 3));
                    v176 = (uint32_t)v176 + 1;
                    v182 = local_b8;
                    v183 = v185;
                } while (v54 >= *(uint32_u *)(a1->f0x108_64 + (v176 << 3)));
            } else {
                v194 = (void *)a1->f0x108_64;
                v195 = v174 - 1;
                if (v54 >= *(uint32_u *)(v194 + (v195 << 3))) goto L_b123;
                v196 = v194 + ((uint64_t)v174 << 3);
                v197 = (void *)a1->f0x140_64;
                local_b0 = *(uint64_u *)v196;
                v198 = *(uint32_u *)(v196 + 4) & 0x7fffffff;
                v180 = (uint64_t)v198 << 5;
                v199 = *(uint32_u *)(*(uint64_u *)v197 + v180 + 24);
                shadow_1 = v199;
                v200 = v199;
                v201 = v174;
                do {
                    v202 = (void *)a1->f0x108_64;
                    v185 = (uint32_t)v195;
                    v203 = *(uint32_u *)(v202 + (v195 << 3) + 4);
                    v204 = (uint32_t)v203 & 0x7fffffff;
                    v205 = (void *)a1->f0x140_64;
                    if (v203 > -1) {
                        *(uint32_u *)(((uint64_t)v204 << 5) + *(uint64_u *)v205 + 12) = v201;
                    } else {
                        v206 = *(ptr_u *)v205;
                        v207 = (uint64_t)v204 << 5;
                        v208 = v207 + (uint64_t)v206;
                        if (v200 != *(uint32_u *)(v208 + 24) && (v209 = v180 + (uint64_t)v206, ((*(uint32_u *)(v209 + 8) > *(uint32_u *)(v208 + 20)) | (*(uint32_u *)(v209 + 4) > *(uint32_u *)(v208 + 16)) | (*(uint32_u *)(v209 + 20) < *(uint32_u *)(v208 + 8)) | (*(uint32_u *)(v209 + 16) < *(uint32_u *)(v208 + 4))) != 1) && local_a8 <= *(uint32_u *)(v202 + ((uint64_t)*(uint32_u *)(v208 + 12) << 3))) {
                            sub_14196a5b0(a1->f0x138_64, v198, v204);
                        }
                        *(uint32_u *)(v207 + *(uint64_u *)a1->f0x140_64) = v201;
                    }
                    v210 = (void *)a1->f0x108_64;
                    *(uint64_u *)(v210 + ((uint64_t)v201 << 3)) = *(uint64_u *)(v210 + (v185 << 3));
                    v195 = (uint32_t)v195 - 1;
                    v200 = shadow_1;
                    v201 = v185;
                } while (v54 < *(uint32_u *)(a1->f0x108_64 + (v195 << 3)));
            }
            *(uint64_u *)(a1->f0x108_64 + (v185 << 3)) = local_b0;
            *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v180 + 12) = v185;
        }
        v57 = local_a0;
    L_b123:
        *(uint32_u *)(a1->f0x108_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v57 + 12) << 3)) = v54;
    L_b124:
        v211 = (uint64_t)local_d8 + (local_88 << 2);
        v212 = *(uint32_u *)(v211 + 92);
        if (v212 > -1) {
            v213 = (uint32_t)v212 | 0x80000000;
        } else {
            v213 = ~v212;
        }
        v214 = *(uint32_u *)(v211 + 116);
        shadow_1 = v213;
        if (v214 > -1) {
            v215 = (uint32_t)v214 | 0x80000000;
        } else {
            v215 = ~v214;
        }
        v216 = (void *)a1->f0x118_64;
        v217 = *(ptr_u *)a1->f0x140_64;
        v218 = v217 + v57;
        v219 = *(uint32_u *)(v218 + 4);
        v220 = *(uint32_u *)(v218 + 16);
        v221 = v216 + ((uint64_t)v219 << 3);
        v222 = *(uint32_u *)v221;
        v223 = v216 + ((uint64_t)v220 << 3);
        v224 = *(uint32_u *)v223;
        local_a8 = v222;
        local_98 = v224;
        if (v213 >= v222) {
            if (v213 > v222) {
                if (v215 <= v224) {
                    if (v215 >= v224) goto L_b191;
                    v225 = v220 - 1;
                    if (v215 >= *(uint32_u *)(v216 + (v225 << 3))) goto L_b191;
                    local_b0 = *(uint64_u *)v223;
                    v226 = *(uint32_u *)(v223 + 4) & 0x7fffffff;
                    v227 = (uint64_t)v226 << 5;
                    v228 = *(uint32_u *)(v217 + v227 + 24);
                    local_b8 = v228;
                    v229 = v228;
                    v230 = v222;
                    v231 = v220;
                    do {
                        v232 = (void *)a1->f0x118_64;
                        v233 = (uint32_t)v225;
                        v234 = *(uint32_u *)(v232 + (v225 << 3) + 4);
                        v235 = (uint32_t)v234 & 0x7fffffff;
                        v236 = (void *)a1->f0x140_64;
                        if (v234 > -1) {
                            *(uint32_u *)(((uint64_t)v235 << 5) + *(uint64_u *)v236 + 16) = v231;
                        } else {
                            v237 = *(ptr_u *)v236;
                            v238 = (uint64_t)v235 << 5;
                            v239 = v237 + v238;
                            if (v229 != *(uint32_u *)(v239 + 24) && (v240 = (uint64_t)v237 + v227, ((*(uint32_u *)(v240 + 8) > *(uint32_u *)(v239 + 20)) | (*(uint32_u *)(v240 + 20) < *(uint32_u *)(v239 + 8)) | (*(uint32_u *)v240 > *(uint32_u *)(v239 + 12)) | (*(uint32_u *)(v240 + 12) < *(uint32_u *)v239)) != 1) && v230 <= *(uint32_u *)(v232 + ((uint64_t)*(uint32_u *)(v239 + 16) << 3))) {
                                sub_14196a5b0(a1->f0x138_64, v226, v235);
                                v230 = local_a8;
                            }
                            *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v238 + 4) = v231;
                        }
                        v241 = (void *)a1->f0x118_64;
                        *(uint64_u *)(v241 + ((uint64_t)v231 << 3)) = *(uint64_u *)(v241 + (v233 << 3));
                        v225 = (uint32_t)v225 - 1;
                        v229 = local_b8;
                        v231 = v233;
                    } while (v215 < *(uint32_u *)(a1->f0x118_64 + (v225 << 3)));
                } else {
                    v242 = v220 + 1;
                    if (v215 < *(uint32_u *)(v216 + (v242 << 3))) goto L_b191;
                    local_b0 = *(uint64_u *)v223;
                    v243 = *(uint32_u *)(v223 + 4) & 0x7fffffff;
                    v227 = (uint64_t)v243 << 5;
                    v244 = *(uint32_u *)(v217 + v227 + 24);
                    local_b8 = v244;
                    v245 = v244;
                    v246 = v220;
                    do {
                        v247 = (void *)a1->f0x118_64;
                        v233 = (uint32_t)v242;
                        v248 = *(uint32_u *)(v247 + (v242 << 3) + 4);
                        v249 = (uint32_t)v248 & 0x7fffffff;
                        v250 = (void *)a1->f0x140_64;
                        if (v248 > -1) {
                            *(uint32_u *)(((uint64_t)v249 << 5) + *(uint64_u *)v250 + 16) = v246;
                        } else {
                            v251 = *(ptr_u *)v250;
                            v252 = (uint64_t)v249 << 5;
                            v253 = v251 + v252;
                            if (v245 != *(uint32_u *)(v253 + 24) && (v254 = (uint64_t)v251 + v227, ((*(uint32_u *)(v254 + 8) > *(uint32_u *)(v253 + 20)) | (*(uint32_u *)(v254 + 20) < *(uint32_u *)(v253 + 8)) | (*(uint32_u *)v254 > *(uint32_u *)(v253 + 12)) | (*(uint32_u *)(v254 + 12) < *(uint32_u *)v253)) != 1) && v213 <= *(uint32_u *)(v247 + ((uint64_t)*(uint32_u *)(v253 + 16) << 3))) {
                                sub_141969a90(a1->f0x138_64, v243, v249);
                                v213 = shadow_1;
                            }
                            *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v252 + 4) = v246;
                        }
                        v255 = (void *)a1->f0x118_64;
                        *(uint64_u *)(v255 + ((uint64_t)v246 << 3)) = *(uint64_u *)(v255 + (v233 << 3));
                        v242 = (uint32_t)v242 + 1;
                        v245 = local_b8;
                        v246 = v233;
                    } while (v215 >= *(uint32_u *)(a1->f0x118_64 + (v242 << 3)));
                }
                *(uint64_u *)(a1->f0x118_64 + (v233 << 3)) = local_b0;
                *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v227 + 16) = v233;
                v57 = local_a0;
            L_b191:
                v256 = shadow_1;
                v257 = *(uint64_u *)a1->f0x140_64 + v57;
                v258 = *(uint32_u *)(v257 + 4);
                v259 = v258 + 1;
                *(uint32_u *)(a1->f0x118_64 + ((uint64_t)*(uint32_u *)(v257 + 16) << 3)) = v215;
                v260 = (void *)a1->f0x118_64;
                if (v256 <= *(uint32_u *)(v260 + (v259 << 3))) {
                    v261 = v256;
                } else {
                    v262 = v260 + ((uint64_t)v258 << 3);
                    v263 = (void *)a1->f0x140_64;
                    v264 = *(uint32_u *)(v262 + 4) & 0x7fffffff;
                    v265 = (uint64_t)v264 << 5;
                    local_b0 = *(uint64_u *)v262;
                    v266 = *(uint32_u *)(*(uint64_u *)v263 + v265 + 24);
                    v267 = v258;
                    v261 = v256;
                    for (;;) {
                        v268 = (void *)a1->f0x118_64;
                        v269 = (uint32_t)v259;
                        v270 = *(uint32_u *)(v268 + (v259 << 3) + 4);
                        v271 = (uint32_t)v270 & 0x7fffffff;
                        v272 = (void *)a1->f0x140_64;
                        if (v270 < 0) {
                            *(uint32_u *)(((uint64_t)v271 << 5) + *(uint64_u *)v272 + 4) = v267;
                        } else {
                            v273 = *(ptr_u *)v272;
                            v274 = (uint64_t)v271 << 5;
                            v275 = v273 + v274;
                            if (v266 != *(uint32_u *)(v275 + 24) && (v276 = (uint64_t)v273 + v265, ((*(uint32_u *)(v276 + 8) > *(uint32_u *)(v275 + 20)) | (*(uint32_u *)(v276 + 20) < *(uint32_u *)(v275 + 8)) | (*(uint32_u *)v276 > *(uint32_u *)(v275 + 12)) | (*(uint32_u *)(v276 + 12) < *(uint32_u *)v275)) != 1) && local_98 >= *(uint32_u *)(v268 + ((uint64_t)*(uint32_u *)(v275 + 4) << 3))) {
                                sub_14196a5b0(a1->f0x138_64, v264, v271);
                                v261 = shadow_1;
                            }
                            *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v274 + 16) = v267;
                        }
                        v277 = (void *)a1->f0x118_64;
                        v278 = v269 << 3;
                        *(uint64_u *)(v277 + ((uint64_t)v267 << 3)) = *(uint64_u *)(v277 + v278);
                        v279 = (uint32_t)v259 + 1;
                        v280 = (void *)a1->f0x118_64;
                        if (v261 > *(uint32_u *)(v280 + (v279 << 3))) {
                            v259 = v279;
                            v267 = v269;
                        } else {
                            break;
                        }
                    }
                    v57 = local_a0;
                    *(uint64_u *)(v280 + v278) = local_b0;
                    *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v265 + 4) = v259;
                }
                *(uint32_u *)(a1->f0x118_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v57 + 4) << 3)) = v261;
                goto L_b228;
            }
            if (v215 <= v224) {
                if (v215 >= v224) goto L_b227;
                v281 = v220 - 1;
                if (v215 >= *(uint32_u *)(v216 + (v281 << 3))) goto L_b227;
                local_b0 = *(uint64_u *)v223;
                v282 = *(uint32_u *)(v223 + 4) & 0x7fffffff;
                v283 = (uint64_t)v282 << 5;
                v284 = *(uint32_u *)(v217 + v283 + 24);
                shadow_1 = v284;
                v285 = v284;
                v286 = v222;
                v287 = v220;
                do {
                    v288 = (void *)a1->f0x118_64;
                    v289 = (uint32_t)v281;
                    v290 = *(uint32_u *)(v288 + (v281 << 3) + 4);
                    v291 = (uint32_t)v290 & 0x7fffffff;
                    v292 = (void *)a1->f0x140_64;
                    if (v290 > -1) {
                        *(uint32_u *)(((uint64_t)v291 << 5) + *(uint64_u *)v292 + 16) = v287;
                    } else {
                        v293 = *(ptr_u *)v292;
                        v294 = (uint64_t)v291 << 5;
                        v295 = v293 + v294;
                        if (v285 != *(uint32_u *)(v295 + 24) && (v296 = (uint64_t)v293 + v283, ((*(uint32_u *)(v296 + 8) > *(uint32_u *)(v295 + 20)) | (*(uint32_u *)(v296 + 20) < *(uint32_u *)(v295 + 8)) | (*(uint32_u *)v296 > *(uint32_u *)(v295 + 12)) | (*(uint32_u *)(v296 + 12) < *(uint32_u *)v295)) != 1) && v286 <= *(uint32_u *)(v288 + ((uint64_t)*(uint32_u *)(v295 + 16) << 3))) {
                            sub_14196a5b0(a1->f0x138_64, v282, v291);
                            v286 = local_a8;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v294 + 4) = v287;
                    }
                    v297 = (void *)a1->f0x118_64;
                    *(uint64_u *)(v297 + ((uint64_t)v287 << 3)) = *(uint64_u *)(v297 + (v289 << 3));
                    v281 = (uint32_t)v281 - 1;
                    v285 = shadow_1;
                    v287 = v289;
                } while (v215 < *(uint32_u *)(a1->f0x118_64 + (v281 << 3)));
            } else {
                v298 = v220 + 1;
                if (v215 < *(uint32_u *)(v216 + (v298 << 3))) goto L_b227;
                local_b0 = *(uint64_u *)v223;
                v299 = *(uint32_u *)(v223 + 4) & 0x7fffffff;
                v283 = (uint64_t)v299 << 5;
                v300 = *(uint32_u *)(v217 + v283 + 24);
                local_b8 = v300;
                v301 = v300;
                v302 = v220;
                do {
                    v303 = (void *)a1->f0x118_64;
                    v289 = (uint32_t)v298;
                    v304 = *(uint32_u *)(v303 + (v298 << 3) + 4);
                    v305 = (uint32_t)v304 & 0x7fffffff;
                    v306 = (void *)a1->f0x140_64;
                    if (v304 > -1) {
                        *(uint32_u *)(((uint64_t)v305 << 5) + *(uint64_u *)v306 + 16) = v302;
                    } else {
                        v307 = *(ptr_u *)v306;
                        v308 = (uint64_t)v305 << 5;
                        v309 = v307 + v308;
                        if (v301 != *(uint32_u *)(v309 + 24) && (v310 = (uint64_t)v307 + v283, ((*(uint32_u *)(v310 + 8) > *(uint32_u *)(v309 + 20)) | (*(uint32_u *)(v310 + 20) < *(uint32_u *)(v309 + 8)) | (*(uint32_u *)v310 > *(uint32_u *)(v309 + 12)) | (*(uint32_u *)(v310 + 12) < *(uint32_u *)v309)) != 1) && v213 <= *(uint32_u *)(v303 + ((uint64_t)*(uint32_u *)(v309 + 16) << 3))) {
                            sub_141969a90(a1->f0x138_64, v299, v305);
                            v213 = shadow_1;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v308 + 4) = v302;
                    }
                    v311 = (void *)a1->f0x118_64;
                    *(uint64_u *)(v311 + ((uint64_t)v302 << 3)) = *(uint64_u *)(v311 + (v289 << 3));
                    v298 = (uint32_t)v298 + 1;
                    v301 = local_b8;
                    v302 = v289;
                } while (v215 >= *(uint32_u *)(a1->f0x118_64 + (v298 << 3)));
            }
        } else {
            v312 = v219 - 1;
            if (v213 > *(uint32_u *)(v216 + (v312 << 3))) {
                v313 = v224;
            } else {
                local_b0 = *(uint64_u *)v221;
                v314 = *(uint32_u *)(v221 + 4) & 0x7fffffff;
                v315 = (uint64_t)v314 << 5;
                v316 = *(uint32_u *)(v217 + v315 + 24);
                local_b8 = v316;
                v317 = v316;
                v318 = v219;
                for (;;) {
                    v319 = (void *)a1->f0x118_64;
                    v320 = (uint32_t)v312;
                    v321 = *(uint32_u *)(v319 + (v312 << 3) + 4);
                    v322 = (uint32_t)v321 & 0x7fffffff;
                    v323 = (void *)a1->f0x140_64;
                    if (v321 < 0) {
                        *(uint32_u *)(((uint64_t)v322 << 5) + *(uint64_u *)v323 + 4) = v318;
                    } else {
                        v324 = *(ptr_u *)v323;
                        v325 = (uint64_t)v322 << 5;
                        v326 = v325 + (uint64_t)v324;
                        if (v317 != *(uint32_u *)(v326 + 24) && (v327 = (uint64_t)v324 + v315, ((*(uint32_u *)(v327 + 8) > *(uint32_u *)(v326 + 20)) | (*(uint32_u *)(v327 + 20) < *(uint32_u *)(v326 + 8)) | (*(uint32_u *)v327 > *(uint32_u *)(v326 + 12)) | (*(uint32_u *)(v327 + 12) < *(uint32_u *)v326)) != 1) && v215 >= *(uint32_u *)(v319 + ((uint64_t)*(uint32_u *)(v326 + 4) << 3))) {
                            sub_141969a90(a1->f0x138_64, v314, v322);
                            v213 = shadow_1;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v325 + 16) = v318;
                    }
                    v328 = (void *)a1->f0x118_64;
                    v329 = v320 << 3;
                    *(uint64_u *)(v328 + ((uint64_t)v318 << 3)) = *(uint64_u *)(v328 + v329);
                    v330 = (uint32_t)v312 - 1;
                    v331 = (void *)a1->f0x118_64;
                    if (v213 <= *(uint32_u *)(v331 + (v330 << 3))) {
                        v312 = v330;
                        v317 = local_b8;
                        v318 = v320;
                    } else {
                        break;
                    }
                }
                *(uint64_u *)(v331 + v329) = local_b0;
                v313 = local_98;
                *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v315 + 4) = v312;
                v57 = local_a0;
            }
            v332 = *(uint64_u *)a1->f0x140_64 + v57;
            v333 = *(uint32_u *)(v332 + 16);
            *(uint32_u *)(a1->f0x118_64 + ((uint64_t)*(uint32_u *)(v332 + 4) << 3)) = v213;
            if (v215 >= v313) {
                if (v215 <= v313) goto L_b227;
                v334 = (void *)a1->f0x118_64;
                v335 = v333 + 1;
                if (v215 < *(uint32_u *)(v334 + (v335 << 3))) goto L_b227;
                v336 = v334 + ((uint64_t)v333 << 3);
                v337 = (void *)a1->f0x140_64;
                local_b0 = *(uint64_u *)v336;
                v338 = *(uint32_u *)(v336 + 4) & 0x7fffffff;
                v283 = (uint64_t)v338 << 5;
                v339 = *(uint32_u *)(*(uint64_u *)v337 + v283 + 24);
                local_b8 = v339;
                v340 = v339;
                v341 = v333;
                do {
                    v342 = (void *)a1->f0x118_64;
                    v289 = (uint32_t)v335;
                    v343 = *(uint32_u *)(v342 + (v335 << 3) + 4);
                    v344 = (uint32_t)v343 & 0x7fffffff;
                    v345 = (void *)a1->f0x140_64;
                    if (v343 > -1) {
                        *(uint32_u *)(((uint64_t)v344 << 5) + *(uint64_u *)v345 + 16) = v341;
                    } else {
                        v346 = *(ptr_u *)v345;
                        v347 = (uint64_t)v344 << 5;
                        v348 = v346 + v347;
                        if (v340 != *(uint32_u *)(v348 + 24) && (v349 = (uint64_t)v346 + v283, ((*(uint32_u *)(v349 + 8) > *(uint32_u *)(v348 + 20)) | (*(uint32_u *)(v349 + 20) < *(uint32_u *)(v348 + 8)) | (*(uint32_u *)v349 > *(uint32_u *)(v348 + 12)) | (*(uint32_u *)(v349 + 12) < *(uint32_u *)v348)) != 1) && v213 <= *(uint32_u *)(v342 + ((uint64_t)*(uint32_u *)(v348 + 16) << 3))) {
                            sub_141969a90(a1->f0x138_64, v338, v344);
                            v213 = shadow_1;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v347 + 4) = v341;
                    }
                    v350 = (void *)a1->f0x118_64;
                    *(uint64_u *)(v350 + ((uint64_t)v341 << 3)) = *(uint64_u *)(v350 + (v289 << 3));
                    v335 = (uint32_t)v335 + 1;
                    v340 = local_b8;
                    v341 = v289;
                } while (v215 >= *(uint32_u *)(a1->f0x118_64 + (v335 << 3)));
            } else {
                v351 = (void *)a1->f0x118_64;
                v352 = v333 - 1;
                if (v215 >= *(uint32_u *)(v351 + (v352 << 3))) goto L_b227;
                v353 = v351 + ((uint64_t)v333 << 3);
                v354 = (void *)a1->f0x140_64;
                local_b0 = *(uint64_u *)v353;
                v355 = *(uint32_u *)(v353 + 4) & 0x7fffffff;
                v283 = (uint64_t)v355 << 5;
                v356 = *(uint32_u *)(*(uint64_u *)v354 + v283 + 24);
                shadow_1 = v356;
                v357 = v356;
                v358 = v333;
                do {
                    v359 = (void *)a1->f0x118_64;
                    v289 = (uint32_t)v352;
                    v360 = *(uint32_u *)(v359 + (v352 << 3) + 4);
                    v361 = (uint32_t)v360 & 0x7fffffff;
                    v362 = (void *)a1->f0x140_64;
                    if (v360 > -1) {
                        *(uint32_u *)(((uint64_t)v361 << 5) + *(uint64_u *)v362 + 16) = v358;
                    } else {
                        v363 = *(ptr_u *)v362;
                        v364 = (uint64_t)v361 << 5;
                        v365 = v364 + (uint64_t)v363;
                        if (v357 != *(uint32_u *)(v365 + 24) && (v366 = v283 + (uint64_t)v363, ((*(uint32_u *)(v366 + 8) > *(uint32_u *)(v365 + 20)) | (*(uint32_u *)(v366 + 20) < *(uint32_u *)(v365 + 8)) | (*(uint32_u *)v366 > *(uint32_u *)(v365 + 12)) | (*(uint32_u *)(v366 + 12) < *(uint32_u *)v365)) != 1) && local_a8 <= *(uint32_u *)(v359 + ((uint64_t)*(uint32_u *)(v365 + 16) << 3))) {
                            sub_14196a5b0(a1->f0x138_64, v355, v361);
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v364 + 4) = v358;
                    }
                    v367 = (void *)a1->f0x118_64;
                    *(uint64_u *)(v367 + ((uint64_t)v358 << 3)) = *(uint64_u *)(v367 + (v289 << 3));
                    v352 = (uint32_t)v352 - 1;
                    v357 = shadow_1;
                    v358 = v289;
                } while (v215 < *(uint32_u *)(a1->f0x118_64 + (v352 << 3)));
            }
        }
        *(uint64_u *)(a1->f0x118_64 + (v289 << 3)) = local_b0;
        *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v283 + 16) = v289;
        v57 = local_a0;
    L_b227:
        *(uint32_u *)(a1->f0x118_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v57 + 16) << 3)) = v215;
    L_b228:
        v368 = (uint64_t)local_d8 + (local_88 << 2);
        v369 = *(uint32_u *)(v368 + 96);
        if (v369 > -1) {
            v370 = (uint32_t)v369 | 0x80000000;
        } else {
            v370 = ~v369;
        }
        v371 = *(uint32_u *)(v368 + 120);
        shadow_1 = v370;
        if (v371 > -1) {
            v372 = (uint32_t)v371 | 0x80000000;
        } else {
            v372 = ~v371;
        }
        v373 = (void *)a1->f0x128_64;
        v374 = *(ptr_u *)a1->f0x140_64;
        v375 = v374 + v57;
        v376 = *(uint32_u *)(v375 + 8);
        v377 = *(uint32_u *)(v375 + 20);
        v378 = v373 + ((uint64_t)v376 << 3);
        v379 = *(uint32_u *)v378;
        v380 = v373 + ((uint64_t)v377 << 3);
        v381 = *(uint32_u *)v380;
        local_a8 = v379;
        local_98 = v381;
        if (v370 >= v379) {
            if (v370 > v379) {
                if (v372 <= v381) {
                    if (v372 >= v381) goto L_b295;
                    v382 = v377 - 1;
                    if (v372 >= *(uint32_u *)(v373 + (v382 << 3))) goto L_b295;
                    local_b0 = *(uint64_u *)v380;
                    v383 = *(uint32_u *)(v380 + 4) & 0x7fffffff;
                    v384 = (uint64_t)v383 << 5;
                    v385 = *(uint32_u *)(v374 + v384 + 24);
                    local_b8 = v385;
                    v386 = v385;
                    v387 = v379;
                    v388 = v377;
                    do {
                        v389 = (void *)a1->f0x128_64;
                        v390 = (uint32_t)v382;
                        v391 = *(uint32_u *)(v389 + (v382 << 3) + 4);
                        v392 = (uint32_t)v391 & 0x7fffffff;
                        v393 = (void *)a1->f0x140_64;
                        if (v391 > -1) {
                            *(uint32_u *)(((uint64_t)v392 << 5) + *(uint64_u *)v393 + 20) = v388;
                        } else {
                            v394 = *(ptr_u *)v393;
                            v395 = (uint64_t)v392 << 5;
                            v396 = v394 + v395;
                            if (v386 != *(uint32_u *)(v396 + 24) && (v397 = (uint64_t)v394 + v384, ((*(uint32_u *)(v397 + 4) > *(uint32_u *)(v396 + 16)) | (*(uint32_u *)(v397 + 16) < *(uint32_u *)(v396 + 4)) | (*(uint32_u *)v397 > *(uint32_u *)(v396 + 12)) | (*(uint32_u *)(v397 + 12) < *(uint32_u *)v396)) != 1) && v387 <= *(uint32_u *)(v389 + ((uint64_t)*(uint32_u *)(v396 + 20) << 3))) {
                                sub_14196a5b0(a1->f0x138_64, v383, v392);
                                v387 = local_a8;
                            }
                            *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v395 + 8) = v388;
                        }
                        v398 = (void *)a1->f0x128_64;
                        *(uint64_u *)(v398 + ((uint64_t)v388 << 3)) = *(uint64_u *)(v398 + (v390 << 3));
                        v382 = (uint32_t)v382 - 1;
                        v386 = local_b8;
                        v388 = v390;
                    } while (v372 < *(uint32_u *)(a1->f0x128_64 + (v382 << 3)));
                } else {
                    v399 = v377 + 1;
                    if (v372 < *(uint32_u *)(v373 + (v399 << 3))) goto L_b295;
                    local_b0 = *(uint64_u *)v380;
                    v400 = *(uint32_u *)(v380 + 4) & 0x7fffffff;
                    v384 = (uint64_t)v400 << 5;
                    v401 = *(uint32_u *)(v374 + v384 + 24);
                    local_b8 = v401;
                    v402 = v401;
                    v403 = v377;
                    do {
                        v404 = (void *)a1->f0x128_64;
                        v390 = (uint32_t)v399;
                        v405 = *(uint32_u *)(v404 + (v399 << 3) + 4);
                        v406 = (uint32_t)v405 & 0x7fffffff;
                        v407 = (void *)a1->f0x140_64;
                        if (v405 > -1) {
                            *(uint32_u *)(((uint64_t)v406 << 5) + *(uint64_u *)v407 + 20) = v403;
                        } else {
                            v408 = *(ptr_u *)v407;
                            v409 = (uint64_t)v406 << 5;
                            v410 = v408 + v409;
                            if (v402 != *(uint32_u *)(v410 + 24) && (v411 = (uint64_t)v408 + v384, ((*(uint32_u *)(v411 + 4) > *(uint32_u *)(v410 + 16)) | (*(uint32_u *)(v411 + 16) < *(uint32_u *)(v410 + 4)) | (*(uint32_u *)v411 > *(uint32_u *)(v410 + 12)) | (*(uint32_u *)(v411 + 12) < *(uint32_u *)v410)) != 1) && v370 <= *(uint32_u *)(v404 + ((uint64_t)*(uint32_u *)(v410 + 20) << 3))) {
                                sub_141969a90(a1->f0x138_64, v400, v406);
                                v370 = shadow_1;
                            }
                            *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v409 + 8) = v403;
                        }
                        v412 = (void *)a1->f0x128_64;
                        *(uint64_u *)(v412 + ((uint64_t)v403 << 3)) = *(uint64_u *)(v412 + (v390 << 3));
                        v399 = (uint32_t)v399 + 1;
                        v402 = local_b8;
                        v403 = v390;
                    } while (v372 >= *(uint32_u *)(a1->f0x128_64 + (v399 << 3)));
                }
                *(uint64_u *)(a1->f0x128_64 + (v390 << 3)) = local_b0;
                *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v384 + 20) = v390;
                v57 = local_a0;
            L_b295:
                v413 = shadow_1;
                v414 = *(uint64_u *)a1->f0x140_64 + v57;
                v415 = *(uint32_u *)(v414 + 8);
                v416 = v415 + 1;
                *(uint32_u *)(a1->f0x128_64 + ((uint64_t)*(uint32_u *)(v414 + 20) << 3)) = v372;
                v417 = (void *)a1->f0x128_64;
                if (v413 <= *(uint32_u *)(v417 + (v416 << 3))) {
                    v418 = v413;
                } else {
                    v419 = v417 + ((uint64_t)v415 << 3);
                    v420 = (void *)a1->f0x140_64;
                    v421 = *(uint32_u *)(v419 + 4) & 0x7fffffff;
                    v422 = (uint64_t)v421 << 5;
                    local_b0 = *(uint64_u *)v419;
                    v423 = *(uint32_u *)(*(uint64_u *)v420 + v422 + 24);
                    v424 = v415;
                    v418 = v413;
                    for (;;) {
                        v425 = *(uint32_u *)(v417 + (v416 << 3) + 4);
                        v426 = (uint32_t)v425 & 0x7fffffff;
                        v427 = (uint32_t)v416;
                        v428 = (void *)a1->f0x140_64;
                        if (v425 < 0) {
                            *(uint32_u *)(((uint64_t)v426 << 5) + *(uint64_u *)v428 + 8) = v424;
                        } else {
                            v429 = *(ptr_u *)v428;
                            v430 = (uint64_t)v426 << 5;
                            v431 = v429 + v430;
                            if (v423 != *(uint32_u *)(v431 + 24) && (v432 = (uint64_t)v429 + v422, ((*(uint32_u *)(v432 + 4) > *(uint32_u *)(v431 + 16)) | (*(uint32_u *)(v432 + 16) < *(uint32_u *)(v431 + 4)) | (*(uint32_u *)v432 > *(uint32_u *)(v431 + 12)) | (*(uint32_u *)(v432 + 12) < *(uint32_u *)v431)) != 1) && local_98 >= *(uint32_u *)(v417 + ((uint64_t)*(uint32_u *)(v431 + 8) << 3))) {
                                sub_14196a5b0(a1->f0x138_64, v421, v426);
                                v418 = shadow_1;
                            }
                            *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v430 + 20) = v424;
                        }
                        v433 = (void *)a1->f0x128_64;
                        v434 = v427 << 3;
                        *(uint64_u *)(v433 + ((uint64_t)v424 << 3)) = *(uint64_u *)(v433 + v434);
                        v435 = (uint32_t)v416 + 1;
                        v417 = (void *)a1->f0x128_64;
                        if (v418 > *(uint32_u *)(v417 + (v435 << 3))) {
                            v416 = v435;
                            v424 = v427;
                        } else {
                            break;
                        }
                    }
                    v57 = local_a0;
                    *(uint64_u *)(v417 + v434) = local_b0;
                    *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v422 + 8) = v416;
                }
                *(uint32_u *)(a1->f0x128_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v57 + 8) << 3)) = v418;
                goto L_b332;
            }
            if (v372 <= v381) {
                if (v372 >= v381) goto L_b331;
                v436 = v377 - 1;
                if (v372 >= *(uint32_u *)(v373 + (v436 << 3))) goto L_b331;
                local_b0 = *(uint64_u *)v380;
                v437 = *(uint32_u *)(v380 + 4) & 0x7fffffff;
                v438 = (uint64_t)v437 << 5;
                v439 = *(uint32_u *)(v374 + v438 + 24);
                shadow_1 = v439;
                v440 = v439;
                v441 = v379;
                v442 = v377;
                do {
                    v443 = (void *)a1->f0x128_64;
                    v444 = (uint32_t)v436;
                    v445 = *(uint32_u *)(v443 + (v436 << 3) + 4);
                    v446 = (uint32_t)v445 & 0x7fffffff;
                    v447 = (void *)a1->f0x140_64;
                    if (v445 > -1) {
                        *(uint32_u *)(((uint64_t)v446 << 5) + *(uint64_u *)v447 + 20) = v442;
                    } else {
                        v448 = *(ptr_u *)v447;
                        v449 = (uint64_t)v446 << 5;
                        v450 = v448 + v449;
                        if (v440 != *(uint32_u *)(v450 + 24) && (v451 = (uint64_t)v448 + v438, ((*(uint32_u *)(v451 + 4) > *(uint32_u *)(v450 + 16)) | (*(uint32_u *)(v451 + 16) < *(uint32_u *)(v450 + 4)) | (*(uint32_u *)v451 > *(uint32_u *)(v450 + 12)) | (*(uint32_u *)(v451 + 12) < *(uint32_u *)v450)) != 1) && v441 <= *(uint32_u *)(v443 + ((uint64_t)*(uint32_u *)(v450 + 20) << 3))) {
                            sub_14196a5b0(a1->f0x138_64, v437, v446);
                            v441 = local_a8;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v449 + 8) = v442;
                    }
                    v452 = (void *)a1->f0x128_64;
                    *(uint64_u *)(v452 + ((uint64_t)v442 << 3)) = *(uint64_u *)(v452 + (v444 << 3));
                    v436 = (uint32_t)v436 - 1;
                    v440 = shadow_1;
                    v442 = v444;
                } while (v372 < *(uint32_u *)(a1->f0x128_64 + (v436 << 3)));
            } else {
                v453 = v377 + 1;
                if (v372 < *(uint32_u *)(v373 + (v453 << 3))) goto L_b331;
                local_b0 = *(uint64_u *)v380;
                v454 = *(uint32_u *)(v380 + 4) & 0x7fffffff;
                v438 = (uint64_t)v454 << 5;
                v455 = *(uint32_u *)(v374 + v438 + 24);
                local_b8 = v455;
                v456 = v455;
                v457 = v377;
                do {
                    v458 = (void *)a1->f0x128_64;
                    v444 = (uint32_t)v453;
                    v459 = *(uint32_u *)(v458 + (v453 << 3) + 4);
                    v460 = (uint32_t)v459 & 0x7fffffff;
                    v461 = (void *)a1->f0x140_64;
                    if (v459 > -1) {
                        *(uint32_u *)(((uint64_t)v460 << 5) + *(uint64_u *)v461 + 20) = v457;
                    } else {
                        v462 = *(ptr_u *)v461;
                        v463 = (uint64_t)v460 << 5;
                        v464 = v462 + v463;
                        if (v456 != *(uint32_u *)(v464 + 24) && (v465 = (uint64_t)v462 + v438, ((*(uint32_u *)(v465 + 4) > *(uint32_u *)(v464 + 16)) | (*(uint32_u *)(v465 + 16) < *(uint32_u *)(v464 + 4)) | (*(uint32_u *)v465 > *(uint32_u *)(v464 + 12)) | (*(uint32_u *)(v465 + 12) < *(uint32_u *)v464)) != 1) && v370 <= *(uint32_u *)(v458 + ((uint64_t)*(uint32_u *)(v464 + 20) << 3))) {
                            sub_141969a90(a1->f0x138_64, v454, v460);
                            v370 = shadow_1;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v463 + 8) = v457;
                    }
                    v466 = (void *)a1->f0x128_64;
                    *(uint64_u *)(v466 + ((uint64_t)v457 << 3)) = *(uint64_u *)(v466 + (v444 << 3));
                    v453 = (uint32_t)v453 + 1;
                    v456 = local_b8;
                    v457 = v444;
                } while (v372 >= *(uint32_u *)(a1->f0x128_64 + (v453 << 3)));
            }
        } else {
            v467 = v376 - 1;
            if (v370 > *(uint32_u *)(v373 + (v467 << 3))) {
                v468 = v381;
            } else {
                local_b0 = *(uint64_u *)v378;
                v469 = *(uint32_u *)(v378 + 4) & 0x7fffffff;
                v470 = (uint64_t)v469 << 5;
                v471 = *(uint32_u *)(v374 + v470 + 24);
                local_b8 = v471;
                v472 = v471;
                v473 = v376;
                for (;;) {
                    v474 = (void *)a1->f0x128_64;
                    v475 = (uint32_t)v467;
                    v476 = *(uint32_u *)(v474 + (v467 << 3) + 4);
                    v477 = (uint32_t)v476 & 0x7fffffff;
                    v478 = (void *)a1->f0x140_64;
                    if (v476 < 0) {
                        *(uint32_u *)(((uint64_t)v477 << 5) + *(uint64_u *)v478 + 8) = v473;
                    } else {
                        v479 = *(ptr_u *)v478;
                        v480 = (uint64_t)v477 << 5;
                        v481 = v480 + (uint64_t)v479;
                        if (v472 != *(uint32_u *)(v481 + 24) && (v482 = (uint64_t)v479 + v470, ((*(uint32_u *)(v482 + 4) > *(uint32_u *)(v481 + 16)) | (*(uint32_u *)(v482 + 16) < *(uint32_u *)(v481 + 4)) | (*(uint32_u *)v482 > *(uint32_u *)(v481 + 12)) | (*(uint32_u *)(v482 + 12) < *(uint32_u *)v481)) != 1) && v372 >= *(uint32_u *)(v474 + ((uint64_t)*(uint32_u *)(v481 + 8) << 3))) {
                            sub_141969a90(a1->f0x138_64, v469, v477);
                            v370 = shadow_1;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v480 + 20) = v473;
                    }
                    v483 = (void *)a1->f0x128_64;
                    v484 = v475 << 3;
                    *(uint64_u *)(v483 + ((uint64_t)v473 << 3)) = *(uint64_u *)(v483 + v484);
                    v485 = (uint32_t)v467 - 1;
                    v486 = (void *)a1->f0x128_64;
                    if (v370 <= *(uint32_u *)(v486 + (v485 << 3))) {
                        v467 = v485;
                        v472 = local_b8;
                        v473 = v475;
                    } else {
                        break;
                    }
                }
                *(uint64_u *)(v486 + v484) = local_b0;
                v468 = local_98;
                *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v470 + 8) = v467;
                v57 = local_a0;
            }
            v487 = *(uint64_u *)a1->f0x140_64 + v57;
            v488 = *(uint32_u *)(v487 + 20);
            *(uint32_u *)(a1->f0x128_64 + ((uint64_t)*(uint32_u *)(v487 + 8) << 3)) = v370;
            if (v372 >= v468) {
                if (v372 <= v468) goto L_b331;
                v489 = (void *)a1->f0x128_64;
                v490 = v488 + 1;
                if (v372 < *(uint32_u *)(v489 + (v490 << 3))) goto L_b331;
                v491 = v489 + ((uint64_t)v488 << 3);
                v492 = (void *)a1->f0x140_64;
                local_b0 = *(uint64_u *)v491;
                v493 = *(uint32_u *)(v491 + 4) & 0x7fffffff;
                v438 = (uint64_t)v493 << 5;
                v494 = *(uint32_u *)(*(uint64_u *)v492 + v438 + 24);
                local_b8 = v494;
                v495 = v494;
                v496 = v488;
                do {
                    v497 = *(uint32_u *)(v489 + (v490 << 3) + 4);
                    v498 = (uint32_t)v497 & 0x7fffffff;
                    v444 = (uint32_t)v490;
                    v499 = (void *)a1->f0x140_64;
                    if (v497 > -1) {
                        *(uint32_u *)(((uint64_t)v498 << 5) + *(uint64_u *)v499 + 20) = v496;
                    } else {
                        v500 = *(ptr_u *)v499;
                        v501 = (uint64_t)v498 << 5;
                        v502 = v500 + v501;
                        if (v495 != *(uint32_u *)(v502 + 24) && (v503 = (uint64_t)v500 + v438, ((*(uint32_u *)(v503 + 4) > *(uint32_u *)(v502 + 16)) | (*(uint32_u *)(v503 + 16) < *(uint32_u *)(v502 + 4)) | (*(uint32_u *)v503 > *(uint32_u *)(v502 + 12)) | (*(uint32_u *)(v503 + 12) < *(uint32_u *)v502)) != 1) && v370 <= *(uint32_u *)(v489 + ((uint64_t)*(uint32_u *)(v502 + 20) << 3))) {
                            sub_141969a90(a1->f0x138_64, v493, v498);
                            v370 = shadow_1;
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v501 + 8) = v496;
                    }
                    v504 = (void *)a1->f0x128_64;
                    *(uint64_u *)(v504 + ((uint64_t)v496 << 3)) = *(uint64_u *)(v504 + (v444 << 3));
                    v490 = (uint32_t)v490 + 1;
                    v489 = (void *)a1->f0x128_64;
                    v495 = local_b8;
                    v496 = v444;
                } while (v372 >= *(uint32_u *)(v489 + (v490 << 3)));
            } else {
                v505 = (void *)a1->f0x128_64;
                v506 = v488 - 1;
                if (v372 >= *(uint32_u *)(v505 + (v506 << 3))) goto L_b331;
                v507 = v505 + ((uint64_t)v488 << 3);
                v508 = (void *)a1->f0x140_64;
                local_b0 = *(uint64_u *)v507;
                v509 = *(uint32_u *)(v507 + 4) & 0x7fffffff;
                v438 = (uint64_t)v509 << 5;
                v510 = *(uint32_u *)(*(uint64_u *)v508 + v438 + 24);
                shadow_1 = v510;
                v511 = v510;
                v512 = v488;
                do {
                    v513 = *(uint32_u *)(v505 + (v506 << 3) + 4);
                    v514 = (uint32_t)v513 & 0x7fffffff;
                    v444 = (uint32_t)v506;
                    v515 = (void *)a1->f0x140_64;
                    if (v513 > -1) {
                        *(uint32_u *)(((uint64_t)v514 << 5) + *(uint64_u *)v515 + 20) = v512;
                    } else {
                        v516 = *(ptr_u *)v515;
                        v517 = (uint64_t)v514 << 5;
                        v518 = v516 + v517;
                        if (v511 != *(uint32_u *)(v518 + 24) && (v519 = v438 + (uint64_t)v516, ((*(uint32_u *)(v519 + 4) > *(uint32_u *)(v518 + 16)) | (*(uint32_u *)(v519 + 16) < *(uint32_u *)(v518 + 4)) | (*(uint32_u *)v519 > *(uint32_u *)(v518 + 12)) | (*(uint32_u *)(v519 + 12) < *(uint32_u *)v518)) != 1) && local_a8 <= *(uint32_u *)(v505 + ((uint64_t)*(uint32_u *)(v518 + 20) << 3))) {
                            sub_14196a5b0(a1->f0x138_64, v509, v514);
                        }
                        *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v517 + 8) = v512;
                    }
                    v520 = (void *)a1->f0x128_64;
                    *(uint64_u *)(v520 + ((uint64_t)v512 << 3)) = *(uint64_u *)(v520 + (v444 << 3));
                    v506 = (uint32_t)v506 - 1;
                    v505 = (void *)a1->f0x128_64;
                    v511 = shadow_1;
                    v512 = v444;
                } while (v372 < *(uint32_u *)(v505 + (v506 << 3)));
            }
        }
        *(uint64_u *)(a1->f0x128_64 + (v444 << 3)) = local_b0;
        *(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v438 + 20) = v444;
        v57 = local_a0;
    L_b331:
        *(uint32_u *)(a1->f0x128_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)a1->f0x140_64 + v57 + 20) << 3)) = v372;
    L_b332:
        v521 = shadow_0;
        v522 = local_94;
        v523 = (local_90 - 1) & 1;
        v524 = shadow_3;
        local_90 = v523;
        if (v521 == 0) {
            v525 = (struct s_141950470_33 *)local_50;
            v526 = v525->f0x8_32;
            for (;;) {
                v527 = v524 + 1;
                shadow_3 = v527;
                if (v527 >= v526) break;
                v528 = (void *)v525->f0x0_64;
                shadow_2 = 0;
                v529 = *(uint32_u *)(v528 + ((uint64_t)v527 << 2));
                shadow_0 = v529;
                if (v529 != 0) {
                    v530 = v529;
                    v524 = v527;
                    v531 = 0;
                    goto L_b339;
                }
                v524 = v527;
            }
            v15 = 0xffffffff;
            goto continue_b340;
        }
        v530 = v521;
        v531 = shadow_2;
    L_b339:
        v532 = *(uint32_u *)(g_1420a35a0 + ((uint64_t)((-v530 & v530) * 0x77cb531) >> 27 << 2));
        v533 = v531 + v532;
        shadow_0 = v530 >> ((uint8_t)v532 & 0x1f) >> 1;
        shadow_2 = v533 + 1;
        v15 = (v524 << 5) + v533;
    continue_b340:
        local_94 = v15;
        v33 = v523;
        v8 = v522;
    } while (v8 != -1);
    return;
}
