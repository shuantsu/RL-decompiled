/* class_141cdbaf8::vf85 @ 0x1408ae9a0
 * name: class_141cdbaf8::vf85 (vtable); C name class_141cdbaf8__vf85
 * 9972 bytes, 195 blocks, 2266 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408aea3b sub_1402d7bd0
 *   0x1408aea5b sub_140324c10
 *   0x1408aed6c sub_1408d6e20
 *   0x1408af024 sqrt (import)
 *   0x1408af0f9 sub_1408d6e20
 *   0x1408af3b1 sqrt (import)
 *   0x1408af47b sqrt (import)
 *   0x1408af499 sub_140382860
 *   0x1408af4c9 sub_140372d00
 *   0x1408af539 sub_140372d00
 *   0x1408af586 sqrt (import)
 *   0x1408af5d7 sqrt (import)
 *   0x1408af69e sub_1408de020
 *   0x1408af6c5 (indirect)
 *   0x1408af82d acosf (import)
 *   0x1408af832 sinf (import)
 *   0x1408af86f sqrt (import)
 *   0x1408afa29 sub_1408d6e20
 *   0x1408afcc6 sqrt (import)
 *   0x1408afd75 sqrt (import)
 *   0x1408afd93 sub_140382860
 *   0x1408afdaf sub_140372d00
 *   0x1408afe19 sub_140372d00
 *   0x1408afe35 sub_1408de020
 *   0x1408afe83 (indirect)
 *   0x1408afeb7 sqrt (import)
 *   0x1408b00cf sub_140382150
 *   0x1408b02f4 sub_140382150
 *   0x1408b05a1 sub_1408ad010
 *   0x1408b060f sub_14040a3c0
 *   0x1408b0647 sub_140372870
 *   0x1408b068f sub_140372870
 *   0x1408b06cb sub_140372870
 *   0x1408b0a7f sub_1408ad010
 *   0x1408b0add sub_14040a3c0
 *   0x1408b0b19 sub_140372870
 *   0x1408b0b71 sub_140372870
 *   0x1408b0b97 sub_140372870
 *   0x1408b103c __security_check_cookie
 * structure: 78 ifs, 0 switches, 0 loops, 8 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 23 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff6c0 g_1424ff6c0 read 16
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff6e0 g_1424ff6e0 read 16
 *   0x1424ff6f0 g_1424ff6f0 read 16
 *   0x1424ff700 g_1424ff700 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 *   0x1424ff740 g_1424ff740 read 16
 *   0x1424ff750 g_1424ff750 read 16
 * class: class_141cdbaf8 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 85 of 0x141cdbaf8 vtable_141cdbaf8 [code]
 * interface:
 *   signature: void class_141cdbaf8__vf85(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdbaf8; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x104_32, f0x108_32, f0x10c_8, f0x10d_8, f0x10e_8, f0x10f_8, f0x110_8, f0x114_64, f0x11c_32, f0x120_32, f0x124_32, f0x128_64, f0x130_32, f0x134_32, f0x138_32, … (22 in all) */

struct s_1408ae9a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ae9a0_3) == 16, "");

struct s_1408ae9a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408ae9a0_32 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint8_t _pad_0x330[8];
    uint64_t f0x338_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ae9a0_2) == 832, "");

struct s_1408ae9a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ae9a0_32) == 208, "");

