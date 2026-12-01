/* sub_140b19da0 @ 0x140b19da0
 * 17390 bytes, 270 blocks, 3492 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b19e0b sub_140385720
 *   0x140b19ee8 sub_140375a70
 *   0x140b1a244 sub_140372d00
 *   0x140b1a411 sub_140372d00
 *   0x140b1a6a3 sinf (import)
 *   0x140b1a6d7 cosf (import)
 *   0x140b1a715 sub_1403747c0
 *   0x140b1a7b9 sub_140372d00
 *   0x140b1ace7 sub_140372d00
 *   0x140b1b3b0 sinf (import)
 *   0x140b1b3c7 cosf (import)
 *   0x140b1b7c1 sub_140372d00
 *   0x140b1bdbf sinf (import)
 *   0x140b1bdd6 cosf (import)
 *   0x140b1c1c6 sub_140372d00
 *   0x140b1c385 sub_140372d00
 *   0x140b1c5f6 sinf (import)
 *   0x140b1c626 cosf (import)
 *   0x140b1c65d sub_1403747c0
 *   0x140b1c863 sub_140372d00
 *   0x140b1cc3e sub_140372d00
 *   0x140b1d31b sinf (import)
 *   0x140b1d33d cosf (import)
 *   0x140b1d72b sub_140372d00
 *   0x140b1dd1b sinf (import)
 *   0x140b1dd32 cosf (import)
 * tail calls:
 *   sub_140b177f0
 * structure: 99 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 78 loads from read-only memory folded
 * class: class_141d2e958 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_140b19da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e958; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0xc4_32, f0xc8_32, f0xd0_64, f0x100_32, f0x198_32, f0x19c_32, f0x1a4_32, f0x1ac_32, f0x1b0_32, f0x1b4_32, f0x1b8_32, f0x1c4_32, f0x1c8_32, f0x1cc_32, f0x1d0_32, … (29 in all) */

struct s_140b19da0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140b19da0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19da0_1) == 24, "");

struct s_140b19da0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint64_t f0xc_64;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[20];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint32_t f0x40_32;
            uint8_t _pad_0x44[8];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint64_t f0x58_64;
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint64_t f0x64_64;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[20];
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint32_t f0x8c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[60];
            uint64_t f0x3c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19da0_32) == 144, "");

struct s_140b19da0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19da0_33) == 12, "");

struct s_140b19da0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19da0_34) == 12, "");

struct s_140b19da0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19da0_35) == 20, "");

struct s_140b19da0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19da0_36) == 12, "");

struct s_140b19da0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19da0_37) == 12, "");

struct s_140b19da0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19da0_38) == 12, "");

struct s_140b19da0_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b19da0_39) == 20, "");

