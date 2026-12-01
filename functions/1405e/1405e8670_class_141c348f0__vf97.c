/* class_141c348f0::vf97 @ 0x1405e8670
 * name: class_141c348f0::vf97 (vtable); C name class_141c348f0__vf97
 * 14958 bytes, 292 blocks, 3425 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405e8738 (indirect)
 *   0x1405e8792 sub_1405e0b90
 *   0x1405e87c2 sub_140324c10
 *   0x1405e8814 sub_140330470
 *   0x1405e887a (indirect)
 *   0x1405e88a6 sub_1405e0b90
 *   0x1405e88ea sub_140324c10
 *   0x1405e88ff sub_14037bae0
 *   0x1405e8918 sub_1405dce20
 *   0x1405e8929 sub_1405d3e90
 *   0x1405e8965 (indirect)
 *   0x1405e899c sub_1405e0b90
 *   0x1405e8a33 sub_1402d7bd0
 *   0x1405e8a7c sub_140390380
 *   0x1405e8ab2 memset (import)
 *   0x1405e8b50 sub_1402d7bd0
 *   0x1405e8b68 sub_1405fcaa0
 *   0x1405e8baf (indirect)
 *   0x1405e8bd9 sub_1405e0b90
 *   0x1405e93f0 sub_1402d7bd0
 *   0x1405e9435 sub_140390380
 *   0x1405e9467 memset (import)
 *   0x1405e94f4 sub_1402d7bd0
 *   0x1405e950b sub_1405fcaa0
 *   0x1405e9533 sub_1402d7bd0
 *   0x1405e9597 sub_140390380
 *   0x1405e95e4 memcpy (import)
 *   0x1405e963a (indirect)
 *   0x1405e967d sub_1405e0b90
 *   0x1405e974f sub_1405d38b0
 *   0x1405e975a sub_1405d38b0
 *   0x1405e984a sub_14036c3a0
 *   0x1405e98ba sub_14036c3a0
 *   0x1405e9b8b sub_140372870
 *   0x1405e9bca sub_140372870
 *   0x1405e9c05 sub_140372870
 *   0x1405e9dda sub_140372870
 *   0x1405e9e19 sub_140372870
 *   0x1405e9e54 sub_140372870
 *   0x1405ea0fc sub_14036c3a0
 *   0x1405ea191 sub_140375a70
 *   0x1405ea32e sub_140372870
 *   0x1405ea384 sub_140372870
 *   0x1405ea3b2 sub_140372870
 *   0x1405ea6a5 sub_14036c3a0
 *   0x1405eaa2e sub_1405d38b0
 *   0x1405eaa3c sub_1405d38b0
 *   0x1405eb971 sub_140375a70
 *   0x1405ebdd5 sub_1405fcd90
 *   0x1405ebe42 sub_1403933c0
 *   0x1405ebe8b sub_140324820
 *   0x1405ebea5 sub_140324820
 *   0x1405ebeb5 __security_check_cookie
 * structure: 134 ifs, 0 switches, 14 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 38 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1424fa130 g_1424fa130 read 16
 *   0x1424fa150 g_1424fa150 read 16
 *   0x1424fa1a0 g_1424fa1a0 read 16
 *   0x1424fa1b0 g_1424fa1b0 read 16
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424fa240 g_1424fa240 read 16
 * class: class_141c348f0 (slot 97, overrides class_141c344f0::vf97) [likely]
 * vtable slots:
 *   slot 97 of 0x141c348f0 vtable_141c348f0 [code]
 * interface:
 *   signature: void class_141c348f0__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405e8670_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8670_2) == 12, "");

struct s_1405e8670_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8670_1) == 8, "");

struct class_141c348f0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x130_64, f0x138_32, f0x150_64, f0x160_8 */

struct s_1405e8670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405e8670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8670_32) == 648, "");

struct s_1405e8670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8670_33) == 212, "");

struct s_1405e8670_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1405e8670_36 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8670_34) == 12, "");

struct s_1405e8670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8670_35) == 16, "");

struct s_1405e0b90_1; /* likely: accessed elsewhere (types.h) */

struct s_1405e8670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8670_36) == 16, "");

struct s_1405e8670_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8670_37) == 12, "");

struct s_1405e8670_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8670_38) == 8, "");

struct s_1405e8670_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8670_39) == 8, "");

struct s_1405e8670_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8670_40) == 12, "");

struct s_14036c3a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405e8670_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8670_41) == 12, "");

struct s_1405e8670_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8670_42) == 68, "");

struct s_1405e8670_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8670_43) == 48, "");

struct s_1405e8670_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e8670_44) == 56, "");