// 0x1408ae9a0 class_141cdbaf8__vf85 (9972 bytes)
// likely: that there is no result (heuristic)
void class_141cdbaf8__vf85(struct class_141cdbaf8 *this, int32_t a2, struct s_1408ae9a0_2 *a3, struct s_1408ae9a0_3 *a4)
{
    uint64_t v1, v5, v8, v10, v11, v13, v15, v159, v164, v245, v278, v289, v290, v291, v292, v293, v294,
        v305, v321, v330, v331, v332, v333, v334, v335, v346, v350, v371, v380, v383, v399, v402, v421;
    int32_t v2, v3, v4, v163, v240;
    uint128_t v6, v7, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v77, v83, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v110, v124, v129, v130, v131, v133, v134, v135, v140, v142, v143, v148, v152, v165, v166, v168,
        v169, v170, v171, v174, v175, v179, v182, v183, v184, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v208, v209, v210, v211, v212, v213, v214, v215, v218, v223, v224, v234, v246,
        v247, v249, v250, v252, v253, v254, v255, v268, v269, v271, v272, v273, v274, v275, v282, v297,
        v303, v314, v316, v317, v318, v327, v338, v343, v352, v353, v368, v370, v372, v373, v374, v375,
        v378, v387, v392, v395, v396, v397, v398, v403, v405, v406, v407, v408, v409, v410, v411, v412,
        v413, v414, v415, v416, v417, v418, v420, v422, v423, v424, v425, v426, v427, v428, v429, v430,
        v431, v434, v435, v436;
    void *v9, *v12, *v18, *v84, *v132, *v243, *v270, *v304, *v315, *v345, *v347, *v369, *v382, *v393,
        *v394, *v401, *v404, *v419, *v432, *v437;
    uint8_t v14, v149, v207, v256, v400;
    int64_t v41;
    uint32_t v56, v57, v58, v98, v276, v277, v281, v283, v329, v433;
    float v71, v72, v73, v74, v75, v78, v79, v80, v81, v82, v85, v86, v108, v109, v111, v112, v113, v116,
        v117, v118, v119, v120, v121, v122, v123, v126, v127, v128, v136, v137, v141, v144, v145, v150,
        v151, v153, v154, v155, v156, v157, v158, v160, v161, v162, v167, v172, v173, v176, v177, v178,
        v180, v181, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v216, v217,
        v219, v220, v221, v222, v226, v227, v228, v229, v230, v231, v232, v233, v236, v237, v238, v239,
        v241, v242, v244, v251, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v279,
        v280, v284, v285, v286, v287, v295, v296, v298, v299, v300, v301, v302, v306, v307, v308, v309,
        v310, v311, v312, v313, v319, v320, v322, v323, v324, v325, v326, v328, v336, v337, v339, v340,
        v341, v342, v344, v348, v349, v351, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363,
        v364, v365, v366, v367, v376, v377, v379, v381, v384, v385, v386, v388, v389, v390, v391;
    double v76, v114, v115, v125, v138, v139, v146, v147, v225, v235, v248;
    bool v288;
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint32_t local_2b0;
    uint32_t local_2a8;
    uint32_t local_2a0;
    uint8_t local_29c[8];
    uint8_t local_290[8];
    uint32_t local_288;
    uint32_t local_280;
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint32_t local_228;
    uint128_t local_218;
    uint64_t local_208;
    uint64_t local_200;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];

    v1 = a2;
    v2 = a4->f0xc_32;
    v3 = a4->f0x8_32 + 3;
    local_228 = a2;
    a4->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 32);
        a4->f0xc_32 = v4;
        v5 = a4->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a4->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 5), 8) /* likely */;
        }
    }
    v6 = *(uint128_u *)&g_1424fa1f0;
    v7 = *(uint128_u *)&g_1424fa200;
    v8 = v1 << 5;
    v9 = *(ptr_u *)(a3->f0x280_64 + 200);
    local_200 = v8;
    local_218 = v6;
    local_198 = v7;
    v10 = *(int32_u *)(v9 + v1 * 80 + 64);
    v11 = v10 << 5;
    local_208 = v11;
    v12 = (void *)a3->f0x328_64;
    v13 = (int64_t)*(int32_u *)(v9 + v10 * 80 + 64) << 5;
    v14 = this->f0x144_8 & 8;
    v15 = v11 + (uint64_t)v12;
    v16 = *(uint128_u *)(v15 + 16);
    v17 = *(uint128_u *)(v12 + v13 + 16);
    v18 = v12 + v8;
    v19 = *(uint128_u *)(v18 + 16);
    *(uint128_u *)local_248 = v17;
    local_1a8 = v16;
    local_1b8 = v19;
    if (v14 != 0) {
        v20 = *(uint128_u *)&g_1424ff740;
        v21 = *(uint128_u *)&g_1424ff6d0;
        v22 = *(uint128_u *)&g_1424ff730;
        v23 = *(uint128_u *)&g_1424ff720;
        v24 = *(uint128_u *)&g_1424ff710;
        v25 = v_shuffle32x4(v16, v16, 3, 3, 7, 7);
        v26 = v_fcmp_olt32x4(0, v25 & *(uint128_u *)&g_1424ff750);
        if ((((uint8_t)((int128_t)v26 < 0) << 3) | (((uint8_t)((v26 >> 95) & 1) << 2) | (((uint8_t)((v26 >> 63) & 1) << 1) | ((v26 >> 31) & 1)))) != 0) {
            v27 = *(uint128_u *)v15;
            v28 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v25);
            v6 = v_fmul32x4(v27, v20);
            v29 = v_fmul32x4(v16 & v21, v28);
            local_218 = v6;
            v30 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_shuffle32x4(v6, v6, 0, 0, 4, 4)), v22), v_fmul32x4(v_shuffle32x4(v6, v6, 3, 3, 7, 7), v29)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 2, 3, 4, 5), v_shuffle32x4(v6, v6, 1, 1, 5, 5)), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 1, 0, 7, 6), v_shuffle32x4(v6, v6, 2, 2, 6, 6)), v24));
            v7 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), v_shuffle32x4(v27, v27, 3, 2, 5, 4)), v22), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v27)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle32x4(v27, v27, 2, 3, 4, 5)), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_shuffle32x4(v27, v27, 1, 0, 7, 6)), v24))) ^ v28) & v21) ^ v28;
        }
        v31 = local_218;
        v32 = *(uint128_u *)v18;
        v33 = v_fmul32x4(v6, v20);
        v34 = v_shuffle32x4(v31, v31, 1, 1, 5, 5);
        v35 = v_shuffle32x4(v31, v31, 2, 2, 6, 6);
        v36 = v_shuffle32x4(v31, v31, 3, 3, 7, 7);
        v37 = v_shuffle32x4(v31, v31, 0, 0, 4, 4);
        v38 = v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7) & v21, v19);
        v39 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 3, 2, 5, 4), v37), v22), v_fmul32x4(v38, v36)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 2, 3, 4, 5), v34), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 1, 0, 7, 6), v35), v24));
        v40 = v_fmul32x4(v7, local_1b8);
        local_218 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 3, 2, 5, 4), v37), v22), v_fmul32x4(v32, v36));
        local_218 = v_fadd32x4(v_fadd32x4(local_218, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 2, 3, 4, 5), v34), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 1, 0, 7, 6), v35), v24));
        local_198 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 3, 2, 5, 4), v_shuffle32x4(v39, v39, 0, 0, 4, 4)), v22), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v33)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 2, 3, 4, 5), v_shuffle32x4(v39, v39, 1, 1, 5, 5)), v23)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 0, 7, 6), v_shuffle32x4(v39, v39, 2, 2, 6, 6)), v24)), v7) ^ v40) & v21) ^ v40;
    }
    v41 = (uint32_t)a2;
    sub_1408d6e20(a3, &local_148, v41, this->f0x10c_8, this->f0x114_64);
    v42 = local_138;
    v43 = *(uint128_u *)&g_1424ff740;
    v44 = *(uint128_u *)&g_1424ff6d0;
    v45 = *(uint128_u *)&g_1424ff730;
    v46 = *(uint128_u *)&g_1424ff720;
    v47 = *(uint128_u *)&g_1424ff710;
    v48 = v_shuffle32x4(v42, v42, 3, 3, 7, 7);
    v49 = v_fcmp_olt32x4(0, v48 & *(uint128_u *)&g_1424ff750);
    if ((((uint8_t)((int128_t)v49 < 0) << 3) | (((uint8_t)((v49 >> 95) & 1) << 2) | (((uint8_t)((v49 >> 63) & 1) << 1) | ((v49 >> 31) & 1)))) == 0) {
        v50 = *(uint128_u *)&g_1424fa1f0;
        v51 = *(uint128_u *)&g_1424fa200;
    } else {
        v52 = local_148;
        v53 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v48);
        v50 = v_fmul32x4(v52, v43);
        v54 = v_fmul32x4(v42 & v44, v53);
        v55 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 3, 2, 5, 4), v_shuffle32x4(v50, v50, 0, 0, 4, 4)), v45), v_fmul32x4(v_shuffle32x4(v50, v50, 3, 3, 7, 7), v54)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 2, 3, 4, 5), v_shuffle32x4(v50, v50, 1, 1, 5, 5)), v46)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 1, 0, 7, 6), v_shuffle32x4(v50, v50, 2, 2, 6, 6)), v47));
        v51 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 3, 2, 5, 4), v_shuffle32x4(v55, v55, 0, 0, 4, 4)), v45), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v52)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 2, 3, 4, 5), v_shuffle32x4(v55, v55, 1, 1, 5, 5)), v46)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 1, 0, 7, 6), v_shuffle32x4(v55, v55, 2, 2, 6, 6)), v47))) ^ v53) & v44) ^ v53;
    }
    v56 = this->f0x100_32;
    v57 = this->f0x104_32;
    v58 = this->f0x108_32;
    v59 = v_fmul32x4(v50, v43);
    *(uint32_u *)&local_268[12] = 0x3f800000;
    v60 = insert128(*(uint128_u *)local_268, v56, 0, 32);
    v61 = insert128(v_shuffle32x4(v60, v60, 1, 0, 6, 7), v57, 0, 32);
    v62 = insert128(v_shuffle32x4(v61, v61, 2, 1, 4, 7), v58, 0, 32);
    v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
    *(uint128_u *)local_268 = v63;
    v64 = v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v63 & v44);
    v65 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 4, 4), v_shuffle32x4(v64, v64, 3, 2, 5, 4)), v45), v_fmul32x4(v_shuffle32x4(v50, v50, 3, 3, 7, 7), v64)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_shuffle32x4(v64, v64, 2, 3, 4, 5)), v46)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_shuffle32x4(v64, v64, 1, 0, 7, 6)), v47));
    v66 = v_shuffle32x4(v17, v17, 1, 1, 5, 5);
    *(uint128_u *)local_258 = v66;
    v67 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
    v68 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 4, 4), v_shuffle32x4(v59, v59, 3, 2, 5, 4)), v45), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v59)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_shuffle32x4(v59, v59, 2, 3, 4, 5)), v46)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_shuffle32x4(v59, v59, 1, 0, 7, 6)), v47)), v51);
    *(uint128_u *)local_278 = v68;
    v69 = v_shuffle32x4(v68, v68, 1, 1, 5, 5);
    v70 = v_shuffle32x4(v68, v68, 2, 2, 6, 6);
    *(uint128_u *)local_238 = v69;
    v71 = as_f32((uint32_t)v69) - as_f32((uint32_t)v66);
    *(uint128_u *)local_268 = v70;
    v72 = as_f32((uint32_t)v68) - as_f32((uint32_t)v17);
    v73 = as_f32((uint32_t)v70) - as_f32((uint32_t)v67);
    *(uint128_u *)local_108 = v67;
    v74 = v73 * v73;
    v75 = v72 * v72 + v71 * v71 + v74;
    v76 = (double)v75;
    if (0.0 > v76) {
        v77 = sqrt(v76, insert128(v70, as_u32(v74), 0, 32), insert128(v68, as_u32(v75), 0, 32)) /* likely */;
    } else {
        v77 = v_fsqrt64x2((uint128_t)as_u64(v76));
    }
    v78 = (float)as_f64((uint64_t)v77);
    if (!(0.0001f > v78)) {
        v79 = 1.0f / v78;
        v80 = v79 * v73;
        v81 = v79 * v71;
        v82 = v79 * v72;
        v83 = (uint128_t)as_u32(v78);
    } else {
        v80 = 0.0f;
        v81 = 0.0f;
        v82 = 1.0f;
        v83 = 0x38d1b717;
    }
    v84 = (void *)a3->f0x328_64;
    local_2b0 = as_u32(v80);
    local_2b4 = as_u32(v81);
    local_2b8 = as_u32(v82);
    v85 = *(float_u *)(v84 + v13 + 28);
    if (v85 > 0.0001f) {
        if (as_f32((uint32_t)(insert128(0x3f800000, as_u32(1.0f - v85), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0001f) {
            v86 = as_f32((uint32_t)v83) / v85;
            *(float_u *)local_278 = v82 * v86 + as_f32((uint32_t)v17);
            *(float_u *)local_238 = v81 * v86 + as_f32((uint32_t)v66);
            *(float_u *)local_268 = v80 * v86 + as_f32((uint32_t)v67);
            v83 = insert128(v83, as_u32(v86), 0, 32);
        }
    }
    sub_1408d6e20(a3, &local_128, v41, this->f0x10d_8, this->f0x128_64);
    v87 = local_118;
    v88 = *(uint128_u *)&g_1424ff730;
    v89 = *(uint128_u *)&g_1424ff720;
    v90 = v_shuffle32x4(v87, v87, 3, 3, 7, 7);
    v91 = v_fcmp_olt32x4(0, v90 & *(uint128_u *)&g_1424ff750);
    if ((((uint8_t)((int128_t)v91 < 0) << 3) | (((uint8_t)((v91 >> 95) & 1) << 2) | (((uint8_t)((v91 >> 63) & 1) << 1) | ((v91 >> 31) & 1)))) == 0) {
        v92 = *(uint128_u *)&g_1424fa1f0;
        v93 = *(uint128_u *)&g_1424fa200;
    } else {
        v94 = local_128;
        v92 = v_fmul32x4(v94, *(uint128_u *)&g_1424ff740);
        v95 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v90);
        v96 = v_fmul32x4(v87 & *(uint128_u *)&g_1424ff6d0, v95);
        v97 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 3, 2, 5, 4), v_shuffle32x4(v92, v92, 0, 0, 4, 4)), v88), v_fmul32x4(v_shuffle32x4(v92, v92, 3, 3, 7, 7), v96)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 2, 3, 4, 5), v_shuffle32x4(v92, v92, 1, 1, 5, 5)), v89)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v96, v96, 1, 0, 7, 6), v_shuffle32x4(v92, v92, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710));
        v93 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v94, v94, 3, 2, 5, 4), v_shuffle32x4(v97, v97, 0, 0, 4, 4)), v88), v_fmul32x4(v_shuffle32x4(v97, v97, 3, 3, 7, 7), v94)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v94, v94, 2, 3, 4, 5), v_shuffle32x4(v97, v97, 1, 1, 5, 5)), v89)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v94, v94, 1, 0, 7, 6), v_shuffle32x4(v97, v97, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710))) ^ v95) & *(uint128_u *)&g_1424ff6d0) ^ v95;
    }
    v98 = this->f0x11c_32;
    v99 = v_fmul32x4(v92, *(uint128_u *)&g_1424ff740);
    *(uint32_u *)&local_2d8[12] = 0x3f800000;
    v100 = insert128(*(uint128_u *)local_2d8, v98, 0, 32);
    v101 = insert128(v_shuffle32x4(v100, v100, 1, 0, 6, 7), this->f0x120_32, 0, 32);
    v102 = insert128(v_shuffle32x4(v101, v101, 2, 1, 4, 7), this->f0x124_32, 0, 32);
    v103 = v_shuffle32x4(v102, v102, 1, 2, 4, 7);
    *(uint128_u *)local_2d8 = v103;
    v104 = v_fmul32x4(v_shuffle32x4(v93, v93, 3, 3, 7, 7), v103 & *(uint128_u *)&g_1424ff6d0);
    v105 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 4, 4), v_shuffle32x4(v104, v104, 3, 2, 5, 4)), v88), v_fmul32x4(v_shuffle32x4(v92, v92, 3, 3, 7, 7), v104)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_shuffle32x4(v104, v104, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_shuffle32x4(v104, v104, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
    v106 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 4, 4), v_shuffle32x4(v99, v99, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v105, v105, 3, 3, 7, 7), v99)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_shuffle32x4(v99, v99, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_shuffle32x4(v99, v99, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710)), v93);
    v107 = v_shuffle32x4(v106, v106, 1, 1, 5, 5);
    v108 = as_f32((uint32_t)v106) - as_f32((uint32_t)v17);
    v109 = as_f32((uint32_t)v107) - as_f32((uint32_t)v66);
    v110 = v_shuffle32x4(v106, v106, 2, 2, 6, 6);
    v111 = as_f32((uint32_t)v110) - as_f32((uint32_t)v67);
    local_2a8 = as_u32(v108);
    v112 = v111 * v111;
    *(uint128_u *)local_2d8 = insert128(v107, as_u32(v109), 0, 32);
    v113 = v109 * v109 + v108 * v108 + v112;
    v114 = (double)v113;
    if (0.0 > v114) {
        v115 = as_f64((uint64_t)sqrt(v114, insert128(v110, as_u32(v112), 0, 32), insert128(v107, as_u32(v113), 0, 32)) /* likely */);
        v109 = as_f32((uint32_t)*(uint128_u *)local_2d8);
        v108 = as_f32(local_2a8);
    } else {
        v115 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v114)));
    }
    v116 = as_f32(local_2b0);
    v117 = as_f32(local_2b4);
    v118 = as_f32(local_2b8);
    if (!(0.0001f > (float)v115)) {
        v119 = v117 * v111 - v116 * v109;
        v120 = v116 * v108 - v118 * v111;
        *(float_u *)local_290 = v119;
        *(float_u *)&local_290[4] = v120;
        v121 = v118 * v109 - v117 * v108;
        local_288 = as_u32(v121);
        v122 = v121 * v121;
        v123 = v120 * v120 + v119 * v119 + v122;
        v124 = v_fconvert32to64x2((uint64_t)as_u32(v123));
        if (0.0 > as_f64((uint64_t)v124)) {
            v125 = as_f64((uint64_t)sqrt(v124, v122, v123) /* likely */);
        } else {
            v125 = as_f64((uint64_t)v_fsqrt64x2(v124));
        }
        if (!(0.0001f > (float)v125)) {
            sub_140372d00(local_290, 1e-8f);
            v126 = as_f32(local_2a8);
            v127 = as_f32((uint32_t)*(uint128_u *)local_2d8);
            v128 = v117 * v127 + v118 * v126 + v116 * v111;
            local_2a0 = as_u32(v126 - v118 * v128);
            *(float_u *)local_29c = v127 - v117 * v128;
            *(float_u *)&local_29c[4] = v111 - v116 * v128;
            sub_140372d00(&local_2a0, 1e-8f);
            v129 = (uint128_t)as_u32(v118);
            v130 = (uint128_t)as_u32(v117);
            v131 = (uint128_t)as_u32(v116);
        } else {
            sub_140382860(&local_2b8, local_290, &local_2a0);
            v129 = local_2b8;
            v130 = local_2b4;
            v131 = local_2b0;
        }
    } else {
        local_2a0 = 0;
        *(uint64_u *)local_29c = 0x3f800000;
        *(uint64_u *)local_290 = 0;
        local_288 = 0x3f800000;
        v129 = (uint128_t)as_u32(v118);
        v130 = (uint128_t)as_u32(v117);
        v131 = (uint128_t)as_u32(v116);
    }
    v132 = (void *)a3->f0x338_64;
    v133 = *(uint128_u *)(v132 + v8 + 16);
    v134 = v_shuffle32x4(v133, v133, 1, 1, 5, 5);
    v135 = v_shuffle32x4(v133, v133, 2, 2, 6, 6);
    v136 = as_f32((uint32_t)v135) * as_f32((uint32_t)v135);
    v137 = as_f32((uint32_t)v134) * as_f32((uint32_t)v134) + as_f32((uint32_t)v133) * as_f32((uint32_t)v133) + v136;
    v138 = (double)v137;
    if (0.0 > v138) {
        v139 = as_f64((uint64_t)sqrt(v138, insert128(v134, as_u32(v137), 0, 32), insert128(v135, as_u32(v136), 0, 32)) /* likely */);
    } else {
        v139 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v138)));
    }
    v140 = *(uint128_u *)(v132 + v11 + 16);
    v141 = (float)v139;
    v142 = v_shuffle32x4(v140, v140, 1, 1, 5, 5);
    v143 = v_shuffle32x4(v140, v140, 2, 2, 6, 6);
    v144 = as_f32((uint32_t)v143) * as_f32((uint32_t)v143);
    local_280 = as_u32(v141);
    v145 = as_f32((uint32_t)v142) * as_f32((uint32_t)v142) + as_f32((uint32_t)v140) * as_f32((uint32_t)v140) + v144;
    v146 = (double)v145;
    if (0.0 > v146) {
        v147 = as_f64((uint64_t)sqrt(v146, insert128(v142, as_u32(v145), 0, 32), insert128(v143, as_u32(v144), 0, 32), v141) /* likely */);
        v148 = local_280;
    } else {
        v147 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v146)));
        v148 = (uint128_t)as_u32(v141);
    }
    v149 = this->f0x144_8 & 0x20;
    v150 = (float)v147;
    local_2a8 = as_u32(v150);
    v151 = v150 + as_f32((uint32_t)v148);
    if (v149 == 0) {
        v152 = (uint128_t)as_u32(v150);
    } else {
        v153 = this->f0x14c_f32;
        v154 = this->f0x148_f32;
        v155 = v153 - v154;
        if (!(v155 > 0.0001f) || !(v151 > 0.0001f)) {
            v152 = (uint128_t)as_u32(v150);
        } else {
            v156 = (as_f32((uint32_t)v83) / v151 - v154) / v155;
            if (!(0.0f > v156)) {
                v157 = f32_min_x86(v156, 1.0f);
            } else {
                v157 = 0.0f;
            }
            v158 = (v153 - 1.0f) * v157;
            if (!(v158 > 0.0001f)) {
                v152 = (uint128_t)as_u32(v150);
            } else {
                v159 = this->f0x150_64;
                v160 = v158 + 1.0f;
                v161 = as_f32((uint32_t)v148) * v160;
                v162 = v150 * v160;
                local_280 = as_u32(v161);
                v151 = v151 * v160;
                local_2a8 = as_u32(v162);
                if (v159 == 0) {
                    v152 = (uint128_t)as_u32(v162);
                    v148 = insert128(v148, as_u32(v161), 0, 32);
                } else {
                    v163 = (uint32_t)sub_1408de020(a3, this->f0x150_64);
                    if (v163 != -1) {
                        v164 = ((int64_t)v163 << 5) + a3->f0x338_64 + 16;
                        v165 = *(uint128_u *)v164;
                        v166 = this->vt->vf93(this) /* likely */;
                        *(uint32_u *)&local_2d8[12] = 0x3f800000;
                        v167 = as_f32((uint32_t)v166) * v158 + 1.0f;
                        v168 = insert128(*(uint128_u *)local_2d8, as_u32(as_f32((uint32_t)v165) * v167), 0, 32);
                        v169 = insert128(v_shuffle32x4(v168, v168, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(v165, v165, 1, 1, 5, 5)) * v167), 0, 32);
                        v170 = insert128(v_shuffle32x4(v169, v169, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v_shuffle32x4(v165, v165, 2, 2, 6, 6)) * v167), 0, 32);
                        v171 = v_shuffle32x4(v170, v170, 1, 2, 4, 7);
                        *(uint128_u *)local_2d8 = v171;
                        *(uint128_u *)v164 = ((v171 ^ *(uint128_u *)v164) & *(uint128_u *)&g_1424ff6d0) ^ *(uint128_u *)v164;
                    }
                    v129 = local_2b8;
                    v130 = local_2b4;
                    v152 = local_2a8;
                    v131 = local_2b0;
                    v148 = local_280;
                }
            }
        }
    }
    if (!(as_f32((uint32_t)v83) > v151)) {
        v172 = as_f32((uint32_t)v152) * as_f32((uint32_t)v152);
        v173 = (as_f32((uint32_t)v152) + as_f32((uint32_t)v152)) * as_f32((uint32_t)v83);
        if (f32_unordered(v173, 0.0f) || f32_lessgreater(v173, 0.0f)) {
            v174 = insert128(v83, as_u32((as_f32((uint32_t)v83) * as_f32((uint32_t)v83) + v172 - as_f32((uint32_t)v148) * as_f32((uint32_t)v148)) / v173), 0, 32);
        } else {
            v174 = 0;
        }
        if (!(as_f32((uint32_t)v174) > 1.0f)) {
            if (!(-1.0f > as_f32((uint32_t)v174))) {
                acosf(insert128(v174, as_u32(f32_min_x86(as_f32((uint32_t)v174), 1.0f)), 0, 32), insert128(v152, as_u32(v173), 0, 32), v152, v148) /* likely */;
                v175 = sinf() /* likely */;
                v176 = as_f32((uint32_t)v175) * as_f32(local_2a8);
                v177 = v172 - v176 * v176;
                if (!(v177 > 0.0f)) {
                    v178 = 0.0f;
                } else {
                    v179 = v_fconvert32to64x2((uint64_t)insert128(v152, as_u32(v177), 0, 32));
                    if (0.0 > as_f64((uint64_t)v179)) {
                        v178 = (float)as_f64((uint64_t)sqrt(v179) /* likely */);
                    } else {
                        v178 = (float)as_f64((uint64_t)v_fsqrt64x2(v179));
                    }
                }
                if (0.0f > as_f32((uint32_t)v174)) {
                    v178 = v178 * -1.0f;
                }
                v180 = as_f32((uint32_t)*(uint128_u *)local_258);
                v181 = as_f32((uint32_t)*(uint128_u *)local_108);
                v182 = insert128(v129, as_u32(as_f32((uint32_t)v129) * v178 + as_f32((uint32_t)v17) + as_f32(local_2a0) * v176), 0, 32);
                v183 = insert128(v130, as_u32(as_f32((uint32_t)v130) * v178 + v180 + *(float_u *)local_29c * v176), 0, 32);
                v184 = insert128(v131, as_u32(as_f32((uint32_t)v131) * v178 + v181 + *(float_u *)&local_29c[4] * v176), 0, 32);
                goto L_b72;
            }
        }
        if (!(as_f32((uint32_t)v152) > as_f32((uint32_t)v148))) {
            v185 = as_f32((uint32_t)v17) - as_f32((uint32_t)v129) * as_f32((uint32_t)v152);
            v186 = *(float_u *)local_258 - as_f32((uint32_t)v130) * as_f32((uint32_t)v152);
            v187 = *(float_u *)local_108 - as_f32((uint32_t)v131) * as_f32((uint32_t)v152);
            *(float_u *)local_278 = as_f32((uint32_t)v129) * as_f32((uint32_t)v148) + v185;
            *(float_u *)local_238 = as_f32((uint32_t)v130) * as_f32((uint32_t)v148) + v186;
            *(float_u *)local_268 = as_f32((uint32_t)v131) * as_f32((uint32_t)v148) + v187;
            v182 = insert128(v17, as_u32(v185), 0, 32);
            v183 = (uint128_t)as_u32(v186);
            v184 = (uint128_t)as_u32(v187);
            v180 = as_f32((uint32_t)*(uint128_u *)local_258);
            v181 = as_f32((uint32_t)*(uint128_u *)local_108);
        } else {
            v188 = as_f32((uint32_t)v129) * as_f32((uint32_t)v152) + as_f32((uint32_t)v17);
            v189 = as_f32((uint32_t)v130) * as_f32((uint32_t)v152) + *(float_u *)local_258;
            v190 = as_f32((uint32_t)v131) * as_f32((uint32_t)v152) + *(float_u *)local_108;
            *(float_u *)local_278 = v188 - as_f32((uint32_t)v129) * as_f32((uint32_t)v148);
            *(float_u *)local_238 = v189 - as_f32((uint32_t)v130) * as_f32((uint32_t)v148);
            *(float_u *)local_268 = v190 - as_f32((uint32_t)v131) * as_f32((uint32_t)v148);
            v182 = insert128(v129, as_u32(v188), 0, 32);
            v183 = insert128(v130, as_u32(v189), 0, 32);
            v184 = insert128(v131, as_u32(v190), 0, 32);
            v180 = as_f32((uint32_t)*(uint128_u *)local_258);
            v181 = as_f32((uint32_t)*(uint128_u *)local_108);
        }
    } else {
        v191 = as_f32((uint32_t)*(uint128_u *)local_258);
        *(float_u *)local_278 = as_f32((uint32_t)v129) * v151 + as_f32((uint32_t)v17);
        *(float_u *)local_238 = as_f32((uint32_t)v130) * v151 + v191;
        v192 = as_f32((uint32_t)*(uint128_u *)local_108);
        *(float_u *)local_268 = as_f32((uint32_t)v131) * v151 + v192;
        v182 = insert128(v129, as_u32(as_f32((uint32_t)v129) * as_f32((uint32_t)v152) + as_f32((uint32_t)v17)), 0, 32);
        v183 = insert128(v130, as_u32(as_f32((uint32_t)v130) * as_f32((uint32_t)v152) + v191), 0, 32);
        v184 = insert128(v131, as_u32(as_f32((uint32_t)v131) * as_f32((uint32_t)v152) + v192), 0, 32);
        v180 = as_f32((uint32_t)*(uint128_u *)local_258);
        v181 = as_f32((uint32_t)*(uint128_u *)local_108);
    }