// 0x140b19da0 sub_140b19da0 (17390 bytes)
// likely: the result (heuristic)
int32_t sub_140b19da0(struct class_141d2e958 *this, struct s_140b19da0_1 *a2)
{
    struct s_140b19da0_32 *v1;
    int32_t v2, v23, v24, v26, v30, v31, v33, v34, v35, v49, v119, v226, v227, v294, v412, v413, v423,
        v501, v607, v608, v671, v713, v789, v790, v791;
    uint32_t v3, v4, v5, v16, v17, v21, v39, v41, v42, v45, v47, v48, v84, v118, v284, v290, v293, v295,
        v297, v404, v405, v406, v415, v417, v419, v421, v422, v458, v462, v463, v464, v468, v469, v470,
        v480, v500, v666, v667, v670, v672, v674, v781, v782, v783;
    void *v6, *v12, *v36, *v110, *v111, *v113, *v121, *v124, *v125, *v126, *v131, *v136, *v204, *v207,
        *v209, *v211, *v229, *v492, *v493, *v495, *v503, *v506, *v507, *v508, *v513, *v518, *v585, *v588,
        *v590, *v592, *v609;
    uint128_t v7, v8, v10, v11, v13, v14, v15, v61, v88, v89, v90, v95, v96, v98, v112, v146, v147, v168,
        v182, v183, v197, v202, v251, v254, v267, v272, v292, v337, v338, v339, v366, v367, v368, v370,
        v383, v388, v435, v465, v466, v467, v475, v476, v479, v494, v528, v529, v549, v563, v564, v578,
        v644, v649, v669, v715, v716, v746, v747, v760, v765;
    float v9, v18, v19, v20, v25, v37, v38, v40, v43, v51, v52, v54, v55, v56, v57, v58, v59, v60, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v85, v86, v87, v92, v93, v94, v97, v102, v103, v104, v105, v106, v107, v116, v117, v122, v123,
        v127, v128, v129, v130, v134, v135, v137, v138, v139, v141, v142, v143, v144, v145, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v171, v172, v173, v174, v175, v177, v178, v179, v180, v181, v184, v185, v186, v187,
        v188, v189, v190, v191, v192, v193, v194, v195, v196, v198, v199, v200, v201, v205, v206, v208,
        v210, v212, v213, v214, v215, v216, v217, v220, v221, v223, v224, v225, v228, v231, v232, v233,
        v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249,
        v250, v252, v253, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v268,
        v269, v270, v271, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v285, v286,
        v288, v291, v300, v301, v302, v304, v305, v306, v307, v308, v309, v310, v311, v315, v317, v319,
        v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v333, v334, v335, v340,
        v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356,
        v357, v358, v359, v360, v361, v362, v363, v364, v365, v369, v371, v372, v373, v374, v375, v376,
        v377, v378, v379, v380, v381, v382, v384, v385, v386, v387, v389, v390, v391, v392, v393, v394,
        v395, v396, v397, v398, v399, v400, v401, v402, v403, v408, v409, v410, v411, v414, v416, v425,
        v426, v428, v429, v430, v431, v432, v433, v434, v436, v437, v438, v439, v440, v441, v442, v443,
        v444, v445, v446, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v459, v460, v461,
        v472, v473, v474, v477, v478, v484, v485, v486, v487, v488, v489, v498, v499, v504, v505, v509,
        v510, v511, v512, v516, v517, v519, v520, v521, v523, v524, v525, v526, v527, v530, v531, v532,
        v533, v534, v535, v536, v537, v538, v539, v540, v541, v542, v543, v544, v545, v546, v547, v548,
        v552, v553, v554, v555, v556, v558, v559, v560, v561, v562, v565, v566, v567, v568, v569, v570,
        v571, v572, v573, v574, v575, v576, v577, v579, v580, v581, v582, v583, v586, v587, v589, v591,
        v593, v594, v595, v596, v597, v598, v601, v602, v604, v605, v606, v611, v612, v613, v614, v615,
        v616, v617, v618, v619, v620, v621, v622, v623, v624, v625, v626, v627, v628, v629, v630, v631,
        v632, v633, v634, v635, v636, v637, v638, v639, v640, v641, v642, v643, v645, v646, v647, v648,
        v650, v651, v652, v653, v654, v655, v656, v657, v658, v659, v660, v661, v662, v664, v668, v677,
        v678, v679, v681, v682, v683, v684, v685, v686, v687, v688, v692, v694, v696, v697, v698, v699,
        v700, v701, v702, v703, v704, v705, v706, v707, v709, v710, v711, v712, v717, v718, v719, v720,
        v721, v722, v723, v724, v725, v726, v727, v728, v729, v730, v731, v732, v733, v734, v735, v736,
        v737, v738, v739, v740, v741, v742, v743, v744, v745, v748, v749, v750, v751, v752, v753, v754,
        v755, v756, v757, v758, v759, v761, v762, v763, v764, v766, v767, v768, v769, v770, v771, v772,
        v773, v774, v775, v776, v777, v778, v779, v780, v785, v786, v787, v788;
    uint64_t v22, v27, v28, v29, v32, v44, v46, v50, v53, v91, v100, v108, v109, v114, v120, v132, v133,
        v140, v169, v170, v176, v203, v218, v219, v287, v289, v296, v298, v299, v303, v312, v313, v314,
        v316, v318, v332, v336, v407, v418, v420, v424, v427, v471, v482, v490, v491, v496, v502, v514,
        v515, v522, v550, v551, v557, v584, v599, v600, v663, v665, v673, v675, v676, v680, v689, v690,
        v691, v693, v695, v708, v714, v784;
    struct s_140b19da0_36 *v62;
    struct s_140b19da0_37 *v74;
    struct s_140b19da0_38 *v99;
    uint8_t v101, v483;
    struct s_140b19da0_39 *v115;
    int64_t v222, v230, v603, v610;
    struct s_140b19da0_33 *v447;
    struct s_140b19da0_34 *v481;
    struct s_140b19da0_35 *v497;
    uint32_t local_488;
    uint32_t local_484;
    uint32_t local_480;
    uint32_t local_47c;
    uint32_t local_478;
    uint32_t local_474;
    uint32_t local_470;
    uint32_t local_46c;
    uint32_t local_468;
    uint32_t local_464;
    uint32_t local_460;
    uint32_t local_45c;
    uint32_t local_458;
    uint32_t local_454;
    uint32_t local_450;
    uint32_t local_44c;
    uint32_t local_448;
    uint32_t local_444;
    uint32_t local_440;
    uint32_t local_43c;
    uint32_t local_438;
    uint32_t local_434;
    uint64_t local_430;
    uint32_t local_428;
    uint32_t local_424;
    uint32_t local_420;
    uint32_t local_418;
    uint32_t local_408;
    uint32_t local_3f8;
    uint32_t local_3e8;
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint32_t local_3d8;
    uint32_t local_3d0;
    uint32_t local_3c8;
    uint32_t local_3c4;
    uint32_t local_3c0;
    uint32_t local_3bc;
    uint32_t local_3b8;
    uint32_t local_3b4;
    uint32_t local_3b0;
    uint32_t local_3ac;
    uint32_t local_3a8;
    uint64_t local_3a0;
    uint32_t local_398;
    uint32_t local_390;
    uint32_t local_388;
    uint32_t local_378;
    uint32_t local_368;
    uint32_t local_358;
    uint32_t local_350;
    uint64_t local_348;
    uint32_t local_340;
    uint32_t local_338;
    uint32_t local_334;
    uint32_t local_330;
    uint32_t local_328;
    uint32_t local_324;
    uint32_t local_320;
    uint8_t local_318[8];
    uint32_t local_310;
    uint32_t local_308;
    uint32_t local_304;
    uint32_t local_300;
    uint32_t local_2fc;
    uint32_t local_2f8;
    uint8_t local_2f0[8];
    uint32_t local_2e8;
    uint32_t local_2e0;
    uint8_t local_2d8[8];
    uint32_t local_2d0;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint32_t local_2a8;
    uint8_t local_2a0[8];
    uint8_t local_298[8];
    uint8_t local_290[8];
    uint32_t local_288;
    uint64_t local_280;
    uint8_t local_268[8];
    uint8_t local_260[8];
    uint8_t local_258[8];
    uint8_t local_250[8];
    uint32_t local_248;
    uint32_t local_238;
    uint32_t local_230;
    uint64_t local_228;
    uint8_t local_220[8];
    uint64_t local_210;
    uint64_t local_208;
    uint8_t local_200[8];
    uint8_t local_1f0[8];
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_f8[12];
    uint8_t local_ec[20];

    if ((int32_t)this->f0x20c_32 >= 1) {
        return sub_140b177f0(this, a2);
    }
    v1 = (struct s_140b19da0_32 *)a2->f0x10_64;
    sub_140385720(a2->f0x0_64 + 160, local_138);
    if ((int32_t)this->f0x1d4_32 <= 0) {
        this->f0x1d4_32 = 1;
    }
    v2 = this->f0x1d8_32;
    local_378 = local_108;
    local_388 = local_104;
    local_390 = local_100;
    if (v2 > 0) {
        v3 = v2;
    } else {
        this->f0x1d8_32 = 1;
        v3 = 1;
    }
    v4 = this->f0x1dc_32;
    local_45c = 0;
    local_3b4 = 0;
    local_3b0 = 0;
    v5 = v4 != 0 ? v4 : 1;
    local_3ac = 0;
    local_43c = v5;
    v6 = (void *)this->f0x10_64;
    v7 = *(uint128_u *)(v6 + 64);
    v8 = *(uint128_u *)(v6 + 80);
    v9 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)((v3 != 0 ? v3 : 1) * v5)));
    local_2c8 = as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v5)));
    v10 = *(uint128_u *)(v6 + 48);
    local_340 = as_u32(v9);
    v11 = sub_140375a70(0, v10, v7, v8);
    v12 = (void *)this->f0x10_64;
    *(uint128_u *)local_178 = v11;
    v13 = *(uint128_u *)(v12 + 48);
    *(uint128_u *)local_1b8 = *(uint128_u *)(v12 + 32);
    v14 = *(uint128_u *)(v12 + 64);
    *(uint128_u *)local_1a8 = v13;
    v15 = *(uint128_u *)(v12 + 80);
    *(uint128_u *)local_198 = v14;
    *(uint128_u *)local_188 = v15;
    local_2a8 = 0;
    if ((int32_t)this->f0xc4_32 < 1) {
        return 0;
    }
    v16 = *(uint32_u *)&local_318[4];
    v17 = local_310;
    local_350 = local_120;
    local_358 = local_124;
    local_368 = local_128;
    local_3d0 = *(uint32_u *)&local_198[8];
    local_3e4 = *(uint32_u *)&local_198[4];
    local_3f8 = *(uint32_u *)local_198;
    local_3e0 = *(uint32_u *)&local_1a8[8];
    local_3e8 = *(uint32_u *)&local_1a8[4];
    local_418 = *(uint32_u *)local_1a8;
    v18 = *(float_u *)&local_188[8];
    local_3d8 = *(uint32_u *)&local_1b8[8];
    v19 = *(float_u *)&local_188[4];
    local_3c8 = *(uint32_u *)&local_1b8[4];
    v20 = *(float_u *)local_188;
    local_408 = *(uint32_u *)local_1b8;
    v21 = *(uint32_u *)local_318;
    local_3b8 = v21;
    v22 = ((uint64_t)v16 << 32) | v21;
    local_228 = v22;
    *(uint64_u *)local_318 = v22;
    local_230 = as_u32(v18);
    local_238 = as_u32(v19);
    local_248 = as_u32(v20);
    local_3c0 = v17;
    local_2c4 = v17;
    local_3bc = v16;
    v23 = 0;
    v24 = v5;
    v25 = 0.0f;
    do {
        v26 = v23 * this->f0xc8_32;
        v27 = (int32_t)this->f0x19c_32;
        local_348 = 0;
        local_430 = 0;
        local_3a0 = 0;
        v28 = v26 + this->f0xd0_64;
        local_280 = 0;
        local_208 = v27;
        v29 = v27 + v28;
        if (*(uint32_u *)(v29 + 88) == 0) goto continue_b265;
        v30 = this->f0x1a4_32;
        if (v30 != -1) {
            local_348 = v28 + v30;
        }
        v31 = this->f0x1ac_32;
        if (v31 == -1) {
            v32 = 0;
        } else {
            v32 = v28 + v31;
            local_430 = v32;
        }
        v33 = this->f0x1b0_32;
        if (v33 != -1) {
            local_3a0 = v28 + v33;
        }
        v34 = this->f0x1b4_32;
        if (v34 != -1) {
            local_280 = v28 + v34;
        }
        v35 = this->f0x1b8_32;
        if (v35 == -1) {
            v36 = NULL;
        } else {
            v36 = (void *)(v28 + v35);
        }
        local_454 = 0x3f800000;
        if (v36 != NULL) {
            local_454 = *(uint32_u *)v36;
        }
        v37 = this->f0x1e0_f32;
        local_46c = as_u32(v37);
        if (v32 == 0) goto continue_b265;
        v38 = this->f0x100_f32 * *(float_u *)(v28 + 80);
        local_210 = v24;
        v39 = this->f0x1c8_32;
        *(float_u *)local_290 = v38;
        *(float_u *)&local_290[4] = v38;
        local_288 = as_u32(v38);
        if (v24 > 1) {
            if (v39 == 0) {
                v40 = this->f0x1e4_f32;
                *(uint32_u *)local_2f0 = *(uint32_u *)local_178;
                *(uint32_u *)&local_2f0[4] = *(uint32_u *)&local_178[4];
                local_2e8 = *(uint32_u *)&local_178[8];
            } else {
                v41 = *(uint32_u *)(v29 + 20);
                v40 = *(float_u *)(v29 + 24);
                *(uint64_u *)local_2f0 = *(uint64_u *)(v29 + 12);
                local_2e8 = v41;
            }
            sub_140372d00(local_2f0, 1e-8f);
            v42 = *(uint32_u *)(v29 + 56);
            v43 = *(float_u *)local_2f0 * v40;
            local_458 = v42;
            local_448 = 0;
            local_438 = as_u32(v43);
            local_3a8 = as_u32(*(float_u *)&local_2f0[4] * v40);
            local_398 = as_u32(as_f32(local_2e8) * v40);
            local_460 = this->f0x1e4_32;
            if ((int32_t)this->f0x1d4_32 < 1) {
                v24 = local_43c;
                goto continue_b265;
            }
            v44 = local_430;
            v45 = local_288;
            local_2c0 = v45;
            v46 = v44 + 4;
            local_2b0 = v46;
            *(float_u *)local_250 = v9 + v25;
            local_420 = as_u32(v20 * v25);
            local_424 = as_u32(v19 * v25);
            local_428 = as_u32(v18 * v25);
            local_2b8 = *(uint64_u *)local_290;
            v47 = 0;
            v48 = v45;
            v49 = v42;
            do {
                v50 = v27 + v28;
                v51 = *(float_u *)(v50 + 76);
                v52 = *(float_u *)(v50 + 8);
                v53 = *(uint64_u *)v50;
                v54 = v51 * *(float_u *)(v50 + 68);
                v55 = v51 * *(float_u *)(v50 + 72);
                v56 = v51 * *(float_u *)(v50 + 64) + as_f32((uint32_t)v53);
                *(uint64_u *)local_200 = v53;
                v57 = *(float_u *)&local_200[4];
                local_478 = v53;
                v58 = this->f0x1f4_f32;
                v59 = v54 + v57;
                local_470 = as_u32(v56);
                v60 = v55 + v52;
                local_484 = as_u32(v57);
                local_47c = as_u32(v57);
                local_488 = as_u32(v52);
                local_474 = as_u32(v52);
                if (!(v58 >= v25) || this->f0x1c4_32 == 0) {
                    v61 = (uint128_t)as_u32(v57);
                } else {
                    v62 = (struct s_140b19da0_36 *)local_3a0;
                    v63 = *(float_u *)v44;
                    v64 = *(float_u *)(v44 + 8);
                    v65 = *(float_u *)v46;
                    v66 = v62->f0x0_f32;
                    v67 = v62->f0x4_f32;
                    v68 = v62->f0x8_f32;
                    local_338 = as_u32(v66 - v63);
                    local_334 = as_u32(v67 - v65);
                    local_330 = as_u32(v68 - v64);
                    sub_140372d00(&local_338, 1e-8f);
                    v69 = *(float_u *)local_348;
                    v70 = this->f0x1f8_f32;
                    v71 = as_f32(local_338) * this->f0x1e8_f32 * v69 + v63;
                    v72 = as_f32(local_334) * this->f0x1ec_f32 * v69 + v65;
                    v73 = as_f32(local_330) * this->f0x1f0_f32 * v69 + v64;
                    if (!(v70 > as_f32(as_u32(v71 - v66) & 0x7fffffff)) || !(v70 > as_f32(as_u32(v72 - v67) & 0x7fffffff)) || !(v70 > as_f32(as_u32(v73 - v68) & 0x7fffffff))) {
                        v44 = local_430;
                        *(float_u *)v44 = v71;
                        *(float_u *)((void *)v44 + 4) = v72;
                        *(float_u *)(v44 + 8) = v73;
                    } else {
                        v74 = (struct s_140b19da0_37 *)local_3a0;
                        v44 = local_430;
                        *(uint64_u *)v44 = v74->f0x0_64;
                        *(uint32_u *)(v44 + 8) = v74->f0x8_32;
                    }
                    v46 = local_2b0;
                    v37 = as_f32(local_46c);
                    v61 = local_484;
                    v52 = as_f32(local_488);
                }
                v75 = as_f32(local_454);
                v76 = v75 * *(float_u *)v44;
                v77 = v75 * *(float_u *)(v44 + 8);
                v78 = v75 * *(float_u *)v46;
                v79 = as_f32(local_478) - ((v76 * as_f32(local_408) + as_f32(local_418) * v78 + v77 * as_f32(local_3f8) + as_f32(local_420)) * v37 + v56);
                v80 = as_f32(local_47c) - ((v76 * as_f32(local_3c8) + v78 * as_f32(local_3e8) + v77 * as_f32(local_3e4) + as_f32(local_424)) * v37 + v59);
                v81 = as_f32(local_474) - ((v76 * as_f32(local_3d8) + v78 * as_f32(local_3e0) + v77 * as_f32(local_3d0) + as_f32(local_428)) * as_f32(local_46c) + v60);
                v82 = v80 * v80 + v79 * v79 + v81 * v81;
                if (v82 > 1e-8f) {
                    v83 = 1.0f / f32_sqrt(v82);
                    v79 = v83 * v79;
                    v81 = v83 * v81;
                    v80 = v83 * v80;
                }
                v84 = this->f0x198_32;
                if (v84 == 1) {
                    v84 = local_2a8;
                }
                if (v84 == 0) {
                    v85 = as_f32((uint32_t)v61) - as_f32(local_388);
                    v86 = v52 - as_f32(local_390);
                    v87 = as_f32((uint32_t)v53) - as_f32(local_378);
                    *(float_u *)local_318 = v86 * v80 - v85 * v81;
                    *(float_u *)&local_318[4] = v87 * v81 - v86 * v79;
                    local_310 = as_u32(v85 * v79 - v87 * v80);
                    if ((uint32_t)sub_140372d00(local_318, 1e-8f) != 0) {
                        v88 = *(uint32_u *)local_318;
                        v89 = *(uint32_u *)&local_318[4];
                        v90 = local_310;
                    } else {
                        v88 = local_368;
                        v89 = local_358;
                        v90 = local_350;
                    }
                    local_3b8 = v88;
                    v91 = v_shuffle32x4(v88, v89, 0, 4, 1, 5);
                    local_228 = v91;
                    *(uint64_u *)local_318 = v91;
                    local_3bc = v89;
                    local_3c0 = v90;
                    local_3b4 = v88;
                    local_3b0 = v89;
                    local_3ac = v90;
                    local_2c4 = v90;
                    v44 = (uint64_t)local_318;
                    v92 = as_f32((uint32_t)v89);
                } else {
                    v90 = local_3c0;
                    v88 = local_3b8;
                    v91 = local_228;
                    v92 = as_f32(local_3bc);
                }
                if (v47 == 0) {
                    v93 = as_f32((uint32_t)v88);
                    v94 = as_f32((uint32_t)v90);
                } else {
                    v95 = v_sitof32x4((uint128_t)v47);
                    v96 = insert128(0x40490fdb, as_u32(3.1415927f / as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x1d4_32)) * as_f32((uint32_t)v95) * 0.5f), 0, 32);
                    v97 = as_f32((uint32_t)sinf(v44, v95, v90, v88) /* likely */);
                    local_308 = as_u32(v79 * v97);
                    local_304 = as_u32(v80 * v97);
                    local_300 = as_u32(v81 * v97);
                    v98 = cosf(v96) /* likely */;
                    local_1c0 = local_2c4;
                    local_2fc = v98;
                    local_1c8 = v91;
                    v99 = (struct s_140b19da0_38 *)sub_1403747c0(&local_308, local_ec, &local_1c8);
                    v100 = v99->f0x0_64;
                    v94 = v99->f0x8_f32;
                    *(uint64_u *)local_1f0 = v100;
                    v92 = as_f32((uint32_t)(v100 >> 32));
                    v93 = *(float_u *)local_1f0;
                    v44 = (uint64_t)&local_308;
                }
                v101 = this->f0x208_8;
                local_440 = 0x3f800000;
                if (v101 == 0) {
                    v102 = 1.0f;
                } else {
                    v102 = *(float_u *)local_280;
                    local_440 = as_u32(v102);
                }
                v103 = *(float_u *)local_290;
                v104 = v103 * v93 * v102;
                v105 = v103 * v92 * v102;
                v106 = v103 * v94 * v102;
                v1->f0x0_f32 = v104 + as_f32((uint32_t)v53);
                v1->f0x4_f32 = v105 + as_f32((uint32_t)v61);
                v107 = as_f32(local_488);
                v1->f0x8_f32 = v106 + v107;
                v108 = local_2b8;
                v1->f0x18_64 = v108;
                v109 = v_shuffle32x4((uint128_t)v53, v61, 0, 4, 1, 5);
                v1->f0xc_64 = v109;
                v1->f0x20_32 = v48;
                v1->f0x14_f32 = v107;
                v1->f0x3c_64 = 0;
                v110 = (void *)(v28 + 44);
                v1->f0x24_32 = *(uint32_u *)v110;
                v111 = (void *)(v28 + 96);
                *(uint128_u *)((void *)v1 + 44) = *(uint128_u *)v111;
                v1->f0x4c_f32 = as_f32((uint32_t)v53) - v104;
                v1->f0x50_f32 = as_f32((uint32_t)v61) - v105;
                v1->f0x54_f32 = v107 - v106;
                v1->f0x58_64 = v109;
                v1->f0x64_64 = v108;
                v1->f0x60_f32 = v107;
                v1->f0x6c_32 = v48;
                v1->f0x88_32 = 0;
                v1->f0x8c_32 = 0x3f800000;
                v1->f0x70_32 = *(uint32_u *)v110;
                v112 = *(uint128_u *)v111;
                local_468 = 0;
                *(uint128_u *)((void *)v1 + 120) = v112;
                v1 = (void *)v1 + 152;
                local_444 = *(uint32_u *)local_250;
                if (*(int32_u *)(v50 + 80) >= 1) {
                    v113 = (void *)local_3a0;
                    v114 = local_430;
                    v115 = (struct s_140b19da0_39 *)local_2b0;
                    v44 = (uint64_t)v113 - v114;
                    *(uint64_u *)local_268 = v44;
                    local_480 = 0;
                    *(ptr_u *)local_298 = v115;
                    v116 = as_f32((uint32_t)v61);
                    v117 = as_f32((uint32_t)v53);
                    v118 = 0;
                    v119 = 0;
                    for (;;) {
                        v120 = v27 + v28;
                        v121 = (void *)(v120 + 76);
                        v122 = *(float_u *)v121;
                        v123 = as_f32(local_45c);
                        v124 = (void *)(v120 + 68);
                        v125 = (void *)(v120 + 72);
                        v126 = (void *)(v120 + 64);
                        v127 = v122 * *(float_u *)v124 + v116;
                        v128 = v122 * *(float_u *)v125 + v107;
                        v129 = v122 * *(float_u *)v126 + v117;
                        v130 = this->f0x1f4_f32;
                        local_484 = as_u32(v127);
                        local_470 = as_u32(v129);
                        local_488 = as_u32(v128);
                        if (!(v130 >= v123) || this->f0x1c4_32 == 0) {
                            v131 = (void *)local_348;
                        } else {
                            v132 = (uint64_t)v115 + v44;
                            v133 = v132 - 4;
                            v134 = *(float_u *)v133;
                            v135 = *(float_u *)v132;
                            v136 = (void *)v115 - 4;
                            v137 = *(float_u *)v136;
                            v138 = v115->f0x0_f32;
                            v139 = v134 - v137;
                            v140 = v132 + 4;
                            v141 = *(float_u *)v140;
                            v142 = v135 - v138;
                            v143 = v115->f0x4_f32;
                            v144 = v141 - v143;
                            v145 = v142 * v142 + v139 * v139 + v144 * v144;
                            if (!(v145 > 1e-8f)) {
                                v146 = (uint128_t)as_u32(v139);
                                v147 = (uint128_t)as_u32(v142);
                            } else {
                                v148 = 1.0f / f32_sqrt(v145);
                                v146 = insert128(0x3f800000, as_u32(v148 * v139), 0, 32);
                                v147 = insert128(0x3f800000, as_u32(v148 * v142), 0, 32);
                                v144 = v148 * v144;
                            }
                            v131 = (void *)local_348;
                            v149 = *(float_u *)v131;
                            v150 = this->f0x1f8_f32;
                            v151 = as_f32((uint32_t)v146) * this->f0x1e8_f32 * v149 + v137;
                            v152 = as_f32((uint32_t)v147) * this->f0x1ec_f32 * v149 + v138;
                            v153 = v144 * this->f0x1f0_f32 * v149 + v143;
                            if (!(v150 > as_f32(as_u32(v151 - v134) & 0x7fffffff)) || !(v150 > as_f32(as_u32(v152 - v135) & 0x7fffffff)) || !(v150 > as_f32(as_u32(v153 - v141) & 0x7fffffff))) {
                                v123 = as_f32(local_45c);
                                v118 = local_468;
                                *(uint64_u *)v136 = v_shuffle32x4(insert128(v146, as_u32(v151), 0, 32), insert128(v147, as_u32(v152), 0, 32), 0, 4, 1, 5);
                                v115->f0x4_f32 = v153;
                            } else {
                                v123 = as_f32(local_45c);
                                *(uint64_u *)v136 = *(uint64_u *)v133;
                                v115->f0x4_32 = *(uint32_u *)v140;
                                v118 = local_468;
                            }
                        }
                        v154 = as_f32(local_454);
                        v155 = as_f32(local_46c);
                        v156 = v154 * *(float_u *)((void *)v115 - 4);
                        v157 = v154 * v115->f0x4_f32;
                        v158 = v154 * v115->f0x0_f32;
                        v159 = *(float_u *)v121;
                        v160 = v158 * as_f32(local_3e8);
                        v161 = v158 * as_f32(local_3e0);
                        v162 = v157 * as_f32(local_3e4);
                        v163 = v157 * as_f32(local_3d0);
                        local_434 = as_u32((as_f32(local_418) * v158 + v156 * as_f32(local_408) + v157 * as_f32(local_3f8) + as_f32(local_420)) * v155 + v129);
                        v164 = v159 * *(float_u *)v124;
                        v165 = (v156 * as_f32(local_3d8) + v161 + v163 + as_f32(local_428)) * v155 + v128;
                        v166 = v159 * *(float_u *)v126;
                        v167 = v159 * *(float_u *)v125;
                        local_464 = as_u32((v156 * as_f32(local_3c8) + v160 + v162 + as_f32(local_424)) * v155 + v127);
                        local_44c = as_u32(v165);
                        if (v49 > -1 || v118 + 1 != *(uint32_u *)(v120 + 80)) {
                            if (!(this->f0x1f4_f32 >= v123) || this->f0x1c4_32 == 0) {
                                v168 = (uint128_t)as_u32(v154);
                            } else {
                                v169 = (uint64_t)v115 + v44;
                                v170 = v169 + 8;
                                v171 = *(float_u *)v170;
                                v172 = *(float_u *)(v169 + 12);
                                v173 = v115->f0x8_f32;
                                v174 = v115->f0xc_f32;
                                v175 = v171 - v173;
                                v176 = v169 + 16;
                                v177 = *(float_u *)v176;
                                v178 = v172 - v174;
                                v179 = v115->f0x10_f32;
                                v180 = v177 - v179;
                                v181 = v178 * v178 + v175 * v175 + v180 * v180;
                                if (!(v181 > 1e-8f)) {
                                    v182 = (uint128_t)as_u32(v175);
                                    v183 = (uint128_t)as_u32(v178);
                                } else {
                                    v184 = 1.0f / f32_sqrt(v181);
                                    v182 = insert128(0x3f800000, as_u32(v184 * v175), 0, 32);
                                    v183 = insert128(0x3f800000, as_u32(v184 * v178), 0, 32);
                                    v180 = v184 * v180;
                                }
                                v185 = *(float_u *)v131;
                                v186 = this->f0x1f8_f32;
                                v187 = as_f32((uint32_t)v182) * this->f0x1e8_f32 * v185 + v173;
                                v188 = as_f32((uint32_t)v183) * this->f0x1ec_f32 * v185 + v174;
                                v189 = v180 * this->f0x1f0_f32 * v185 + v179;
                                if (!(v186 > as_f32(as_u32(v187 - v171) & 0x7fffffff)) || !(v186 > as_f32(as_u32(v188 - v172) & 0x7fffffff)) || !(v186 > as_f32(as_u32(v189 - v177) & 0x7fffffff))) {
                                    v115->f0x8_64 = v_shuffle32x4(insert128(v182, as_u32(v187), 0, 32), insert128(v183, as_u32(v188), 0, 32), 0, 4, 1, 5);
                                    v115->f0x10_f32 = v189;
                                } else {
                                    v115->f0x8_64 = *(uint64_u *)v170;
                                    v115->f0x10_32 = *(uint32_u *)v176;
                                }
                                v168 = local_454;
                                v155 = as_f32(local_46c);
                            }
                            v190 = as_f32((uint32_t)v168) * v115->f0x8_f32;
                            v191 = as_f32((uint32_t)v168) * v115->f0x10_f32;
                            v192 = as_f32((uint32_t)v168) * v115->f0xc_f32;
                            v193 = as_f32(local_47c);
                            v194 = (1.0f - this->f0x1fc_f32) * 0.5f;
                            v195 = as_f32(local_478);
                            v196 = as_f32(local_474);
                            v197 = insert128(v168, as_u32(((v192 * as_f32(local_3e8) + v190 * as_f32(local_3c8) + v191 * as_f32(local_3e4) + as_f32(local_424)) * v155 + (v164 + as_f32(local_484)) - v193) * v194), 0, 32);
                            v198 = ((v192 * as_f32(local_418) + v190 * as_f32(local_408) + v191 * as_f32(local_3f8) + as_f32(local_420)) * v155 + (as_f32(local_470) + v166) - v195) * v194;
                            v199 = ((v192 * as_f32(local_3e0) + v190 * as_f32(local_3d8) + v191 * as_f32(local_3d0) + as_f32(local_428)) * v155 + (v167 + as_f32(local_488)) - v196) * v194;
                            v200 = as_f32(local_460);
                            v201 = v196;
                            v202 = (uint128_t)as_u32(v193);
                        } else {
                            if (this->f0x1d0_32 != 0 && this->f0x1f4_f32 >= v123 && this->f0x1c4_32 != 0) {
                                v203 = (int64_t)(int32_t)this->f0x1d8_32 * 12;
                                v204 = v113 + v203;
                                v205 = *(float_u *)v204;
                                v206 = *(float_u *)(v204 + 4);
                                v207 = (void *)(v114 + v203);
                                v208 = *(float_u *)(v204 + 8);
                                v209 = v207 + 4;
                                v210 = v206 - *(float_u *)v209;
                                local_338 = as_u32(v205 - *(float_u *)v207);
                                v211 = v207 + 8;
                                v212 = v208 - *(float_u *)v211;
                                local_334 = as_u32(v210);
                                local_330 = as_u32(v212);
                                sub_140372d00(&local_338, 1e-8f);
                                v213 = *(float_u *)local_348;
                                v214 = this->f0x1f8_f32;
                                v215 = as_f32(local_338) * this->f0x1e8_f32 * v213 + *(float_u *)v207;
                                v216 = as_f32(local_334) * this->f0x1ec_f32 * v213 + *(float_u *)v209;
                                v217 = as_f32(local_330) * this->f0x1f0_f32 * v213 + *(float_u *)v211;
                                if (!(v214 > as_f32(as_u32(v215 - v205) & 0x7fffffff)) || !(v214 > as_f32(as_u32(v216 - v206) & 0x7fffffff)) || !(v214 > as_f32(as_u32(v217 - v208) & 0x7fffffff))) {
                                    *(float_u *)v207 = v215;
                                    *(float_u *)(v207 + 4) = v216;
                                    *(float_u *)v211 = v217;
                                } else {
                                    v218 = local_3a0 + v203;
                                    *(uint64_u *)v207 = *(uint64_u *)v218;
                                    *(uint32_u *)v211 = *(uint32_u *)(v218 + 8);
                                }
                                v119 = local_480;
                            }
                            v219 = *(uint64_u *)(v120 + 40);
                            v200 = *(float_u *)(v120 + 52);
                            v199 = *(float_u *)(v120 + 48);
                            v195 = as_f32(local_478);
                            v202 = local_47c;
                            v201 = as_f32(local_474);
                            *(uint64_u *)local_220 = v219;
                            v198 = *(float_u *)local_220;
                            local_460 = as_u32(v200);
                            v197 = ((uint128_t)(uint32_t)(v219 >> 32) << 96) | (((uint128_t)(uint32_t)(v219 >> 32) << 64) | (((uint64_t)(uint32_t)(v219 >> 32) << 32) | (uint32_t)(v219 >> 32)));
                        }
                        v220 = as_f32((uint32_t)v197) * as_f32((uint32_t)v197) + v198 * v198 + v199 * v199;
                        if (v220 > 1e-8f) {
                            v221 = 1.0f / f32_sqrt(v220);
                            v198 = v198 * v221;
                            v197 = insert128(v197, as_u32(as_f32((uint32_t)v197) * v221), 0, 32);
                            v199 = v199 * v221;
                        }
                        v222 = local_210;
                        v223 = v198 * v200;
                        v224 = as_f32((uint32_t)v197) * v200;
                        v225 = v199 * v200;
                        local_450 = as_u32(v223);
                        *(uint64_u *)local_258 = insert128(v197, as_u32(v224), 0, 32);
                        local_3c4 = as_u32(v225);
                        if (v222 >= 1) {
                            v226 = local_448;
                            v227 = 1;
                            v228 = v195;
                            v229 = (void *)(local_280 + ((int64_t)v119 << 2));
                            v230 = v222;
                            for (;;) {
                                v231 = (float)v227 * as_f32(local_2c8);
                                v232 = v231 * v231;
                                v233 = v231 * v232;
                                v234 = v232 * 3.0f;
                                v235 = v233 + v233;
                                v236 = v234 - v235;
                                v237 = v235 - v234 + 1.0f;
                                v238 = v233 - v232;
                                v239 = v233 - (v232 + v232) + v231;
                                v240 = v239 * as_f32(local_3a8);
                                v241 = v239 * as_f32(local_398);
                                v242 = v239 * as_f32(local_438) + v237 * v195 + v238 * v223 + v236 * as_f32(local_434);
                                v243 = v237 * as_f32(local_474);
                                v244 = v237 * as_f32(local_47c);
                                v245 = v228 - v242;
                                *(float_u *)local_2a0 = v242;
                                v246 = v241 + v243 + v238 * v225 + v236 * v165;
                                v247 = v240 + v244 + v238 * v224 + v236 * as_f32(local_464);
                                v248 = v201 - v246;
                                local_2f8 = as_u32(v246);
                                v249 = as_f32((uint32_t)v202) - v247;
                                *(float_u *)local_260 = v247;
                                v250 = v249 * v249 + v245 * v245 + v248 * v248;
                                if (!(v250 > 1e-8f)) {
                                    v251 = insert128(v202, as_u32(v249), 0, 32);
                                    v252 = v248;
                                } else {
                                    v253 = 1.0f / f32_sqrt(v250);
                                    v251 = insert128(0x3f800000, as_u32(v253 * v249), 0, 32);
                                    v252 = v248 * v253;
                                    v245 = v253 * v245;
                                }
                                if (this->f0x198_32 != 0) {
                                    v254 = (uint128_t)as_u32(v247);
                                    v255 = as_f32(local_3b0);
                                    v256 = as_f32(local_3b4);
                                    v257 = as_f32(local_3ac);
                                } else {
                                    v258 = v201 - as_f32(local_390);
                                    v259 = as_f32((uint32_t)v202) - as_f32(local_388);
                                    v260 = v228 - as_f32(local_378);
                                    v261 = as_f32((uint32_t)v251) * v258 - v252 * v259;
                                    v254 = insert128(v251, as_u32(v261), 0, 32);
                                    v262 = v252 * v260 - v245 * v258;
                                    v263 = v245 * v259 - as_f32((uint32_t)v251) * v260;
                                    v264 = v262 * v262 + v261 * v261 + v263 * v263;
                                    if (!(v264 > 1e-8f)) {
                                        v255 = as_f32(local_358);
                                        v256 = as_f32(local_368);
                                        v257 = as_f32(local_350);
                                    } else {
                                        v265 = 1.0f / f32_sqrt(v264);
                                        v255 = v265 * v262;
                                        v256 = v265 * v261;
                                        v257 = v265 * v263;
                                    }
                                }
                                if (v226 != 0) {
                                    v266 = (float)v226;
                                    v267 = insert128(0x40490fdb, as_u32(3.1415927f / (float)(int32_t)this->f0x1d4_32 * v266 * 0.5f), 0, 32);
                                    v268 = as_f32((uint32_t)sinf(v267, v266, v222, v254) /* likely */);
                                    v269 = v268 * v245;
                                    v270 = v268 * as_f32((uint32_t)v251);
                                    v271 = v268 * v252;
                                    v272 = cosf(v267) /* likely */;
                                    local_308 = as_u32(v269);
                                    local_2fc = v272;
                                    local_304 = as_u32(v270);
                                    v273 = as_f32((uint32_t)v272) + as_f32((uint32_t)v272);
                                    local_300 = as_u32(v271);
                                    v274 = as_f32((uint32_t)v272) * as_f32((uint32_t)v272) - (v270 * v270 + v269 * v269 + v271 * v271);
                                    v275 = v270 * v255 + v269 * v256 + v271 * v257;
                                    v276 = v275 + v275;
                                    v277 = (v270 * v257 - v271 * v255) * v273 + v274 * v256 + v269 * v276;
                                    v278 = (v271 * v256 - v269 * v257) * v273 + v274 * v255 + v270 * v276;
                                    v257 = (v269 * v255 - v270 * v256) * v273 + v274 * v257 + v271 * v276;
                                    v256 = v277;
                                    v255 = v278;
                                }
                                if (this->f0x208_8 == 0) {
                                    v279 = as_f32(local_440);
                                } else {
                                    v279 = *(float_u *)v229;
                                    local_440 = as_u32(v279);
                                }
                                v280 = *(float_u *)local_290;
                                v228 = *(float_u *)local_2a0;
                                v281 = as_f32(local_444);
                                v282 = v280 * v256 * v279;
                                v283 = v280 * v255 * v279;
                                v284 = *(uint64_u *)local_258;
                                v285 = v280 * v257 * v279;
                                v1->f0x0_f32 = v228 + v282;
                                v286 = *(float_u *)local_260;
                                v195 = as_f32(local_478);
                                v287 = ((uint64_t)as_u32(v286) << 32) | as_u32(v228);
                                v1->f0x4_f32 = v286 + v283;
                                v288 = as_f32(local_2f8);
                                v1->f0x8_f32 = v288 + v285;
                                v289 = local_2b8;
                                v290 = local_2c0;
                                v1->f0x18_64 = v289;
                                v1->f0xc_64 = v287;
                                v1->f0x3c_f32 = v281;
                                v1->f0x20_32 = v290;
                                v1->f0x14_f32 = v288;
                                v1->f0x40_32 = 0;
                                v1->f0x24_32 = *(uint32_u *)v110;
                                *(uint128_u *)((void *)v1 + 44) = *(uint128_u *)v111;
                                v1->f0x4c_f32 = v228 - v282;
                                v1->f0x50_f32 = v286 - v283;
                                v1->f0x54_f32 = v288 - v285;
                                v223 = as_f32(local_450);
                                v165 = as_f32(local_44c);
                                v1->f0x64_64 = v289;
                                v225 = as_f32(local_3c4);
                                v1->f0x58_64 = v287;
                                v1->f0x88_f32 = v281;
                                v291 = v281 + as_f32(local_340);
                                v1->f0x60_f32 = v288;
                                v1->f0x6c_32 = v290;
                                v1->f0x8c_32 = 0x3f800000;
                                v1->f0x70_32 = *(uint32_u *)v110;
                                v292 = *(uint128_u *)v111;
                                local_444 = as_u32(v291);
                                *(uint128_u *)((void *)v1 + 120) = v292;
                                v1 = (void *)v1 + 152;
                                if (v230 == 1) break;
                                v227 = v227 + 1;
                                v201 = v288;
                                v224 = as_f32(v284);
                                v202 = (uint128_t)as_u32(v286);
                                v222 = v290;
                                v229 = v229 + 4;
                                v230 = v230 - 1;
                            }
                            v115 = *(ptr_u *)local_298;
                            v119 = local_480;
                            v224 = as_f32(v284);
                            v27 = local_208;
                            v114 = local_430;
                        }
                        v293 = v119 + local_43c;
                        v294 = local_468 + 1;
                        v117 = as_f32(local_470);
                        v44 = *(uint64_u *)local_268;
                        v49 = local_458;
                        local_478 = local_434;
                        local_47c = local_464;
                        local_474 = as_u32(v165);
                        local_438 = as_u32(v223);
                        local_3a8 = as_u32(v224);
                        local_398 = as_u32(v225);
                        local_468 = v294;
                        local_480 = v293;
                        *(ptr_u *)local_298 = (void *)v115 + 12;
                        if (v294 >= *(int32_u *)(v27 + v28 + 80)) break;
                        v116 = as_f32(local_484);
                        v107 = as_f32(local_488);
                        v115 = (void *)v115 + 12;
                        v118 = v294;
                        v113 = (void *)local_3a0;
                        v119 = v293;
                    }
                    v59 = as_f32(local_484);
                    v60 = as_f32(local_488);
                    v47 = local_448;
                    v48 = local_2c0;
                }
                if (v49 > -1) goto continue_b262;
                v295 = this->f0x1d0_32;
                v296 = v27 + v28;
                v297 = *(uint32_u *)(v296 + 36);
                *(uint64_u *)local_2d8 = *(uint64_u *)(v296 + 28);
                local_2d0 = v297;
                if (v295 == 0) {
                    local_44c = local_2d0;
                    local_450 = *(uint32_u *)&local_2d8[4];
                    local_3c4 = *(uint32_u *)local_2d8;
                } else {
                    if (this->f0x1f4_f32 >= as_f32(local_45c) && this->f0x1c4_32 != 0) {
                        v298 = (int64_t)(int32_t)this->f0x1d8_32 * 12;
                        v299 = local_3a0 + v298;
                        v300 = *(float_u *)v299;
                        v301 = *(float_u *)(v299 + 4);
                        v302 = *(float_u *)(v299 + 8);
                        v303 = local_430 + v298;
                        v304 = *(float_u *)v303;
                        v305 = *(float_u *)(v303 + 4);
                        v306 = *(float_u *)(v303 + 8);
                        local_338 = as_u32(v300 - v304);
                        local_334 = as_u32(v301 - v305);
                        local_330 = as_u32(v302 - v306);
                        sub_140372d00(&local_338, 1e-8f);
                        v307 = *(float_u *)local_348;
                        v308 = this->f0x1f8_f32;
                        v309 = as_f32(local_338) * this->f0x1e8_f32 * v307 + v304;
                        v310 = as_f32(local_334) * this->f0x1ec_f32 * v307 + v305;
                        v311 = as_f32(local_330) * this->f0x1f0_f32 * v307 + v306;
                        if (!(v308 > as_f32(as_u32(v309 - v300) & 0x7fffffff)) || !(v308 > as_f32(as_u32(v310 - v301) & 0x7fffffff)) || !(v308 > as_f32(as_u32(v311 - v302) & 0x7fffffff))) {
                            v312 = local_430 + v298;
                            *(float_u *)v312 = v309;
                            *(float_u *)((void *)v312 + 4) = v310;
                            *(float_u *)(v312 + 8) = v311;
                        } else {
                            v313 = local_3a0 + v298;
                            v314 = local_430 + v298;
                            *(uint64_u *)v314 = *(uint64_u *)v313;
                            *(uint32_u *)(v314 + 8) = *(uint32_u *)(v313 + 8);
                        }
                    }
                    v315 = as_f32(local_454);
                    v316 = (int32_t)this->f0x1d8_32;
                    v317 = as_f32(local_46c);
                    v318 = local_430 + v316 * 12;
                    v319 = v315 * *(float_u *)(v318 + 4);
                    v320 = v315 * *(float_u *)v318;
                    v321 = v315 * *(float_u *)(v318 + 8);
                    v322 = (v319 * as_f32(local_3e0) + v320 * as_f32(local_3d8) + v321 * as_f32(local_3d0) + as_f32(local_428)) * v317;
                    v323 = *(float_u *)&local_2d8[4] + (v319 * as_f32(local_3e8) + v320 * as_f32(local_3c8) + v321 * as_f32(local_3e4) + as_f32(local_424)) * v317;
                    local_3c4 = as_u32(*(float_u *)local_2d8 + (v319 * as_f32(local_418) + v320 * as_f32(local_408) + v321 * as_f32(local_3f8) + as_f32(local_420)) * v317);
                    local_450 = as_u32(v323);
                    local_44c = as_u32(as_f32(local_2d0) + v322);
                    v44 = v316 * 3;
                }
                v324 = as_f32(local_478);
                v325 = as_f32(local_47c);
                v326 = as_f32(local_474);
                if (this->f0x1cc_32 == 0) {
                    v327 = *(float_u *)(v296 + 76);
                    v328 = (1.0f - this->f0x1fc_f32) * 0.5f;
                    v329 = (v327 * *(float_u *)(v296 + 68) + v59 - v325) * v328;
                    v330 = (v327 * *(float_u *)(v296 + 64) + as_f32(local_470) - v324) * v328;
                    v331 = (v327 * *(float_u *)(v296 + 72) + v60 - v326) * v328;
                } else {
                    v332 = *(uint64_u *)(v296 + 40);
                    v331 = *(float_u *)(v296 + 48);
                    *(uint64_u *)local_220 = v332;
                    v329 = as_f32((uint32_t)(v332 >> 32));
                    v330 = *(float_u *)local_220;
                }
                v333 = v329 * v329 + v330 * v330 + v331 * v331;
                if (v333 > 1e-8f) {
                    v334 = 1.0f / f32_sqrt(v333);
                    v330 = v330 * v334;
                    v329 = v329 * v334;
                    v331 = v331 * v334;
                }
                v335 = as_f32(local_460);
                v336 = 0;
                v337 = (uint128_t)as_u32(v324);
                v338 = (uint128_t)as_u32(v325);
                v339 = (uint128_t)as_u32(v326);
                for (;;) {
                    v340 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v336 + 1))) * as_f32(local_2c8);
                    v341 = v340 * v340;
                    v342 = v341 * 3.0f;
                    v343 = v341 * v340;
                    v344 = v343 + v343;
                    v345 = v342 - v344;
                    v346 = v344 - v342 + 1.0f;
                    v347 = v343 - v341;
                    v348 = as_f32(local_450) * v345;
                    v349 = v325 * v346;
                    v350 = v324 * v346;
                    local_484 = as_u32(as_f32(local_474) * v346);
                    *(float_u *)local_258 = v349;
                    v351 = v330 * v335 * v347;
                    *(float_u *)local_260 = v350;
                    local_448 = as_u32(v329 * v335 * v347);
                    local_2f8 = as_u32(v351);
                    v352 = v343 - (v341 + v341) + v340;
                    v353 = as_f32(local_3c4) * v345;
                    local_434 = as_u32(v331 * v335 * v347);
                    v354 = as_f32(local_44c) * v345;
                    v355 = v352 * as_f32(local_438);
                    v356 = v352 * as_f32(local_3a8);
                    v357 = v352 * as_f32(local_398);
                    *(float_u *)local_2a0 = v355;
                    *(float_u *)local_298 = v356;
                    local_468 = as_u32(v354);
                    *(float_u *)local_268 = v357;
                    local_480 = as_u32(v353);
                    local_470 = as_u32(v348);
                    v358 = v355 + v350 + v351 + v353;
                    v359 = v357 + as_f32(local_484) + as_f32(local_434);
                    v360 = v356 + v349 + as_f32(local_448) + v348;
                    v361 = as_f32((uint32_t)v337) - v358;
                    local_2e0 = as_u32(v358);
                    v362 = v359 + v354;
                    v363 = as_f32((uint32_t)v338) - v360;
                    local_464 = as_u32(v360);
                    local_488 = as_u32(v362);
                    v364 = as_f32((uint32_t)v339) - v362;
                    v365 = v361 * v361 + v363 * v363 + v364 * v364;
                    if (!(v365 > 1e-8f)) {
                        v366 = insert128(v338, as_u32(v363), 0, 32);
                        v367 = insert128(v339, as_u32(v364), 0, 32);
                        v368 = insert128(v337, as_u32(v365), 0, 32);
                    } else {
                        v369 = 1.0f / f32_sqrt(v365);
                        v366 = insert128(v338, as_u32(v363 * v369), 0, 32);
                        v367 = insert128(v339, as_u32(v364 * v369), 0, 32);
                        v361 = v361 * v369;
                        v368 = insert128(0x3f800000, as_u32(v369), 0, 32);
                    }
                    if (this->f0x198_32 != 0) {
                        v370 = (uint128_t)as_u32(v353);
                        v371 = as_f32(local_3b0);
                        v372 = as_f32(local_3b4);
                        v373 = as_f32(local_3ac);
                    } else {
                        v374 = as_f32((uint32_t)v339) - as_f32(local_390);
                        v375 = as_f32((uint32_t)v338) - as_f32(local_388);
                        v376 = as_f32((uint32_t)v337) - as_f32(local_378);
                        v377 = as_f32((uint32_t)v366) * v374 - as_f32((uint32_t)v367) * v375;
                        v370 = insert128(v366, as_u32(v377), 0, 32);
                        v378 = as_f32((uint32_t)v367) * v376 - v361 * v374;
                        v379 = v361 * v375 - as_f32((uint32_t)v366) * v376;
                        v380 = v378 * v378 + v377 * v377 + v379 * v379;
                        v368 = insert128(v367, as_u32(v380), 0, 32);
                        if (!(v380 > 1e-8f)) {
                            v371 = as_f32(local_358);
                            v372 = as_f32(local_368);
                            v373 = as_f32(local_350);
                        } else {
                            v381 = 1.0f / f32_sqrt(v380);
                            v371 = v381 * v378;
                            v372 = v381 * v377;
                            v373 = v381 * v379;
                        }
                    }
                    if (v47 != 0) {
                        v382 = (float)(int32_t)v47;
                        v383 = insert128(0x40490fdb, as_u32(3.1415927f / (float)(int32_t)this->f0x1d4_32 * v382 * 0.5f), 0, 32);
                        v384 = as_f32((uint32_t)sinf(v44, v382, v368, v370) /* likely */);
                        v385 = v361 * v384;
                        v386 = as_f32((uint32_t)v366) * v384;
                        v387 = as_f32((uint32_t)v367) * v384;
                        v388 = cosf(v383) /* likely */;
                        local_308 = as_u32(v385);
                        local_2fc = v388;
                        local_304 = as_u32(v386);
                        v389 = as_f32((uint32_t)v388) + as_f32((uint32_t)v388);
                        local_300 = as_u32(v387);
                        v390 = as_f32((uint32_t)v388) * as_f32((uint32_t)v388) - (v386 * v386 + v385 * v385 + v387 * v387);
                        v391 = v371 * v386 + v372 * v385 + v373 * v387;
                        v392 = v391 + v391;
                        v393 = (v373 * v386 - v371 * v387) * v389 + v372 * v390 + v392 * v385;
                        v394 = (v372 * v387 - v373 * v385) * v389 + v371 * v390 + v392 * v386;
                        v373 = (v371 * v385 - v372 * v386) * v389 + v373 * v390 + v392 * v387;
                        v372 = v393;
                        v371 = v394;
                    }
                    if (this->f0x208_8 == 0) {
                        v395 = as_f32(local_440);
                    } else {
                        v395 = *(float_u *)(local_280 + ((int64_t)(int32_t)(local_43c * *(uint32_u *)(v296 + 80) + (uint32_t)v336) << 2));
                        local_440 = as_u32(v395);
                    }
                    v396 = *(float_u *)local_290;
                    v397 = *(float_u *)local_258;
                    v398 = v396 * v372 * v395;
                    v399 = v396 * v371 * v395;
                    v400 = v396 * v373 * v395;
                    v401 = *(float_u *)local_2a0 + *(float_u *)local_260 + as_f32(local_2f8);
                    v1->f0x0_f32 = v401 + as_f32(local_480) + v398;
                    v402 = v397 + *(float_u *)local_298;
                    v1->f0x4_f32 = v402 + as_f32(local_448) + as_f32(local_470) + v399;
                    v403 = *(float_u *)local_268 + as_f32(local_484);
                    v1->f0x8_f32 = v403 + as_f32(local_434) + as_f32(local_468) + v400;
                    v404 = local_464;
                    v405 = local_488;
                    v406 = local_2e0;
                    v1->f0x18_64 = local_2b8;
                    v1->f0x3c_32 = local_444;
                    v1->f0x20_32 = v48;
                    v1->f0x40_32 = 0;
                    v407 = ((uint64_t)v404 << 32) | v406;
                    v1->f0xc_64 = v407;
                    v1->f0x14_32 = v405;
                    v1->f0x24_32 = *(uint32_u *)v110;
                    *(uint128_u *)((void *)v1 + 44) = *(uint128_u *)v111;
                    v1->f0x4c_f32 = v401 + as_f32(local_480) - v398;
                    v408 = v402 + as_f32(local_448);
                    v409 = v403 + as_f32(local_434) + as_f32(local_468) - v400;
                    v1->f0x50_f32 = v408 + as_f32(local_470) - v399;
                    v1->f0x54_f32 = v409;
                    v410 = as_f32(local_444);
                    v1->f0x64_64 = local_2b8;
                    v1->f0x58_64 = v407;
                    v1->f0x6c_32 = v48;
                    v1->f0x88_f32 = v410;
                    v1->f0x60_32 = v405;
                    v1->f0x8c_32 = 0x3f800000;
                    v1->f0x70_32 = *(uint32_u *)v110;
                    v411 = v410 + as_f32(local_340);
                    v412 = (uint32_t)v336 + 1;
                    v324 = as_f32(local_478);
                    *(uint128_u *)((void *)v1 + 120) = *(uint128_u *)v111;
                    v1 = (void *)v1 + 152;
                    local_444 = as_u32(v411);
                    v325 = as_f32(local_47c);
                    v337 = (uint128_t)as_u32(v401 + as_f32(local_480));
                    v339 = (uint128_t)as_u32(v403 + as_f32(local_434) + as_f32(local_468));
                    v338 = (uint128_t)as_u32(v408 + as_f32(local_470));
                    if (v412 >= (int32_t)local_43c) break;
                    v336 = (uint32_t)v412;
                    v44 = v405;
                }
                v49 = local_458;
            continue_b262:
                v413 = v47 + 1;
                v37 = as_f32(local_46c);
                v25 = as_f32(local_45c);
                v46 = local_2b0;
                v44 = local_430;
                local_448 = v413;
                v47 = v413;
            } while ((int32_t)v47 < (int32_t)this->f0x1d4_32);
            v9 = as_f32(local_340);
            v25 = as_f32(local_45c);
            v20 = as_f32(local_248);
            v19 = as_f32(local_238);
            v18 = as_f32(local_230);
        } else {
            if (v39 == 0) {
                v414 = this->f0x1e4_f32;
                *(uint32_u *)local_2f0 = *(uint32_u *)local_178;
                *(uint32_u *)&local_2f0[4] = *(uint32_u *)&local_178[4];
                local_2e8 = *(uint32_u *)&local_178[8];
            } else {
                v415 = *(uint32_u *)(v29 + 20);
                v414 = *(float_u *)(v29 + 24);
                *(uint64_u *)local_2f0 = *(uint64_u *)(v29 + 12);
                local_2e8 = v415;
            }
            sub_140372d00(local_2f0, 1e-8f);
            v416 = *(float_u *)local_2f0 * v414;
            local_438 = 0;
            local_448 = as_u32(v416);
            local_398 = as_u32(*(float_u *)&local_2f0[4] * v414);
            local_3a8 = as_u32(as_f32(local_2e8) * v414);
            v417 = *(uint32_u *)(v29 + 56);
            local_434 = this->f0x1e4_32;
            local_468 = v417;
            if ((int32_t)this->f0x1d4_32 >= 1) {
                v418 = local_430;
                v419 = local_288;
                local_3c4 = v419;
                v420 = v418 + 4;
                local_2b8 = v420;
                local_2c0 = as_u32(v9 + v25);
                local_424 = as_u32(v20 * v25);
                local_428 = as_u32(v19 * v25);
                local_420 = as_u32(v18 * v25);
                local_2b0 = *(uint64_u *)local_290;
                v421 = 0;
                v422 = v419;
                v423 = v417;
                do {
                    v424 = v27 + v28;
                    v425 = *(float_u *)(v424 + 76);
                    v426 = *(float_u *)(v424 + 8);
                    v427 = *(uint64_u *)v424;
                    v428 = v425 * *(float_u *)(v424 + 68);
                    v429 = v425 * *(float_u *)(v424 + 72);
                    v430 = v425 * *(float_u *)(v424 + 64) + as_f32((uint32_t)v427);
                    *(uint64_u *)local_200 = v427;
                    v431 = *(float_u *)&local_200[4];
                    local_478 = v427;
                    v432 = this->f0x1f4_f32;
                    v433 = v428 + v431;
                    local_480 = as_u32(v430);
                    v434 = v429 + v426;
                    local_484 = as_u32(v431);
                    local_474 = as_u32(v431);
                    local_488 = as_u32(v426);
                    local_47c = as_u32(v426);
                    if (!(v432 >= v25) || this->f0x1c4_32 == 0) {
                        v435 = (uint128_t)as_u32(v431);
                    } else {
                        v32 = local_3a0;
                        v436 = *(float_u *)v418;
                        v437 = *(float_u *)(v418 + 8);
                        v438 = *(float_u *)v420;
                        v439 = *(float_u *)v32;
                        v440 = *(float_u *)(v32 + 4);
                        v441 = *(float_u *)(v32 + 8);
                        local_328 = as_u32(v439 - v436);
                        local_324 = as_u32(v440 - v438);
                        local_320 = as_u32(v441 - v437);
                        sub_140372d00(&local_328, 1e-8f);
                        v442 = *(float_u *)local_348;
                        v443 = this->f0x1f8_f32;
                        v444 = as_f32(local_328) * this->f0x1e8_f32 * v442 + v436;
                        v445 = as_f32(local_324) * this->f0x1ec_f32 * v442 + v438;
                        v446 = as_f32(local_320) * this->f0x1f0_f32 * v442 + v437;
                        if (!(v443 > as_f32(as_u32(v444 - v439) & 0x7fffffff)) || !(v443 > as_f32(as_u32(v445 - v440) & 0x7fffffff)) || !(v443 > as_f32(as_u32(v446 - v441) & 0x7fffffff))) {
                            v418 = local_430;
                            *(float_u *)v418 = v444;
                            *(float_u *)((void *)v418 + 4) = v445;
                            *(float_u *)(v418 + 8) = v446;
                        } else {
                            v447 = (struct s_140b19da0_33 *)local_3a0;
                            v418 = local_430;
                            *(uint64_u *)v418 = v447->f0x0_64;
                            *(uint32_u *)(v418 + 8) = v447->f0x8_32;
                        }
                        v420 = local_2b8;
                        v37 = as_f32(local_46c);
                        v435 = local_484;
                        v426 = as_f32(local_488);
                    }
                    v448 = as_f32(local_454);
                    v449 = v448 * *(float_u *)v418;
                    v450 = v448 * *(float_u *)(v418 + 8);
                    v451 = v448 * *(float_u *)v420;
                    v452 = as_f32(local_428);
                    v453 = as_f32(local_478) - ((v449 * as_f32(local_408) + as_f32(local_418) * v451 + v450 * as_f32(local_3f8) + as_f32(local_424)) * v37 + v430);
                    v454 = as_f32(local_474) - ((v449 * as_f32(local_3c8) + v451 * as_f32(local_3e8) + v450 * as_f32(local_3e4) + v452) * v37 + v433);
                    v455 = as_f32(local_47c) - ((v449 * as_f32(local_3d8) + v451 * as_f32(local_3e0) + v450 * as_f32(local_3d0) + as_f32(local_420)) * v37 + v434);
                    v456 = v453 * v453 + v454 * v454 + v455 * v455;
                    if (v456 > 1e-8f) {
                        v457 = 1.0f / f32_sqrt(v456);
                        v453 = v457 * v453;
                        v455 = v455 * v457;
                        v454 = v454 * v457;
                    }
                    v458 = this->f0x198_32;
                    if (v458 == 1) {
                        v458 = local_2a8;
                    }
                    if (v458 == 0) {
                        v459 = as_f32((uint32_t)v435) - as_f32(local_388);
                        v460 = v426 - as_f32(local_390);
                        v461 = as_f32((uint32_t)v427) - as_f32(local_378);
                        *(float_u *)local_318 = v460 * v454 - v459 * v455;
                        *(float_u *)&local_318[4] = v461 * v455 - v460 * v453;
                        local_310 = as_u32(v459 * v453 - v461 * v454);
                        if ((uint32_t)sub_140372d00(local_318, 1e-8f) != 0) {
                            v462 = local_310;
                            v463 = *(uint32_u *)&local_318[4];
                            v464 = *(uint32_u *)local_318;
                            local_3b4 = v464;
                            local_3b0 = v463;
                            local_3ac = v462;
                            v465 = v462;
                            v466 = v464;
                            v467 = v463;
                            v418 = (uint64_t)local_318;
                        } else {
                            v468 = local_368;
                            v469 = local_358;
                            v470 = local_350;
                            local_3b4 = v468;
                            local_3b0 = v469;
                            local_3ac = v470;
                            v465 = v470;
                            v466 = v468;
                            v467 = v469;
                            v418 = (uint64_t)local_318;
                        }
                    } else {
                        v465 = local_3ac;
                        v466 = local_3b4;
                        v467 = local_3b0;
                    }
                    local_3c0 = v465;
                    v471 = v_shuffle32x4(v466, v467, 0, 4, 1, 5);
                    local_228 = v471;
                    *(uint64_u *)local_318 = v471;
                    local_3bc = v467;
                    local_3b8 = v466;
                    local_2c4 = v465;
                    if (v421 == 0) {
                        v472 = as_f32((uint32_t)v467);
                        v473 = as_f32((uint32_t)v466);
                        v474 = as_f32((uint32_t)v465);
                    } else {
                        v475 = insert128(0x40490fdb, as_u32(3.1415927f / as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x1d4_32)) * as_f32((uint32_t)v_sitof32x4((uint128_t)v421)) * 0.5f), 0, 32);
                        v476 = sinf(v418, v32, v465) /* likely */;
                        v477 = as_f32((uint32_t)v476) * v453;
                        v478 = as_f32((uint32_t)v476) * v454;
                        local_300 = as_u32(as_f32((uint32_t)v476) * v455);
                        local_308 = as_u32(v477);
                        local_304 = as_u32(v478);
                        v479 = cosf(v475, insert128(v476, as_u32(v477), 0, 32), insert128(v476, as_u32(v478), 0, 32)) /* likely */;
                        v480 = local_2c4;
                        local_1d8 = local_228;
                        local_2fc = v479;
                        local_1d0 = v480;
                        v481 = (struct s_140b19da0_34 *)sub_1403747c0(&local_308, local_f8, &local_1d8);
                        v482 = v481->f0x0_64;
                        v474 = v481->f0x8_f32;
                        *(uint64_u *)local_1f0 = v482;
                        v472 = as_f32((uint32_t)(v482 >> 32));
                        v473 = *(float_u *)local_1f0;
                        v32 = (uint64_t)local_f8;
                        v418 = (uint64_t)&local_308;
                    }
                    v483 = this->f0x208_8;
                    local_444 = 0x3f800000;
                    if (v483 == 0) {
                        v484 = 1.0f;
                    } else {
                        v484 = *(float_u *)local_280;
                        local_444 = as_u32(v484);
                    }
                    v485 = *(float_u *)local_290;
                    v486 = v485 * v473 * v484;
                    v487 = v485 * v472 * v484;
                    v488 = v485 * v474 * v484;
                    v1->f0x0_f32 = v486 + as_f32((uint32_t)v427);
                    v1->f0x4_f32 = v487 + as_f32((uint32_t)v435);
                    v489 = as_f32(local_488);
                    v1->f0x8_f32 = v488 + v489;
                    v490 = local_2b0;
                    v1->f0x18_64 = v490;
                    v491 = v_shuffle32x4((uint128_t)v427, v435, 0, 4, 1, 5);
                    v1->f0xc_64 = v491;
                    v1->f0x20_32 = v422;
                    v1->f0x14_f32 = v489;
                    v1->f0x3c_64 = 0;
                    v492 = (void *)(v28 + 44);
                    v1->f0x24_32 = *(uint32_u *)v492;
                    v493 = (void *)(v28 + 96);
                    *(uint128_u *)((void *)v1 + 44) = *(uint128_u *)v493;
                    v1->f0x4c_f32 = as_f32((uint32_t)v427) - v486;
                    v1->f0x50_f32 = as_f32((uint32_t)v435) - v487;
                    v1->f0x54_f32 = v489 - v488;
                    v1->f0x58_64 = v491;
                    v1->f0x64_64 = v490;
                    v1->f0x60_f32 = v489;
                    v1->f0x6c_32 = v422;
                    v1->f0x88_32 = 0;
                    v1->f0x8c_32 = 0x3f800000;
                    v1->f0x70_32 = *(uint32_u *)v492;
                    v494 = *(uint128_u *)v493;
                    local_460 = 0;
                    *(uint128_u *)((void *)v1 + 120) = v494;
                    v1 = (void *)v1 + 152;
                    local_440 = local_2c0;
                    if (*(int32_u *)(v424 + 80) >= 1) {
                        v495 = (void *)local_3a0;
                        v496 = local_430;
                        v497 = (struct s_140b19da0_35 *)local_2b8;
                        v418 = (uint64_t)v495 - v496;
                        *(uint64_u *)local_260 = v418;
                        local_470 = 0;
                        *(ptr_u *)local_2a0 = v497;
                        v498 = as_f32((uint32_t)v435);
                        v499 = as_f32((uint32_t)v427);
                        v500 = 0;
                        v501 = 0;
                        for (;;) {
                            v502 = v27 + v28;
                            v503 = (void *)(v502 + 76);
                            v504 = *(float_u *)v503;
                            v505 = as_f32(local_45c);
                            v506 = (void *)(v502 + 68);
                            v507 = (void *)(v502 + 72);
                            v508 = (void *)(v502 + 64);
                            v509 = v504 * *(float_u *)v506 + v498;
                            v510 = v504 * *(float_u *)v507 + v489;
                            v511 = v504 * *(float_u *)v508 + v499;
                            v512 = this->f0x1f4_f32;
                            local_484 = as_u32(v509);
                            local_480 = as_u32(v511);
                            local_488 = as_u32(v510);
                            if (!(v512 >= v505) || this->f0x1c4_32 == 0) {
                                v513 = (void *)local_348;
                            } else {
                                v514 = v418 + (uint64_t)v497;
                                v515 = v514 - 4;
                                v516 = *(float_u *)v515;
                                v517 = *(float_u *)v514;
                                v518 = (void *)v497 - 4;
                                v519 = *(float_u *)v518;
                                v520 = v497->f0x0_f32;
                                v521 = v516 - v519;
                                v522 = v514 + 4;
                                v523 = *(float_u *)v522;
                                v524 = v517 - v520;
                                v525 = v497->f0x4_f32;
                                v526 = v523 - v525;
                                v527 = v524 * v524 + v521 * v521 + v526 * v526;
                                if (!(v527 > 1e-8f)) {
                                    v528 = (uint128_t)as_u32(v521);
                                    v529 = (uint128_t)as_u32(v524);
                                } else {
                                    v530 = 1.0f / f32_sqrt(v527);
                                    v528 = insert128(0x3f800000, as_u32(v530 * v521), 0, 32);
                                    v529 = insert128(0x3f800000, as_u32(v530 * v524), 0, 32);
                                    v526 = v530 * v526;
                                }
                                v513 = (void *)local_348;
                                v531 = *(float_u *)v513;
                                v532 = this->f0x1f8_f32;
                                v533 = as_f32((uint32_t)v528) * this->f0x1e8_f32 * v531 + v519;
                                v534 = as_f32((uint32_t)v529) * this->f0x1ec_f32 * v531 + v520;
                                v535 = v526 * this->f0x1f0_f32 * v531 + v525;
                                if (!(v532 > as_f32(as_u32(v533 - v516) & 0x7fffffff)) || !(v532 > as_f32(as_u32(v534 - v517) & 0x7fffffff)) || !(v532 > as_f32(as_u32(v535 - v523) & 0x7fffffff))) {
                                    v505 = as_f32(local_45c);
                                    v500 = local_460;
                                    *(uint64_u *)v518 = v_shuffle32x4(insert128(v528, as_u32(v533), 0, 32), insert128(v529, as_u32(v534), 0, 32), 0, 4, 1, 5);
                                    v497->f0x4_f32 = v535;
                                } else {
                                    v505 = as_f32(local_45c);
                                    *(uint64_u *)v518 = *(uint64_u *)v515;
                                    v497->f0x4_32 = *(uint32_u *)v522;
                                    v500 = local_460;
                                }
                            }
                            v536 = as_f32(local_454);
                            v537 = as_f32(local_46c);
                            v538 = v536 * *(float_u *)((void *)v497 - 4);
                            v539 = v536 * v497->f0x4_f32;
                            v540 = v536 * v497->f0x0_f32;
                            v541 = (v538 * as_f32(local_408) + as_f32(local_418) * v540 + v539 * as_f32(local_3f8) + as_f32(local_424)) * v537 + v511;
                            v542 = (v538 * as_f32(local_3d8) + v540 * as_f32(local_3e0) + v539 * as_f32(local_3d0) + as_f32(local_420)) * v537;
                            v543 = *(float_u *)v503;
                            v544 = (v538 * as_f32(local_3c8) + v540 * as_f32(local_3e8) + v539 * as_f32(local_3e4) + as_f32(local_428)) * v537 + v509;
                            local_458 = as_u32(v541);
                            v545 = v543 * *(float_u *)v508;
                            v546 = v543 * *(float_u *)v506;
                            v547 = v542 + v510;
                            v548 = v543 * *(float_u *)v507;
                            local_450 = as_u32(v544);
                            local_464 = as_u32(v547);
                            if (v423 > -1 || v500 + 1 != *(uint32_u *)(v502 + 80)) {
                                if (!(this->f0x1f4_f32 >= v505) || this->f0x1c4_32 == 0) {
                                    v549 = (uint128_t)as_u32(v536);
                                } else {
                                    v550 = v418 + (uint64_t)v497;
                                    v551 = v550 + 8;
                                    v552 = *(float_u *)v551;
                                    v553 = *(float_u *)(v550 + 12);
                                    v554 = v497->f0x8_f32;
                                    v555 = v497->f0xc_f32;
                                    v556 = v552 - v554;
                                    v557 = v550 + 16;
                                    v558 = *(float_u *)v557;
                                    v559 = v553 - v555;
                                    v560 = v497->f0x10_f32;
                                    v561 = v558 - v560;
                                    v562 = v559 * v559 + v556 * v556 + v561 * v561;
                                    if (!(v562 > 1e-8f)) {
                                        v563 = (uint128_t)as_u32(v556);
                                        v564 = (uint128_t)as_u32(v559);
                                    } else {
                                        v565 = 1.0f / f32_sqrt(v562);
                                        v563 = insert128(0x3f800000, as_u32(v565 * v556), 0, 32);
                                        v564 = insert128(0x3f800000, as_u32(v565 * v559), 0, 32);
                                        v561 = v565 * v561;
                                    }
                                    v566 = *(float_u *)v513;
                                    v567 = this->f0x1f8_f32;
                                    v568 = as_f32((uint32_t)v563) * this->f0x1e8_f32 * v566 + v554;
                                    v569 = as_f32((uint32_t)v564) * this->f0x1ec_f32 * v566 + v555;
                                    v570 = v561 * this->f0x1f0_f32 * v566 + v560;
                                    if (!(v567 > as_f32(as_u32(v568 - v552) & 0x7fffffff)) || !(v567 > as_f32(as_u32(v569 - v553) & 0x7fffffff)) || !(v567 > as_f32(as_u32(v570 - v558) & 0x7fffffff))) {
                                        v497->f0x8_64 = v_shuffle32x4(insert128(v563, as_u32(v568), 0, 32), insert128(v564, as_u32(v569), 0, 32), 0, 4, 1, 5);
                                        v497->f0x10_f32 = v570;
                                    } else {
                                        v497->f0x8_64 = *(uint64_u *)v551;
                                        v497->f0x10_32 = *(uint32_u *)v557;
                                    }
                                    v549 = local_454;
                                    v541 = as_f32(local_458);
                                    v547 = as_f32(local_464);
                                }
                                v571 = as_f32((uint32_t)v549) * v497->f0x8_f32;
                                v572 = as_f32((uint32_t)v549) * v497->f0x10_f32;
                                v573 = as_f32((uint32_t)v549) * v497->f0xc_f32;
                                v574 = as_f32(local_478);
                                v575 = (1.0f - this->f0x1fc_f32) * 0.5f;
                                v576 = as_f32(local_47c);
                                v577 = as_f32(local_474);
                                v578 = insert128(v549, as_u32(((v573 * as_f32(local_3e8) + v571 * as_f32(local_3c8) + v572 * as_f32(local_3e4) + as_f32(local_428)) * as_f32(local_46c) + (v546 + as_f32(local_484)) - v577) * v575), 0, 32);
                                v579 = ((v571 * as_f32(local_408) + as_f32(local_418) * v573 + v572 * as_f32(local_3f8) + as_f32(local_424)) * as_f32(local_46c) + (v545 + as_f32(local_480)) - v574) * v575;
                                v580 = ((v573 * as_f32(local_3e0) + v571 * as_f32(local_3d8) + v572 * as_f32(local_3d0) + as_f32(local_420)) * as_f32(local_46c) + (v548 + as_f32(local_488)) - v576) * v575;
                                v581 = as_f32(local_434);
                                v582 = v576;
                                v583 = v577;
                            } else {
                                if (this->f0x1d0_32 != 0 && this->f0x1f4_f32 >= v505 && this->f0x1c4_32 != 0) {
                                    v584 = (int64_t)(int32_t)this->f0x1d8_32 * 12;
                                    v585 = v495 + v584;
                                    v586 = *(float_u *)v585;
                                    v587 = *(float_u *)(v585 + 4);
                                    v588 = (void *)(v496 + v584);
                                    v589 = *(float_u *)(v585 + 8);
                                    v590 = v588 + 4;
                                    v591 = v587 - *(float_u *)v590;
                                    local_328 = as_u32(v586 - *(float_u *)v588);
                                    v592 = v588 + 8;
                                    v593 = v589 - *(float_u *)v592;
                                    local_324 = as_u32(v591);
                                    local_320 = as_u32(v593);
                                    sub_140372d00(&local_328, 1e-8f);
                                    v594 = *(float_u *)local_348;
                                    v595 = this->f0x1f8_f32;
                                    v596 = as_f32(local_328) * this->f0x1e8_f32 * v594 + *(float_u *)v588;
                                    v597 = as_f32(local_324) * this->f0x1ec_f32 * v594 + *(float_u *)v590;
                                    v598 = as_f32(local_320) * this->f0x1f0_f32 * v594 + *(float_u *)v592;
                                    if (!(v595 > as_f32(as_u32(v596 - v586) & 0x7fffffff)) || !(v595 > as_f32(as_u32(v597 - v587) & 0x7fffffff)) || !(v595 > as_f32(as_u32(v598 - v589) & 0x7fffffff))) {
                                        *(float_u *)v588 = v596;
                                        *(float_u *)(v588 + 4) = v597;
                                        *(float_u *)v592 = v598;
                                    } else {
                                        v599 = local_3a0 + v584;
                                        *(uint64_u *)v588 = *(uint64_u *)v599;
                                        *(uint32_u *)v592 = *(uint32_u *)(v599 + 8);
                                    }
                                    v501 = local_470;
                                    v547 = as_f32(local_464);
                                }
                                v600 = *(uint64_u *)(v502 + 40);
                                v581 = *(float_u *)(v502 + 52);
                                v580 = *(float_u *)(v502 + 48);
                                v574 = as_f32(local_478);
                                v583 = as_f32(local_474);
                                v582 = as_f32(local_47c);
                                *(uint64_u *)local_220 = v600;
                                v579 = *(float_u *)local_220;
                                local_434 = as_u32(v581);
                                v578 = ((uint128_t)(uint32_t)(v600 >> 32) << 96) | (((uint128_t)(uint32_t)(v600 >> 32) << 64) | (((uint64_t)(uint32_t)(v600 >> 32) << 32) | (uint32_t)(v600 >> 32)));
                            }
                            v601 = as_f32((uint32_t)v578) * as_f32((uint32_t)v578) + v579 * v579 + v580 * v580;
                            if (v601 > 1e-8f) {
                                v602 = 1.0f / f32_sqrt(v601);
                                v579 = v579 * v602;
                                v578 = insert128(v578, as_u32(as_f32((uint32_t)v578) * v602), 0, 32);
                                v580 = v580 * v602;
                            }
                            v603 = local_210;
                            v604 = v579 * v581;
                            v605 = as_f32((uint32_t)v578) * v581;
                            v606 = v580 * v581;
                            local_44c = as_u32(v604);
                            *(uint64_u *)local_250 = insert128(v578, as_u32(v605), 0, 32);
                            if (v603 >= 1) {
                                v607 = local_438;
                                v608 = 1;
                                v609 = (void *)(local_280 + ((int64_t)v501 << 2));
                                v610 = v603;
                                for (;;) {
                                    v611 = (float)v608 * as_f32(local_2c8);
                                    v612 = v611 * v611;
                                    v613 = v612 * 3.0f;
                                    v614 = v612 * v611;
                                    v615 = v614 + v614;
                                    v616 = v613 - v615;
                                    v617 = v615 - v613 + 1.0f;
                                    v618 = v614 - v612;
                                    v619 = v614 - (v612 + v612) + v611;
                                    v620 = v619 * as_f32(local_3a8);
                                    v621 = v619 * as_f32(local_448) + as_f32(local_478) * v617 + v618 * v604 + v616 * v541;
                                    v622 = v619 * as_f32(local_398) + as_f32(local_474) * v617;
                                    local_2e0 = as_u32(v621);
                                    v623 = v574 - v621;
                                    v624 = v622 + v618 * v605 + v616 * as_f32(local_450);
                                    v625 = v620 + as_f32(local_47c) * v617;
                                    *(float_u *)local_268 = v624;
                                    v626 = v583 - v624;
                                    v627 = v625 + v618 * v606 + v616 * v547;
                                    v628 = v582 - v627;
                                    *(float_u *)local_298 = v627;
                                    v629 = v626 * v626 + v623 * v623 + v628 * v628;
                                    if (!(v629 > 1e-8f)) {
                                        v630 = v628;
                                    } else {
                                        v631 = 1.0f / f32_sqrt(v629);
                                        v626 = v626 * v631;
                                        v630 = v628 * v631;
                                        v623 = v623 * v631;
                                    }
                                    if (this->f0x198_32 != 0) {
                                        v632 = as_f32(local_3b0);
                                        v633 = as_f32(local_3b4);
                                        v634 = as_f32(local_3ac);
                                    } else {
                                        v635 = v582 - as_f32(local_390);
                                        v636 = v583 - as_f32(local_388);
                                        v637 = v574 - as_f32(local_378);
                                        v638 = v626 * v635 - v630 * v636;
                                        v639 = v630 * v637 - v623 * v635;
                                        v640 = v623 * v636 - v626 * v637;
                                        v641 = v639 * v639 + v638 * v638 + v640 * v640;
                                        if (!(v641 > 1e-8f)) {
                                            v632 = as_f32(local_358);
                                            v633 = as_f32(local_368);
                                            v634 = as_f32(local_350);
                                        } else {
                                            v642 = 1.0f / f32_sqrt(v641);
                                            v632 = v639 * v642;
                                            v633 = v638 * v642;
                                            v634 = v640 * v642;
                                        }
                                    }
                                    if (v607 != 0) {
                                        v643 = (float)v607;
                                        v644 = insert128(0x40490fdb, as_u32(3.1415927f / (float)(int32_t)this->f0x1d4_32 * v643 * 0.5f), 0, 32);
                                        v645 = as_f32((uint32_t)sinf(v644, v643, v603, 1.0f) /* likely */);
                                        v646 = v623 * v645;
                                        v647 = v626 * v645;
                                        v648 = v630 * v645;
                                        v649 = cosf(v644) /* likely */;
                                        local_308 = as_u32(v646);
                                        local_2fc = v649;
                                        local_304 = as_u32(v647);
                                        v650 = as_f32((uint32_t)v649) + as_f32((uint32_t)v649);
                                        local_300 = as_u32(v648);
                                        v651 = as_f32((uint32_t)v649) * as_f32((uint32_t)v649) - (v647 * v647 + v646 * v646 + v648 * v648);
                                        v652 = v632 * v647 + v633 * v646 + v634 * v648;
                                        v653 = v652 + v652;
                                        v654 = (v634 * v647 - v632 * v648) * v650 + v633 * v651 + v653 * v646;
                                        v655 = (v633 * v648 - v634 * v646) * v650 + v632 * v651 + v653 * v647;
                                        v634 = (v632 * v646 - v633 * v647) * v650 + v634 * v651 + v653 * v648;
                                        v633 = v654;
                                        v632 = v655;
                                    }
                                    if (this->f0x208_8 == 0) {
                                        v656 = as_f32(local_444);
                                    } else {
                                        v656 = *(float_u *)v609;
                                        local_444 = as_u32(v656);
                                    }
                                    v657 = *(float_u *)local_290;
                                    v574 = as_f32(local_2e0);
                                    v541 = as_f32(local_458);
                                    v658 = as_f32(local_440);
                                    v659 = v657 * v633 * v656;
                                    v660 = v657 * v632 * v656;
                                    v661 = v657 * v634 * v656;
                                    v1->f0x0_f32 = v574 + v659;
                                    v662 = *(float_u *)local_268;
                                    v663 = ((uint64_t)as_u32(v662) << 32) | as_u32(v574);
                                    v1->f0x4_f32 = v662 + v660;
                                    v664 = *(float_u *)local_298;
                                    v1->f0x8_f32 = v664 + v661;
                                    v665 = local_2b0;
                                    v666 = local_3c4;
                                    v1->f0x18_64 = v665;
                                    v1->f0xc_64 = v663;
                                    v1->f0x3c_f32 = v658;
                                    v1->f0x20_32 = v666;
                                    v1->f0x14_f32 = v664;
                                    v1->f0x40_32 = 0;
                                    v1->f0x24_32 = *(uint32_u *)v492;
                                    *(uint128_u *)((void *)v1 + 44) = *(uint128_u *)v493;
                                    v1->f0x4c_f32 = v574 - v659;
                                    v1->f0x50_f32 = v662 - v660;
                                    v1->f0x54_f32 = v664 - v661;
                                    v604 = as_f32(local_44c);
                                    v667 = *(uint64_u *)local_250;
                                    v547 = as_f32(local_464);
                                    v1->f0x58_64 = v663;
                                    v1->f0x64_64 = v665;
                                    v1->f0x88_f32 = v658;
                                    v668 = v658 + as_f32(local_340);
                                    v1->f0x60_f32 = v664;
                                    v1->f0x6c_32 = v666;
                                    v1->f0x8c_32 = 0x3f800000;
                                    v1->f0x70_32 = *(uint32_u *)v492;
                                    v669 = *(uint128_u *)v493;
                                    local_440 = as_u32(v668);
                                    *(uint128_u *)((void *)v1 + 120) = v669;
                                    v1 = (void *)v1 + 152;
                                    if (v610 == 1) break;
                                    v608 = v608 + 1;
                                    v582 = v664;
                                    v605 = as_f32(v667);
                                    v583 = v662;
                                    v603 = v666;
                                    v609 = v609 + 4;
                                    v610 = v610 - 1;
                                }
                                v497 = *(ptr_u *)local_2a0;
                                v501 = local_470;
                                v27 = local_208;
                                v496 = local_430;
                            }
                            v670 = v501 + local_43c;
                            v671 = local_460 + 1;
                            v499 = as_f32(local_480);
                            v418 = *(uint64_u *)local_260;
                            v423 = local_468;
                            local_478 = local_458;
                            local_474 = local_450;
                            local_47c = local_464;
                            local_398 = *(uint32_u *)local_250;
                            local_448 = as_u32(v604);
                            local_3a8 = as_u32(v606);
                            local_460 = v671;
                            local_470 = v670;
                            *(ptr_u *)local_2a0 = (void *)v497 + 12;
                            if (v671 >= *(int32_u *)(v27 + v28 + 80)) break;
                            v498 = as_f32(local_484);
                            v489 = as_f32(local_488);
                            v497 = (void *)v497 + 12;
                            v500 = v671;
                            v495 = (void *)local_3a0;
                            v501 = v670;
                        }
                        v452 = as_f32(local_428);
                        v433 = as_f32(local_484);
                        v434 = as_f32(local_488);
                        v421 = local_438;
                        v422 = local_3c4;
                        v32 = v670;
                    }
                    if (v423 > -1) goto continue_b142;
                    v672 = this->f0x1d0_32;
                    v673 = v27 + v28;
                    v674 = *(uint32_u *)(v673 + 36);
                    *(uint64_u *)local_2d8 = *(uint64_u *)(v673 + 28);
                    local_2d0 = v674;
                    if (v672 == 0) {
                        local_438 = local_2d0;
                        local_44c = *(uint32_u *)&local_2d8[4];
                        local_450 = *(uint32_u *)local_2d8;
                    } else {
                        if (this->f0x1f4_f32 >= as_f32(local_45c) && this->f0x1c4_32 != 0) {
                            v675 = (int64_t)(int32_t)this->f0x1d8_32 * 12;
                            v676 = local_3a0 + v675;
                            v677 = *(float_u *)v676;
                            v678 = *(float_u *)(v676 + 4);
                            v679 = *(float_u *)(v676 + 8);
                            v680 = local_430 + v675;
                            v681 = *(float_u *)v680;
                            v682 = *(float_u *)(v680 + 4);
                            v683 = *(float_u *)(v680 + 8);
                            local_328 = as_u32(v677 - v681);
                            local_324 = as_u32(v678 - v682);
                            local_320 = as_u32(v679 - v683);
                            sub_140372d00(&local_328, 1e-8f);
                            v684 = *(float_u *)local_348;
                            v685 = this->f0x1f8_f32;
                            v686 = as_f32(local_328) * this->f0x1e8_f32 * v684 + v681;
                            v687 = as_f32(local_324) * this->f0x1ec_f32 * v684 + v682;
                            v688 = as_f32(local_320) * this->f0x1f0_f32 * v684 + v683;
                            if (!(v685 > as_f32(as_u32(v686 - v677) & 0x7fffffff)) || !(v685 > as_f32(as_u32(v687 - v678) & 0x7fffffff)) || !(v685 > as_f32(as_u32(v688 - v679) & 0x7fffffff))) {
                                v689 = local_430 + v675;
                                *(float_u *)v689 = v686;
                                *(float_u *)((void *)v689 + 4) = v687;
                                *(float_u *)(v689 + 8) = v688;
                            } else {
                                v690 = local_3a0 + v675;
                                v691 = local_430 + v675;
                                *(uint64_u *)v691 = *(uint64_u *)v690;
                                *(uint32_u *)(v691 + 8) = *(uint32_u *)(v690 + 8);
                            }
                        }
                        v692 = as_f32(local_454);
                        v693 = (int32_t)this->f0x1d8_32;
                        v694 = as_f32(local_46c);
                        v695 = local_430 + v693 * 12;
                        v696 = v692 * *(float_u *)(v695 + 4);
                        v697 = v692 * *(float_u *)v695;
                        v698 = v692 * *(float_u *)(v695 + 8);
                        v699 = (v696 * as_f32(local_3e0) + v697 * as_f32(local_3d8) + v698 * as_f32(local_3d0) + as_f32(local_420)) * v694;
                        v700 = *(float_u *)&local_2d8[4] + (v696 * as_f32(local_3e8) + v697 * as_f32(local_3c8) + v698 * as_f32(local_3e4) + v452) * v694;
                        local_450 = as_u32(*(float_u *)local_2d8 + (v696 * as_f32(local_418) + v697 * as_f32(local_408) + v698 * as_f32(local_3f8) + as_f32(local_424)) * v694);
                        local_44c = as_u32(v700);
                        local_438 = as_u32(as_f32(local_2d0) + v699);
                        v418 = v693 * 3;
                    }
                    v701 = as_f32(local_478);
                    v702 = as_f32(local_47c);
                    if (this->f0x1cc_32 == 0) {
                        v703 = *(float_u *)(v673 + 76);
                        v704 = (1.0f - this->f0x1fc_f32) * 0.5f;
                        v705 = (v703 * *(float_u *)(v673 + 68) + v433 - as_f32(local_474)) * v704;
                        v706 = (v703 * *(float_u *)(v673 + 64) + as_f32(local_480) - v701) * v704;
                        v707 = (v703 * *(float_u *)(v673 + 72) + v434 - v702) * v704;
                    } else {
                        v708 = *(uint64_u *)(v673 + 40);
                        v707 = *(float_u *)(v673 + 48);
                        *(uint64_u *)local_220 = v708;
                        v705 = as_f32((uint32_t)(v708 >> 32));
                        v706 = *(float_u *)local_220;
                    }
                    v709 = v705 * v705 + v706 * v706 + v707 * v707;
                    if (v709 > 1e-8f) {
                        v710 = 1.0f / f32_sqrt(v709);
                        v706 = v706 * v710;
                        v705 = v705 * v710;
                        v707 = v707 * v710;
                    }
                    v711 = as_f32(local_434);
                    v712 = as_f32(local_474);
                    v713 = local_43c;
                    if (v713 < 1) {
                        v32 = (uint32_t)v713;
                    } else {
                        v714 = 0;
                        v715 = (uint128_t)as_u32(v712);
                        v716 = (uint128_t)as_u32(v702);
                        v717 = v701;
                        v32 = (uint32_t)v713;
                        for (;;) {
                            v718 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v714 + 1))) * as_f32(local_2c8);
                            v719 = v718 * v718;
                            v720 = v719 * 3.0f;
                            v721 = v719 * v718;
                            v722 = v721 + v721;
                            v723 = v720 - v722;
                            v724 = v722 - v720 + 1.0f;
                            v725 = v721 - v719;
                            v726 = v723 * as_f32(local_450);
                            v727 = v724 * v701;
                            v728 = v724 * as_f32(local_47c);
                            v729 = v724 * v712;
                            *(float_u *)local_268 = v727;
                            local_484 = as_u32(v728);
                            v730 = v725 * (v706 * v711);
                            v731 = v725 * (v707 * v711);
                            local_470 = as_u32(v730);
                            local_480 = as_u32(v725 * (v705 * v711));
                            v732 = v723 * as_f32(local_44c);
                            v733 = v723 * as_f32(local_438);
                            v734 = v721 - (v719 + v719) + v718;
                            local_2e0 = as_u32(v729);
                            *(float_u *)local_258 = v731;
                            local_460 = as_u32(v726);
                            local_458 = as_u32(v732);
                            v735 = v734 * as_f32(local_448);
                            v736 = v734 * as_f32(local_398);
                            v737 = v734 * as_f32(local_3a8);
                            *(float_u *)local_298 = v735;
                            local_464 = as_u32(v736);
                            local_488 = as_u32(v737);
                            local_2f8 = as_u32(v733);
                            v738 = v735 + v727 + v730 + v726;
                            v739 = v737 + as_f32(local_484) + v731;
                            v740 = v736 + v729 + as_f32(local_480) + v732;
                            v741 = v717 - v738;
                            *(float_u *)local_260 = v738;
                            v742 = v739 + v733;
                            v743 = as_f32((uint32_t)v715) - v740;
                            *(float_u *)local_2a0 = v740;
                            v744 = as_f32((uint32_t)v716) - v742;
                            *(float_u *)local_250 = v742;
                            v745 = v743 * v743 + v741 * v741 + v744 * v744;
                            if (!(v745 > 1e-8f)) {
                                v746 = insert128(v716, as_u32(v744), 0, 32);
                                v747 = insert128(v715, as_u32(v745), 0, 32);
                            } else {
                                v748 = 1.0f / f32_sqrt(v745);
                                v743 = v743 * v748;
                                v746 = insert128(v716, as_u32(v744 * v748), 0, 32);
                                v741 = v741 * v748;
                                v747 = insert128(0x3f800000, as_u32(v748), 0, 32);
                            }
                            if (this->f0x198_32 != 0) {
                                v749 = as_f32(local_3b0);
                                v750 = as_f32(local_3b4);
                                v751 = as_f32(local_3ac);
                            } else {
                                v752 = as_f32((uint32_t)v716) - as_f32(local_390);
                                v753 = as_f32((uint32_t)v715) - as_f32(local_388);
                                v754 = v717 - as_f32(local_378);
                                v755 = v743 * v752 - as_f32((uint32_t)v746) * v753;
                                v756 = as_f32((uint32_t)v746) * v754 - v741 * v752;
                                v757 = v741 * v753 - v743 * v754;
                                v758 = v756 * v756 + v755 * v755 + v757 * v757;
                                if (!(v758 > 1e-8f)) {
                                    v747 = insert128(v746, as_u32(v758), 0, 32);
                                    v749 = as_f32(local_358);
                                    v750 = as_f32(local_368);
                                    v751 = as_f32(local_350);
                                } else {
                                    v759 = 1.0f / f32_sqrt(v758);
                                    v747 = insert128(0x3f800000, as_u32(v759), 0, 32);
                                    v749 = v756 * v759;
                                    v750 = v755 * v759;
                                    v751 = v757 * v759;
                                }
                            }
                            if (v421 != 0) {
                                v760 = insert128(0x40490fdb, as_u32(3.1415927f / (float)(int32_t)this->f0x1d4_32 * (float)(int32_t)v421 * 0.5f), 0, 32);
                                v761 = as_f32((uint32_t)sinf(v418, v32, v747, 1.0f) /* likely */);
                                v762 = v741 * v761;
                                v763 = v743 * v761;
                                v764 = as_f32((uint32_t)v746) * v761;
                                v765 = cosf(v760) /* likely */;
                                v32 = local_43c;
                                local_2fc = v765;
                                local_308 = as_u32(v762);
                                v766 = as_f32((uint32_t)v765) + as_f32((uint32_t)v765);
                                local_304 = as_u32(v763);
                                local_300 = as_u32(v764);
                                v767 = as_f32((uint32_t)v765) * as_f32((uint32_t)v765) - (v763 * v763 + v762 * v762 + v764 * v764);
                                v768 = v749 * v763 + v750 * v762 + v751 * v764;
                                v769 = v768 + v768;
                                v770 = (v751 * v763 - v749 * v764) * v766 + v750 * v767 + v769 * v762;
                                v771 = (v750 * v764 - v751 * v762) * v766 + v749 * v767 + v769 * v763;
                                v751 = (v749 * v762 - v750 * v763) * v766 + v751 * v767 + v769 * v764;
                                v750 = v770;
                                v749 = v771;
                            }
                            if (this->f0x208_8 == 0) {
                                v772 = as_f32(local_444);
                            } else {
                                v772 = *(float_u *)(local_280 + ((int64_t)(int32_t)((uint32_t)v32 * *(uint32_u *)(v673 + 80) + (uint32_t)v714) << 2));
                                local_444 = as_u32(v772);
                            }
                            v773 = *(float_u *)local_290;
                            v774 = v773 * v750 * v772;
                            v775 = v773 * v749 * v772;
                            v776 = *(float_u *)local_258;
                            v777 = v773 * v751 * v772;
                            v778 = *(float_u *)local_298 + *(float_u *)local_268;
                            v1->f0x0_f32 = v778 + as_f32(local_470) + as_f32(local_460) + v774;
                            v779 = as_f32(local_2e0);
                            v1->f0x4_f32 = v779 + as_f32(local_464) + as_f32(local_480) + as_f32(local_458) + v775;
                            v780 = as_f32(local_488) + as_f32(local_484) + v776 + as_f32(local_2f8);
                            v1->f0x8_f32 = v780 + v777;
                            v781 = *(uint32_u *)local_2a0;
                            v782 = *(uint32_u *)local_250;
                            v783 = *(uint32_u *)local_260;
                            v1->f0x18_64 = local_2b0;
                            v1->f0x3c_32 = local_440;
                            v1->f0x20_32 = v422;
                            v1->f0x40_32 = 0;
                            v784 = ((uint64_t)v781 << 32) | v783;
                            v1->f0xc_64 = v784;
                            v1->f0x14_32 = v782;
                            v1->f0x24_32 = *(uint32_u *)v492;
                            v785 = v778 + as_f32(local_470);
                            *(uint128_u *)((void *)v1 + 44) = *(uint128_u *)v493;
                            v1->f0x4c_f32 = v785 + as_f32(local_460) - v774;
                            v786 = v779 + as_f32(local_464);
                            v1->f0x50_f32 = v786 + as_f32(local_480) + as_f32(local_458) - v775;
                            v1->f0x54_f32 = v780 - v777;
                            v787 = as_f32(local_440);
                            v1->f0x64_64 = local_2b0;
                            v1->f0x58_64 = v784;
                            v1->f0x6c_32 = v422;
                            v1->f0x88_f32 = v787;
                            v1->f0x60_32 = v782;
                            v1->f0x8c_32 = 0x3f800000;
                            v1->f0x70_32 = *(uint32_u *)v492;
                            v788 = v787 + as_f32(local_340);
                            v701 = as_f32(local_478);
                            *(uint128_u *)((void *)v1 + 120) = *(uint128_u *)v493;
                            v1 = (void *)v1 + 152;
                            v789 = (uint32_t)v714 + 1;
                            v712 = as_f32(local_474);
                            local_440 = as_u32(v788);
                            v717 = v778 + as_f32(local_470) + as_f32(local_460);
                            v715 = (uint128_t)as_u32(v786 + as_f32(local_480) + as_f32(local_458));
                            if (v789 >= (int32_t)v32) break;
                            v714 = (uint32_t)v789;
                            v716 = (uint128_t)as_u32(v780);
                            v418 = v782;
                        }
                    }
                    v423 = local_468;
                continue_b142:
                    v37 = as_f32(local_46c);
                    v790 = v421 + 1;
                    v25 = as_f32(local_45c);
                    v420 = local_2b8;
                    v418 = local_430;
                    local_438 = v790;
                    v421 = v790;
                } while ((int32_t)v421 < (int32_t)this->f0x1d4_32);
                v9 = as_f32(local_340);
                v25 = as_f32(local_45c);
                v20 = as_f32(local_248);
                v19 = as_f32(local_238);
                v18 = as_f32(local_230);
                v24 = local_43c;
                goto continue_b265;
            }
        }
        v24 = local_43c;
    continue_b265:
        v791 = local_2a8 + 1;
        local_2a8 = v791;
        v23 = v791;
    } while (v23 < (int32_t)this->f0xc4_32);
    return 0;
}