// 0x1405e8670 class_141c348f0__vf97 (14958 bytes)
// likely: that there is no result (heuristic)
void class_141c348f0__vf97(struct class_141c348f0 *this, struct s_1405e8670_1 *a2, struct s_1405e8670_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v15, *v17, *v18, *v35, *v36, *v37, *v40, *v43, *v44, *v49, *v50, *v57, *v58, *v72,
        *v78, *v79, *v103, *v111, *v113, *v115, *v120, *v122, *v147, *v156, *v176, *v184, *v186, *v188,
        *v194, *v196, *v222, *v227, *v254, *v257, *v296, *v325, *v334, *v360, *v361, *v363, *v370, *v372,
        *v374, *v376, *v377, *v384, *v386, *v388, *v390, *v391, *v397, *v399, *v422, *v424, *v426, *v452,
        *v470, *v508, *v512, *v518, *v522, *v540, *v563, *v566, *v569, *v570, *v571, *v574, *v577, *v592,
        *v597, *v600, *v614, *v619, *v634, *v654, *v655, *v667, *v681;
    uint64_t v2, v12, v21, v24, v27, v30, v33, v42, v51, v53, v54, v56, v61, v71, v76, v77, v100, v101,
        v102, v104, v106, v118, v119, v133, v134, v135, v136, v137, v138, v141, v146, v149, v150, v155,
        v174, v175, v177, v179, v192, v193, v207, v208, v209, v210, v211, v212, v215, v220, v221, v223,
        v228, v235, v252, v253, v255, v268, v276, v277, v278, v279, v280, v281, v284, v295, v303, v314,
        v315, v316, v317, v324, v328, v330, v332, v333, v351, v352, v357, v362, v365, v379, v395, v396,
        v410, v411, v412, v413, v414, v415, v418, v423, v437, v438, v439, v440, v441, v442, v445, v450,
        v451, v469, v471, v473, v484, v487, v494, v495, v496, v497, v498, v499, v502, v506, v507, v513,
        v517, v520, v521, v538, v543, v555, v557, v558, v564, v567, v568, v576, v578, v589, v591, v599,
        v601, v602, v607, v610, v612, v613, v615, v620, v633, v639, v646, v652, v653, v656, v663, v665,
        v666, v695, v696, v698, v700, v701;
    struct s_1405e8670_33 *v3, *v59;
    int32_t v5, v9, v10, v14, v16, v20, v22, v23, v25, v26, v28, v29, v34, v39, v41, v45, v46, v47, v48,
        v52, v55, v65, v73, v293, v320, v322, v326, v359, v556, v573, v575, v581, v631, v657, v694;
    struct s_1405e8670_34 *v6, *v7;
    float v8, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v129, v130, v131,
        v132, v139, v140, v143, v144, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v170, v171, v172, v173, v203, v204, v205, v206, v213, v214, v217, v218, v237, v238, v239, v240,
        v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v275, v282, v283, v286, v287,
        v329, v406, v407, v408, v409, v416, v417, v420, v421, v433, v434, v435, v436, v443, v444, v447,
        v448, v485, v493, v500, v501, v504, v505, v662;
    uint32_t v11, v13, v19, v31, v38, v60, v70, v80, v81, v121, v123, v124, v125, v195, v197, v198, v199,
        v291, v292, v298, v299, v318, v327, v358, v398, v400, v401, v402, v403, v404, v425, v427, v428,
        v429, v430, v431, v539, v560, v562, v572, v590, v593, v594, v629, v630, v636, v637, v679;
    int64_t v32, v66, v67, v74, v321, v561, v565, v582, v584, v659, v660;
    uint128_t v62, v63, v68, v75, v82, v84, v105, v107, v108, v109, v110, v112, v114, v116, v117, v126,
        v127, v128, v142, v145, v151, v152, v153, v154, v158, v178, v180, v181, v182, v183, v185, v187,
        v189, v190, v191, v200, v201, v202, v216, v219, v224, v225, v226, v229, v230, v231, v232, v233,
        v234, v236, v256, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v269, v270, v271,
        v272, v273, v274, v285, v288, v289, v290, v297, v300, v301, v302, v304, v305, v306, v307, v308,
        v309, v310, v311, v312, v313, v331, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344,
        v345, v346, v348, v349, v350, v354, v355, v356, v364, v366, v367, v368, v369, v371, v373, v375,
        v378, v380, v381, v382, v383, v385, v387, v389, v392, v393, v394, v405, v419, v432, v446, v449,
        v453, v454, v455, v456, v457, v458, v459, v460, v461, v462, v463, v464, v466, v467, v468, v472,
        v474, v475, v476, v477, v478, v479, v480, v481, v482, v483, v486, v488, v489, v490, v491, v492,
        v503, v509, v510, v511, v514, v515, v516, v519, v523, v524, v525, v526, v527, v528, v529, v530,
        v531, v532, v533, v535, v536, v537, v541, v542, v544, v545, v546, v547, v548, v549, v550, v551,
        v552, v553, v554, v579, v580, v583, v585, v586, v588, v595, v596, v598, v603, v604, v605, v606,
        v608, v609, v611, v616, v617, v618, v621, v622, v623, v624, v625, v626, v627, v628, v635, v638,
        v640, v641, v642, v643, v644, v645, v647, v648, v649, v650, v651, v658, v664, v668, v669, v670,
        v671, v672, v673, v674, v675, v676, v677, v678, v680, v682, v683, v684, v685, v686, v687, v688,
        v689, v690, v691, v692, v693;
    struct s_1405e8670_41 *v64;
    uint8_t v69, v148, v323, v587, v661;
    bool v83, v157;
    struct s_1405e8670_35 *v294, *v632;
    struct s_1405e8670_40 *v319;
    struct s_14036c3a0_0 *v347;
    struct s_14036c3a0_0 *v353;
    struct s_14036c3a0_0 *v465;
    struct s_14036c3a0_0 *v534;
    struct s_1405e8670_37 *v559;
    struct s_1405e8670_42 *v697;
    struct s_1405e8670_43 *v699;
    uint32_t local_608;
    uint64_t local_600;
    uint64_t local_5f8;
    uint8_t local_5f0;
    uint8_t local_5e8[8];
    uint64_t local_5e0;
    uint64_t local_5d8;
    uint64_t local_5d0;
    uint64_t local_5c8;
    uint64_t local_5c0;
    uint64_t local_5b8;
    uint8_t local_5b0[8];
    uint32_t local_5a8;
    uint64_t local_5a0;
    uint64_t local_598;
    uint8_t local_590[8];
    uint64_t local_588;
    uint64_t local_580;
    uint64_t local_578;
    uint64_t local_570;
    uint64_t local_568;
    uint8_t local_560[8];
    uint8_t local_558[16];
    uint8_t local_548[16];
    uint8_t local_538[16];
    uint8_t local_528[16];
    uint8_t local_518[16];
    uint8_t local_508[16];
    uint64_t local_4f8;
    uint8_t local_4f0[8];
    uint8_t local_4e8[16];
    uint8_t local_4d8[16];
    uint64_t local_4c8;
    uint64_t local_4c0;
    uint64_t local_4b8;
    uint64_t local_4b0;
    uint64_t local_4a8;
    uint8_t local_498[16];
    uint64_t local_488;
    uint64_t local_480;
    uint64_t local_478;
    uint128_t local_468;
    uint64_t local_458;
    uint64_t local_450;
    uint8_t local_448[16];
    uint64_t local_438;
    uint64_t local_430;
    uint64_t local_428;
    uint32_t local_420;
    uint64_t local_418;
    uint8_t local_408[16];
    uint64_t local_3f8;
    uint32_t local_3f0;
    uint64_t local_3ec;
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint32_t local_3dc;
    uint32_t local_3d8;
    uint32_t local_3d4;
    uint32_t local_3d0;
    uint32_t local_3cc;
    uint32_t local_3c8;
    uint32_t local_3c4;
    uint32_t local_3c0;
    uint32_t local_3bc;
    uint32_t local_3b8;
    uint32_t local_3b4;
    uint32_t local_3b0;
    uint32_t local_3ac;
    uint32_t local_3a8;
    uint64_t local_3a4;
    uint32_t local_39c;
    uint32_t local_398;
    uint32_t local_394;
    uint32_t local_390;
    uint32_t local_38c;
    uint32_t local_388;
    uint32_t local_384;
    uint64_t local_380;
    uint32_t local_378;
    uint32_t local_374;
    uint32_t local_370;
    uint32_t local_36c;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];

    local_5f8 = (uint64_t)a4;
    local_600 = (uint64_t)a3;
    local_5e0 = (uint64_t)a2;
    v1 = (void *)a5;
    local_5a0 = (uint64_t)v1;
    v2 = a6;
    local_4b8 = v2;
    if ((uint32_t)this->vt->vf98(this, a2, a4, v1, v2, a3->f0x8_32) /* likely */ != 0) {
        return;
    }
    v3 = *(ptr_u *)(this->f0x88_64 + 640);
    v4 = (void *)v3 + 200;
    local_5c8 = (uint64_t)v4;
    v5 = this->f0x138_32;
    local_608 = v5;
    if (v5 != 0) {
        local_598 = 0;
        *(uint64_u *)local_590 = 0;
        *(uint32_u *)local_5e8 = 0;
        if (v5 < 1) {
            v6 = (void *)this + 304;
            v7 = (void *)this + 304;
            v8 = 1e-5f;
        } else {
            *(uint32_u *)&local_590[4] = v5;
            local_598 = sub_140324c10(0, (uint32_t)(v5 << 2), 8) /* likely */;
            v9 = local_608;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            v13 = 0xffffffff;
            do {
                if (*(float_u *)(((int64_t)v10 << 5) + this->f0x130_64 + 16) > 1e-5f) {
                    sub_140330470(&local_598, local_5e8);
                    v12 = v11;
                    v13 = v12;
                }
                v14 = v12 + 1;
                *(uint32_u *)local_5e8 = v14;
                v10 = v14;
                v11 = v14;
                v12 = (uint32_t)v14;
            } while (v10 < v9);
            a4 = (void *)local_5f8;
            a2 = (struct s_1405e8670_1 *)local_5e0;
            if (v13 == 0) {
                v15 = *(ptr_u *)(this->f0x130_64 + 8);
                if (v15 == NULL) {
                    *(uint128_u *)a4 = *(uint128_u *)&g_1424fa150;
                    *(uint128_u *)(a4 + 16) = *(uint128_u *)&g_1424fa150;
                    *(uint32_u *)v1 = 0;
                    sub_1405e0b90(a2, local_600, v4);
                    goto L_b275;
                }
                VCALL(v15, 97)(v15, a2, local_600, a4, v1, local_4b8) /* likely */;
                goto L_b275;
            }
            v6 = (void *)this + 304;
            v7 = (void *)this + 304;
            v8 = 1e-5f;
        }
        local_5b8 = 0;
        *(uint64_u *)local_5b0 = 0;
        v16 = v6->f0x8_32;
        *(uint32_u *)local_5b0 = 0;
        if (v16 != 0) {
            *(uint32_u *)&local_5b0[4] = v16;
            if (v16 >= 1) {
                local_5b8 = sub_140324c10(0, (uint32_t)(v16 << 2), 8) /* likely */;
            }
        }
        sub_14037bae0(&local_5b8, this->f0x138_32);
        local_588 = 0;
        local_580 = 0;
        sub_1405dce20(&local_588, this->f0x138_32);
        sub_1405d3e90(&local_588, this->f0x138_32);
        v17 = *(ptr_u *)(v7->f0x0_64 + 8);
        if (v17 == NULL) {
            v18 = (void *)local_588;
            *(uint128_u *)v18 = *(uint128_u *)&g_1424fa1f0;
            *(uint128_u *)(v18 + 16) = *(uint128_u *)&g_1424fa200;
            *(uint32_u *)local_5b8 = 0;
            sub_1405e0b90(a2, local_600, v4);
        } else {
            VCALL(v17, 97)(v17, a2, local_600, local_588, local_5b8, local_4b8) /* likely */;
            *(uint32_u *)v1 = *(uint32_u *)v1 | *(uint32_u *)local_5b8;
        }
        local_5f0 = this->f0x160_8;
        local_608 = v3->f0xd0_32;
        v19 = *(uint32_u *)local_590;
        *(uint32_u *)local_5e8 = v19;
        local_438 = (uint64_t)&g_1423b0d20;
        local_430 = *(uint64_u *)&g_1423b0d30;
        local_428 = *(uint64_u *)&g_1423b0d48;
        local_420 = 0;
        local_418 = *(uint64_u *)&g_1423b0d50;
        *(ptr_u *)&g_1423b0d50 = &local_438;
        *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
        local_568 = 0;
        *(uint32_u *)&local_560[4] = 0;
        v20 = v19 - 1;
        *(uint32_u *)local_560 = v20;
        if (v20 < 1) {
            v21 = 0;
        } else {
            v22 = (uint32_t)sub_1402d7bd0((uint32_t)v20, 0, 16);
            *(uint32_u *)&local_560[4] = v22;
            if (v22 < 1) {
                v21 = local_568;
            } else {
                v23 = v22 << 4;
                v21 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                local_5d8 = v23;
                v24 = v23 + v21;
                if (v24 > *(uint64_u *)&g_1423b0d38) {
                    sub_140390380(&g_1423b0d20, (uint32_t)(v23 + 8));
                    v21 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                    *(uint64_u *)&g_1423b0d30 = local_5d8 + v21;
                    local_568 = v21;
                } else {
                    *(uint64_u *)&g_1423b0d30 = v24;
                    local_568 = v21;
                }
            }
        }
        memset(v21, 0, (int64_t)v20 << 4) /* likely */;
        v25 = *(uint32_u *)local_5e8;
        if (local_5f0 == 1) {
            local_4f8 = 0;
            *(uint32_u *)&local_4f0[4] = 0;
            v26 = v25 - 1;
            *(uint32_u *)local_4f0 = v26;
            if (v26 < 1) {
                v27 = 0;
            } else {
                v28 = (uint32_t)sub_1402d7bd0((uint32_t)v26, 0, 16);
                *(uint32_u *)&local_4f0[4] = v28;
                if (v28 < 1) {
                    v27 = local_4f8;
                } else {
                    v29 = v28 << 4;
                    v27 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                    v30 = v27 + v29;
                    if (v30 > *(uint64_u *)&g_1423b0d38) {
                        sub_140390380(&g_1423b0d20, (uint32_t)(v29 + 8));
                        v27 = (*(uint64_u *)&g_1423b0d30 + 7) & 0xfffffffffffffff8;
                        *(uint64_u *)&g_1423b0d30 = v27 + v29;
                        local_4f8 = v27;
                    } else {
                        *(uint64_u *)&g_1423b0d30 = v30;
                        local_4f8 = v27;
                    }
                }
            }
            memset(v27, 0, (int64_t)v26 << 4) /* likely */;
            if (*(int32_u *)local_5e8 >= 2) {
                v31 = local_608;
                v32 = 1;
                v33 = 16;
                do {
                    v34 = *(uint32_u *)(local_598 + (v32 << 2));
                    local_5a8 = v34;
                    *(uint64_u *)local_558 = this->f0x130_64;
                    *(uint64_u *)local_4d8 = this->f0x150_64;
                    v35 = (void *)(local_568 - 16 + v33);
                    v36 = (void *)local_4f8;
                    local_5c0 = (uint64_t)v36;
                    local_5d0 = ((int64_t)v34 << 5) + local_588;
                    local_578 = local_5b8 + ((int64_t)v34 << 2);
                    v37 = v35 + 8;
                    v38 = *(uint32_u *)v37;
                    v39 = v38 + v31;
                    *(uint32_u *)v37 = v39;
                    v40 = v35 + 12;
                    v41 = *(uint32_u *)v40;
                    if (v39 > v41) {
                        v42 = sub_1402d7bd0((uint32_t)v39, (uint32_t)v41, 32);
                        *(uint32_u *)v40 = v42;
                        sub_1405fcaa0(v35, v38, (uint32_t)v42, 32);
                        v36 = (void *)local_5c0;
                    }
                    v43 = v36 + v33;
                    v44 = v43 - 8;
                    v45 = *(uint32_u *)v44;
                    v46 = v45 + v31;
                    *(uint32_u *)v44 = v46;
                    v47 = *(uint32_u *)(v43 - 4);
                    if (v46 > v47) {
                        v48 = (uint32_t)sub_1402d7bd0((uint32_t)v46, (uint32_t)v47, 64);
                        local_608 = v48;
                        v49 = (void *)local_5c0;
                        v50 = v49 + v33;
                        *(uint32_u *)(v50 - 4) = v48;
                        v51 = *(uint64_u *)(v50 - 16);
                        local_5c8 = v51;
                        if (v48 >= 1) {
                            v52 = v48 << 6;
                            v53 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                            local_5d8 = v52;
                            v54 = v52 + v53;
                            if (v54 > *(uint64_u *)&g_1423b0d38) {
                                sub_140390380(&g_1423b0d20, (uint32_t)(v52 + 16));
                                v53 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                                *(uint64_u *)&g_1423b0d30 = local_5d8 + v53;
                                v49 = (void *)local_5c0;
                                v51 = local_5c8;
                                v55 = local_608;
                            } else {
                                *(uint64_u *)&g_1423b0d30 = v54;
                                v55 = v48;
                            }
                            *(uint64_u *)(v49 + v33 - 16) = v53;
                            if (v51 != 0 && v45 >= 1) {
                                memcpy(v53, v51, (int64_t)((v55 <= v45 ? v55 : v45) << 6)) /* likely */;
                            }
                        }
                    }
                    v56 = (int32_t)local_5a8;
                    *(uint32_u *)(v56 * 88 + *(uint64_u *)local_4d8 - 8) = 0;
                    v57 = *(ptr_u *)((v56 << 5) + *(uint64_u *)local_558 + 8);
                    if (v57 == NULL) {
                        v58 = (void *)local_5d0;
                        *(uint128_u *)v58 = *(uint128_u *)&g_1424fa1f0;
                        *(uint128_u *)(v58 + 16) = *(uint128_u *)&g_1424fa200;
                        *(uint32_u *)local_578 = 0;
                        sub_1405e0b90(v35, local_600, *(uint64_u *)(this->f0x88_64 + 640) + 200);
                    } else {
                        VCALL(v57, 97)(v57, v35, local_600, local_5d0, local_578, local_4b8) /* likely */;
                    }
                    v32 = v32 + 1;
                    v33 = v33 + 16;
                } while (v32 < *(int32_u *)local_5e8);
                a4 = (void *)local_5f8;
                v1 = (void *)local_5a0;
            }
            v59 = *(ptr_u *)(this->f0x88_64 + 640);
            local_5c0 = (uint64_t)v59 + 200;
            v60 = v59->f0xd0_32;
            if (*(uint32_u *)local_5e8 != 2) {
                v61 = *(int32_u *)local_590;
                *(uint32_u *)v1 = 0;
                local_468 = 0;
                v62 = *(uint128_u *)&g_1424fa1f0;
                *(uint128_u *)local_448 = v62;
                v63 = *(uint128_u *)&g_1424fa200;
                *(uint128_u *)local_498 = v63;
                local_488 = 0;
                local_480 = 0;
                local_458 = 0;
                local_450 = 0;
                sub_1405d38b0(&local_488, v60);
                sub_1405d38b0(&local_458, v60);
                v64 = (struct s_1405e8670_41 *)local_600;
                v65 = v64->f0x8_32;
                local_478 = v65;
                if (v65 >= 1) {
                    local_5c8 = 0;
                    v66 = v61 - 1;
                    local_5f8 = v66;
                    *(uint128_u *)local_4d8 = *(uint128_u *)&g_1424fa1a0;
                    v67 = 0;
                    v68 = 0;
                    do {
                        v69 = *(uint8_t *)(v67 + v64->f0x0_64);
                        *(uint128_u *)local_558 = 0;
                        local_608 = 0;
                        if (v66 < 1) {
                            v70 = 0;
                        } else {
                            v70 = 0;
                            do {
                                v71 = (int64_t)*(int32_u *)(local_598 + (v66 << 2)) * 88 + this->f0x150_64;
                                v72 = (void *)(v71 - 8);
                                v73 = *(uint32_u *)v72;
                                if (v73 < *(int32_u *)(v71 - 16) && v69 == *(uint8_t *)(*(uint64_u *)(v71 - 24) + v73)) {
                                    *(uint32_u *)v72 = v73 + 1;
                                    v70 = 1;
                                }
                                v66 = v66 - 1;
                            } while (v66 > 0);
                            v74 = local_5f8;
                            local_5a8 = v70;
                            local_5d8 = v74;
                            v75 = 0;
                            v76 = v74 << 4;
                            for (;;) {
                                v77 = *(int32_u *)(local_598 + (v74 << 2));
                                v78 = (void *)local_568;
                                local_5d0 = (uint64_t)v78;
                                *(uint32_u *)local_5e8 = *(uint32_u *)(local_5b8 + (v77 << 2));
                                v79 = (void *)local_4f8;
                                local_570 = (uint64_t)v79;
                                v80 = *(uint32_u *)((v77 << 5) + this->f0x130_64 + 16);
                                v81 = *(uint32_u *)(*(uint64_u *)(v77 * 88 + this->f0x150_64 - 40) + ((uint64_t)v69 << 2));
                                v82 = v_fmul32x4(v_fmul32x4(((uint128_t)v80 << 96) | (((uint128_t)v80 << 64) | (((uint64_t)v80 << 32) | v80)), v_fsub32x4(*(uint128_u *)&g_1424fa130, v75)), ((uint128_t)v81 << 96) | (((uint128_t)v81 << 64) | (((uint64_t)v81 << 32) | v81)));
                                *(uint128_u *)local_558 = v_fmin_x86_32x4(v_fadd32x4(v82, v75), *(uint128_u *)&g_1424fa130);
                                v83 = v70 == 0;
                                if (!v83) {
                                    v84 = *(uint128_u *)(((uint64_t)v69 << 5) + *(uint64_u *)(v78 + v76 - 16));
                                    v85 = as_f32((uint32_t)v84) + as_f32((uint32_t)v84);
                                    v86 = as_f32((uint32_t)v_shuffle32x4(v84, v84, 1, 1, 5, 5));
                                    v87 = v86 + v86;
                                    v88 = as_f32((uint32_t)v_shuffle32x4(v84, v84, 2, 2, 6, 6));
                                    v89 = v88 + v88;
                                    v90 = v85 * as_f32((uint32_t)v84);
                                    v91 = v87 * as_f32((uint32_t)v84);
                                    v92 = v89 * as_f32((uint32_t)v84);
                                    v93 = v87 * v86;
                                    v94 = v89 * v86;
                                    v95 = v89 * v88;
                                    v96 = as_f32((uint32_t)v_shuffle32x4(v84, v84, 3, 3, 7, 7));
                                    v97 = v85 * v96;
                                    v98 = v87 * v96;
                                    v99 = v89 * v96;
                                    v100 = (uint64_t)v69 << 6;
                                    v101 = v76 + (uint64_t)v79 - 16;
                                    v102 = v100 + *(uint64_u *)v101;
                                    *(float_u *)v102 = 1.0f - (v95 + v93);
                                    *(float_u *)(v102 + 4) = v99 + v91;
                                    *(float_u *)(v102 + 8) = v92 - v98;
                                    *(uint32_u *)(v102 + 12) = 0;
                                    *(float_u *)(v102 + 16) = v91 - v99;
                                    *(float_u *)(v102 + 20) = 1.0f - (v95 + v90);
                                    *(float_u *)(v102 + 24) = v97 + v94;
                                    *(uint32_u *)(v102 + 28) = 0;
                                    *(float_u *)(v102 + 32) = v98 + v92;
                                    *(float_u *)(v102 + 36) = v94 - v97;
                                    *(float_u *)(v102 + 40) = 1.0f - (v93 + v90);
                                    *(uint64_u *)(v102 + 44) = 0;
                                    *(uint64_u *)(v102 + 52) = 0;
                                    *(uint32_u *)(v102 + 60) = 0x3f800000;
                                    if (v69 != 0) {
                                        v103 = *(ptr_u *)v101;
                                        v104 = v100 + (uint64_t)v103;
                                        v105 = *(uint128_u *)v104;
                                        v106 = ((int64_t)*(int32_u *)(*(uint64_u *)local_5c0 + (uint64_t)v69 * 80 + 64) << 6) + (uint64_t)v103;
                                        v107 = *(uint128_u *)(v106 + 16);
                                        v108 = *(uint128_u *)(v106 + 32);
                                        v109 = *(uint128_u *)(v106 + 48);
                                        v110 = *(uint128_u *)v106;
                                        v111 = (void *)(v104 + 16);
                                        v112 = *(uint128_u *)v111;
                                        v113 = (void *)(v104 + 32);
                                        v114 = *(uint128_u *)v113;
                                        v115 = (void *)(v104 + 48);
                                        v116 = *(uint128_u *)v115;
                                        *(uint128_u *)v104 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 4, 4), v110), v_fmul32x4(v_shuffle32x4(v105, v105, 1, 1, 5, 5), v107)), v_fmul32x4(v_shuffle32x4(v105, v105, 2, 2, 6, 6), v108)), v_fmul32x4(v_shuffle32x4(v105, v105, 3, 3, 7, 7), v109));
                                        *(uint128_u *)v111 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 4, 4), v110), v_fmul32x4(v_shuffle32x4(v112, v112, 1, 1, 5, 5), v107)), v_fmul32x4(v_shuffle32x4(v112, v112, 2, 2, 6, 6), v108)), v_fmul32x4(v_shuffle32x4(v112, v112, 3, 3, 7, 7), v109));
                                        *(uint128_u *)v113 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v114, v114, 0, 0, 4, 4), v110), v_fmul32x4(v_shuffle32x4(v114, v114, 1, 1, 5, 5), v107)), v_fmul32x4(v_shuffle32x4(v114, v114, 2, 2, 6, 6), v108)), v_fmul32x4(v_shuffle32x4(v114, v114, 3, 3, 7, 7), v109));
                                        *(uint128_u *)v115 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 4, 4), v110), v_fmul32x4(v_shuffle32x4(v116, v116, 1, 1, 5, 5), v107)), v_fmul32x4(v_shuffle32x4(v116, v116, 2, 2, 6, 6), v108)), v_fmul32x4(v_shuffle32x4(v116, v116, 3, 3, 7, 7), v109));
                                        v79 = (void *)local_570;
                                    }
                                    v78 = (void *)local_5d0;
                                    v68 = local_468;
                                    v63 = *(uint128_u *)local_498;
                                }
                                v117 = v_fcmp_olt32x4(*(uint128_u *)&g_1424fa240, v82);
                                if ((((uint8_t)((int128_t)v117 < 0) << 3) | (((uint8_t)((v117 >> 95) & 1) << 2) | (((uint8_t)((v117 >> 63) & 1) << 1) | ((v117 >> 31) & 1)))) != 0) {
                                    if (v83) {
                                        if (v69 != 0) goto L_b202;
                                    } else if (v69 != 0) {
                                        v118 = ((uint64_t)v69 << 5) + *(uint64_u *)(v78 + v76 - 16);
                                        v119 = ((uint64_t)v69 << 6) + *(uint64_u *)(v79 + v76 - 16);
                                        v120 = (void *)(v119 + 8);
                                        v121 = *(uint32_u *)v120;
                                        v122 = (void *)(v119 + 4);
                                        v123 = *(uint32_u *)v122;
                                        if (0.0001f > as_f32(*(uint32_u *)v119 & 0x7fffffff) && 0.0001f > as_f32(v123 & 0x7fffffff) && 0.0001f > as_f32(v121 & 0x7fffffff)) {
                                            v124 = *(uint32_u *)(v119 + 24);
                                            v125 = *(uint32_u *)(v119 + 20);
                                            if (0.0001f > as_f32(*(uint32_u *)(v119 + 16) & 0x7fffffff) && 0.0001f > as_f32(v125 & 0x7fffffff) && 0.0001f > as_f32(v124 & 0x7fffffff)) {
                                                v126 = *(uint32_u *)(v119 + 40);
                                                v127 = *(uint32_u *)(v119 + 36);
                                                if (0.0001f > as_f32(*(uint32_u *)(v119 + 32) & 0x7fffffff)) {
                                                    if (0.0001f > as_f32((uint32_t)(v127 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                        if (0.0001f > as_f32((uint32_t)(v126 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                            v128 = *(uint128_u *)&g_1422b4be0;
                                                            *(uint128_u *)local_538 = v128;
                                                            *(uint128_u *)v118 = *(uint128_u *)local_538;
                                                            v74 = local_5d8;
                                                            v70 = local_5a8;
                                                            goto L_b202;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        v129 = *(float_u *)(v119 + 20);
                                        v130 = *(float_u *)v119;
                                        v131 = *(float_u *)(v119 + 40);
                                        v132 = v129 + v130 + v131;
                                        if (!(v132 > 0.0f)) {
                                            v133 = v129 > v130;
                                            v134 = v131 > *(float_u *)(v119 + v133 * 20) ? 2 : v133;
                                            v135 = v134 << 2;
                                            v136 = *(int32_u *)(g_141b62688 + v135);
                                            v137 = v136 << 2;
                                            v138 = *(int32_u *)(g_141b62688 + v137);
                                            v139 = 1.0f / f32_sqrt(*(float_u *)(v119 + v134 * 20) - *(float_u *)(v119 + v136 * 20) - *(float_u *)(v119 + v138 * 20) + 1.0f);
                                            *(float_u *)(local_538 + v135 + 1072) = 0.5f / v139;
                                            v140 = v139 * 0.5f;
                                            v141 = v138 << 2;
                                            *(float_u *)&local_108[12] = (*(float_u *)(v119 + ((v138 + v137) << 2)) - *(float_u *)(v119 + ((v136 + v141) << 2))) * v140;
                                            *(float_u *)(local_538 + v137 + 1072) = (*(float_u *)(v119 + ((v134 + v137) << 2)) + *(float_u *)(v119 + ((v136 + v135) << 2))) * v140;
                                            *(float_u *)(local_538 + v141 + 1072) = (*(float_u *)(v119 + ((v134 + v141) << 2)) + *(float_u *)(v119 + ((v138 + v135) << 2))) * v140;
                                            v142 = *(uint128_u *)local_108;
                                            v78 = (void *)local_5d0;
                                            *(uint128_u *)local_538 = v142;
                                        } else {
                                            v143 = 1.0f / f32_sqrt(v132 + 1.0f);
                                            *(float_u *)&local_538[12] = 0.5f / v143;
                                            v144 = v143 * 0.5f;
                                            *(float_u *)local_538 = (*(float_u *)(v119 + 24) - *(float_u *)(v119 + 36)) * v144;
                                            *(float_u *)&local_538[4] = (*(float_u *)(v119 + 32) - *(float_u *)v120) * v144;
                                            *(float_u *)&local_538[8] = (*(float_u *)v122 - *(float_u *)(v119 + 16)) * v144;
                                        }
                                        *(uint128_u *)v118 = *(uint128_u *)local_538;
                                        v74 = local_5d8;
                                        v70 = local_5a8;
                                        goto L_b202;
                                    }
                                    if (*(uint32_u *)local_5e8 != 0) {
                                        *(uint32_u *)local_5a0 = 1;
                                        v68 = v_fmin_x86_32x4(v_fadd32x4(v68, v82), *(uint128_u *)&g_1424fa130);
                                        local_468 = v68;
                                    }
                                L_b202:
                                    v145 = v_fcmp_olt32x4(v_fsub32x4(*(uint128_u *)&g_1424fa130, *(uint128_u *)&g_1424fa240), v82);
                                    v146 = (uint64_t)v69 << 5;
                                    v147 = *(ptr_u *)(v78 + v76 - 16);
                                    v148 = ((uint8_t)((int128_t)v145 < 0) << 3) | (((uint8_t)((v145 >> 95) & 1) << 2) | (((uint8_t)((v145 >> 63) & 1) << 1) | ((v145 >> 31) & 1)));
                                    if (v148 != 0) {
                                        v149 = v146 + (uint64_t)v147;
                                        v62 = *(uint128_u *)v149;
                                        *(uint128_u *)local_448 = v62;
                                        *(uint128_u *)local_498 = *(uint128_u *)(v149 + 16);
                                        break;
                                    }
                                    if (local_608 != v148) {
                                        v150 = v146 + (uint64_t)v147;
                                        v151 = v_fmul32x4(v82, *(uint128_u *)v150);
                                        v152 = v_fmul32x4(v151, v62);
                                        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 2, 3, 4, 5), v152);
                                        v154 = v_fsub32x4(0, v151);
                                        v63 = v_fadd32x4(v63, v_fmul32x4(v82, *(uint128_u *)(v150 + 16)));
                                        v62 = v_fadd32x4(v62, v154 ^ (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v153, v153, 1, 2, 7, 4), v153)) & (v154 ^ v151)));
                                    } else {
                                        local_608 = 1;
                                        v155 = v146 + (uint64_t)v147;
                                        v63 = v_fmul32x4(v82, *(uint128_u *)(v155 + 16));
                                        v62 = v_fmul32x4(v82, *(uint128_u *)v155);
                                    }
                                    *(uint128_u *)local_498 = v63;
                                    *(uint128_u *)local_448 = v62;
                                }
                                v74 = v74 - 1;
                                local_5d8 = v74;
                                if (v74 < 1) break;
                                v75 = *(uint128_u *)local_558;
                                v76 = v76 - 16;
                            }
                        }
                        v156 = (void *)local_5e0;
                        v157 = v70 == 0;
                        if (!v157) {
                            v158 = *(uint128_u *)(((uint64_t)v69 << 5) + *(uint64_u *)v156);
                            v159 = as_f32((uint32_t)v158) + as_f32((uint32_t)v158);
                            v160 = as_f32((uint32_t)v_shuffle32x4(v158, v158, 1, 1, 5, 5));
                            v161 = v160 + v160;
                            v162 = as_f32((uint32_t)v_shuffle32x4(v158, v158, 2, 2, 6, 6));
                            v163 = v162 + v162;
                            v164 = v159 * as_f32((uint32_t)v158);
                            v165 = v161 * as_f32((uint32_t)v158);
                            v166 = v163 * as_f32((uint32_t)v158);
                            v167 = v161 * v160;
                            v168 = v163 * v160;
                            v169 = v163 * v162;
                            v170 = as_f32((uint32_t)v_shuffle32x4(v158, v158, 3, 3, 7, 7));
                            v171 = v159 * v170;
                            v172 = v161 * v170;
                            v173 = v163 * v170;
                            v174 = (uint64_t)v69 << 6;
                            v175 = v174 + local_488;
                            *(float_u *)v175 = 1.0f - (v169 + v167);
                            *(float_u *)(v175 + 4) = v173 + v165;
                            *(float_u *)(v175 + 8) = v166 - v172;
                            *(uint32_u *)(v175 + 12) = 0;
                            *(float_u *)(v175 + 16) = v165 - v173;
                            *(float_u *)(v175 + 20) = 1.0f - (v169 + v164);
                            *(float_u *)(v175 + 24) = v171 + v168;
                            *(uint32_u *)(v175 + 28) = 0;
                            *(float_u *)(v175 + 32) = v172 + v166;
                            *(float_u *)(v175 + 36) = v168 - v171;
                            *(float_u *)(v175 + 40) = 1.0f - (v167 + v164);
                            *(uint64_u *)(v175 + 44) = 0;
                            *(uint64_u *)(v175 + 52) = 0;
                            *(uint32_u *)(v175 + 60) = 0x3f800000;
                            if (v69 != 0) {
                                v176 = (void *)local_488;
                                v177 = v174 + (uint64_t)v176;
                                v178 = *(uint128_u *)v177;
                                v179 = ((int64_t)*(int32_u *)(*(uint64_u *)local_5c0 + (uint64_t)v69 * 80 + 64) << 6) + (uint64_t)v176;
                                v180 = *(uint128_u *)(v179 + 16);
                                v181 = *(uint128_u *)(v179 + 32);
                                v182 = *(uint128_u *)(v179 + 48);
                                v183 = *(uint128_u *)v179;
                                v184 = (void *)(v177 + 16);
                                v185 = *(uint128_u *)v184;
                                v186 = (void *)(v177 + 32);
                                v187 = *(uint128_u *)v186;
                                v188 = (void *)(v177 + 48);
                                v189 = *(uint128_u *)v188;
                                *(uint128_u *)v177 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 4, 4), v183), v_fmul32x4(v_shuffle32x4(v178, v178, 1, 1, 5, 5), v180)), v_fmul32x4(v_shuffle32x4(v178, v178, 2, 2, 6, 6), v181)), v_fmul32x4(v_shuffle32x4(v178, v178, 3, 3, 7, 7), v182));
                                *(uint128_u *)v184 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v185, v185, 0, 0, 4, 4), v183), v_fmul32x4(v_shuffle32x4(v185, v185, 1, 1, 5, 5), v180)), v_fmul32x4(v_shuffle32x4(v185, v185, 2, 2, 6, 6), v181)), v_fmul32x4(v_shuffle32x4(v185, v185, 3, 3, 7, 7), v182));
                                *(uint128_u *)v186 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v187, v187, 0, 0, 4, 4), v183), v_fmul32x4(v_shuffle32x4(v187, v187, 1, 1, 5, 5), v180)), v_fmul32x4(v_shuffle32x4(v187, v187, 2, 2, 6, 6), v181)), v_fmul32x4(v_shuffle32x4(v187, v187, 3, 3, 7, 7), v182));
                                *(uint128_u *)v188 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v189, v189, 0, 0, 4, 4), v183), v_fmul32x4(v_shuffle32x4(v189, v189, 1, 1, 5, 5), v180)), v_fmul32x4(v_shuffle32x4(v189, v189, 2, 2, 6, 6), v181)), v_fmul32x4(v_shuffle32x4(v189, v189, 3, 3, 7, 7), v182));
                                v156 = (void *)local_5e0;
                            }
                        }
                        v190 = v_fsub32x4(*(uint128_u *)&g_1424fa130, *(uint128_u *)local_558);
                        v191 = v_fcmp_olt32x4(*(uint128_u *)&g_1424fa240, v190);
                        if ((((uint8_t)((int128_t)v191 < 0) << 3) | (((uint8_t)((v191 >> 95) & 1) << 2) | (((uint8_t)((v191 >> 63) & 1) << 1) | ((v191 >> 31) & 1)))) == 0) {
                            v192 = ((uint64_t)v69 << 5) + *(uint64_u *)v156;
                            *(uint128_u *)v192 = v62;
                            *(uint128_u *)(v192 + 16) = *(uint128_u *)local_498;
                        } else {
                            if (v69 == 0 && *(uint32_u *)local_5b8 != v69) {
                                *(uint32_u *)local_5a0 = 1;
                                local_468 = v_fmin_x86_32x4(v_fadd32x4(v190, local_468), *(uint128_u *)&g_1424fa130);
                            }
                            if (!v157 && v69 != 0) {
                                local_570 = ((uint64_t)v69 << 5) + *(uint64_u *)v156;
                                v193 = ((uint64_t)v69 << 6) + local_488;
                                v194 = (void *)(v193 + 8);
                                v195 = *(uint32_u *)v194;
                                v196 = (void *)(v193 + 4);
                                v197 = *(uint32_u *)v196;
                                if (0.0001f > as_f32(*(uint32_u *)v193 & 0x7fffffff) && 0.0001f > as_f32(v197 & 0x7fffffff) && 0.0001f > as_f32(v195 & 0x7fffffff)) {
                                    v198 = *(uint32_u *)(v193 + 24);
                                    v199 = *(uint32_u *)(v193 + 20);
                                    if (0.0001f > as_f32(*(uint32_u *)(v193 + 16) & 0x7fffffff) && 0.0001f > as_f32(v199 & 0x7fffffff) && 0.0001f > as_f32(v198 & 0x7fffffff)) {
                                        v200 = *(uint32_u *)(v193 + 40);
                                        v201 = *(uint32_u *)(v193 + 36);
                                        if (0.0001f > as_f32(*(uint32_u *)(v193 + 32) & 0x7fffffff)) {
                                            if (0.0001f > as_f32((uint32_t)(v201 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                if (0.0001f > as_f32((uint32_t)(v200 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                    v202 = *(uint128_u *)&g_1422b4be0;
                                                    *(uint128_u *)local_4e8 = v202;
                                                    *(uint128_u *)local_570 = *(uint128_u *)local_4e8;
                                                    goto L_b237;
                                                }
                                            }
                                        }
                                    }
                                }
                                v203 = *(float_u *)(v193 + 20);
                                v204 = *(float_u *)v193;
                                v205 = *(float_u *)(v193 + 40);
                                v206 = v203 + v204 + v205;
                                if (!(v206 > 0.0f)) {
                                    v207 = v203 > v204;
                                    v208 = v205 > *(float_u *)(v193 + v207 * 20) ? 2 : v207;
                                    v209 = v208 << 2;
                                    v210 = *(int32_u *)(g_141b62688 + v209);
                                    v211 = v210 << 2;
                                    v212 = *(int32_u *)(g_141b62688 + v211);
                                    v213 = 1.0f / f32_sqrt(*(float_u *)(v193 + v208 * 20) - *(float_u *)(v193 + v210 * 20) - *(float_u *)(v193 + v212 * 20) + 1.0f);
                                    *(float_u *)(local_538 + v209 + 1040) = 0.5f / v213;
                                    v214 = v213 * 0.5f;
                                    v215 = v212 << 2;
                                    *(float_u *)&local_128[12] = (*(float_u *)(v193 + ((v212 + v211) << 2)) - *(float_u *)(v193 + ((v210 + v215) << 2))) * v214;
                                    *(float_u *)(local_538 + v211 + 1040) = (*(float_u *)(v193 + ((v210 + v209) << 2)) + *(float_u *)(v193 + ((v208 + v211) << 2))) * v214;
                                    *(float_u *)(local_538 + v215 + 1040) = (*(float_u *)(v193 + ((v212 + v209) << 2)) + *(float_u *)(v193 + ((v208 + v215) << 2))) * v214;
                                    v216 = *(uint128_u *)local_128;
                                    v156 = (void *)local_5e0;
                                    *(uint128_u *)local_4e8 = v216;
                                    *(uint128_u *)local_570 = *(uint128_u *)local_4e8;
                                } else {
                                    v217 = 1.0f / f32_sqrt(v206 + 1.0f);
                                    *(float_u *)&local_4e8[12] = 0.5f / v217;
                                    v218 = v217 * 0.5f;
                                    *(float_u *)local_4e8 = (*(float_u *)(v193 + 24) - *(float_u *)(v193 + 36)) * v218;
                                    *(float_u *)&local_4e8[4] = (*(float_u *)(v193 + 32) - *(float_u *)v194) * v218;
                                    *(float_u *)&local_4e8[8] = (*(float_u *)v196 - *(float_u *)(v193 + 16)) * v218;
                                    *(uint128_u *)local_570 = *(uint128_u *)local_4e8;
                                }
                            }
                        L_b237:
                            v219 = v_fcmp_olt32x4(v_fsub32x4(*(uint128_u *)&g_1424fa130, *(uint128_u *)&g_1424fa240), v190);
                            if ((((uint8_t)((int128_t)v219 < 0) << 3) | (((uint8_t)((v219 >> 95) & 1) << 2) | (((uint8_t)((v219 >> 63) & 1) << 1) | ((v219 >> 31) & 1)))) == 0) {
                                v220 = (uint64_t)v69 << 5;
                                v221 = *(uint64_u *)v156 + v220;
                                *(uint128_u *)v221 = v_fmul32x4(v190, *(uint128_u *)v221);
                                v222 = (void *)(v221 + 16);
                                *(uint128_u *)v222 = v_fmul32x4(v190, *(uint128_u *)v222);
                                v223 = *(uint64_u *)v156 + v220;
                                v224 = v_fmul32x4(*(uint128_u *)v223, v62);
                                v225 = v_fadd32x4(v_shuffle32x4(v224, v224, 2, 3, 4, 5), v224);
                                v226 = v_fsub32x4(0, v62);
                                *(uint128_u *)v223 = v_fadd32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v225, v225, 1, 2, 7, 4), v225)) & (v226 ^ v62)) ^ v226, *(uint128_u *)v223);
                                v227 = (void *)(v223 + 16);
                                *(uint128_u *)v227 = v_fadd32x4(*(uint128_u *)v227, *(uint128_u *)local_498);
                                v228 = *(uint64_u *)v156 + v220;
                                v229 = *(uint128_u *)v228;
                                v230 = v_fmul32x4(v229, v229);
                                v231 = v_fadd32x4(v_shuffle32x4(v230, v230, 2, 3, 4, 5), v230);
                                v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 1, 2, 7, 4), v231);
                                v233 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v_fsqrt32x4(v232));
                                v234 = *(uint128_u *)local_4d8;
                                *(uint128_u *)v228 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v234, v_fmul32x4(v_fmul32x4(v232, v234), v_fmul32x4(v233, v233))), v233), v233), v229) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v232)) ^ *(uint128_u *)&g_1424fa150;
                            }
                        }
                        if (v157) {
                            if (v69 != 0) {
                                v66 = local_5f8;
                                goto continue_b259;
                            }
                        } else {
                            v235 = (uint64_t)v69 << 5;
                            local_570 = v235;
                            v236 = *(uint128_u *)(v235 + *(uint64_u *)v156);
                            v237 = as_f32((uint32_t)v236) + as_f32((uint32_t)v236);
                            v238 = as_f32((uint32_t)v_shuffle32x4(v236, v236, 1, 1, 5, 5));
                            v239 = v238 + v238;
                            v240 = as_f32((uint32_t)v_shuffle32x4(v236, v236, 2, 2, 6, 6));
                            v241 = v240 + v240;
                            v242 = v237 * as_f32((uint32_t)v236);
                            v243 = v239 * as_f32((uint32_t)v236);
                            v244 = v241 * as_f32((uint32_t)v236);
                            v245 = v239 * v238;
                            v246 = v241 * v238;
                            v247 = v241 * v240;
                            v248 = as_f32((uint32_t)v_shuffle32x4(v236, v236, 3, 3, 7, 7));
                            v249 = v237 * v248;
                            v250 = v239 * v248;
                            v251 = v241 * v248;
                            v252 = (uint64_t)v69 << 6;
                            v253 = local_458 + v252;
                            *(float_u *)v253 = 1.0f - (v247 + v245);
                            *(float_u *)(v253 + 4) = v251 + v243;
                            *(float_u *)(v253 + 8) = v244 - v250;
                            *(uint32_u *)(v253 + 12) = 0;
                            *(float_u *)(v253 + 16) = v243 - v251;
                            *(float_u *)(v253 + 20) = 1.0f - (v247 + v242);
                            *(float_u *)(v253 + 24) = v249 + v246;
                            *(uint32_u *)(v253 + 28) = 0;
                            *(float_u *)(v253 + 32) = v250 + v244;
                            *(float_u *)(v253 + 36) = v246 - v249;
                            *(float_u *)(v253 + 40) = 1.0f - (v245 + v242);
                            *(uint64_u *)(v253 + 44) = 0;
                            *(uint64_u *)(v253 + 52) = 0;
                            *(uint32_u *)(v253 + 60) = 0x3f800000;
                            if (v69 != 0) {
                                v254 = (void *)local_458;
                                v255 = ((int64_t)*(int32_u *)(*(uint64_u *)local_5c0 + (uint64_t)v69 * 80 + 64) << 6) + (uint64_t)v254;
                                v256 = sub_140375a70(0, *(uint128_u *)(v255 + 16), *(uint128_u *)(v255 + 32), *(uint128_u *)(v255 + 48));
                                v257 = v254 + v252;
                                v258 = *(uint128_u *)v257;
                                *(uint128_u *)local_408 = v258;
                                v259 = *(uint128_u *)(v257 + 16);
                                local_358 = v259;
                                v260 = *(uint128_u *)(v257 + 32);
                                *(uint128_u *)local_558 = v260;
                                v261 = *(uint128_u *)(v257 + 48);
                                v262 = *(uint128_u *)local_408;
                                v263 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v262, v262, 0, 0, 4, 4), v256), v_fmul32x4(v_shuffle32x4(v258, v258, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v258, v258, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v258, v258, 3, 3, 7, 7), __clobbered_xmm3));
                                local_308 = v263;
                                v264 = local_358;
                                v265 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v264, v264, 0, 0, 4, 4), v256), v_fmul32x4(v_shuffle32x4(v259, v259, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v259, v259, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v259, v259, 3, 3, 7, 7), __clobbered_xmm3));
                                local_2f8 = v265;
                                v266 = *(uint128_u *)local_558;
                                v267 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v266, v266, 0, 0, 4, 4), v256), v_fmul32x4(v_shuffle32x4(v260, v260, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v260, v260, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v260, v260, 3, 3, 7, 7), __clobbered_xmm3));
                                local_2e8 = v267;
                                local_2d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v261, v261, 0, 0, 4, 4), v256), v_fmul32x4(v_shuffle32x4(v261, v261, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v261, v261, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v261, v261, 3, 3, 7, 7), __clobbered_xmm3));
                                v268 = *(uint64_u *)local_5e0;
                                v269 = v_shuffle32x4(v267, v267, 2, 2, 6, 6);
                                v270 = v_shuffle32x4(v267, v267, 1, 1, 5, 5);
                                v271 = v_shuffle32x4(v265, v265, 2, 2, 6, 6);
                                v272 = v_shuffle32x4(v265, v265, 1, 1, 5, 5);
                                v273 = v_shuffle32x4(v263, v263, 2, 2, 6, 6);
                                v274 = v_shuffle32x4(v263, v263, 1, 1, 5, 5);
                                if (!(0.0001f > as_f32((uint32_t)v263 & 0x7fffffff)) || !(0.0001f > as_f32((uint32_t)v274 & 0x7fffffff)) || !(0.0001f > as_f32((uint32_t)v273 & 0x7fffffff)) || !(0.0001f > as_f32((uint32_t)v265 & 0x7fffffff)) || !(0.0001f > as_f32((uint32_t)v272 & 0x7fffffff)) || !(0.0001f > as_f32((uint32_t)v271 & 0x7fffffff)) || !(0.0001f > as_f32((uint32_t)v267 & 0x7fffffff)) || !(0.0001f > as_f32((uint32_t)v270 & 0x7fffffff)) || !(0.0001f > as_f32((uint32_t)v269 & 0x7fffffff))) {
                                    v275 = as_f32((uint32_t)v272) + as_f32((uint32_t)v263) + as_f32((uint32_t)v269);
                                    if (!(v275 > 0.0f)) {
                                        v276 = as_f32((uint32_t)v272) > as_f32((uint32_t)v263);
                                        v277 = as_f32((uint32_t)v269) > *(float_u *)(local_538 + v276 * 20 + 560) ? 2 : v276;
                                        v278 = v277 << 2;
                                        v279 = *(int32_u *)(g_141b62688 + v278);
                                        v280 = v279 << 2;
                                        v281 = *(int32_u *)(g_141b62688 + v280);
                                        v282 = 1.0f / f32_sqrt(*(float_u *)(local_538 + v277 * 20 + 560) - *(float_u *)(local_538 + v279 * 20 + 560) - *(float_u *)(local_538 + v281 * 20 + 560) + 1.0f);
                                        *(float_u *)(local_538 + v278 + 1056) = 0.5f / v282;
                                        v283 = v282 * 0.5f;
                                        v284 = v281 << 2;
                                        *(float_u *)&local_118[12] = (*(float_u *)(local_538 + ((v281 + v280) << 2) + 560) - *(float_u *)(local_538 + ((v279 + v284) << 2) + 560)) * v283;
                                        *(float_u *)(local_538 + v280 + 1056) = (*(float_u *)(local_538 + ((v279 + v278) << 2) + 560) + *(float_u *)(local_538 + ((v277 + v280) << 2) + 560)) * v283;
                                        *(float_u *)(local_538 + v284 + 1056) = (*(float_u *)(local_538 + ((v281 + v278) << 2) + 560) + *(float_u *)(local_538 + ((v277 + v284) << 2) + 560)) * v283;
                                        v285 = *(uint128_u *)local_118;
                                        *(uint128_u *)local_548 = v285;
                                    } else {
                                        v286 = 1.0f / f32_sqrt(v275 + 1.0f);
                                        *(float_u *)&local_548[12] = 0.5f / v286;
                                        v287 = v286 * 0.5f;
                                        *(float_u *)local_548 = (as_f32((uint32_t)v271) - as_f32((uint32_t)v270)) * v287;
                                        *(float_u *)&local_548[4] = (as_f32((uint32_t)v267) - as_f32((uint32_t)v273)) * v287;
                                        *(float_u *)&local_548[8] = (as_f32((uint32_t)v274) - as_f32((uint32_t)v265)) * v287;
                                    }
                                    *(uint128_u *)(local_570 + v268) = *(uint128_u *)local_548;
                                    v62 = *(uint128_u *)local_448;
                                } else {
                                    v288 = *(uint128_u *)&g_1422b4be0;
                                    *(uint128_u *)local_548 = v288;
                                    *(uint128_u *)(local_570 + v268) = *(uint128_u *)local_548;
                                    v62 = *(uint128_u *)local_448;
                                }
                                v66 = local_5f8;
                                goto continue_b259;
                            }
                        }
                        v66 = local_5f8;
                        if (*(uint32_u *)local_5a0 == 0 || v66 < 0) goto continue_b259;
                        v289 = local_468;
                        v290 = 0;
                        v291 = 0;
                        v292 = 0;
                        do {
                            v293 = *(uint32_u *)(local_598 + (v66 << 2));
                            v294 = (struct s_1405e8670_35 *)this->f0x130_64;
                            v295 = (int64_t)v293 << 5;
                            v296 = (void *)local_588;
                            if (*(uint32_u *)(local_5b8 + ((int64_t)v293 << 2)) == 0) goto continue_b289;
                            v297 = v_fsub32x4(*(uint128_u *)&g_1424fa130, v290);
                            if (v293 >= 1) {
                                v298 = *(uint32_u *)((void *)v294 + v295 + 16);
                                v299 = *(uint32_u *)(*(uint64_u *)(this->f0x150_64 + (int64_t)v293 * 88 - 40) + ((uint64_t)v69 << 2));
                                v297 = v_fmul32x4(v_fmul32x4(v297, ((uint128_t)v298 << 96) | (((uint128_t)v298 << 64) | (((uint64_t)v298 << 32) | v298))), ((uint128_t)v299 << 96) | (((uint128_t)v299 << 64) | (((uint64_t)v299 << 32) | v299)));
                                v290 = v_fmin_x86_32x4(v_fadd32x4(v290, v297), *(uint128_u *)&g_1424fa130);
                            }
                            v300 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v289);
                            v301 = v_fsub32x4(v_fadd32x4(v300, v300), v_fmul32x4(v_fmul32x4(v300, v300), v289));
                            v302 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v301, v301), v_fmul32x4(v_fmul32x4(v301, v301), v289)), v297);
                            v303 = v295 + (uint64_t)v296;
                            v304 = v_fmul32x4(*(uint128_u *)(v303 + 16), v302);
                            v305 = v_fmul32x4(v302, *(uint128_u *)v303);
                            if (v291 != 0) {
                                v306 = v_fmul32x4(v305, *(uint128_u *)a4);
                                v307 = v_fadd32x4(v_shuffle32x4(v306, v306, 2, 3, 4, 5), v306);
                                v308 = v_fsub32x4(0, v305);
                                *(uint128_u *)a4 = v_fadd32x4(v308 ^ (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v307, v307, 1, 2, 7, 4), v307)) & (v305 ^ v308)), *(uint128_u *)a4);
                                v304 = v_fadd32x4(v304, *(uint128_u *)(a4 + 16));
                                v292 = 1;
                            } else {
                                *(uint128_u *)a4 = v305;
                                v291 = 1;
                            }
                            *(uint128_u *)(a4 + 16) = v304;
                        continue_b289:
                            v66 = v66 - 1;
                        } while (v66 > -1);
                        if (v292 == 0) {
                            v66 = local_5f8;
                        } else {
                            v309 = *(uint128_u *)a4;
                            v310 = v_fmul32x4(v309, v309);
                            v311 = v_fadd32x4(v_shuffle32x4(v310, v310, 2, 3, 4, 5), v310);
                            v312 = v_fadd32x4(v_shuffle32x4(v311, v311, 1, 2, 7, 4), v311);
                            v313 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v_fsqrt32x4(v312));
                            *(uint128_u *)a4 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)local_4d8, v_fmul32x4(v_fmul32x4(v313, v313), v_fmul32x4(v312, *(uint128_u *)local_4d8))), v313), v313), v309) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v312)) ^ *(uint128_u *)&g_1424fa150;
                            v66 = local_5f8;
                        }
                    continue_b259:
                        v67 = local_5c8 + 1;
                        local_5c8 = v67;
                        v64 = (struct s_1405e8670_41 *)local_600;
                        v68 = local_468;
                        v63 = *(uint128_u *)local_498;
                    } while (v67 < (int64_t)local_478);
                }
                local_450 = 0;
                local_480 = 0;
            } else {
                v314 = *(int32_u *)(local_598 + 4);
                *(uint64_u *)local_448 = v314;
                local_5c8 = v314 * 88;
                local_5d8 = this->f0x150_64;
                *(uint64_u *)local_5e8 = v314 << 5;
                v315 = this->f0x130_64;
                local_570 = v315;
                local_578 = local_588;
                *(uint64_u *)local_498 = local_5b8;
                local_5f8 = local_568;
                local_5d0 = local_4f8;
                local_4b0 = 0;
                local_4a8 = 0;
                local_4c8 = 0;
                local_4c0 = 0;
                sub_1405d38b0(&local_4b0, v60);
                sub_1405d38b0(&local_4c8, v60);
                v316 = local_5c8;
                v317 = local_5d8;
                v318 = *(uint32_u *)(v316 + v317 - 16);
                local_608 = v318;
                v319 = (struct s_1405e8670_40 *)local_600;
                v320 = v319->f0x8_32;
                local_478 = v320;
                if (v320 >= 1) {
                    *(uint64_u *)local_4d8 = 0;
                    v321 = 0;
                    v322 = v318;
                    do {
                        v323 = *(uint8_t *)(v321 + v319->f0x0_64);
                        v324 = v316 + v317;
                        v325 = (void *)(v324 - 8);
                        v326 = *(uint32_u *)v325;
                        if (v326 >= v322 || v323 != *(uint8_t *)(v326 + *(uint64_u *)(v324 - 24))) {
                            v327 = 0;
                        } else {
                            v327 = 1;
                        }
                        v328 = *(uint64_u *)local_5e8;
                        v329 = *(float_u *)(*(uint64_u *)(v316 + this->f0x150_64 - 40) + ((uint64_t)v323 << 2)) * *(float_u *)(v328 + v315 + 16);
                        v330 = (uint64_t)v323 << 5;
                        if (v327 == 0) {
                            v331 = ((uint128_t)as_u32(v329) << 96) | (((uint128_t)as_u32(v329) << 64) | (((uint64_t)as_u32(v329) << 32) | as_u32(v329)));
                            v332 = v330 + *(uint64_u *)local_5f8;
                            v333 = v330 + *(uint64_u *)local_5e0;
                            v334 = (void *)(v333 + 16);
                            *(uint128_u *)v334 = v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)(v332 + 16), *(uint128_u *)v334), v331), *(uint128_u *)v334);
                            v335 = *(uint128_u *)v332;
                            v336 = *(uint128_u *)v333;
                            v337 = v_fmul32x4(v336, v335);
                            v338 = v_fadd32x4(v_shuffle32x4(v337, v337, 2, 3, 4, 5), v337);
                            v339 = v_fsub32x4(0, v336);
                            v340 = *(uint128_u *)&g_1424fa130;
                            v341 = v_fadd32x4(v_fmul32x4(v335, v331), v_fmul32x4(v_fsub32x4(v340, v331), (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v338, v338, 1, 2, 7, 4), v338)) & (v336 ^ v339)) ^ v339));
                            v342 = v_fmul32x4(v341, v341);
                            v343 = v_fadd32x4(v_shuffle32x4(v342, v342, 2, 3, 4, 5), v342);
                            v344 = v_fadd32x4(v_shuffle32x4(v343, v343, 1, 2, 7, 4), v343);
                            v345 = v_fdiv32x4(v340, v_fsqrt32x4(v344));
                            v346 = *(uint128_u *)&g_1424fa1a0;
                            *(uint128_u *)v333 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v346, v_fmul32x4(v_fmul32x4(v345, v345), v_fmul32x4(v344, v346))), v345), v345), v341) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v344)) ^ *(uint128_u *)&g_1424fa150;
                            if (v323 != 0) goto continue_b167;
                        } else {
                            *(uint32_u *)v325 = v326 + 1;
                            local_3f8 = 0;
                            local_3f0 = 0;
                            local_258 = *(uint128_u *)(v330 + *(uint64_u *)local_5f8);
                            v347 = (struct s_14036c3a0_0 *)sub_14036c3a0(local_1e8, &local_258, &local_3f8);
                            v348 = *(uint128_u *)((void *)v347 + 16);
                            v349 = *(uint128_u *)((void *)v347 + 32);
                            v350 = *(uint128_u *)((void *)v347 + 48);
                            v351 = (uint64_t)v323 << 6;
                            v352 = v351 + *(uint64_u *)local_5d0;
                            *(uint128_u *)v352 = *(uint128_u *)v347;
                            *(uint128_u *)(v352 + 16) = v348;
                            *(uint128_u *)(v352 + 32) = v349;
                            *(uint128_u *)(v352 + 48) = v350;
                            local_3ec = 0;
                            local_3e4 = 0;
                            local_288 = *(uint128_u *)(v330 + *(uint64_u *)local_5e0);
                            v353 = (struct s_14036c3a0_0 *)sub_14036c3a0(local_1a8, &local_288, &local_3ec);
                            v354 = *(uint128_u *)((void *)v353 + 16);
                            v355 = *(uint128_u *)((void *)v353 + 32);
                            v356 = *(uint128_u *)((void *)v353 + 48);
                            v357 = local_4b0 + v351;
                            *(uint128_u *)v357 = *(uint128_u *)v353;
                            *(uint128_u *)(v357 + 16) = v354;
                            *(uint128_u *)(v357 + 32) = v355;
                            *(uint128_u *)(v357 + 48) = v356;
                            if (!(v329 > v8) || !(0.99999f > v329)) {
                                v358 = 0;
                            } else {
                                v358 = 1;
                            }
                            if (v323 != 0) {
                                v359 = *(uint32_u *)(*(uint64_u *)local_5c0 + (uint64_t)v323 * 80 + 64);
                                local_5a8 = v359;
                                v360 = (void *)local_5d0;
                                v361 = *(ptr_u *)v360;
                                v362 = (int64_t)v359 << 6;
                                v363 = v361 + v351;
                                v364 = *(uint128_u *)v363;
                                v365 = v362 + (uint64_t)v361;
                                v366 = *(uint128_u *)(v365 + 16);
                                v367 = *(uint128_u *)(v365 + 32);
                                v368 = *(uint128_u *)(v365 + 48);
                                v369 = *(uint128_u *)v365;
                                v370 = v363 + 16;
                                v371 = *(uint128_u *)v370;
                                v372 = v363 + 32;
                                v373 = *(uint128_u *)v372;
                                v374 = v363 + 48;
                                v375 = *(uint128_u *)v374;
                                *(uint128_u *)v363 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v364, v364, 0, 0, 4, 4), v369), v_fmul32x4(v_shuffle32x4(v364, v364, 1, 1, 5, 5), v366)), v_fmul32x4(v_shuffle32x4(v364, v364, 2, 2, 6, 6), v367)), v_fmul32x4(v_shuffle32x4(v364, v364, 3, 3, 7, 7), v368));
                                *(uint128_u *)v370 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v371, v371, 0, 0, 4, 4), v369), v_fmul32x4(v_shuffle32x4(v371, v371, 1, 1, 5, 5), v366)), v_fmul32x4(v_shuffle32x4(v371, v371, 2, 2, 6, 6), v367)), v_fmul32x4(v_shuffle32x4(v371, v371, 3, 3, 7, 7), v368));
                                *(uint128_u *)v372 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v373, v373, 0, 0, 4, 4), v369), v_fmul32x4(v_shuffle32x4(v373, v373, 1, 1, 5, 5), v366)), v_fmul32x4(v_shuffle32x4(v373, v373, 2, 2, 6, 6), v367)), v_fmul32x4(v_shuffle32x4(v373, v373, 3, 3, 7, 7), v368));
                                *(uint128_u *)v374 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v375, v375, 0, 0, 4, 4), v369), v_fmul32x4(v_shuffle32x4(v375, v375, 1, 1, 5, 5), v366)), v_fmul32x4(v_shuffle32x4(v375, v375, 2, 2, 6, 6), v367)), v_fmul32x4(v_shuffle32x4(v375, v375, 3, 3, 7, 7), v368));
                                v376 = (void *)local_4b0;
                                v377 = v376 + v351;
                                v378 = *(uint128_u *)v377;
                                v379 = v362 + (uint64_t)v376;
                                v380 = *(uint128_u *)(v379 + 16);
                                v381 = *(uint128_u *)(v379 + 32);
                                v382 = *(uint128_u *)(v379 + 48);
                                v383 = *(uint128_u *)v379;
                                v384 = v377 + 16;
                                v385 = *(uint128_u *)v384;
                                v386 = v377 + 32;
                                v387 = *(uint128_u *)v386;
                                v388 = v377 + 48;
                                v389 = *(uint128_u *)v388;
                                *(uint128_u *)v377 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v378, v378, 0, 0, 4, 4), v383), v_fmul32x4(v_shuffle32x4(v378, v378, 1, 1, 5, 5), v380)), v_fmul32x4(v_shuffle32x4(v378, v378, 2, 2, 6, 6), v381)), v_fmul32x4(v_shuffle32x4(v378, v378, 3, 3, 7, 7), v382));
                                *(uint128_u *)v384 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v385, v385, 0, 0, 4, 4), v383), v_fmul32x4(v_shuffle32x4(v385, v385, 1, 1, 5, 5), v380)), v_fmul32x4(v_shuffle32x4(v385, v385, 2, 2, 6, 6), v381)), v_fmul32x4(v_shuffle32x4(v385, v385, 3, 3, 7, 7), v382));
                                *(uint128_u *)v386 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v387, v387, 0, 0, 4, 4), v383), v_fmul32x4(v_shuffle32x4(v387, v387, 1, 1, 5, 5), v380)), v_fmul32x4(v_shuffle32x4(v387, v387, 2, 2, 6, 6), v381)), v_fmul32x4(v_shuffle32x4(v387, v387, 3, 3, 7, 7), v382));
                                *(uint128_u *)v388 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v389, v389, 0, 0, 4, 4), v383), v_fmul32x4(v_shuffle32x4(v389, v389, 1, 1, 5, 5), v380)), v_fmul32x4(v_shuffle32x4(v389, v389, 2, 2, 6, 6), v381)), v_fmul32x4(v_shuffle32x4(v389, v389, 3, 3, 7, 7), v382));
                                if (v358 == 0) {
                                    if (v8 >= v329) {
                                        v390 = (void *)local_4b0;
                                    } else {
                                        v390 = *(ptr_u *)v360;
                                    }
                                    v391 = v390 + v351;
                                    v392 = *(uint128_u *)(v391 + 16);
                                    v393 = *(uint128_u *)(v391 + 32);
                                    v394 = *(uint128_u *)(v391 + 48);
                                    v395 = local_4c8 + v351;
                                    *(uint128_u *)v395 = *(uint128_u *)v391;
                                    *(uint128_u *)(v395 + 16) = v392;
                                    *(uint128_u *)(v395 + 32) = v393;
                                    *(uint128_u *)(v395 + 48) = v394;
                                } else {
                                    *(uint64_u *)local_558 = *(uint64_u *)local_5f8;
                                    v396 = v351 + *(uint64_u *)v360;
                                    v397 = (void *)(v396 + 8);
                                    v398 = *(uint32_u *)v397;
                                    v399 = (void *)(v396 + 4);
                                    v400 = *(uint32_u *)v399;
                                    local_3e0 = *(uint32_u *)v396;
                                    local_3dc = v400;
                                    local_3d8 = v398;
                                    if ((uint32_t)sub_140372870(&local_3e0, 0.0001f) != 0) {
                                        v401 = *(uint32_u *)(v396 + 24);
                                        v402 = *(uint32_u *)(v396 + 20);
                                        local_3d4 = *(uint32_u *)(v396 + 16);
                                        local_3d0 = v402;
                                        local_3cc = v401;
                                        if ((uint32_t)sub_140372870(&local_3d4, 0.0001f) != 0) {
                                            v403 = *(uint32_u *)(v396 + 40);
                                            v404 = *(uint32_u *)(v396 + 36);
                                            local_374 = *(uint32_u *)(v396 + 32);
                                            local_370 = v404;
                                            local_36c = v403;
                                            if ((uint32_t)sub_140372870(&local_374, 0.0001f) != 0) {
                                                v405 = *(uint128_u *)&g_1422b4be0;
                                                *(uint128_u *)local_508 = v405;
                                                goto L_1405e9d7c;
                                            }
                                        }
                                    }
                                    v406 = *(float_u *)(v396 + 20);
                                    v407 = *(float_u *)v396;
                                    v408 = *(float_u *)(v396 + 40);
                                    v409 = v406 + v407 + v408;
                                    if (!(v409 > 0.0f)) {
                                        v410 = v406 > v407;
                                        v411 = v408 > *(float_u *)(v396 + v410 * 20) ? 2 : v410;
                                        v412 = v411 << 2;
                                        v413 = *(int32_u *)(g_141b62688 + v412);
                                        v414 = v413 << 2;
                                        v415 = *(int32_u *)(g_141b62688 + v414);
                                        v416 = 1.0f / f32_sqrt(*(float_u *)(v396 + v411 * 20) - *(float_u *)(v396 + v413 * 20) - *(float_u *)(v396 + v415 * 20) + 1.0f);
                                        *(float_u *)(local_538 + v412 + 1056) = 0.5f / v416;
                                        v417 = v416 * 0.5f;
                                        v418 = v415 << 2;
                                        *(float_u *)&local_118[12] = (*(float_u *)(v396 + ((v415 + v414) << 2)) - *(float_u *)(v396 + ((v413 + v418) << 2))) * v417;
                                        *(float_u *)(local_538 + v414 + 1056) = (*(float_u *)(v396 + ((v411 + v414) << 2)) + *(float_u *)(v396 + ((v413 + v412) << 2))) * v417;
                                        *(float_u *)(local_538 + v418 + 1056) = (*(float_u *)(v396 + ((v411 + v418) << 2)) + *(float_u *)(v396 + ((v415 + v412) << 2))) * v417;
                                        v419 = *(uint128_u *)local_118;
                                        *(uint128_u *)local_508 = v419;
                                    } else {
                                        v420 = 1.0f / f32_sqrt(v409 + 1.0f);
                                        *(float_u *)&local_508[12] = 0.5f / v420;
                                        v421 = v420 * 0.5f;
                                        *(float_u *)local_508 = (*(float_u *)(v396 + 24) - *(float_u *)(v396 + 36)) * v421;
                                        *(float_u *)&local_508[4] = (*(float_u *)(v396 + 32) - *(float_u *)v397) * v421;
                                        *(float_u *)&local_508[8] = (*(float_u *)v399 - *(float_u *)(v396 + 16)) * v421;
                                    }
                                L_1405e9d7c:
                                    *(uint128_u *)(v330 + *(uint64_u *)local_558) = *(uint128_u *)local_508;
                                    v422 = (void *)local_5e0;
                                    *(uint64_u *)local_558 = v330 + *(uint64_u *)v422;
                                    v423 = v351 + local_4b0;
                                    v424 = (void *)(v423 + 8);
                                    v425 = *(uint32_u *)v424;
                                    v426 = (void *)(v423 + 4);
                                    v427 = *(uint32_u *)v426;
                                    local_38c = *(uint32_u *)v423;
                                    local_388 = v427;
                                    local_384 = v425;
                                    if ((uint32_t)sub_140372870(&local_38c, 0.0001f) != 0) {
                                        v428 = *(uint32_u *)(v423 + 24);
                                        v429 = *(uint32_u *)(v423 + 20);
                                        local_368 = *(uint32_u *)(v423 + 16);
                                        local_364 = v429;
                                        local_360 = v428;
                                        if ((uint32_t)sub_140372870(&local_368, 0.0001f) != 0) {
                                            v430 = *(uint32_u *)(v423 + 40);
                                            v431 = *(uint32_u *)(v423 + 36);
                                            local_398 = *(uint32_u *)(v423 + 32);
                                            local_394 = v431;
                                            local_390 = v430;
                                            if ((uint32_t)sub_140372870(&local_398, 0.0001f) != 0) {
                                                v432 = *(uint128_u *)&g_1422b4be0;
                                                *(uint128_u *)local_518 = v432;
                                                goto L_1405e9fc5;
                                            }
                                        }
                                    }
                                    v433 = *(float_u *)(v423 + 20);
                                    v434 = *(float_u *)v423;
                                    v435 = *(float_u *)(v423 + 40);
                                    v436 = v433 + v434 + v435;
                                    if (!(v436 > 0.0f)) {
                                        v437 = v433 > v434;
                                        v438 = v435 > *(float_u *)(v423 + v437 * 20) ? 2 : v437;
                                        v439 = v438 << 2;
                                        v440 = *(int32_u *)(g_141b62688 + v439);
                                        v441 = v440 << 2;
                                        v442 = *(int32_u *)(g_141b62688 + v441);
                                        v443 = 1.0f / f32_sqrt(*(float_u *)(v423 + v438 * 20) - *(float_u *)(v423 + v440 * 20) - *(float_u *)(v423 + v442 * 20) + 1.0f);
                                        *(float_u *)(local_538 + v439 + 1040) = 0.5f / v443;
                                        v444 = v443 * 0.5f;
                                        v445 = v442 << 2;
                                        *(float_u *)&local_128[12] = (*(float_u *)(v423 + ((v442 + v441) << 2)) - *(float_u *)(v423 + ((v440 + v445) << 2))) * v444;
                                        *(float_u *)(local_538 + v441 + 1040) = (*(float_u *)(v423 + ((v438 + v441) << 2)) + *(float_u *)(v423 + ((v440 + v439) << 2))) * v444;
                                        *(float_u *)(local_538 + v445 + 1040) = (*(float_u *)(v423 + ((v438 + v445) << 2)) + *(float_u *)(v423 + ((v442 + v439) << 2))) * v444;
                                        v446 = *(uint128_u *)local_128;
                                        *(uint128_u *)local_518 = v446;
                                    } else {
                                        v447 = 1.0f / f32_sqrt(v436 + 1.0f);
                                        *(float_u *)&local_518[12] = 0.5f / v447;
                                        v448 = v447 * 0.5f;
                                        *(float_u *)local_518 = (*(float_u *)(v423 + 24) - *(float_u *)(v423 + 36)) * v448;
                                        *(float_u *)&local_518[4] = (*(float_u *)(v423 + 32) - *(float_u *)v424) * v448;
                                        *(float_u *)&local_518[8] = (*(float_u *)v426 - *(float_u *)(v423 + 16)) * v448;
                                    }
                                L_1405e9fc5:
                                    *(uint128_u *)*(uint64_u *)local_558 = *(uint128_u *)local_518;
                                    v449 = ((uint128_t)as_u32(v329) << 96) | (((uint128_t)as_u32(v329) << 64) | (((uint64_t)as_u32(v329) << 32) | as_u32(v329)));
                                    v450 = v330 + *(uint64_u *)local_5f8;
                                    v451 = v330 + *(uint64_u *)v422;
                                    v452 = (void *)(v451 + 16);
                                    *(uint128_u *)v452 = v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)(v450 + 16), *(uint128_u *)v452), v449), *(uint128_u *)v452);
                                    v453 = *(uint128_u *)v451;
                                    v454 = *(uint128_u *)v450;
                                    v455 = v_fmul32x4(v454, v453);
                                    v456 = v_fadd32x4(v_shuffle32x4(v455, v455, 2, 3, 4, 5), v455);
                                    v457 = v_fsub32x4(0, v453);
                                    v458 = *(uint128_u *)&g_1424fa130;
                                    v459 = v_fadd32x4(v_fmul32x4(v454, v449), v_fmul32x4(v_fsub32x4(v458, v449), (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v456, v456, 1, 2, 7, 4), v456)) & (v453 ^ v457)) ^ v457));
                                    v460 = v_fmul32x4(v459, v459);
                                    v461 = v_fadd32x4(v_shuffle32x4(v460, v460, 2, 3, 4, 5), v460);
                                    v462 = v_fadd32x4(v_shuffle32x4(v461, v461, 1, 2, 7, 4), v461);
                                    v463 = v_fdiv32x4(v458, v_fsqrt32x4(v462));
                                    v464 = *(uint128_u *)&g_1424fa1a0;
                                    *(uint128_u *)v451 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v464, v_fmul32x4(v_fmul32x4(v463, v463), v_fmul32x4(v462, v464))), v463), v463), v459) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v462)) ^ *(uint128_u *)&g_1424fa150;
                                    local_3a4 = 0;
                                    local_39c = 0;
                                    local_278 = *(uint128_u *)(v330 + *(uint64_u *)v422);
                                    v465 = (struct s_14036c3a0_0 *)sub_14036c3a0(local_168, &local_278, &local_3a4);
                                    v466 = *(uint128_u *)((void *)v465 + 16);
                                    v467 = *(uint128_u *)((void *)v465 + 32);
                                    v468 = *(uint128_u *)((void *)v465 + 48);
                                    v469 = v351 + local_4c8;
                                    *(uint128_u *)v469 = *(uint128_u *)v465;
                                    *(uint128_u *)(v469 + 16) = v466;
                                    *(uint128_u *)(v469 + 32) = v467;
                                    *(uint128_u *)(v469 + 48) = v468;
                                }
                                v470 = (void *)local_4c8;
                                v471 = ((int64_t)(int32_t)local_5a8 << 6) + (uint64_t)v470;
                                v472 = sub_140375a70(0, *(uint128_u *)(v471 + 16), *(uint128_u *)(v471 + 32), *(uint128_u *)(v471 + 48));
                                v473 = v351 + (uint64_t)v470;
                                v474 = *(uint128_u *)v473;
                                *(uint128_u *)local_558 = v474;
                                v475 = *(uint128_u *)(v473 + 16);
                                local_358 = v475;
                                v476 = *(uint128_u *)(v473 + 32);
                                *(uint128_u *)local_408 = v476;
                                v477 = *(uint128_u *)(v473 + 48);
                                v478 = *(uint128_u *)local_558;
                                v479 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v478, v478, 0, 0, 4, 4), v472), v_fmul32x4(v_shuffle32x4(v474, v474, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v474, v474, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v474, v474, 3, 3, 7, 7), __clobbered_xmm3));
                                local_348 = v479;
                                v480 = local_358;
                                v481 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v480, v480, 0, 0, 4, 4), v472), v_fmul32x4(v_shuffle32x4(v475, v475, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v475, v475, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v475, v475, 3, 3, 7, 7), __clobbered_xmm3));
                                local_338 = v481;
                                v482 = *(uint128_u *)local_408;
                                v483 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v482, v482, 0, 0, 4, 4), v472), v_fmul32x4(v_shuffle32x4(v476, v476, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v476, v476, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v476, v476, 3, 3, 7, 7), __clobbered_xmm3));
                                local_328 = v483;
                                local_318 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v477, v477, 0, 0, 4, 4), v472), v_fmul32x4(v_shuffle32x4(v477, v477, 1, 1, 5, 5), __clobbered_xmm1)), v_fmul32x4(v_shuffle32x4(v477, v477, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v477, v477, 3, 3, 7, 7), __clobbered_xmm3));
                                v484 = v330 + *(uint64_u *)local_5e0;
                                local_3b0 = v479;
                                v485 = as_f32((uint32_t)v_shuffle32x4(v479, v479, 1, 1, 5, 5));
                                local_3ac = as_u32(v485);
                                v486 = v_shuffle32x4(v479, v479, 2, 2, 6, 6);
                                *(uint128_u *)local_408 = v486;
                                local_3a8 = v486;
                                v487 = sub_140372870(&local_3b0, 0.0001f);
                                v488 = v_shuffle32x4(v483, v483, 2, 2, 6, 6);
                                v489 = v_shuffle32x4(v483, v483, 1, 1, 5, 5);
                                v490 = v_shuffle32x4(v481, v481, 2, 2, 6, 6);
                                v491 = v_shuffle32x4(v481, v481, 1, 1, 5, 5);
                                if ((uint32_t)v487 != 0) {
                                    local_3bc = v481;
                                    local_3b8 = v491;
                                    local_3b4 = v490;
                                    if ((uint32_t)sub_140372870(&local_3bc, 0.0001f) != 0) {
                                        local_3c8 = v483;
                                        local_3c4 = v489;
                                        local_3c0 = v488;
                                        if ((uint32_t)sub_140372870(&local_3c8, 0.0001f) != 0) {
                                            v492 = *(uint128_u *)&g_1422b4be0;
                                            *(uint128_u *)local_528 = v492;
                                            *(uint128_u *)v484 = v492;
                                            goto continue_b167;
                                        }
                                    }
                                }
                                v493 = as_f32((uint32_t)v491) + as_f32((uint32_t)v479) + as_f32((uint32_t)v488);
                                if (!(v493 > 0.0f)) {
                                    v494 = as_f32((uint32_t)v491) > as_f32((uint32_t)v479);
                                    v495 = as_f32((uint32_t)v488) > *(float_u *)(local_538 + v494 * 20 + 496) ? 2 : v494;
                                    v496 = v495 << 2;
                                    v497 = *(int32_u *)(g_141b62688 + v496);
                                    v498 = v497 << 2;
                                    v499 = *(int32_u *)(g_141b62688 + v498);
                                    v500 = 1.0f / f32_sqrt(*(float_u *)(local_538 + v495 * 20 + 496) - *(float_u *)(local_538 + v497 * 20 + 496) - *(float_u *)(local_538 + v499 * 20 + 496) + 1.0f);
                                    *(float_u *)(local_538 + v496 + 1072) = 0.5f / v500;
                                    v501 = v500 * 0.5f;
                                    v502 = v499 << 2;
                                    *(float_u *)&local_108[12] = (*(float_u *)(local_538 + ((v499 + v498) << 2) + 496) - *(float_u *)(local_538 + ((v497 + v502) << 2) + 496)) * v501;
                                    *(float_u *)(local_538 + v498 + 1072) = (*(float_u *)(local_538 + ((v495 + v498) << 2) + 496) + *(float_u *)(local_538 + ((v497 + v496) << 2) + 496)) * v501;
                                    *(float_u *)(local_538 + v502 + 1072) = (*(float_u *)(local_538 + ((v495 + v502) << 2) + 496) + *(float_u *)(local_538 + ((v499 + v496) << 2) + 496)) * v501;
                                    v503 = *(uint128_u *)local_108;
                                    *(uint128_u *)local_528 = v503;
                                    *(uint128_u *)v484 = v503;
                                    goto continue_b167;
                                }
                                v504 = 1.0f / f32_sqrt(v493 + 1.0f);
                                *(float_u *)&local_528[12] = 0.5f / v504;
                                v505 = v504 * 0.5f;
                                *(float_u *)local_528 = (as_f32((uint32_t)v490) - as_f32((uint32_t)v489)) * v505;
                                *(float_u *)&local_528[4] = (as_f32((uint32_t)v483) - *(float_u *)local_408) * v505;
                                *(float_u *)&local_528[8] = (v485 - as_f32((uint32_t)v481)) * v505;
                                *(uint128_u *)v484 = *(uint128_u *)local_528;
                                goto continue_b167;
                            }
                            if (v358 == 0) {
                                v346 = *(uint128_u *)&g_1424fa1a0;
                                v328 = *(uint64_u *)local_5e8;
                                if (!(v8 >= v329)) {
                                    v506 = v330 + *(uint64_u *)local_5f8;
                                    v507 = *(uint64_u *)local_5e0 + v330;
                                    *(uint128_u *)v507 = *(uint128_u *)v506;
                                    *(uint128_u *)(v507 + 16) = *(uint128_u *)(v506 + 16);
                                    v508 = *(ptr_u *)local_5d0;
                                    v509 = *(uint128_u *)(v508 + 16);
                                    v510 = *(uint128_u *)(v508 + 32);
                                    v511 = *(uint128_u *)(v508 + 48);
                                    v512 = (void *)local_4c8;
                                    *(uint128_u *)v512 = *(uint128_u *)v508;
                                    *(uint128_u *)(v512 + 16) = v509;
                                    *(uint128_u *)(v512 + 32) = v510;
                                    *(uint128_u *)(v512 + 48) = v511;
                                } else {
                                    v513 = local_4b0 + v351;
                                    v514 = *(uint128_u *)(v513 + 16);
                                    v515 = *(uint128_u *)(v513 + 32);
                                    v516 = *(uint128_u *)(v513 + 48);
                                    v517 = local_4c8 + v351;
                                    *(uint128_u *)v517 = *(uint128_u *)v513;
                                    *(uint128_u *)(v517 + 16) = v514;
                                    *(uint128_u *)(v517 + 32) = v515;
                                    *(uint128_u *)(v517 + 48) = v516;
                                }
                            } else {
                                v518 = (void *)local_5e0;
                                v519 = ((uint128_t)as_u32(v329) << 96) | (((uint128_t)as_u32(v329) << 64) | (((uint64_t)as_u32(v329) << 32) | as_u32(v329)));
                                v520 = v330 + *(uint64_u *)local_5f8;
                                v521 = *(uint64_u *)v518 + v330;
                                v522 = (void *)(v521 + 16);
                                *(uint128_u *)v522 = v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)(v520 + 16), *(uint128_u *)v522), v519), *(uint128_u *)v522);
                                v523 = *(uint128_u *)v520;
                                v524 = *(uint128_u *)v521;
                                v525 = v_fmul32x4(v524, v523);
                                v526 = v_fadd32x4(v_shuffle32x4(v525, v525, 2, 3, 4, 5), v525);
                                v527 = v_fsub32x4(0, v524);
                                v528 = *(uint128_u *)&g_1424fa130;
                                v529 = v_fadd32x4(v_fmul32x4(v523, v519), v_fmul32x4(v_fsub32x4(v528, v519), (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v526, v526, 1, 2, 7, 4), v526)) & (v524 ^ v527)) ^ v527));
                                v530 = v_fmul32x4(v529, v529);
                                v531 = v_fadd32x4(v_shuffle32x4(v530, v530, 2, 3, 4, 5), v530);
                                v532 = v_fadd32x4(v_shuffle32x4(v531, v531, 1, 2, 7, 4), v531);
                                v533 = v_fdiv32x4(v528, v_fsqrt32x4(v532));
                                v346 = *(uint128_u *)&g_1424fa1a0;
                                *(uint128_u *)v521 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v346, v_fmul32x4(v_fmul32x4(v532, v346), v_fmul32x4(v533, v533))), v533), v533), v529) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v532)) ^ *(uint128_u *)&g_1424fa150;
                                local_380 = 0;
                                local_378 = 0;
                                local_268 = *(uint128_u *)(v330 + *(uint64_u *)v518);
                                v534 = (struct s_14036c3a0_0 *)sub_14036c3a0(local_228, &local_268, &local_380);
                                v535 = *(uint128_u *)((void *)v534 + 16);
                                v536 = *(uint128_u *)((void *)v534 + 32);
                                v537 = *(uint128_u *)((void *)v534 + 48);
                                v538 = local_4c8 + v351;
                                *(uint128_u *)v538 = *(uint128_u *)v534;
                                *(uint128_u *)(v538 + 16) = v535;
                                *(uint128_u *)(v538 + 32) = v536;
                                *(uint128_u *)(v538 + 48) = v537;
                                v328 = *(uint64_u *)local_5e8;
                            }
                        }
                        v539 = *(uint32_u *)(*(uint64_u *)local_498 + (*(uint64_u *)local_448 << 2));
                        if (*(uint32_u *)local_5b8 != 0) {
                            v540 = (void *)local_588;
                            if (v539 != 0) {
                                v541 = ((uint128_t)as_u32(v329) << 96) | (((uint128_t)as_u32(v329) << 64) | (((uint64_t)as_u32(v329) << 32) | as_u32(v329)));
                                v542 = *(uint128_u *)(v540 + 16);
                                v543 = v328 + local_578;
                                *(uint128_u *)(a4 + 16) = v_fadd32x4(v542, v_fmul32x4(v_fsub32x4(*(uint128_u *)(v543 + 16), v542), v541));
                                v544 = *(uint128_u *)v540;
                                v545 = v_fmul32x4(v544, *(uint128_u *)v543);
                                v546 = v_fadd32x4(v_shuffle32x4(v545, v545, 2, 3, 4, 5), v545);
                                v547 = v_fsub32x4(0, v544);
                                v548 = *(uint128_u *)&g_1424fa130;
                                v549 = v_fadd32x4(v_fmul32x4(v541, *(uint128_u *)v543), v_fmul32x4(v547 ^ (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v546, v546, 1, 2, 7, 4), v546)) & (v547 ^ v544)), v_fsub32x4(v548, v541)));
                                v550 = v_fmul32x4(v549, v549);
                                v551 = v_fadd32x4(v_shuffle32x4(v550, v550, 2, 3, 4, 5), v550);
                                v552 = v_fadd32x4(v_shuffle32x4(v551, v551, 1, 2, 7, 4), v551);
                                v553 = v_fdiv32x4(v548, v_fsqrt32x4(v552));
                                *(uint128_u *)a4 = ((v_fmul32x4(v_fadd32x4(v553, v_fmul32x4(v_fsub32x4(v346, v_fmul32x4(v_fmul32x4(v553, v553), v_fmul32x4(v552, v346))), v553)), v549) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v552)) ^ *(uint128_u *)&g_1424fa150;
                                goto continue_b167;
                            }
                            *(uint128_u *)a4 = *(uint128_u *)v540;
                            v554 = *(uint128_u *)(v540 + 16);
                        } else {
                            if (v539 == 0) goto continue_b167;
                            v555 = v328 + local_578;
                            *(uint128_u *)a4 = *(uint128_u *)v555;
                            v554 = *(uint128_u *)(v555 + 16);
                        }
                        *(uint128_u *)(a4 + 16) = v554;
                    continue_b167:
                        v321 = *(uint64_u *)local_4d8 + 1;
                        *(uint64_u *)local_4d8 = v321;
                        v319 = (struct s_1405e8670_40 *)local_600;
                        v316 = local_5c8;
                        v317 = local_5d8;
                        v322 = local_608;
                        v315 = local_570;
                        v8 = 1e-5f;
                    } while (v321 < (int64_t)local_478);
                }
                local_4c0 = 0;
                local_4a8 = 0;
            }
            v556 = *(uint32_u *)local_4f0;
            if (v556 >= 1) {
                v557 = 0;
                v558 = v556;
                do {
                    *(uint64_u *)(v557 + local_4f8 + 8) = 0;
                    v557 = v557 + 16;
                    v558 = v558 - 1;
                } while (v558 != 0);
            }
            *(uint64_u *)local_4f0 = 0;
            v559 = (struct s_1405e8670_37 *)local_600;
            a2 = (struct s_1405e8670_1 *)local_5e0;
            v560 = 1;
        } else {
            if (v25 < 2) {
                v561 = v25;
            } else {
                v562 = local_608;
                v563 = (void *)local_5c8;
                v564 = 16;
                v565 = 1;
                do {
                    local_578 = this->f0x130_64;
                    v566 = (void *)(local_568 - 16 + v564);
                    v567 = *(int32_u *)(local_598 + (v565 << 2));
                    v568 = v567 << 5;
                    local_5d8 = v568;
                    v569 = (void *)(local_588 + v568);
                    local_5c8 = (uint64_t)v569;
                    v570 = (void *)(local_5b8 + (v567 << 2));
                    *(ptr_u *)local_4d8 = v570;
                    v571 = v566 + 8;
                    v572 = *(uint32_u *)v571;
                    local_608 = v572;
                    v573 = v572 + v562;
                    *(uint32_u *)v571 = v573;
                    v574 = v566 + 12;
                    v575 = *(uint32_u *)v574;
                    if (v573 > v575) {
                        v576 = sub_1402d7bd0((uint32_t)v573, (uint32_t)v575, 32);
                        *(uint32_u *)v574 = v576;
                        sub_1405fcaa0(v566, local_608, (uint32_t)v576, 32);
                        v568 = local_5d8;
                        v570 = *(ptr_u *)local_4d8;
                        v569 = (void *)local_5c8;
                    }
                    v577 = *(ptr_u *)(local_578 + v568 + 8);
                    if (v577 == NULL) {
                        *(uint128_u *)v569 = *(uint128_u *)&g_1424fa1f0;
                        *(uint128_u *)(v569 + 16) = *(uint128_u *)&g_1424fa200;
                        *(uint32_u *)v570 = 0;
                        sub_1405e0b90(v566, local_600, v563);
                    } else {
                        VCALL(v577, 97)(v577, v566, local_600, v569, v570, local_4b8) /* likely */;
                    }
                    v565 = v565 + 1;
                    v561 = *(int32_u *)local_5e8;
                    v564 = v564 + 16;
                } while (v565 < v561);
                a2 = (struct s_1405e8670_1 *)local_5e0;
                a4 = (void *)local_5f8;
                v1 = (void *)local_5a0;
            }
            v559 = (struct s_1405e8670_37 *)local_600;
            if ((uint32_t)v561 != 2) {
                v578 = *(int32_u *)local_590;
                *(uint32_u *)v1 = 0;
                v579 = *(uint128_u *)&g_1424fa1f0;
                v580 = *(uint128_u *)&g_1424fa200;
                v581 = v559->f0x8_32;
                local_5d8 = v581;
                if (v581 < 1) {
                    v560 = 1;
                } else {
                    local_5d0 = 0;
                    v582 = v578 - 1;
                    local_5c0 = v582;
                    v583 = *(uint128_u *)&g_1424fa1a0;
                    v584 = 0;
                    v585 = *(uint128_u *)&g_1424fa130;
                    v586 = 0;
                    do {
                        v587 = *(uint8_t *)(v584 + v559->f0x0_64);
                        if (v582 < 1) {
                            v588 = 0;
                        } else {
                            v588 = 0;
                            v589 = v582 << 4;
                            v590 = 0;
                            for (;;) {
                                v591 = *(int32_u *)(local_598 + (v582 << 2));
                                v592 = (void *)local_5b8;
                                v593 = *(uint32_u *)((v591 << 5) + this->f0x130_64 + 16);
                                v594 = *(uint32_u *)(*(uint64_u *)(v591 * 88 + this->f0x150_64 - 40) + ((uint64_t)v587 << 2));
                                v595 = v_fmul32x4(v_fmul32x4(((uint128_t)v593 << 96) | (((uint128_t)v593 << 64) | (((uint64_t)v593 << 32) | v593)), v_fsub32x4(v585, v588)), ((uint128_t)v594 << 96) | (((uint128_t)v594 << 64) | (((uint64_t)v594 << 32) | v594)));
                                v588 = v_fmin_x86_32x4(v_fadd32x4(v588, v595), v585);
                                v596 = v_fcmp_olt32x4(*(uint128_u *)&g_1424fa240, v595);
                                if ((((uint8_t)((int128_t)v596 < 0) << 3) | (((uint8_t)((v596 >> 95) & 1) << 2) | (((uint8_t)((v596 >> 63) & 1) << 1) | ((v596 >> 31) & 1)))) == 0) goto continue_b63;
                                v597 = (void *)local_568;
                                if (v587 != 0) {
                                    v1 = (void *)local_5a0;
                                } else {
                                    v1 = (void *)local_5a0;
                                    if (*(uint32_u *)(v592 + (v591 << 2)) != v587) {
                                        *(uint32_u *)v1 = 1;
                                        v585 = *(uint128_u *)&g_1424fa130;
                                        v586 = v_fmin_x86_32x4(v_fadd32x4(v586, v595), v585);
                                    }
                                }
                                v598 = v_fcmp_olt32x4(v_fsub32x4(v585, *(uint128_u *)&g_1424fa240), v595);
                                v599 = (uint64_t)v587 << 5;
                                v600 = *(ptr_u *)(v597 + v589 - 16);
                                if ((((uint8_t)((int128_t)v598 < 0) << 3) | (((uint8_t)((v598 >> 95) & 1) << 2) | (((uint8_t)((v598 >> 63) & 1) << 1) | ((v598 >> 31) & 1)))) != 0) {
                                    v601 = v599 + (uint64_t)v600;
                                    v579 = *(uint128_u *)v601;
                                    v580 = *(uint128_u *)(v601 + 16);
                                    break;
                                }
                                if (v590 != 0) {
                                    v602 = v599 + (uint64_t)v600;
                                    v603 = v_fmul32x4(v595, *(uint128_u *)v602);
                                    v604 = v_fmul32x4(v603, v579);
                                    v605 = v_fadd32x4(v_shuffle32x4(v604, v604, 2, 3, 4, 5), v604);
                                    v606 = v_fsub32x4(0, v603);
                                    v579 = v_fadd32x4(v579, v606 ^ (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v605, v605, 1, 2, 7, 4), v605)) & (v606 ^ v603)));
                                    v580 = v_fadd32x4(v580, v_fmul32x4(v595, *(uint128_u *)(v602 + 16)));
                                } else {
                                    v607 = v599 + (uint64_t)v600;
                                    v590 = 1;
                                    v579 = v_fmul32x4(*(uint128_u *)v607, v595);
                                    v580 = v_fmul32x4(*(uint128_u *)(v607 + 16), v595);
                                }
                            continue_b63:
                                v582 = v582 - 1;
                                if (v582 <= 0) {
                                    v1 = (void *)local_5a0;
                                    break;
                                }
                                v589 = v589 - 16;
                            }
                            v582 = local_5c0;
                        }
                        v608 = v_fsub32x4(v585, v588);
                        v609 = v_fcmp_olt32x4(*(uint128_u *)&g_1424fa240, v608);
                        if ((((uint8_t)((int128_t)v609 < 0) << 3) | (((uint8_t)((v609 >> 95) & 1) << 2) | (((uint8_t)((v609 >> 63) & 1) << 1) | ((v609 >> 31) & 1)))) == 0) {
                            v610 = ((uint64_t)v587 << 5) + a2->f0x0_64;
                            *(uint128_u *)v610 = v579;
                            *(uint128_u *)(v610 + 16) = v580;
                            v585 = *(uint128_u *)&g_1424fa130;
                        } else {
                            if (v587 == 0 && *(uint32_u *)local_5b8 != v587) {
                                *(uint32_u *)v1 = 1;
                                v585 = *(uint128_u *)&g_1424fa130;
                                v586 = v_fmin_x86_32x4(v_fadd32x4(v586, v608), v585);
                            }
                            v611 = v_fcmp_olt32x4(v_fsub32x4(v585, *(uint128_u *)&g_1424fa240), v608);
                            if ((((uint8_t)((int128_t)v611 < 0) << 3) | (((uint8_t)((v611 >> 95) & 1) << 2) | (((uint8_t)((v611 >> 63) & 1) << 1) | ((v611 >> 31) & 1)))) == 0) {
                                v612 = (uint64_t)v587 << 5;
                                v613 = v612 + a2->f0x0_64;
                                *(uint128_u *)v613 = v_fmul32x4(v608, *(uint128_u *)v613);
                                v614 = (void *)(v613 + 16);
                                *(uint128_u *)v614 = v_fmul32x4(v608, *(uint128_u *)v614);
                                v615 = v612 + a2->f0x0_64;
                                v616 = v_fmul32x4(*(uint128_u *)v615, v579);
                                v617 = v_fadd32x4(v_shuffle32x4(v616, v616, 2, 3, 4, 5), v616);
                                v618 = v_fsub32x4(0, v579);
                                *(uint128_u *)v615 = v_fadd32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v617, v617, 1, 2, 7, 4), v617)) & (v618 ^ v579)) ^ v618, *(uint128_u *)v615);
                                v619 = (void *)(v615 + 16);
                                *(uint128_u *)v619 = v_fadd32x4(*(uint128_u *)v619, v580);
                                v620 = v612 + a2->f0x0_64;
                                v621 = *(uint128_u *)v620;
                                v622 = v_fmul32x4(v621, v621);
                                v623 = v_fadd32x4(v_shuffle32x4(v622, v622, 2, 3, 4, 5), v622);
                                v624 = v_fadd32x4(v_shuffle32x4(v623, v623, 1, 2, 7, 4), v623);
                                v625 = v_fdiv32x4(*(uint128_u *)&g_1424fa130, v_fsqrt32x4(v624));
                                *(uint128_u *)v620 = ((v_fmul32x4(v_fadd32x4(v625, v_fmul32x4(v_fsub32x4(v583, v_fmul32x4(v_fmul32x4(v625, v625), v_fmul32x4(v583, v624))), v625)), v621) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v624)) ^ *(uint128_u *)&g_1424fa150;
                                v585 = *(uint128_u *)&g_1424fa130;
                            }
                        }
                        v626 = v_fdiv32x4(v585, v586);
                        v627 = v_fsub32x4(v_fadd32x4(v626, v626), v_fmul32x4(v_fmul32x4(v626, v626), v586));
                        if (v587 != 0 || *(uint32_u *)v1 == v587 || v582 < 0) goto continue_b90;
                        v628 = 0;
                        v629 = 0;
                        v630 = 0;
                        do {
                            v631 = *(uint32_u *)(local_598 + (v582 << 2));
                            v632 = (struct s_1405e8670_35 *)this->f0x130_64;
                            v633 = (int64_t)v631 << 5;
                            v634 = (void *)local_588;
                            if (*(uint32_u *)(local_5b8 + ((int64_t)v631 << 2)) == 0) goto continue_b87;
                            if (v631 < 1) {
                                v635 = v_fsub32x4(v585, v628);
                            } else {
                                v636 = *(uint32_u *)((void *)v632 + v633 + 16);
                                v637 = *(uint32_u *)(*(uint64_u *)(this->f0x150_64 + (int64_t)v631 * 88 - 40) + ((uint64_t)v587 << 2));
                                v635 = v_fmul32x4(v_fmul32x4(((uint128_t)v636 << 96) | (((uint128_t)v636 << 64) | (((uint64_t)v636 << 32) | v636)), v_fsub32x4(v585, v628)), ((uint128_t)v637 << 96) | (((uint128_t)v637 << 64) | (((uint64_t)v637 << 32) | v637)));
                                v628 = v_fmin_x86_32x4(v_fadd32x4(v628, v635), v585);
                            }
                            v638 = v_fmul32x4(v635, v_fsub32x4(v_fadd32x4(v627, v627), v_fmul32x4(v_fmul32x4(v627, v627), v586)));
                            if (v629 != 0) {
                                v639 = v633 + (uint64_t)v634;
                                v640 = v_fmul32x4(v638, *(uint128_u *)v639);
                                v641 = v_fmul32x4(v638, *(uint128_u *)(v639 + 16));
                                v642 = v_fmul32x4(*(uint128_u *)a4, v640);
                                v643 = v_fadd32x4(v_shuffle32x4(v642, v642, 2, 3, 4, 5), v642);
                                v644 = v_fsub32x4(0, v640);
                                *(uint128_u *)a4 = v_fadd32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v643, v643, 1, 2, 7, 4), v643)) & (v644 ^ v640)) ^ v644, *(uint128_u *)a4);
                                v645 = v_fadd32x4(*(uint128_u *)(a4 + 16), v641);
                                v630 = 1;
                            } else {
                                v646 = v633 + (uint64_t)v634;
                                v645 = v_fmul32x4(v638, *(uint128_u *)(v646 + 16));
                                *(uint128_u *)a4 = v_fmul32x4(v638, *(uint128_u *)v646);
                                v629 = 1;
                            }
                            *(uint128_u *)(a4 + 16) = v645;
                            v585 = *(uint128_u *)&g_1424fa130;
                        continue_b87:
                            v582 = v582 - 1;
                        } while (v582 > -1);
                        a2 = (struct s_1405e8670_1 *)local_5e0;
                        if (v630 != 0) {
                            v647 = *(uint128_u *)a4;
                            v648 = v_fmul32x4(v647, v647);
                            v649 = v_fadd32x4(v_shuffle32x4(v648, v648, 2, 3, 4, 5), v648);
                            v650 = v_fadd32x4(v_shuffle32x4(v649, v649, 1, 2, 7, 4), v649);
                            v651 = v_fdiv32x4(v585, v_fsqrt32x4(v650));
                            *(uint128_u *)a4 = ((v_fmul32x4(v_fadd32x4(v651, v_fmul32x4(v_fsub32x4(v583, v_fmul32x4(v_fmul32x4(v651, v651), v_fmul32x4(v650, v583))), v651)), v647) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v650)) ^ *(uint128_u *)&g_1424fa150;
                            v585 = *(uint128_u *)&g_1424fa130;
                        }
                    continue_b90:
                        v584 = local_5d0 + 1;
                        local_5d0 = v584;
                        v559 = (struct s_1405e8670_37 *)local_600;
                        v582 = local_5c0;
                        v1 = (void *)local_5a0;
                    } while (v584 < (int64_t)local_5d8);
                    v560 = 1;
                }
            } else {
                local_5c8 = local_568;
                v652 = *(int32_u *)(local_598 + 4);
                v653 = (v652 << 5) + this->f0x130_64;
                v654 = (void *)local_588;
                v655 = (void *)local_5b8;
                v656 = ((v652 - 1) << 5) + (uint64_t)v654;
                v657 = v559->f0x8_32;
                *(uint64_u *)local_4d8 = v657;
                if (v657 < 1) {
                    v560 = 1;
                } else {
                    v658 = *(uint128_u *)&g_1424fa1a0;
                    v659 = 0;
                    v660 = v657;
                    do {
                        v661 = *(uint8_t *)(v659 + v559->f0x0_64);
                        v662 = *(float_u *)(*(uint64_u *)(this->f0x150_64 + v652 * 88 - 40) + ((uint64_t)v661 << 2)) * *(float_u *)(v653 + 16);
                        if (v662 > v8) {
                            v663 = (uint64_t)v661 << 5;
                            v664 = ((uint128_t)as_u32(v662) << 96) | (((uint128_t)as_u32(v662) << 64) | (((uint64_t)as_u32(v662) << 32) | as_u32(v662)));
                            v665 = *(uint64_u *)local_5c8 + v663;
                            v666 = a2->f0x0_64 + v663;
                            v667 = (void *)(v666 + 16);
                            *(uint128_u *)v667 = v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)(v665 + 16), *(uint128_u *)v667), v664), *(uint128_u *)v667);
                            v668 = *(uint128_u *)v665;
                            v669 = *(uint128_u *)v666;
                            v670 = v_fmul32x4(v669, v668);
                            v671 = v_fadd32x4(v_shuffle32x4(v670, v670, 2, 3, 4, 5), v670);
                            v672 = v_fsub32x4(0, v669);
                            v673 = *(uint128_u *)&g_1424fa130;
                            v674 = v_fadd32x4(v_fmul32x4(v668, v664), v_fmul32x4(v_fsub32x4(v673, v664), (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v671, v671, 1, 2, 7, 4), v671)) & (v669 ^ v672)) ^ v672));
                            v675 = v_fmul32x4(v674, v674);
                            v676 = v_fadd32x4(v_shuffle32x4(v675, v675, 2, 3, 4, 5), v675);
                            v677 = v_fadd32x4(v_shuffle32x4(v676, v676, 1, 2, 7, 4), v676);
                            v678 = v_fdiv32x4(v673, v_fsqrt32x4(v677));
                            *(uint128_u *)v666 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v658, v_fmul32x4(v_fmul32x4(v678, v678), v_fmul32x4(v677, v658))), v678), v678), v674) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v677)) ^ *(uint128_u *)&g_1424fa150;
                            v660 = *(uint64_u *)local_4d8;
                        }
                        if (v661 != 0) goto continue_b48;
                        v679 = *(uint32_u *)(v655 + (v652 << 2) - 4);
                        if (*(uint32_u *)v655 != 0) {
                            if (v679 != 0) {
                                v680 = ((uint128_t)as_u32(v662) << 96) | (((uint128_t)as_u32(v662) << 64) | (((uint64_t)as_u32(v662) << 32) | as_u32(v662)));
                                v681 = v654 + 16;
                                *(uint128_u *)(a4 + 16) = v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)(v656 + 16), *(uint128_u *)v681), v680), *(uint128_u *)v681);
                                v682 = *(uint128_u *)v654;
                                v683 = *(uint128_u *)v656;
                                v684 = v_fmul32x4(v683, v682);
                                v685 = v_fadd32x4(v_shuffle32x4(v684, v684, 2, 3, 4, 5), v684);
                                v686 = v_fsub32x4(0, v682);
                                v687 = *(uint128_u *)&g_1424fa130;
                                v688 = v_fadd32x4(v_fmul32x4(v683, v680), v_fmul32x4(v_fsub32x4(v687, v680), (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v685, v685, 1, 2, 7, 4), v685)) & (v682 ^ v686)) ^ v686));
                                v689 = v_fmul32x4(v688, v688);
                                v690 = v_fadd32x4(v_shuffle32x4(v689, v689, 2, 3, 4, 5), v689);
                                v691 = v_fadd32x4(v_shuffle32x4(v690, v690, 1, 2, 7, 4), v690);
                                v692 = v_fdiv32x4(v687, v_fsqrt32x4(v691));
                                *(uint128_u *)a4 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v658, v_fmul32x4(v_fmul32x4(v691, v658), v_fmul32x4(v692, v692))), v692), v692), v688) ^ *(uint128_u *)&g_1424fa150) & v_fcmp_ole32x4(*(uint128_u *)&g_1424fa1b0, v691)) ^ *(uint128_u *)&g_1424fa150;
                                goto continue_b48;
                            }
                            *(uint128_u *)a4 = *(uint128_u *)v654;
                            v693 = *(uint128_u *)(v654 + 16);
                        } else {
                            if (v679 == 0) goto continue_b48;
                            *(uint128_u *)a4 = *(uint128_u *)v656;
                            v693 = *(uint128_u *)(v656 + 16);
                        }
                        *(uint128_u *)(a4 + 16) = v693;
                    continue_b48:
                        v659 = v659 + 1;
                        v559 = (struct s_1405e8670_37 *)local_600;
                    } while (v659 < v660);
                    v560 = 1;
                }
            }
        }
        sub_1405fcd90(this, a2, a4, *(uint32_u *)local_5a0, local_4b8, v559->f0x8_32);
        v694 = *(uint32_u *)local_560;
        if (v694 >= 1) {
            v695 = 0;
            v696 = v694;
            do {
                *(uint64_u *)(v695 + local_568 + 8) = 0;
                v695 = v695 + 16;
                v696 = v696 - 1;
            } while (v696 != 0);
        }
        *(uint64_u *)local_560 = 0;
        v697 = (struct s_1405e8670_42 *)local_438;
        if (v697 != NULL && local_420 == 0) {
            local_420 = v560;
            v697->f0x40_32 = v697->f0x40_32 - 1;
            v698 = local_428;
            v699 = (struct s_1405e8670_43 *)local_438;
            if (v698 != v699->f0x28_64) {
                sub_1403933c0(v699, v698);
                v699 = (struct s_1405e8670_43 *)local_438;
            }
            v699->f0x10_64 = local_430;
            *(uint64_u *)(local_438 + 48) = local_418;
            local_430 = 0;
        }
        local_580 = 0;
        *(uint64_u *)local_5b0 = 0;
        v700 = local_5b8;
        if (v700 != 0) {
            sub_140324820(v700) /* likely */;
            local_5b8 = 0;
        }
    L_b275:
        *(uint64_u *)local_590 = 0;
        v701 = local_598;
        if (v701 != 0) {
            sub_140324820(v701) /* likely */;
        }
    } else {
        *(uint128_u *)a4 = *(uint128_u *)&g_1424fa150;
        *(uint128_u *)(a4 + 16) = *(uint128_u *)&g_1424fa150;
        *(uint32_u *)v1 = 0;
        sub_1405e0b90(a2, a3, v4);
    }
    return;
}