L_b72:
    v193 = this->f0x130_f32;
    if (!f32_unordered(v193, 0.0f) && !f32_lessgreater(v193, 0.0f)) {
        v194 = this->f0x134_f32;
        if (!f32_unordered(v194, 0.0f) && !f32_lessgreater(v194, 0.0f)) {
            v195 = this->f0x138_f32;
            if (!f32_unordered(v195, 0.0f)) {
                if (!f32_lessgreater(v195, 0.0f)) {
                    v196 = as_f32((uint32_t)v184);
                    goto L_b99;
                }
            }
        }
    }
    sub_1408d6e20(a3, local_188, local_228, this->f0x10e_8, this->f0x13c_64);
    v197 = *(uint128_u *)local_178;
    v198 = *(uint128_u *)&g_1424ff730;
    v199 = v_shuffle32x4(v197, v197, 3, 3, 7, 7);
    v200 = v_fcmp_olt32x4(0, v199 & *(uint128_u *)&g_1424ff750);
    if ((((uint8_t)((int128_t)v200 < 0) << 3) | (((uint8_t)((v200 >> 95) & 1) << 2) | (((uint8_t)((v200 >> 63) & 1) << 1) | ((v200 >> 31) & 1)))) == 0) {
        v201 = *(uint128_u *)&g_1424fa1f0;
        v202 = *(uint128_u *)&g_1424fa200;
    } else {
        v203 = *(uint128_u *)local_188;
        v201 = v_fmul32x4(v203, *(uint128_u *)&g_1424ff740);
        v204 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v199);
        v205 = v_fmul32x4(v197 & *(uint128_u *)&g_1424ff6d0, v204);
        v206 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v205, v205, 3, 2, 5, 4), v_shuffle32x4(v201, v201, 0, 0, 4, 4)), v198), v_fmul32x4(v_shuffle32x4(v201, v201, 3, 3, 7, 7), v205)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v205, v205, 2, 3, 4, 5), v_shuffle32x4(v201, v201, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v205, v205, 1, 0, 7, 6), v_shuffle32x4(v201, v201, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710));
        v202 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v203, v203, 3, 2, 5, 4), v_shuffle32x4(v206, v206, 0, 0, 4, 4)), v198), v_fmul32x4(v_shuffle32x4(v206, v206, 3, 3, 7, 7), v203)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v203, v203, 2, 3, 4, 5), v_shuffle32x4(v206, v206, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v203, v203, 1, 0, 7, 6), v_shuffle32x4(v206, v206, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710))) ^ v204) & *(uint128_u *)&g_1424ff6d0) ^ v204;
    }
    v207 = this->f0x144_8 & 4;
    v208 = v_fmul32x4(v201, *(uint128_u *)&g_1424ff740);
    *(uint32_u *)&local_2d8[12] = 0x3f800000;
    v209 = insert128(*(uint128_u *)local_2d8, this->f0x130_32, 0, 32);
    v210 = insert128(v_shuffle32x4(v209, v209, 1, 0, 6, 7), this->f0x134_32, 0, 32);
    v211 = insert128(v_shuffle32x4(v210, v210, 2, 1, 4, 7), this->f0x138_32, 0, 32);
    v212 = v_shuffle32x4(v211, v211, 1, 2, 4, 7);
    *(uint128_u *)local_2d8 = v212;
    v213 = v_fmul32x4(v_shuffle32x4(v202, v202, 3, 3, 7, 7), v212 & *(uint128_u *)&g_1424ff6d0);
    v214 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v201, v201, 0, 0, 4, 4), v_shuffle32x4(v213, v213, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v201, v201, 3, 3, 7, 7), v213)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v201, v201, 1, 1, 5, 5), v_shuffle32x4(v213, v213, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v201, v201, 2, 2, 6, 6), v_shuffle32x4(v213, v213, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
    v215 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v214, v214, 0, 0, 4, 4), v_shuffle32x4(v208, v208, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v214, v214, 3, 3, 7, 7), v208)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v214, v214, 1, 1, 5, 5), v_shuffle32x4(v208, v208, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v214, v214, 2, 2, 6, 6), v_shuffle32x4(v208, v208, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
    v216 = as_f32((uint32_t)v182) + as_f32((uint32_t)v215);
    v182 = insert128(v182, as_u32(v216), 0, 32);
    v217 = as_f32((uint32_t)v183) + as_f32((uint32_t)v_shuffle32x4(v215, v215, 1, 1, 5, 5));
    v218 = insert128(v183, as_u32(v217), 0, 32);
    v196 = as_f32((uint32_t)v184) + as_f32((uint32_t)v_shuffle32x4(v215, v215, 2, 2, 6, 6));
    if (v207 == 0) {
        v219 = v216 - *(float_u *)local_248;
        v220 = v217 - v180;
        v221 = v196 - v181;
        v222 = v221 * v221;
        v223 = insert128(v183, as_u32(v220 * v220 + v219 * v219 + v222), 0, 32);
        v224 = v_fconvert32to64x2((uint64_t)v223);
        if (0.0 > as_f64((uint64_t)v224)) {
            v225 = as_f64((uint64_t)sqrt(v224, insert128(v184, as_u32(v222), 0, 32), v223) /* likely */);
        } else {
            v225 = as_f64((uint64_t)v_fsqrt64x2(v224));
        }
        if (!(0.0001f > (float)v225)) {
            v226 = as_f32(local_2b0);
            v227 = as_f32(local_2b4);
            v228 = as_f32(local_2b8);
            v229 = v227 * v221 - v220 * v226;
            v230 = v226 * v219 - v228 * v221;
            *(float_u *)local_290 = v229;
            *(float_u *)&local_290[4] = v230;
            v231 = v220 * v228 - v227 * v219;
            local_288 = as_u32(v231);
            v232 = v231 * v231;
            v233 = v230 * v230 + v229 * v229 + v232;
            v234 = v_fconvert32to64x2((uint64_t)as_u32(v233));
            if (0.0 > as_f64((uint64_t)v234)) {
                v235 = as_f64((uint64_t)sqrt(v234, insert128(v183, as_u32(v232), 0, 32), v233) /* likely */);
            } else {
                v235 = as_f64((uint64_t)v_fsqrt64x2(v234));
            }
            if (!(0.0001f > (float)v235)) {
                sub_140372d00(local_290, 1e-8f);
                v236 = as_f32(local_2b8);
                v237 = as_f32(local_2b4);
                v238 = as_f32(local_2b0);
                v239 = v220 * v237 + v236 * v219 + v238 * v221;
                local_2a0 = as_u32(v219 - v236 * v239);
                *(float_u *)local_29c = v220 - v237 * v239;
                *(float_u *)&local_29c[4] = v221 - v238 * v239;
                sub_140372d00(&local_2a0, 1e-8f);
            } else {
                sub_140382860(&local_2b8, local_290, &local_2a0);
            }
        } else {
            local_2a0 = 0;
            *(uint64_u *)local_29c = 0x3f800000;
            *(uint64_u *)local_290 = 0;
            local_288 = 0x3f800000;
        }
    }
    if (this->f0x150_64 == 0) {
        v183 = v218;
    } else {
        v240 = (uint32_t)sub_1408de020(a3, this->f0x150_64);
        if (v240 == -1) {
            v183 = v218;
        } else {
            v241 = v217 - as_f32((uint32_t)*(uint128_u *)local_238);
            v242 = v216 - *(float_u *)local_278;
            v243 = (void *)(uint64_t)this->vt;
            v244 = v196 - as_f32((uint32_t)*(uint128_u *)local_268);
            v245 = ((int64_t)v240 << 5) + a3->f0x338_64 + 16;
            *(uint128_u *)local_2d8 = *(uint128_u *)v245;
            v246 = ((struct class_141cdbaf8_vtbl *)v243)->vf93(this) /* likely */;
            v247 = v_fconvert32to64x2((uint64_t)insert128(v183, as_u32(v241 * v241 + v242 * v242 + v244 * v244), 0, 32));
            if (0.0 > as_f64((uint64_t)v247)) {
                v248 = as_f64((uint64_t)sqrt(v247, 0.0) /* likely */);
            } else {
                v248 = as_f64((uint64_t)v_fsqrt64x2(v247));
            }
            v249 = *(uint128_u *)local_2d8;
            v250 = *(uint128_u *)v245;
            *(uint32_u *)&local_2d8[12] = 0x3f800000;
            v251 = as_f32((uint32_t)v246) * ((float)v248 / as_f32(local_280) - 1.0f) + 1.0f;
            v252 = insert128(*(uint128_u *)local_2d8, as_u32(v251 * as_f32((uint32_t)v249)), 0, 32);
            v253 = insert128(v_shuffle32x4(v252, v252, 1, 0, 6, 7), as_u32(v251 * as_f32((uint32_t)v_shuffle32x4(v249, v249, 1, 1, 5, 5))), 0, 32);
            v254 = insert128(v_shuffle32x4(v253, v253, 2, 1, 4, 7), as_u32(v251 * as_f32((uint32_t)v_shuffle32x4(v249, v249, 2, 2, 6, 6))), 0, 32);
            v255 = v_shuffle32x4(v254, v254, 1, 2, 4, 7);
            *(uint128_u *)local_2d8 = v255;
            *(uint128_u *)v245 = ((v250 ^ v255) & *(uint128_u *)&g_1424ff6d0) ^ *(uint128_u *)v245;
            v183 = v218;
        }
    }
L_b99:
    v256 = this->f0x144_32;
    if ((v256 & 4) == 0) {
        v257 = *(float_u *)local_290;
        v258 = *(float_u *)&local_290[4];
        v259 = as_f32(local_288);
        *(float_u *)local_2d8 = v257;
        *(float_u *)&local_2d8[4] = v258;
        *(float_u *)&local_2d8[8] = v259;
        if ((v256 & 2) != 0) {
            v257 = v257 * -1.0f;
            v258 = v258 * -1.0f;
            v259 = v259 * -1.0f;
            *(float_u *)local_2d8 = v257;
            *(float_u *)&local_2d8[4] = v258;
            *(float_u *)&local_2d8[8] = v259;
        }
        v260 = as_f32((uint32_t)v182) - *(float_u *)local_248;
        v261 = as_f32((uint32_t)v183) - *(float_u *)local_258;
        v262 = v196 - *(float_u *)local_108;
        v263 = v261 * v261 + v260 * v260 + v262 * v262;
        if (f32_unordered(v263, 1.0f) || f32_lessgreater(v263, 1.0f)) {
            if (!(1e-8f > v263)) {
                v264 = 1.0f / f32_sqrt(v263);
                v260 = v260 * v264;
                v261 = v261 * v264;
                v262 = v262 * v264;
                *(float_u *)local_2c8 = v260;
                *(float_u *)&local_2c8[4] = v261;
                *(float_u *)&local_2c8[8] = v262;
                v265 = v260;
                v266 = v261;
                v267 = v262;
            } else {
                *(uint32_u *)local_2c8 = 0;
                *(uint32_u *)&local_2c8[4] = 0;
                *(uint32_u *)&local_2c8[8] = 0;
                v260 = 0.0f;
                v261 = 0.0f;
                v262 = 0.0f;
                v265 = 0.0f;
                v266 = 0.0f;
                v267 = 0.0f;
            }
        } else {
            v268 = v_shuffle32x4(insert128(v182, as_u32(v260), 0, 32), insert128(v183, as_u32(v261), 0, 32), 0, 4, 1, 5);
            *(uint64_u *)local_2c8 = v268;
            v265 = *(float_u *)local_2c8;
            *(float_u *)&local_2c8[8] = v262;
            v266 = as_f32((uint32_t)v_shuffle32x4(v268, v268, 1, 1, 5, 5));
            v267 = v262;
        }
        if ((v256 & 1) != 0) {
            v261 = v261 * -1.0f;
            v260 = v260 * -1.0f;
            v262 = v262 * -1.0f;
            *(float_u *)local_2c8 = v260;
            *(float_u *)&local_2c8[4] = v261;
            *(float_u *)&local_2c8[8] = v262;
            v265 = v260;
            v266 = v261;
            v267 = v262;
        }
        if (!(0.0001f > as_f32(as_u32(v260) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v261) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v262) & 0x7fffffff))) {
            if (!f32_unordered(v265, v257) && !f32_lessgreater(v265, v257) && !f32_unordered(v266, v258) && !f32_lessgreater(v266, v258)) {
                if (!f32_unordered(v267, v259) && !f32_lessgreater(v267, v259)) goto L_1408b08c1;
            }
            if (0.1f > v266 * v258 + v265 * v257 + v267 * v259) {
                sub_1408ad010(&local_1f8, this->f0x10f_8, local_2c8, this->f0x110_8, local_2d8);
                v269 = local_1f8;
                v270 = (void *)a4->f0x0_64;
                *(uint128_u *)local_178 = local_1e8;
                v271 = local_1c8;
                *(uint128_u *)local_188 = v269;
                *(uint128_u *)local_168 = local_1d8;
                v272 = insert128(v271, (uint32_t)*(uint128_u *)local_248, 0, 32);
                v273 = insert128(v_shuffle32x4(v272, v272, 1, 0, 6, 7), (uint32_t)*(uint128_u *)local_258, 0, 32);
                v274 = insert128(v_shuffle32x4(v273, v273, 2, 1, 4, 7), (uint32_t)*(uint128_u *)local_108, 0, 32);
                v275 = v_shuffle32x4(v274, v274, 1, 2, 4, 7);
                local_1c8 = v275;
                local_158 = v275;
                sub_14040a3c0(local_188, 1e-8f);
                v276 = *(uint32_u *)&local_188[8];
                *(uint32_u *)local_2c8 = *(uint32_u *)local_188;
                v277 = *(uint32_u *)&local_188[4];
                *(uint32_u *)&local_2c8[8] = v276;
                *(uint32_u *)&local_2c8[4] = v277;
                v278 = sub_140372870(local_2c8, 0.0001f);
                v279 = *(float_u *)&local_178[8];
                if ((uint32_t)v278 == 0) {
                    v280 = *(float_u *)local_168;
                } else {
                    *(uint32_u *)local_2c8 = *(uint32_u *)local_178;
                    *(uint32_u *)&local_2c8[4] = *(uint32_u *)&local_178[4];
                    *(float_u *)&local_2c8[8] = v279;
                    if ((uint32_t)sub_140372870(local_2c8, 0.0001f) != 0) {
                        v281 = *(uint32_u *)local_168;
                        *(uint32_u *)&local_2c8[4] = *(uint32_u *)&local_168[4];
                        *(uint32_u *)&local_2c8[8] = *(uint32_u *)&local_168[8];
                        *(uint32_u *)local_2c8 = v281;
                        if ((uint32_t)sub_140372870(local_2c8, 0.0001f) != 0) {
                            v282 = *(uint128_u *)&g_1422b4be0;
                            v283 = 1;
                            *(uint128_u *)local_2c8 = v282;
                            goto L_b156;
                        }
                    }
                    v279 = *(float_u *)&local_178[8];
                    v280 = *(float_u *)local_168;
                }
                v284 = *(float_u *)&local_178[4];
                v285 = *(float_u *)local_188;
                v286 = *(float_u *)&local_168[8];
                v287 = v284 + v285 + v286;
                if (!(v287 > 0.0f)) {
                    v288 = v284 > v285;
                    v289 = v286 > *(float_u *)((void *)&local_208 + (uint64_t)v288 * 20 + 128) ? 2 : (uint32_t)v288;
                    v290 = v289 << 2;
                    v291 = *(int32_u *)(g_141b62688 + v290);
                    v292 = v291 << 2;
                    v293 = *(int32_u *)(g_141b62688 + v292);
                    v294 = v293 << 2;
                    v295 = 1.0f / f32_sqrt(*(float_u *)((void *)&local_208 + v289 * 20 + 128) - *(float_u *)((void *)&local_208 + v291 * 20 + 128) - *(float_u *)((void *)&local_208 + v293 * 20 + 128) + 1.0f);
                    v296 = v295 * 0.5f;
                    *(float_u *)((void *)&local_208 + v290 + 256) = 0.5f / v295;
                    *(float_u *)&local_108[12] = (*(float_u *)((void *)&local_208 + ((v293 + v292) << 2) + 128) - *(float_u *)((void *)&local_208 + ((v291 + v294) << 2) + 128)) * v296;
                    *(float_u *)((void *)&local_208 + v292 + 256) = (*(float_u *)((void *)&local_208 + ((v291 + v290) << 2) + 128) + *(float_u *)((void *)&local_208 + ((v289 + v292) << 2) + 128)) * v296;
                    *(float_u *)((void *)&local_208 + v294 + 256) = (*(float_u *)((void *)&local_208 + ((v293 + v290) << 2) + 128) + *(float_u *)((void *)&local_208 + ((v289 + v294) << 2) + 128)) * v296;
                    v297 = *(uint128_u *)local_108;
                    v283 = 1;
                    *(uint128_u *)local_2c8 = v297;
                } else {
                    v298 = v279 - *(float_u *)&local_168[4];
                    v299 = v280 - *(float_u *)&local_188[8];
                    v300 = 1.0f / f32_sqrt(v287 + 1.0f);
                    v301 = v300 * 0.5f;
                    *(float_u *)&local_2c8[12] = 0.5f / v300;
                    v302 = (*(float_u *)&local_188[4] - *(float_u *)local_178) * v301;
                    *(float_u *)local_2c8 = v298 * v301;
                    *(float_u *)&local_2c8[4] = v299 * v301;
                    *(float_u *)&local_2c8[8] = v302;
                    v283 = 1;
                }
            L_b156:
                v303 = *(uint128_u *)local_2c8;
                *(uint128_u *)(v270 + 16) = ((local_158 ^ *(uint128_u *)&g_1424ff6c0) & *(uint128_u *)&g_1424ff6d0) ^ *(uint128_u *)&g_1424ff6c0;
                *(uint128_u *)v270 = v303;
                goto L_b158;
            }
        }
    L_1408b08c1:
        v304 = (void *)a4->f0x0_64;
        v305 = v13 + a3->f0x328_64;
        *(uint128_u *)v304 = *(uint128_u *)v305;
        *(uint128_u *)(v304 + 16) = *(uint128_u *)(v305 + 16);
        v283 = 1;
    L_b158:
        v306 = *(float_u *)local_278 - as_f32((uint32_t)v182);
        v307 = *(float_u *)local_238 - as_f32((uint32_t)v183);
        v308 = *(float_u *)local_268 - v196;
        v309 = v307 * v307 + v306 * v306 + v308 * v308;
        if (f32_unordered(v309, 1.0f) || f32_lessgreater(v309, 1.0f)) {
            if (!(1e-8f > v309)) {
                v310 = 1.0f / f32_sqrt(v309);
                v306 = v306 * v310;
                v307 = v307 * v310;
                v308 = v308 * v310;
                *(float_u *)local_2c8 = v306;
                *(float_u *)&local_2c8[4] = v307;
                *(float_u *)&local_2c8[8] = v308;
                v311 = v306;
                v312 = v307;
                v313 = v308;
            } else {
                *(uint32_u *)local_2c8 = 0;
                *(uint32_u *)&local_2c8[4] = 0;
                *(uint32_u *)&local_2c8[8] = 0;
                v306 = 0.0f;
                v307 = 0.0f;
                v308 = 0.0f;
                v311 = 0.0f;
                v312 = 0.0f;
                v313 = 0.0f;
            }
        } else {
            *(float_u *)local_2c8 = v306;
            *(float_u *)&local_2c8[4] = v307;
            v311 = *(float_u *)local_2c8;
            *(float_u *)&local_2c8[8] = v308;
            v312 = v307;
            v313 = v308;
        }
        if ((this->f0x144_8 & 1) != 0) {
            v307 = v307 * -1.0f;
            v306 = v306 * -1.0f;
            v308 = v308 * -1.0f;
            *(float_u *)local_2c8 = v306;
            *(float_u *)&local_2c8[4] = v307;
            *(float_u *)&local_2c8[8] = v308;
            v311 = v306;
            v312 = v307;
            v313 = v308;
        }
        if (!(0.0001f > as_f32(as_u32(v306) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v307) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v308) & 0x7fffffff))) {
            if (!f32_unordered(v311, v257) && !f32_lessgreater(v311, v257) && !f32_unordered(v312, v258) && !f32_lessgreater(v312, v258)) {
                if (!f32_unordered(v313, v259) && !f32_lessgreater(v313, v259)) goto L_1408b0d6e;
            }
            if (0.1f > v312 * v258 + v311 * v257 + v313 * v259) {
                sub_1408ad010(&local_1f8, this->f0x10f_8, local_2c8, this->f0x110_8, local_2d8);
                v314 = local_1f8;
                v315 = (void *)a4->f0x0_64;
                *(uint128_u *)local_178 = local_1e8;
                v316 = insert128(local_1c8, (uint32_t)v182, 0, 32);
                *(uint128_u *)local_188 = v314;
                v317 = insert128(v_shuffle32x4(v316, v316, 1, 0, 6, 7), (uint32_t)v183, 0, 32);
                *(uint128_u *)local_168 = local_1d8;
                v318 = insert128(v_shuffle32x4(v317, v317, 2, 1, 4, 7), as_u32(v196), 0, 32);
                local_158 = v_shuffle32x4(v318, v318, 1, 2, 4, 7);
                sub_14040a3c0(local_188, 1e-8f);
                v319 = *(float_u *)local_188;
                v320 = *(float_u *)&local_188[4];
                *(uint32_u *)&local_2d8[8] = *(uint32_u *)&local_188[8];
                *(float_u *)local_2d8 = v319;
                *(float_u *)&local_2d8[4] = v320;
                v321 = sub_140372870(local_2d8, 0.0001f);
                v322 = *(float_u *)&local_168[8];
                v323 = *(float_u *)&local_168[4];
                v324 = *(float_u *)local_168;
                v325 = *(float_u *)&local_178[8];
                v326 = *(float_u *)&local_178[4];
                if ((uint32_t)v321 != 0) {
                    *(uint32_u *)local_2d8 = *(uint32_u *)local_178;
                    *(float_u *)&local_2d8[4] = v326;
                    *(float_u *)&local_2d8[8] = v325;
                    if ((uint32_t)sub_140372870(local_2d8, 0.0001f) != 0) {
                        *(float_u *)local_2d8 = v324;
                        *(float_u *)&local_2d8[4] = v323;
                        *(float_u *)&local_2d8[8] = v322;
                        if ((uint32_t)sub_140372870(local_2d8, 0.0001f) != 0) {
                            v327 = *(uint128_u *)&g_1422b4be0;
                            *(uint128_u *)local_2d8 = v327;
                            goto L_1408b0d43;
                        }
                    }
                }
                v328 = v326 + v319 + v322;
                if (!(v328 > 0.0f)) {
                    v329 = v326 > v319 ? v283 : 0;
                    v330 = v322 > *(float_u *)((void *)&local_208 + (uint64_t)v329 * 20 + 128) ? 2 : v329;
                    v331 = v330 << 2;
                    v332 = *(int32_u *)(g_141b62688 + v331);
                    v333 = v332 << 2;
                    v334 = *(int32_u *)(g_141b62688 + v333);
                    v335 = v334 << 2;
                    v336 = 1.0f / f32_sqrt(*(float_u *)((void *)&local_208 + v330 * 20 + 128) - *(float_u *)((void *)&local_208 + v332 * 20 + 128) - *(float_u *)((void *)&local_208 + v334 * 20 + 128) + 1.0f);
                    v337 = v336 * 0.5f;
                    *(float_u *)((void *)&local_208 + v331 + 256) = 0.5f / v336;
                    *(float_u *)&local_108[12] = (*(float_u *)((void *)&local_208 + ((v334 + v333) << 2) + 128) - *(float_u *)((void *)&local_208 + ((v332 + v335) << 2) + 128)) * v337;
                    *(float_u *)((void *)&local_208 + v333 + 256) = (*(float_u *)((void *)&local_208 + ((v332 + v331) << 2) + 128) + *(float_u *)((void *)&local_208 + ((v333 + v330) << 2) + 128)) * v337;
                    *(float_u *)((void *)&local_208 + v335 + 256) = (*(float_u *)((void *)&local_208 + ((v334 + v331) << 2) + 128) + *(float_u *)((void *)&local_208 + ((v335 + v330) << 2) + 128)) * v337;
                    v338 = *(uint128_u *)local_108;
                    *(uint128_u *)local_2d8 = v338;
                } else {
                    v339 = v324 - *(float_u *)&local_188[8];
                    v340 = v320 - *(float_u *)local_178;
                    v341 = 1.0f / f32_sqrt(v328 + 1.0f);
                    v342 = v341 * 0.5f;
                    *(float_u *)&local_2d8[12] = 0.5f / v341;
                    *(float_u *)local_2d8 = (v325 - v323) * v342;
                    *(float_u *)&local_2d8[4] = v339 * v342;
                    *(float_u *)&local_2d8[8] = v340 * v342;
                }
            L_1408b0d43:
                v343 = *(uint128_u *)local_2d8;
                *(uint128_u *)(v315 + 48) = ((local_158 ^ *(uint128_u *)&g_1424ff6c0) & *(uint128_u *)&g_1424ff6d0) ^ *(uint128_u *)&g_1424ff6c0;
                *(uint128_u *)(v315 + 32) = v343;
                v344 = as_f32((uint32_t)*(uint128_u *)local_278);
                goto L_b187;
            }
        }
    L_1408b0d6e:
        v345 = (void *)a4->f0x0_64;
        v346 = local_208 + a3->f0x328_64;
        *(uint128_u *)(v345 + 32) = *(uint128_u *)v346;
        *(uint128_u *)(v345 + 48) = *(uint128_u *)(v346 + 16);
        v344 = as_f32((uint32_t)*(uint128_u *)local_278);
    } else {
        v347 = (void *)a4->f0x0_64;
        v348 = as_f32((uint32_t)*(uint128_u *)local_248);
        v349 = as_f32((uint32_t)*(uint128_u *)local_258);
        v350 = v13 + a3->f0x328_64;
        v351 = as_f32((uint32_t)*(uint128_u *)local_108);
        *(uint128_u *)v347 = *(uint128_u *)v350;
        v352 = local_1a8;
        v353 = v_shuffle32x4(v352, v352, 1, 1, 5, 5);
        *(uint128_u *)(v347 + 16) = *(uint128_u *)(v350 + 16);
        v354 = as_f32((uint32_t)v352) - v348;
        v355 = as_f32((uint32_t)v353) - v349;
        v356 = as_f32((uint32_t)v_shuffle32x4(v352, v352, 2, 2, 6, 6));
        v357 = v356 - v351;
        v358 = v355 * v355 + v354 * v354 + v357 * v357;
        if (f32_unordered(v358, 1.0f) || f32_lessgreater(v358, 1.0f)) {
            if (!(1e-8f > v358)) {
                v359 = 1.0f / f32_sqrt(v358);
                *(float_u *)local_2d8 = v354 * v359;
                *(float_u *)&local_2d8[4] = v355 * v359;
                v360 = v357 * v359;
                v361 = 1e-8f;
                *(float_u *)&local_2d8[8] = v360;
            } else {
                *(uint64_u *)local_2d8 = 0;
                *(uint32_u *)&local_2d8[8] = 0;
                v361 = 1e-8f;
            }
        } else {
            *(uint64_u *)local_2d8 = v_shuffle32x4(insert128(v352, as_u32(v354), 0, 32), insert128(v353, as_u32(v355), 0, 32), 0, 4, 1, 5);
            v361 = 1e-8f;
            *(float_u *)&local_2d8[8] = v357;
        }
        v362 = as_f32((uint32_t)v182) - v348;
        v363 = as_f32((uint32_t)v183) - v349;
        v364 = v196 - v351;
        v365 = v363 * v363 + v362 * v362 + v364 * v364;
        if (f32_unordered(v365, 1.0f) || f32_lessgreater(v365, 1.0f)) {
            if (!(v361 > v365)) {
                v366 = 1.0f / f32_sqrt(v365);
                *(float_u *)local_2c8 = v362 * v366;
                *(float_u *)&local_2c8[4] = v363 * v366;
                v367 = v364 * v366;
                *(float_u *)&local_2c8[8] = v367;
            } else {
                *(uint64_u *)local_2c8 = 0;
                *(uint32_u *)&local_2c8[8] = 0;
            }
        } else {
            *(uint64_u *)local_2c8 = v_shuffle32x4(insert128(v182, as_u32(v362), 0, 32), insert128(v183, as_u32(v363), 0, 32), 0, 4, 1, 5);
            *(float_u *)&local_2c8[8] = v364;
        }
        sub_140382150(local_188, local_2d8, local_2c8);
        v368 = *(uint128_u *)local_188;
        v369 = (void *)a4->f0x0_64;
        v370 = local_1b8;
        v371 = local_208;
        v372 = *(uint128_u *)v369;
        *(uint32_u *)&local_108[12] = 0x3f800000;
        v373 = insert128(*(uint128_u *)local_108, as_u32(v348), 0, 32);
        v374 = insert128(v_shuffle32x4(v373, v373, 1, 0, 6, 7), as_u32(v349), 0, 32);
        v375 = insert128(v_shuffle32x4(v374, v374, 2, 1, 4, 7), as_u32(v351), 0, 32);
        v376 = as_f32((uint32_t)local_1a8);
        *(uint128_u *)v369 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v368, v368, 0, 0, 4, 4), v_shuffle32x4(v372, v372, 3, 2, 5, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v368, v368, 3, 3, 7, 7), v372)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v368, v368, 1, 1, 5, 5), v_shuffle32x4(v372, v372, 2, 3, 4, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v368, v368, 2, 2, 6, 6), v_shuffle32x4(v372, v372, 1, 0, 7, 6)), *(uint128_u *)&g_1424ff710));
        v377 = as_f32((uint32_t)v370) - v376;
        v378 = v_shuffle32x4(v370, v370, 1, 1, 5, 5);
        v379 = as_f32((uint32_t)v378) - as_f32((uint32_t)v353);
        v380 = a4->f0x0_64 + 16;
        v381 = as_f32((uint32_t)v_shuffle32x4(v370, v370, 2, 2, 6, 6)) - v356;
        *(uint128_u *)v380 = ((v_shuffle32x4(v375, v375, 1, 2, 4, 7) ^ *(uint128_u *)v380) & *(uint128_u *)&g_1424ff6d0) ^ *(uint128_u *)v380;
        v382 = (void *)a4->f0x0_64;
        v383 = v371 + a3->f0x328_64;
        *(uint128_u *)(v382 + 32) = *(uint128_u *)v383;
        *(uint128_u *)(v382 + 48) = *(uint128_u *)(v383 + 16);
        v384 = v379 * v379 + v377 * v377 + v381 * v381;
        if (f32_unordered(v384, 1.0f) || f32_lessgreater(v384, 1.0f)) {
            if (!(v361 > v384)) {
                v385 = 1.0f / f32_sqrt(v384);
                *(float_u *)local_2c8 = v385 * v377;
                *(float_u *)&local_2c8[4] = v385 * v379;
                *(float_u *)&local_2c8[8] = v385 * v381;
            } else {
                *(uint64_u *)local_2c8 = 0;
                *(uint32_u *)&local_2c8[8] = 0;
            }
        } else {
            *(float_u *)&local_2c8[8] = v381;
            *(uint64_u *)local_2c8 = v_shuffle32x4(insert128(v370, as_u32(v377), 0, 32), insert128(v378, as_u32(v379), 0, 32), 0, 4, 1, 5);
        }
        v386 = *(float_u *)local_238 - as_f32((uint32_t)v183);
        v387 = *(uint128_u *)local_278;
        v388 = *(float_u *)local_268 - v196;
        v389 = as_f32((uint32_t)v387) - as_f32((uint32_t)v182);
        v390 = v386 * v386 + v389 * v389 + v388 * v388;
        if (f32_unordered(v390, 1.0f) || f32_lessgreater(v390, 1.0f)) {
            if (!(v361 > v390)) {
                v391 = 1.0f / f32_sqrt(v390);
                *(float_u *)local_2d8 = v391 * v389;
                *(float_u *)&local_2d8[4] = v391 * v386;
                *(float_u *)&local_2d8[8] = v391 * v388;
            } else {
                *(uint64_u *)local_2d8 = 0;
                *(uint32_u *)&local_2d8[8] = 0;
            }
        } else {
            *(float_u *)&local_2d8[8] = v388;
            *(uint64_u *)local_2d8 = v_shuffle32x4(insert128(v387, as_u32(v389), 0, 32), (uint128_t)as_u32(v386), 0, 4, 1, 5);
        }
        sub_140382150(local_188, local_2c8, local_2d8);
        v392 = *(uint128_u *)local_188;
        v393 = (void *)a4->f0x0_64;
        *(uint32_u *)&local_278[12] = 0x3f800000;
        v394 = v393 + 32;
        v395 = *(uint128_u *)v394;
        v396 = insert128(*(uint128_u *)local_278, (uint32_t)v182, 0, 32);
        v397 = insert128(v_shuffle32x4(v396, v396, 1, 0, 6, 7), (uint32_t)v183, 0, 32);
        v398 = insert128(v_shuffle32x4(v397, v397, 2, 1, 4, 7), as_u32(v196), 0, 32);
        *(uint128_u *)v394 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v395, v395, 3, 2, 5, 4), v_shuffle32x4(v392, v392, 0, 0, 4, 4)), *(uint128_u *)&g_1424ff730), v_fmul32x4(v_shuffle32x4(v392, v392, 3, 3, 7, 7), v395)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v395, v395, 2, 3, 4, 5), v_shuffle32x4(v392, v392, 1, 1, 5, 5)), *(uint128_u *)&g_1424ff720)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v395, v395, 1, 0, 7, 6), v_shuffle32x4(v392, v392, 2, 2, 6, 6)), *(uint128_u *)&g_1424ff710));
        v399 = a4->f0x0_64 + 48;
        *(uint128_u *)v399 = ((*(uint128_u *)v399 ^ v_shuffle32x4(v398, v398, 1, 2, 4, 7)) & *(uint128_u *)&g_1424ff6d0) ^ *(uint128_u *)v399;
        v344 = as_f32((uint32_t)v387);
    }
L_b187:
    v400 = this->f0x144_32;
    if ((v400 & 0x10) == 0) {
        if ((v400 & 8) == 0) {
            v401 = (void *)a4->f0x0_64;
            v402 = local_200 + a3->f0x328_64;
            *(uint128_u *)(v401 + 64) = *(uint128_u *)v402;
            *(uint128_u *)(v401 + 80) = *(uint128_u *)(v402 + 16);
        } else {
            v403 = *(uint128_u *)&g_1424ff730;
            v404 = (void *)a4->f0x0_64;
            v405 = *(uint128_u *)&g_1424ff720;
            v406 = *(uint128_u *)&g_1424ff710;
            v407 = local_198;
            v408 = *(uint128_u *)(v404 + 32);
            v409 = *(uint128_u *)(v404 + 48);
            v410 = v_shuffle32x4(v408, v408, 2, 2, 6, 6);
            v411 = v_shuffle32x4(v408, v408, 1, 1, 5, 5);
            v412 = v_shuffle32x4(v408, v408, 3, 3, 7, 7);
            v413 = v_fmul32x4(v408, *(uint128_u *)&g_1424ff740);
            v414 = v_shuffle32x4(v408, v408, 0, 0, 4, 4);
            v415 = v_fmul32x4(v_shuffle32x4(v409, v409, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff6d0, v407);
            v416 = v_fmul32x4(v407, v409);
            v417 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v415, v415, 3, 2, 5, 4), v414), v403), v_fmul32x4(v412, v415)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v415, v415, 2, 3, 4, 5), v411), v405)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v415, v415, 1, 0, 7, 6), v410), v406));
            v418 = local_218;
            *(uint128_u *)(v404 + 80) = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v413, v413, 3, 2, 5, 4), v_shuffle32x4(v417, v417, 0, 0, 4, 4)), v403), v_fmul32x4(v_shuffle32x4(v417, v417, 3, 3, 7, 7), v413)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v413, v413, 2, 3, 4, 5), v_shuffle32x4(v417, v417, 1, 1, 5, 5)), v405)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v413, v413, 1, 0, 7, 6), v_shuffle32x4(v417, v417, 2, 2, 6, 6)), v406)), v409) ^ v416) & *(uint128_u *)&g_1424ff6d0) ^ v416;
            *(uint128_u *)(v404 + 64) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v418, v418, 3, 2, 5, 4), v414), v403), v_fmul32x4(v412, v418)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v418, v418, 2, 3, 4, 5), v411), v405)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v418, v418, 1, 0, 7, 6), v410), v406));
        }
    } else {
        v419 = (void *)a4->f0x0_64;
        v420 = *(uint128_u *)&g_1424ff6f0;
        v421 = local_200 + a3->f0x328_64;
        *(uint128_u *)(v419 + 64) = *(uint128_u *)v421;
        *(uint128_u *)(v419 + 80) = *(uint128_u *)(v421 + 16);
        v422 = local_148;
        v423 = local_138;
        v424 = *(uint128_u *)&g_1424ff6c0;
        v425 = v_shuffle32x4(v423, insert128(v424, (uint64_t)(v423 >> 64), 0, 64), 0, 1, 4, 7);
        v426 = v_fmul32x4(v422, v422);
        local_138 = v425;
        v427 = v_fadd32x4(v_shuffle32x4(v426, v426, 2, 3, 4, 5), v426);
        v428 = v_fadd32x4(v_shuffle32x4(v427, v427, 1, 2, 7, 4), v427);
        v429 = v_fdiv32x4(v424, v_fsqrt32x4(v428));
        v430 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v420, v_fmul32x4(v_fmul32x4(v428, v420), v_fmul32x4(v429, v429))), v429), v429), v422) ^ *(uint128_u *)&g_1424ff6e0) & v_fcmp_ole32x4(*(uint128_u *)&g_1424ff700, v428)) ^ *(uint128_u *)&g_1424ff6e0;
        v431 = v_fcmp_olt32x4(0, v_shuffle32x4(v425, v425, 3, 3, 7, 7) & *(uint128_u *)&g_1424ff750);
        local_148 = v430;
        if ((((uint8_t)((int128_t)v431 < 0) << 3) | (((uint8_t)((v431 >> 95) & 1) << 2) | (((uint8_t)((v431 >> 63) & 1) << 1) | ((v431 >> 31) & 1)))) == 0) {
            *(uint128_u *)(a4->f0x0_64 + 64) = *(uint128_u *)&g_1424fa1f0;
        } else {
            *(uint128_u *)(a4->f0x0_64 + 64) = v_fmul32x4(v430, *(uint128_u *)&g_1424ff740);
        }
    }
    v432 = (void *)a4->f0x0_64;
    v433 = *(uint128_u *)local_238;
    *(uint32_u *)&local_248[12] = 0x3f800000;
    v434 = insert128(*(uint128_u *)local_248, as_u32(v344), 0, 32);
    v435 = insert128(v_shuffle32x4(v434, v434, 1, 0, 6, 7), v433, 0, 32);
    v436 = insert128(v_shuffle32x4(v435, v435, 2, 1, 4, 7), (uint32_t)*(uint128_u *)local_268, 0, 32);
    v437 = v432 + 80;
    *(uint128_u *)v437 = ((v_shuffle32x4(v436, v436, 1, 2, 4, 7) ^ *(uint128_u *)v437) & *(uint128_u *)&g_1424ff6d0) ^ *(uint128_u *)v437;
    return;
}
