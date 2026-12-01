/* class_1420a66d0::vf1 @ 0x14197e050
 * name: class_1420a66d0::vf1 (vtable); C name class_1420a66d0__vf1
 * 19038 bytes, 233 blocks, 3953 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197e0cf sub_141982ac0
 *   0x14197edf0 sub_141959b90
 *   0x14197f230 sub_1419596b0
 *   0x14197f878 sub_141982d00
 *   0x14197fbda sub_141959b90
 *   0x14197fe89 sub_1419596b0
 *   0x14197fefa sub_141959b90
 *   0x14198022a sub_1419830a0
 *   0x1419803e1 sub_141959b90
 *   0x141980665 sub_1419596b0
 *   0x1419806a5 sub_141959b90
 *   0x141980a87 sub_141959b90
 *   0x141980d3d sub_1419596b0
 *   0x141980d74 sub_141959b90
 *   0x141981083 sub_141959b90
 *   0x14198159b sub_141982d00
 *   0x1419815ff sub_141983350
 *   0x141981657 sub_141983350
 *   0x1419816a8 sub_141983350
 *   0x1419816d4 sub_1419831b0
 *   0x1419817d6 sub_141983350
 *   0x141981837 sub_141983350
 *   0x14198190f sub_141983350
 *   0x141981971 sub_141983350
 *   0x1419819e0 sub_141982fc0
 *   0x141981a4d sub_141983350
 *   0x141981b16 sub_141983350
 *   0x141981bc7 sub_141983350
 *   0x141981cf5 sub_141983350
 *   0x141981dc8 sub_141983350
 *   0x141981ee5 sub_141983350
 *   0x141981fb2 sub_141983350
 *   0x141982212 sub_141983350
 *   0x1419822ce sub_141983350
 *   0x14198232f sub_141983350
 *   0x14198249b sub_141983760
 *   0x1419824ad sub_141972db0
 *   0x141982524 sub_141983760
 *   0x14198259f sub_141983760
 *   0x1419826ee sub_141983760
 *   0x141982837 sub_141972db0
 *   0x1419828ab sub_141983760
 *   0x141982928 sub_141983760
 *   0x1419829a1 sub_141983760
 *   0x141982a2b sub_141983760
 *   0x141982a59 __security_check_cookie
 * structure: 110 ifs, 0 switches, 5 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 73 loads from read-only memory folded
 * class: class_1420a66d0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x1420a66d0 vtable_1420a66d0 [code]
 * interface:
 *   signature: i32@rax class_1420a66d0__vf1(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14197e050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197e050_1) == 32, "");

struct class_1420a66d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x1c_32, f0x28_64, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, f0x5c_32, … (78 in all) */

struct s_14197e050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[72];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197e050_32) == 156, "");

struct s_14197e050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[72];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197e050_33) == 156, "");

struct s_14197e050_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197e050_34) == 12, "");

// 0x14197e050 class_1420a66d0__vf1 (19038 bytes)
// likely: the result (heuristic)
int32_t class_1420a66d0__vf1(struct class_1420a66d0 *this, struct s_14197e050_1 *a2, float a3)
{
    uint64_t v1, v2, v147, v160, v162, v164, v166, v170, v175, v176, v207, v209, v211, v217, v219, v223,
        v224, v235, v238, v327, v328, v329, v331, v335, v336, v339, v343, v366, v369, v371, v372, v375,
        v377, v380, v415, v416, v419, v421, v423, v428, v431, v451, v454, v455, v457, v460, v461, v482,
        v492, v496, v498, v499, v502, v505, v508, v509, v527, v530, v532, v534, v535, v537, v539, v544,
        v546, v548, v566, v567, v573, v574, v577, v578, v631, v648, v773;
    uint8_t v3, v148, v151, v187, v196, v234, v251, v356, v385, v389, v441, v474, v516, v556, v597, v616,
        v617, v652, v654, v655, v656, v742, v761, v775, v776;
    uint32_t v4, v11, v12, v13, v14, v15, v16, v35, v36, v64, v114, v115, v116, v145, v152, v153, v156,
        v163, v165, v206, v221, v256, v257, v258, v260, v262, v263, v289, v291, v296, v297, v298, v330,
        v337, v338, v360, v361, v362, v364, v365, v370, v392, v418, v422, v424, v448, v449, v450, v456,
        v495, v500, v524, v525, v526, v531, v533, v564, v565, v632, v633, v634, v636, v637, v643, v647,
        v649, v650, v651, v657, v660, v661, v670, v675, v682, v686, v697, v702, v708, v710, v740, v752,
        v760, v777;
    struct s_14197e050_32 *v5;
    float v6, v7, v8, v9, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v155, v158, v161, v167, v168, v169, v171, v173, v174, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v188, v189, v190, v191, v192, v193, v194, v195, v197, v198, v199, v200, v201,
        v202, v203, v204, v205, v208, v210, v212, v213, v214, v215, v216, v218, v220, v225, v226, v227,
        v228, v229, v230, v231, v232, v233, v236, v237, v239, v240, v241, v242, v243, v244, v245, v246,
        v247, v248, v249, v250, v252, v253, v254, v255, v261, v264, v265, v266, v267, v268, v269, v270,
        v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286,
        v287, v288, v292, v293, v294, v295, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308,
        v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324,
        v325, v326, v333, v334, v340, v342, v344, v347, v348, v349, v350, v351, v352, v353, v354, v355,
        v357, v358, v359, v367, v368, v373, v374, v376, v381, v382, v383, v384, v386, v387, v388, v390,
        v391, v393, v394, v395, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407,
        v408, v409, v410, v411, v412, v413, v414, v417, v425, v426, v429, v432, v433, v434, v435, v436,
        v437, v438, v439, v440, v442, v443, v444, v445, v446, v447, v452, v453, v462, v463, v464, v465,
        v466, v467, v468, v469, v470, v471, v472, v473, v475, v476, v477, v478, v479, v480, v483, v484,
        v485, v486, v487, v488, v489, v490, v491, v493, v494, v503, v504, v506, v510, v511, v512, v513,
        v514, v515, v517, v518, v519, v520, v521, v522, v523, v528, v529, v536, v538, v540, v541, v542,
        v543, v549, v550, v551, v552, v553, v554, v555, v557, v558, v559, v560, v561, v562, v563, v568,
        v569, v570, v571, v572, v575, v576, v579, v580, v581, v582, v583, v584, v585, v586, v587, v588,
        v589, v590, v591, v592, v595, v596, v598, v599, v600, v601, v602, v603, v604, v605, v606, v607,
        v608, v609, v610, v611, v612, v613, v614, v615, v618, v619, v620, v621, v622, v623, v624, v625,
        v626, v627, v628, v629, v630, v638, v639, v640, v641, v642, v644, v645, v646, v653, v658, v659,
        v662, v663, v664, v665, v666, v667, v668, v669, v671, v672, v673, v674, v676, v677, v678, v679,
        v683, v684, v685, v687, v688, v689, v690, v691, v692, v693, v694, v696, v698, v699, v700, v701,
        v703, v704, v705, v709, v712, v713, v714, v715, v716, v717, v718, v719, v720, v721, v722, v723,
        v724, v725, v726, v727, v728, v729, v730, v731, v732, v733, v734, v735, v736, v737, v738, v739,
        v741, v743, v745, v746, v747, v748, v749, v750, v751, v753, v754, v755, v756, v757, v758, v759,
        v762, v763, v764, v765, v766, v767, v768, v769, v770, v771, v772;
    struct s_14197e050_33 *v10;
    void *v146, *v149, *v150, *v154, *v157, *v172, *v222, *v259, *v290, *v332, *v341, *v345, *v346, *v363,
        *v378, *v379, *v420, *v427, *v430, *v458, *v459, *v497, *v501, *v507, *v545, *v547, *v593, *v594;
    uint128_t v159, v680, v681, v695, v706, v707, v711, v744;
    bool v481;
    struct s_14197e050_34 *v635;
    int32_t v774;
    uint8_t local_348[96];
    uint32_t local_2e8;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_2b4;
    uint8_t local_2b0;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint8_t local_270[8];
    uint32_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint8_t local_110[8];
    uint8_t local_108[4];
    uint8_t local_104[12];
    uint8_t local_f8[24];

    local_2c8 = as_u32(a3);
    this->f0x1c6_8 = 0;
    sub_141982ac0(this);
    if (!f32_lessgreater(0.0f, this->f0x18_f32)) {
        v1 = 0;
    } else {
        v1 = 16;
    }
    if (!f32_lessgreater(0.0f, this->f0x1c_f32)) {
        v2 = 0;
    } else {
        v2 = 32;
    }
    v3 = (uint8_t)v1 + (uint8_t)v2;
    v4 = (v1 & 0xffffffffffffff00) | v3;
    local_278 = v4;
    if (this->f0x16c_8 != 0) {
        this->f0x1d4_64 = 0;
        this->f0x1d0_32 = 0;
        this->f0x1e0_64 = 0;
        this->f0x1dc_32 = 0;
    }
    v5 = (struct s_14197e050_32 *)this->f0x8_64;
    if (v5 == NULL) {
        local_260 = 0;
        local_25c = 0;
        local_230 = 0;
        local_220 = 0x3f800000;
        this->f0x190_64 = 0;
        v6 = 0.0f;
        v7 = 0.0f;
        v8 = 0.0f;
        v9 = 1.0f;
    } else {
        v2 = v5->f0x30_64;
        this->f0x190_64 = v2;
        v9 = v5->f0x98_f32;
        v6 = v5->f0x8c_f32;
        v7 = v5->f0x90_f32;
        v8 = v5->f0x94_f32;
        local_230 = v5->f0x80_32;
        local_25c = v5->f0x84_32;
        local_260 = v5->f0x88_32;
        local_220 = as_u32(v9);
    }
    v10 = (struct s_14197e050_33 *)this->f0x10_64;
    if (v10 == NULL) {
        local_284 = 0;
        local_280 = 0;
        local_27c = 0;
        local_234 = 0;
        local_2bc = 0;
        local_28c = 0x3f800000;
        this->f0x198_64 = 0;
        v11 = 0;
    } else {
        v2 = v10->f0x30_64;
        this->f0x198_64 = v2;
        v12 = v10->f0x84_32;
        v13 = v10->f0x8c_32;
        v14 = v10->f0x88_32;
        local_27c = v10->f0x80_32;
        v15 = v10->f0x94_32;
        local_280 = v12;
        v16 = v10->f0x98_32;
        local_2bc = v13;
        v11 = v10->f0x90_32;
        local_234 = v15;
        local_28c = v16;
        local_284 = v14;
    }
    v17 = this->f0x44_f32;
    v18 = this->f0x48_f32;
    v19 = this->f0x40_f32;
    local_2c0 = v11;
    v20 = this->f0x4c_f32;
    local_2ac = as_u32(v20);
    local_2a8 = as_u32(v7 * v18 - v8 * v17);
    local_248 = as_u32(v8 * v19 - v6 * v18);
    v21 = as_f32(local_2ac) * v9;
    v22 = this->f0x3c_f32;
    local_2a8 = as_u32(as_f32(local_2a8) + v9 * v19);
    v23 = v6 * v17 - v7 * v19 + v9 * v18 + v8 * v20;
    v24 = this->f0x38_f32;
    v25 = as_f32(local_248) + v9 * v17 + v7 * v20;
    local_2a8 = as_u32(as_f32(local_2a8) + v6 * v20);
    local_2b4 = as_u32(v23);
    local_248 = as_u32(v25);
    local_2ac = as_u32(v21 - (v7 * v17 + v6 * v19 + v8 * v18));
    v26 = this->f0x34_f32;
    v27 = v7 * v24 + v6 * v26 + v8 * v22;
    v28 = as_f32(local_220);
    v29 = this->f0x5c_f32;
    local_11c = as_u32(v23);
    v30 = as_f32(local_234);
    v31 = (v28 + v28) * v28 - 1.0f;
    v32 = as_f32(local_28c);
    v33 = this->f0x64_f32;
    local_2d0 = as_u32((v6 * v24 - v7 * v26) * v28 * 2.0f);
    v34 = v22 * v31 + as_f32(local_2d0);
    v35 = local_2a8;
    v36 = local_248;
    local_118 = local_2ac;
    v37 = as_f32(local_2c0);
    v38 = this->f0x68_f32;
    local_124 = v35;
    v39 = v34 + v8 * v27 * 2.0f + as_f32(local_260);
    v40 = as_f32(local_2bc);
    local_120 = v36;
    v41 = this->f0x60_f32;
    v42 = v31 * v26 + (v7 * v22 - v8 * v24) * v28 * 2.0f + v6 * v27 * 2.0f + as_f32(local_230);
    v43 = v31 * v24 + (v8 * v26 - v6 * v22) * v28 * 2.0f + v7 * v27 * 2.0f + as_f32(local_25c);
    local_130 = as_u32(v42);
    local_12c = as_u32(v43);
    local_128 = as_u32(v39);
    local_2cc = as_u32(v37 * v33 - v30 * v41);
    v44 = as_f32(local_2bc);
    v45 = v38 * as_f32(local_28c);
    v46 = as_f32(local_2c0) * v41;
    v47 = as_f32(local_234);
    v48 = v44 * v41 - as_f32(local_2c0) * v29;
    v49 = as_f32(local_2cc) + v29 * v32;
    local_2c4 = as_u32(v30 * v29 - v44 * v33 + v41 * v32 + v37 * v38);
    v50 = this->f0x54_f32;
    v51 = as_f32(local_2c0);
    v52 = as_f32(local_2bc);
    local_2cc = as_u32(v49 + v40 * v38);
    local_2b8 = as_u32(v48 + v33 * v32 + v30 * v38);
    v53 = this->f0x50_f32;
    local_2a4 = as_u32(v45 - (v46 + v52 * v29 + v47 * v33));
    v54 = this->f0x58_f32;
    v55 = v51 * v50 + v52 * v53 + v47 * v54;
    v56 = as_f32(local_28c);
    local_2bc = as_u32((v52 * v50 - v51 * v53) * v56 * 2.0f);
    v57 = (v56 + v56) * v56 - 1.0f;
    v58 = as_f32(local_284);
    v59 = v54 * v57 + as_f32(local_2bc) + v47 * v55 * 2.0f;
    v60 = as_f32(local_27c);
    v61 = as_f32(local_280);
    v62 = v53 * v57 + (v51 * v54 - v47 * v50) * v56 * 2.0f + v52 * v55 * 2.0f + v60;
    v63 = v50 * v57 + (v47 * v53 - v52 * v54) * v56 * 2.0f + v51 * v55 * 2.0f + v61;
    v64 = local_2a4;
    local_15c = local_2cc;
    v65 = v59 + v58;
    local_158 = local_2c4;
    local_154 = local_2b8;
    v66 = v42 - as_f32(local_230);
    local_150 = v64;
    v67 = v62 - v60;
    local_2d0 = as_u32(v62);
    local_168 = as_u32(v62);
    local_164 = as_u32(v63);
    local_284 = as_u32(v66);
    local_1f8 = as_u32(v66);
    v68 = v43 - as_f32(local_25c);
    local_208 = as_u32(v67);
    local_1c0 = as_u32(v67);
    local_160 = as_u32(v65);
    local_27c = as_u32(v68);
    local_1f4 = as_u32(v68);
    v69 = v39 - as_f32(local_260);
    local_214 = as_u32(v43 - v61);
    v70 = as_f32(local_2a8);
    v71 = v70 * 2.0f;
    local_280 = as_u32(v69);
    local_1f0 = as_u32(v69);
    v72 = v63 - v61;
    v73 = v71 * v70;
    local_290 = as_u32(v72);
    local_1bc = as_u32(v72);
    v74 = v65 - v58;
    local_228 = as_u32(v74);
    local_1b8 = as_u32(v74);
    v75 = as_f32(local_248);
    v76 = v71 * v75;
    v77 = v75 * 2.0f;
    local_218 = as_u32(v42 - v60);
    v78 = v77 * as_f32(local_2ac);
    v79 = v77 * v75;
    v80 = v71 * as_f32(local_2ac);
    local_210 = as_u32(v39 - v58);
    v81 = as_f32(local_2b4);
    v82 = v81 * 2.0f;
    v83 = v71 * v81;
    local_294 = as_u32(v77 * v81);
    v84 = v82 * as_f32(local_2ac);
    v85 = v82 * v81;
    local_1e8 = as_u32(1.0f - (v85 + v79));
    v86 = v76 - v84;
    local_1e4 = as_u32(v84 + v76);
    v87 = v83 - v78;
    local_238 = as_u32(v86);
    v88 = v78 + v83;
    local_1dc = as_u32(v86);
    v89 = as_f32(local_2c4);
    v90 = as_f32(local_2a4);
    v91 = v89 * 2.0f;
    local_28c = as_u32(v87);
    local_1e0 = as_u32(v87);
    v92 = 1.0f - (v85 + v73);
    local_240 = as_u32(v88);
    local_1d0 = as_u32(v88);
    local_22c = as_u32(v92);
    local_1d8 = as_u32(v92);
    v93 = as_f32(local_294);
    v94 = v93 - v80;
    v95 = v93 + v80;
    v96 = v91 * v89;
    local_294 = as_u32(v94);
    local_1cc = as_u32(v94);
    v97 = 1.0f - (v79 + v73);
    local_2c0 = as_u32(v95);
    local_1d4 = as_u32(v95);
    v98 = as_f32(local_2cc);
    v99 = v98 * 2.0f;
    local_23c = as_u32(v97);
    local_1c8 = as_u32(v97);
    v100 = as_f32(local_2b8);
    v101 = v99 * v100;
    v102 = v100 * 2.0f;
    v103 = v99 * v98;
    v104 = v99 * v89;
    v105 = v102 * v100;
    v106 = v91 * v100;
    v107 = v102 * v90;
    v108 = v91 * v90;
    v109 = v99 * v90;
    v110 = 1.0f - (v105 + v96);
    local_29c = as_u32(v110);
    local_190 = as_u32(v110);
    v111 = v107 + v104;
    local_2bc = as_u32(v111);
    local_18c = as_u32(v111);
    v112 = v101 - v108;
    local_184 = as_u32(v104 - v107);
    local_298 = as_u32(v112);
    local_188 = as_u32(v112);
    local_180 = as_u32(1.0f - (v105 + v103));
    v113 = as_f32(local_2b8);
    v114 = local_2a8;
    v115 = local_248;
    v116 = local_2b4;
    local_17c = as_u32(v106 + v109);
    v117 = as_f32(local_2cc);
    local_174 = as_u32(v106 - v109);
    v118 = as_f32(local_2c4);
    local_178 = as_u32(v108 + v101);
    local_170 = as_u32(1.0f - (v96 + v103));
    v119 = as_f32(local_2a4);
    v120 = as_f32(v114 ^ 0x80000000);
    v121 = as_f32(v115 ^ 0x80000000);
    v122 = as_f32(v116 ^ 0x80000000);
    v123 = as_f32(local_2ac);
    local_2a0 = as_u32(v121 * v113);
    v124 = as_f32(local_2a0) - v122 * as_f32(local_2c4);
    local_288 = as_u32(v122 * as_f32(local_2cc));
    v125 = v120 * as_f32(local_2b8);
    local_2a0 = as_u32(v124);
    v126 = as_f32(local_288) - v125;
    local_244 = as_u32(v120 * as_f32(local_2c4));
    v127 = v121 * as_f32(local_2cc);
    local_288 = as_u32(v126);
    local_244 = as_u32(as_f32(local_244) - v127);
    v128 = as_f32(local_2a4) * as_f32(local_2ac);
    v129 = v121 * as_f32(local_2c4);
    v130 = as_f32(local_2a0) + v117 * v123 + v120 * v119;
    v131 = as_f32(local_288) + v118 * v123 + v121 * v119;
    local_244 = as_u32(as_f32(local_244) + v113 * v123 + v122 * v119);
    v132 = v120 * as_f32(local_2cc);
    local_288 = as_u32(v131);
    v133 = v122 * as_f32(local_2b8);
    local_2a0 = as_u32(v130);
    v134 = v63 - v43;
    v135 = as_f32(local_2d0) - v42;
    v136 = v65 - v39;
    local_220 = as_u32(v128 - (v129 + v132 + v133));
    v137 = v134 * v121 + v135 * v120 + v136 * v122;
    v138 = as_f32(local_2ac);
    v139 = v138 * 2.0f * v138 - 1.0f;
    v140 = as_f32(local_2c8);
    local_1a0 = local_288;
    v141 = v139 * v136 + (v134 * v120 - v135 * v121) * v138 * 2.0f + v137 * v122 * 2.0f;
    v142 = v139 * v134 + (v135 * v122 - v136 * v120) * v138 * 2.0f + v137 * v121 * 2.0f;
    v143 = 1.0f / v140;
    v144 = v139 * v135 + (v136 * v121 - v134 * v122) * v138 * 2.0f + v137 * v120 * 2.0f;
    local_260 = as_u32(v141);
    local_1a8 = as_u32(v141);
    local_1a4 = local_2a0;
    local_19c = local_244;
    v145 = local_220;
    local_2e8 = as_u32(v143);
    local_25c = as_u32(v144);
    local_234 = as_u32(v142);
    local_1b0 = as_u32(v144);
    local_1ac = as_u32(v142);
    local_198 = v145;
    if (this->f0x18c_8 != 0) {
        v146 = (void *)this->f0x28_64;
        v147 = (uint64_t)&local_1b0 - (uint64_t)this;
        *(uint64_u *)local_270 = v147;
        v148 = *(uint8_t *)(v146 + 370);
        local_2b0 = v148;
        v149 = (void *)this + 336;
        v150 = (void *)this + 224;
        v151 = v148;
        v152 = 0;
        do {
            v153 = *(uint32_u *)(v149 - 228);
            if (v153 == 2) {
                v2 = v153;
                goto continue_b37;
            }
            v154 = v150 - 12;
            if (*(uint32_u *)v154 == 0) {
                v2 = v153;
                goto continue_b37;
            }
            if (v153 == 1) {
                v155 = *(float_u *)v149;
                if (!(v155 >= 0.0f)) {
                    if (as_f32((uint32_t)((uint128_t)this->f0x84_32 ^ 0x80000000)) > *(float_u *)(v149 + v147 - 336)) {
                        v2 = v153;
                        goto continue_b37;
                    }
                }
                if (v155 > 0.0f) {
                    if (!(this->f0x84_f32 >= *(float_u *)(v149 + v147 - 336))) {
                        v2 = v153;
                        goto continue_b37;
                    }
                }
            }
            if ((uint64_t)a2->f0x8_32 + 144 >= a2->f0xc_32) {
                sub_141959b90(a2, 144);
                v151 = local_2b0;
                v147 = *(uint64_u *)local_270;
            }
            v156 = a2->f0x8_32;
            v157 = (void *)(v156 + a2->f0x18_64);
            a2->f0x8_32 = v156 + 144;
            v158 = *(float_u *)v149;
            local_200 = as_u32(v158) & 0x7fffffff;
            if (!(v158 >= 0.0f)) {
                v159 = 0xbf800000;
            } else {
                v159 = 0x3f800000;
            }
            v160 = (int32_t)v152;
            v161 = as_f32((uint32_t)(v159 ^ 0x80000000));
            if ((*(uint8_t *)v154 & 1) == 0) {
                v162 = a2->f0x10_64;
                v163 = *(uint32_u *)v150;
                v164 = this->f0x198_64;
                v165 = this->f0x1c0_32;
                v166 = (uint64_t)&local_248 + v160 * 12;
                v167 = v161 * *(float_u *)(v166 + 104);
                v168 = v161 * *(float_u *)(v166 + 96);
                v169 = v161 * *(float_u *)(v166 + 100);
                v170 = this->f0x190_64;
                v171 = v167 * as_f32(local_27c);
                v172 = v157 + 2;
                *(uint8_t *)v172 = v3 | 1;
                v173 = v168 * as_f32(local_280);
                *(uint64_u *)(v157 + 24) = 0;
                v174 = v169 * as_f32(local_284);
                v175 = v170 != 0 ? v170 : v162;
                *(uint16_u *)v157 = 4;
                *(uint64_u *)(v157 + 8) = v175;
                v176 = v164 != 0 ? v164 : v162;
                local_2d0 = as_u32(v167);
                *(uint64_u *)(v157 + 16) = v176;
                *(float_u *)(v157 + 40) = v167;
                *(float_u *)(v157 + 32) = v168;
                *(float_u *)(v157 + 36) = v169;
                *(float_u *)(v157 + 56) = v167;
                *(float_u *)(v157 + 48) = v168;
                *(float_u *)(v157 + 52) = v169;
                *(uint32_u *)(v157 + 108) = v165;
                v177 = v169 * as_f32(local_280);
                *(uint32_u *)(v157 + 140) = 0;
                *(uint32_u *)(v157 + 136) = v163 ^ 0x80000000;
                *(uint32_u *)(v157 + 132) = v163;
                v178 = v171 - v177;
                *(uint32_u *)(v157 + 44) = 0;
                *(uint64_u *)(v157 + 124) = 0;
                v179 = v173 - v167 * as_f32(local_284);
                v180 = v174 - v168 * as_f32(local_27c);
                v181 = v178 * *(float_u *)(v175 + 60) + v179 * *(float_u *)(v175 + 72) + v180 * *(float_u *)(v175 + 84);
                v182 = v178 * *(float_u *)(v175 + 64) + v179 * *(float_u *)(v175 + 76) + v180 * *(float_u *)(v175 + 88);
                v183 = v178 * *(float_u *)(v175 + 68) + v179 * *(float_u *)(v175 + 80) + v180 * *(float_u *)(v175 + 92);
                v184 = as_f32(local_2d0);
                v185 = v169 * v169 + v168 * v168 + v184 * v184;
                v186 = v185 * *(float_u *)(v175 + 44);
                v187 = *(uint8_t *)v172;
                *(float_u *)(v157 + 68) = v179;
                *(float_u *)(v157 + 72) = v180;
                v188 = v184 * as_f32(local_208);
                v189 = v184 * as_f32(local_290);
                v190 = v168 * as_f32(local_228);
                v191 = v168 * as_f32(local_290);
                *(float_u *)(v157 + 64) = v178;
                v192 = v190 - v188;
                *(float_u *)(v157 + 96) = v181;
                *(float_u *)(v157 + 100) = v182;
                *(float_u *)(v157 + 104) = v183;
                v193 = v185 * *(float_u *)(v176 + 44);
                v194 = v192 * *(float_u *)(v176 + 76);
                v195 = v192 * *(float_u *)(v176 + 80);
                v196 = (*(uint8_t *)v172 >> 5) & 1;
                v197 = v169 * as_f32(local_208);
                v198 = v189 - v169 * as_f32(local_228);
                local_2d0 = as_u32((v182 * v179 + v181 * v178 + v183 * v180 + v186) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v187 >> 4) & 1))));
                v199 = v197 - v191;
                v200 = v198 * *(float_u *)(v176 + 60) + v192 * *(float_u *)(v176 + 72) + v199 * *(float_u *)(v176 + 84);
                v201 = v198 * *(float_u *)(v176 + 64) + v194 + v199 * *(float_u *)(v176 + 88);
                v202 = v198 * *(float_u *)(v176 + 68) + v195 + v199 * *(float_u *)(v176 + 92);
                v203 = as_f32(local_2d0);
                *(float_u *)(v157 + 80) = v198;
                *(float_u *)(v157 + 84) = v192;
                *(float_u *)(v157 + 88) = v199;
                *(float_u *)(v157 + 112) = v200;
                *(float_u *)(v157 + 116) = v201;
                v204 = v203 + (v201 * v192 + v200 * v198 + v202 * v199 + v193) * as_f32((uint32_t)v_sitof32x4((uint128_t)v196));
                *(float_u *)(v157 + 120) = v202;
                *(uint32_u *)(v157 + 92) = 0;
                if (!f32_lessgreater(v204, 0.0f)) {
                    v205 = 0.0f;
                } else {
                    v205 = 1.0f / v204;
                }
                *(float_u *)(v157 + 60) = v205;
                *(float_u *)(v157 + 76) = v205 * 0.7f;
            } else {
                v206 = *(uint32_u *)v150;
                v207 = (uint64_t)&local_248 + v160 * 12;
                v208 = v161 * *(float_u *)(v207 + 96);
                v209 = a2->f0x10_64;
                v210 = v140 * *(float_u *)(v150 - 8);
                v211 = v151 == 0 ? (uint64_t)&local_218 : (uint64_t)&local_1c0;
                v212 = v161 * *(float_u *)(v207 + 100);
                v213 = v208 * as_f32(local_280);
                v214 = f32_max_x86(*(float_u *)(v150 - 4), 1e-5f) + v210;
                v215 = v212 * as_f32(local_284);
                local_224 = as_u32(v210 / v214);
                v216 = v161 * *(float_u *)(v207 + 104);
                v217 = this->f0x190_64;
                v218 = *(float_u *)(v149 - 28) - *(float_u *)(v149 + v147 - 336);
                v219 = this->f0x198_64;
                v220 = v216 * as_f32(local_27c);
                local_204 = as_u32(1.0f / (v140 * v214));
                v221 = this->f0x1c0_32;
                v222 = v157 + 2;
                *(uint8_t *)v222 = v3 | 1;
                v223 = v217 != 0 ? v217 : v209;
                *(uint64_u *)(v157 + 24) = 0;
                *(uint16_u *)v157 = 4;
                *(uint64_u *)(v157 + 8) = v223;
                v224 = v219 != 0 ? v219 : v209;
                *(uint64_u *)(v157 + 16) = v224;
                *(float_u *)(v157 + 32) = v208;
                *(float_u *)(v157 + 36) = v212;
                *(float_u *)(v157 + 40) = v216;
                *(float_u *)(v157 + 48) = v208;
                *(float_u *)(v157 + 52) = v212;
                *(float_u *)(v157 + 56) = v216;
                *(uint32_u *)(v157 + 140) = 0;
                *(uint32_u *)(v157 + 132) = v206;
                *(uint32_u *)(v157 + 108) = v221;
                *(float_u *)(v157 + 44) = v218 * v161 * v143;
                v225 = v212 * as_f32(local_280);
                *(uint64_u *)(v157 + 124) = 0;
                *(uint32_u *)(v157 + 136) = v206 ^ 0x80000000;
                v226 = v220 - v225;
                v227 = v213 - v216 * as_f32(local_284);
                v228 = v215 - v208 * as_f32(local_27c);
                v229 = v226 * *(float_u *)(v223 + 60) + v227 * *(float_u *)(v223 + 72) + v228 * *(float_u *)(v223 + 84);
                v230 = v226 * *(float_u *)(v223 + 64) + v227 * *(float_u *)(v223 + 76) + v228 * *(float_u *)(v223 + 88);
                v231 = v226 * *(float_u *)(v223 + 68) + v227 * *(float_u *)(v223 + 80) + v228 * *(float_u *)(v223 + 92);
                v232 = v212 * v212 + v208 * v208 + v216 * v216;
                v233 = v232 * *(float_u *)(v223 + 44);
                v234 = *(uint8_t *)v222;
                *(float_u *)(v157 + 68) = v227;
                v235 = v211 + 4;
                v236 = v216 * *(float_u *)v235;
                v237 = v216 * *(float_u *)v211;
                *(float_u *)(v157 + 72) = v228;
                v238 = v211 + 8;
                v239 = v208 * *(float_u *)v238;
                v240 = v208 * *(float_u *)v235;
                *(float_u *)(v157 + 64) = v226;
                v241 = v239 - v237;
                *(float_u *)(v157 + 96) = v229;
                *(float_u *)(v157 + 100) = v230;
                *(float_u *)(v157 + 104) = v231;
                v242 = v241 * *(float_u *)(v224 + 76);
                v243 = v212 * *(float_u *)v238;
                v244 = v212 * *(float_u *)v211 - v240;
                local_2d0 = as_u32((v230 * v227 + v229 * v226 + v231 * v228 + v233) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v234 >> 4) & 1))));
                v245 = v236 - v243;
                v246 = v244 * *(float_u *)(v224 + 92);
                v247 = v245 * *(float_u *)(v224 + 68) + v241 * *(float_u *)(v224 + 80);
                v248 = v245 * *(float_u *)(v224 + 60) + v241 * *(float_u *)(v224 + 72) + v244 * *(float_u *)(v224 + 84);
                v249 = v232 * *(float_u *)(v224 + 44);
                v250 = v245 * *(float_u *)(v224 + 64) + v242 + v244 * *(float_u *)(v224 + 88);
                v251 = *(uint8_t *)v222 >> 5;
                *(float_u *)(v157 + 88) = v244;
                v252 = v247 + v246;
                *(float_u *)(v157 + 80) = v245;
                *(float_u *)(v157 + 84) = v241;
                *(float_u *)(v157 + 112) = v248;
                *(float_u *)(v157 + 116) = v250;
                v253 = as_f32(local_2d0);
                *(float_u *)(v157 + 120) = v252;
                *(uint32_u *)(v157 + 92) = 0;
                v254 = v253 + (v250 * v241 + v248 * v245 + v252 * v244 + v249) * as_f32((uint32_t)v_sitof32x4((uint128_t)(v251 & 1)));
                if (!f32_lessgreater(v254, 0.0f)) {
                    v255 = 0.0f;
                } else {
                    v255 = 1.0f / v254;
                }
                v256 = local_224;
                v257 = local_204;
                *(float_u *)(v157 + 60) = v255;
                *(float_u *)(v157 + 76) = v255 * 0.7f;
                sub_1419596b0(v157, v257, v256, *(uint8_t *)(this->f0x28_64 + 369), this->f0x1c4_8);
            }
            if ((*(uint8_t *)v154 & 2) != 0) {
                v258 = local_200;
                v259 = v157 + 2;
                *(uint8_t *)v259 = *(uint8_t *)v259 | 8;
                *(uint32_u *)(v157 + 140) = v258;
            }
            v2 = (uint64_t)this + 456;
            v143 = as_f32(local_2e8);
            v140 = as_f32(local_2c8);
            v147 = *(uint64_u *)local_270;
            v151 = local_2b0;
            *(uint64_u *)(v157 + 24) = v2;
        continue_b37:
            v260 = v152 + 1;
            v149 = v149 + 4;
            v150 = v150 + 16;
            v152 = v260;
        } while (v152 < 3);
    }
    if (this->f0x18d_8 != 0) {
        v261 = this->f0x14c_f32;
        v262 = this->f0x140_32;
        v263 = this->f0x144_32;
        v264 = this->f0x148_f32;
        local_200 = v262;
        local_208 = v263;
        local_228 = as_u32(v264);
        local_290 = as_u32(v261);
        if (v261 >= 0.0f) {
            v265 = as_f32(v263);
            v266 = as_f32(v262);
        } else {
            v266 = as_f32((uint32_t)((uint128_t)v262 ^ 0x80000000));
            v265 = as_f32((uint32_t)((uint128_t)v263 ^ 0x80000000));
            local_200 = as_u32(v266);
            local_208 = as_u32(v265);
            v264 = as_f32(as_u32(v264) ^ 0x80000000);
            local_228 = as_u32(v264);
            v261 = as_f32(as_u32(v261) ^ 0x80000000);
            local_290 = as_u32(v261);
        }
        v267 = as_f32(local_248);
        v268 = as_f32(local_2b4);
        v269 = as_f32(local_2ac);
        v270 = as_f32(local_2a8);
        v271 = v266 * v269;
        local_224 = as_u32(v267 * v261);
        v272 = v265 * v269;
        local_2d0 = as_u32(v268 * v261);
        local_204 = as_u32(v264 * v269);
        v273 = v264 * v267 - v265 * v268;
        local_144 = as_u32(v271);
        local_134 = as_u32(v272);
        v274 = v265 * as_f32(local_248);
        v275 = v265 * as_f32(local_2a8);
        v276 = v266 * v268 - v264 * v270;
        local_148 = as_u32(v273);
        v277 = v275 - v266 * v267;
        v278 = as_f32(local_2ac) * v261;
        v279 = v270 * v261;
        local_140 = as_u32(v276);
        v280 = v276 + v272 + as_f32(local_224);
        v281 = v277 + as_f32(local_204);
        v282 = v274 + v266 * as_f32(local_2a8);
        local_138 = as_u32(v279);
        v283 = v273 + v271 + v279;
        local_13c = as_u32(v277);
        local_280 = as_u32(v280);
        v284 = v281 + as_f32(local_2d0);
        local_2dc = as_u32(v280);
        local_230 = as_u32(v283);
        v285 = v283 * as_f32(local_2cc);
        local_27c = as_u32(v284);
        v286 = v284 * as_f32(local_2b8);
        v287 = v278 - (v282 + v264 * v268);
        local_2e0 = as_u32(v283);
        v288 = v280 * as_f32(local_2c4);
        local_2d8 = as_u32(v284);
        *(float_u *)local_270 = v287;
        local_284 = as_u32(v287);
        local_2d4 = as_u32(v287);
        if (!(v288 + v285 + v286 + v287 * as_f32(local_2a4) >= 0.0f)) {
            v283 = as_f32(as_u32(v283) ^ 0x80000000);
            local_230 = as_u32(v283);
            v280 = as_f32(as_u32(v280) ^ 0x80000000);
            local_280 = as_u32(v280);
            v284 = as_f32(as_u32(v284) ^ 0x80000000);
            local_27c = as_u32(v284);
            v287 = as_f32(as_u32(v287) ^ 0x80000000);
            local_284 = as_u32(v287);
            local_2e0 = as_u32(v283);
            local_2dc = as_u32(v280);
            local_2d8 = as_u32(v284);
            local_2d4 = as_u32(v287);
        }
        v289 = this->f0x124_32;
        if (v289 != 0) {
            if (this->f0x78_32 == 2) {
                v2 = v289;
                v290 = (void *)this + 352;
                v291 = 1;
                goto L_b93;
            }
            if (this->f0x7c_32 != 2 && this->f0x80_32 != 2) {
                if (((uint8_t)v289 & 1) == 0) {
                    v2 = v289;
                } else {
                    sub_141982d00(local_110, &local_2e0, &local_15c);
                    v292 = as_f32(local_150);
                    v293 = as_f32(local_154);
                    v294 = as_f32(local_2d4);
                    v295 = as_f32(local_15c);
                    v296 = local_2e0;
                    v297 = local_2dc;
                    v298 = local_2d8;
                    local_2a4 = as_u32(v292);
                    v299 = as_f32(v296 ^ 0x80000000);
                    v300 = as_f32(v297 ^ 0x80000000);
                    v301 = as_f32(v298 ^ 0x80000000);
                    v302 = as_f32(local_158);
                    local_2c4 = as_u32(v302);
                    local_2cc = as_u32(v295);
                    local_2b8 = as_u32(v293);
                    v303 = v294 * as_f32(local_2a4);
                    v304 = as_f32(local_2c4) * v299;
                    v305 = this->f0x160_f32;
                    v306 = as_f32(local_2cc) * v300;
                    local_258 = as_u32(v293 * v300 - v302 * v301 + v295 * v294 + v299 * v292);
                    v307 = as_f32(local_220);
                    v308 = as_f32(local_2a0);
                    v309 = this->f0x15c_f32;
                    v310 = as_f32(local_288);
                    v311 = this->f0x164_f32;
                    v312 = as_f32(local_2c4) * v300 + as_f32(local_2cc) * v299;
                    local_254 = as_u32(v295 * v301 - v293 * v299 + v302 * v294 + v300 * v292);
                    v313 = as_f32(local_2b8);
                    local_250 = as_u32(v304 - v306 + v293 * v294 + v301 * v292);
                    local_24c = as_u32(v303 - (v312 + v313 * v301));
                    v314 = as_f32(local_244);
                    v315 = v305 * v314 - v311 * v310 + v308 * 0.0f + v309 * v307;
                    v316 = v311 * as_f32(local_2a0) - v309 * v314 + v310 * 0.0f + v305 * v307;
                    v317 = v307 * 0.0f - (v305 * as_f32(local_288) + v309 * as_f32(local_2a0) + v311 * as_f32(local_244));
                    v318 = v309 * as_f32(local_288) - v305 * as_f32(local_2a0) + v314 * 0.0f + v311 * v307;
                    v319 = as_f32(local_208 ^ 0x80000000);
                    v320 = as_f32(local_200 ^ 0x80000000);
                    v321 = as_f32(local_228 ^ 0x80000000);
                    v322 = as_f32(local_290);
                    v323 = f32_max_x86(this->f0x12c_f32, 1e-5f);
                    v324 = as_f32(local_2c8);
                    v325 = v324 * this->f0x128_f32;
                    local_2e0 = as_u32(v319 * v318 - v321 * v316 + v315 * v322 + v320 * v317);
                    v326 = v323 + v325;
                    local_2d0 = as_u32(v325 / v326);
                    local_2dc = as_u32(v321 * v315 - v320 * v318 + v316 * v322 + v319 * v317);
                    local_2d8 = as_u32(v320 * v316 - v319 * v315 + v318 * v322 + v321 * v317);
                    local_224 = as_u32(1.0f / (v324 * v326));
                    v327 = (uint64_t)local_108;
                    v328 = 0;
                    v329 = 3;
                    do {
                        if ((uint64_t)a2->f0x8_32 + 144 >= a2->f0xc_32) {
                            sub_141959b90(a2, 144);
                        }
                        v330 = a2->f0x8_32;
                        v331 = a2->f0x10_64;
                        v332 = (void *)(v330 + a2->f0x18_64);
                        v333 = *(float_u *)(v327 - 4);
                        v334 = *(float_u *)v327;
                        a2->f0x8_32 = v330 + 144;
                        v335 = this->f0x190_64;
                        v336 = this->f0x198_64;
                        v337 = this->f0x130_32;
                        v338 = this->f0x1c0_32;
                        v339 = v335 != 0 ? v335 : v331;
                        v340 = *(float_u *)((void *)&local_248 + v328 - 16) * -2.0f;
                        v341 = v332 + 24;
                        *(uint64_u *)v341 = 0;
                        v342 = *(float_u *)(v327 - 8);
                        *(uint32_u *)(v332 + 108) = v338;
                        v343 = v336 != 0 ? v336 : v331;
                        v344 = v340 * as_f32(local_2e8);
                        *(uint64_u *)(v332 + 16) = v343;
                        *(uint32_u *)(v332 + 136) = v337 ^ 0x80000000;
                        *(uint32_u *)(v332 + 132) = v337;
                        *(float_u *)(v332 + 44) = v344;
                        *(uint16_u *)v332 = 5;
                        v345 = v332 + 2;
                        *(uint8_t *)v345 = v3 | 1;
                        *(uint64_u *)(v332 + 8) = v339;
                        v346 = v332 + 140;
                        *(uint32_u *)v346 = 0;
                        *(uint64_u *)(v332 + 124) = 0;
                        *(float_u *)(v332 + 32) = v342;
                        *(float_u *)(v332 + 36) = v333;
                        *(float_u *)(v332 + 40) = v334;
                        *(float_u *)(v332 + 48) = v342;
                        *(float_u *)(v332 + 52) = v333;
                        *(float_u *)(v332 + 56) = v334;
                        v347 = v342 * *(float_u *)(v339 + 60) + v333 * *(float_u *)(v339 + 72) + v334 * *(float_u *)(v339 + 84);
                        v348 = v342 * *(float_u *)(v339 + 64) + v333 * *(float_u *)(v339 + 76) + v334 * *(float_u *)(v339 + 88);
                        v349 = v342 * *(float_u *)(v339 + 68) + v333 * *(float_u *)(v339 + 80) + v334 * *(float_u *)(v339 + 92);
                        v350 = v334 * *(float_u *)(v343 + 84);
                        v351 = v334 * *(float_u *)(v343 + 88);
                        v352 = v334 * *(float_u *)(v343 + 92);
                        v353 = v333 * *(float_u *)(v343 + 80);
                        v354 = v342 * *(float_u *)(v343 + 68);
                        v355 = v342 * *(float_u *)(v343 + 60) + v333 * *(float_u *)(v343 + 72);
                        v356 = *(uint8_t *)v345;
                        v357 = v342 * *(float_u *)(v343 + 64) + v333 * *(float_u *)(v343 + 76);
                        *(uint32_u *)(v332 + 92) = 0;
                        v358 = (v342 * v347 + v333 * v348 + v334 * v349) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v356 >> 4) & 1))) + (v342 * (v355 + v350) + v333 * (v357 + v351) + v334 * (v354 + v353 + v352)) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v356 >> 5) & 1)));
                        if (!f32_lessgreater(v358, 0.0f)) {
                            v359 = 0.0f;
                        } else {
                            v359 = 1.0f / v358;
                        }
                        *(float_u *)(v332 + 60) = v359;
                        *(float_u *)(v332 + 76) = v359 * 0.7f;
                        if ((this->f0x124_8 & 2) != 0) {
                            v360 = *(uint32_u *)(local_348 + v328 + 104);
                            *(uint8_t *)v345 = v356 | 8;
                            *(uint32_u *)v346 = v360;
                        }
                        v361 = local_2d0;
                        v362 = local_224;
                        *(ptr_u *)v341 = (void *)this + 456;
                        sub_1419596b0(v332, v362, v361, *(uint8_t *)(this->f0x28_64 + 369), this->f0x1c4_8, /*out rax*/ &v2);
                        v327 = v327 + 12;
                        v328 = v328 + 4;
                        v329 = v329 - 1;
                    } while (v329 != 0);
                    v4 = local_278;
                }
                if ((this->f0x124_8 & 2) == 0) goto L_b113;
                v363 = (void *)this + 348;
                v364 = 0;
                do {
                    if ((uint64_t)a2->f0x8_32 + 144 >= a2->f0xc_32) {
                        sub_141959b90(a2, 144);
                    }
                    v365 = a2->f0x8_32;
                    v366 = v365 + a2->f0x18_64;
                    a2->f0x8_32 = v365 + 144;
                    v367 = *(float_u *)v363;
                    if (!(v367 >= 0.0f)) {
                        v368 = -1.0f;
                    } else {
                        v368 = 1.0f;
                    }
                    v369 = a2->f0x10_64;
                    v370 = this->f0x130_32;
                    v371 = this->f0x190_64;
                    v372 = (uint64_t)&local_248 + (int64_t)(int32_t)v364 * 12;
                    v373 = v368 * *(float_u *)(v372 + 96);
                    v374 = v368 * *(float_u *)(v372 + 100);
                    v375 = v371 != 0 ? v371 : v369;
                    v376 = v368 * *(float_u *)(v372 + 104);
                    v377 = this->f0x198_64;
                    *(uint32_u *)(v366 + 108) = this->f0x1c0_32;
                    *(float_u *)(v366 + 140) = v367 * v368;
                    *(uint32_u *)(v366 + 132) = v370;
                    v378 = (void *)(v366 + 24);
                    *(uint64_u *)v378 = 0;
                    *(uint16_u *)v366 = 5;
                    v379 = (void *)(v366 + 2);
                    *(uint8_t *)v379 = (uint8_t)v4 | 1;
                    *(uint64_u *)(v366 + 8) = v375;
                    *(uint32_u *)(v366 + 44) = 0;
                    *(uint64_u *)(v366 + 124) = 0;
                    *(uint32_u *)(v366 + 136) = 0;
                    v380 = v377 != 0 ? v377 : v369;
                    *(uint64_u *)(v366 + 16) = v380;
                    *(float_u *)(v366 + 32) = v373;
                    *(float_u *)(v366 + 36) = v374;
                    *(float_u *)(v366 + 40) = v376;
                    *(float_u *)(v366 + 48) = v373;
                    *(float_u *)(v366 + 52) = v374;
                    *(float_u *)(v366 + 56) = v376;
                    v381 = v373 * *(float_u *)(v375 + 60) + v374 * *(float_u *)(v375 + 72) + v376 * *(float_u *)(v375 + 84);
                    v382 = v373 * *(float_u *)(v375 + 68) + v374 * *(float_u *)(v375 + 80) + v376 * *(float_u *)(v375 + 92);
                    v383 = v373 * *(float_u *)(v380 + 68) + v374 * *(float_u *)(v380 + 80);
                    v384 = v376 * *(float_u *)(v380 + 92);
                    v385 = *(uint8_t *)v379;
                    v386 = v373 * *(float_u *)(v380 + 64) + v374 * *(float_u *)(v380 + 76) + v376 * *(float_u *)(v380 + 88);
                    v387 = (v373 * *(float_u *)(v375 + 64) + v374 * *(float_u *)(v375 + 76) + v376 * *(float_u *)(v375 + 88)) * v374;
                    v388 = v373 * *(float_u *)(v380 + 60) + v374 * *(float_u *)(v380 + 72) + v376 * *(float_u *)(v380 + 84);
                    *(uint32_u *)(v366 + 92) = 0;
                    v389 = (v385 >> 5) & 1;
                    v390 = (v387 + v381 * v373 + v382 * v376) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v385 >> 4) & 1))) + (v386 * v374 + v388 * v373 + (v383 + v384) * v376) * as_f32((uint32_t)v_sitof32x4((uint128_t)v389));
                    if (!f32_lessgreater(v390, 0.0f)) {
                        v391 = 0.0f;
                    } else {
                        v391 = 1.0f / v390;
                    }
                    *(float_u *)(v366 + 60) = v391;
                    v392 = v364 + 1;
                    *(ptr_u *)v378 = (void *)this + 456;
                    *(uint8_t *)v379 = v385 | 8;
                    *(float_u *)(v366 + 76) = v391 * 0.7f;
                    v363 = v363 + 4;
                    v364 = v392;
                } while (v364 < 3);
                v2 = v389;
                goto L_b113;
            }
        }
        if (this->f0x78_32 == 2) {
            v2 = v289;
            v290 = (void *)this + 352;
            v291 = 1;
        } else {
            if ((this->f0x104_8 & 1) == 0) {
                v393 = as_f32(local_29c);
                v394 = as_f32(local_2bc);
                v395 = as_f32(local_298);
                v2 = v289;
            } else {
                v396 = v284 * v284;
                v397 = v280 * v280;
                v398 = v280 * v283;
                local_2e0 = as_u32(1.0f - (v397 + v397 + (v396 + v396)));
                v399 = v284 * v287;
                local_2dc = as_u32(v399 + v399 + (v398 + v398));
                v400 = v284 * v283 - v280 * v287;
                local_2d8 = as_u32(v400 + v400);
                sub_1419830a0(&local_258, &local_2e0, &local_190);
                v401 = as_f32(local_258);
                v402 = as_f32(local_254);
                v403 = as_f32(local_24c);
                v404 = as_f32(local_250);
                v405 = v402 * v284 - v404 * v280 + v283 * v403 + v401 * v287;
                v406 = v404 * as_f32(local_230) - v401 * as_f32(local_27c) + v280 * v403 + v402 * v287;
                v407 = v403 * as_f32(local_284) - (v402 * as_f32(local_280) + v401 * as_f32(local_230) + v404 * as_f32(local_27c));
                v408 = v401 * as_f32(local_280) - v402 * as_f32(local_230) + v284 * v403 + v404 * as_f32(local_284);
                v409 = as_f32(local_2cc ^ 0x80000000);
                v410 = as_f32(local_2c4 ^ 0x80000000);
                v411 = as_f32((uint32_t)((uint128_t)local_2b8 ^ 0x80000000));
                v412 = v410 * v408 - v411 * v406 + v405 * as_f32(local_2a4) + v409 * v407;
                if (!(v407 * as_f32(local_2a4) - (v410 * v406 + v409 * v405 + v411 * v408) >= 0.0f)) {
                    v412 = as_f32(as_u32(v412) ^ 0x80000000);
                }
                v413 = as_f32(local_2c8);
                v414 = v413 * this->f0x108_f32;
                v415 = (uint64_t)a2->f0x8_32 + 144;
                v416 = a2->f0xc_32;
                v417 = f32_max_x86(this->f0x10c_f32, 1e-5f) + v414;
                local_290 = as_u32(v414 / v417);
                local_228 = as_u32(1.0f / (v413 * v417));
                if (v415 >= v416) {
                    sub_141959b90(a2, 144);
                }
                v418 = a2->f0x8_32;
                v419 = a2->f0x10_64;
                v420 = (void *)(v418 + a2->f0x18_64);
                a2->f0x8_32 = v418 + 144;
                v421 = this->f0x190_64;
                v422 = this->f0x110_32;
                v423 = this->f0x198_64;
                v424 = this->f0x1c0_32;
                v425 = as_f32(local_2bc);
                v393 = as_f32(local_29c);
                v426 = v412 * 2.0f * as_f32(local_2e8);
                v427 = v420 + 2;
                *(uint8_t *)v427 = v3 | 1;
                *(uint32_u *)(v420 + 108) = v424;
                *(uint32_u *)(v420 + 136) = v422 ^ 0x80000000;
                v428 = v421 != 0 ? v421 : v419;
                *(uint32_u *)(v420 + 132) = v422;
                *(float_u *)(v420 + 44) = v426;
                v429 = as_f32(local_298);
                v430 = v420 + 24;
                *(uint64_u *)v430 = 0;
                *(uint16_u *)v420 = 5;
                *(uint64_u *)(v420 + 8) = v428;
                *(uint32_u *)(v420 + 140) = 0;
                *(uint64_u *)(v420 + 124) = 0;
                v431 = v423 != 0 ? v423 : v419;
                *(uint64_u *)(v420 + 16) = v431;
                *(float_u *)(v420 + 32) = v393;
                *(float_u *)(v420 + 36) = v425;
                *(float_u *)(v420 + 40) = v429;
                *(float_u *)(v420 + 48) = v393;
                *(float_u *)(v420 + 52) = v425;
                *(float_u *)(v420 + 56) = v429;
                v432 = v429 * *(float_u *)(v428 + 92);
                v433 = v429 * *(float_u *)(v431 + 88);
                v434 = v425 * *(float_u *)(v431 + 76);
                v435 = v393 * *(float_u *)(v428 + 68) + v425 * *(float_u *)(v428 + 80);
                v436 = v393 * *(float_u *)(v431 + 64);
                v437 = v425 * *(float_u *)(v431 + 72);
                v438 = v393 * *(float_u *)(v428 + 60) + v425 * *(float_u *)(v428 + 72) + v429 * *(float_u *)(v428 + 84);
                local_278 = as_u32(v393 * *(float_u *)(v428 + 64) + v425 * *(float_u *)(v428 + 76) + v429 * *(float_u *)(v428 + 88));
                v439 = v429 * *(float_u *)(v431 + 92);
                v440 = v425 * *(float_u *)(v431 + 80);
                v441 = *(uint8_t *)v427;
                v442 = as_f32(local_278) * v425;
                v443 = v393 * *(float_u *)(v431 + 68);
                v444 = v393 * *(float_u *)(v431 + 60) + v437 + v429 * *(float_u *)(v431 + 84);
                *(uint32_u *)(v420 + 92) = 0;
                v445 = as_f32(local_298);
                v446 = (v442 + v438 * v393 + (v435 + v432) * v445) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v441 >> 4) & 1))) + ((v436 + v434 + v433) * v425 + v444 * v393 + (v443 + v440 + v439) * v445) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v441 >> 5) & 1)));
                if (!f32_lessgreater(v446, 0.0f)) {
                    v447 = 0.0f;
                } else {
                    v447 = 1.0f / v446;
                }
                v448 = local_290;
                v449 = local_228;
                *(float_u *)(v420 + 60) = v447;
                *(ptr_u *)v430 = (void *)this + 456;
                *(float_u *)(v420 + 76) = v447 * 0.7f;
                sub_1419596b0(v420, v449, v448, *(uint8_t *)(this->f0x28_64 + 369), this->f0x1c4_8, /*out rax*/ &v2);
                v394 = v425;
                v395 = v445;
            }
            if ((this->f0x104_8 & 2) == 0) {
                v290 = (void *)this + 352;
                v291 = 1;
            } else {
                if ((uint64_t)a2->f0x8_32 + 144 >= a2->f0xc_32) {
                    sub_141959b90(a2, 144);
                }
                v450 = a2->f0x8_32;
                v451 = v450 + a2->f0x18_64;
                a2->f0x8_32 = v450 + 144;
                v452 = this->f0x15c_f32;
                if (!(v452 >= 0.0f)) {
                    v453 = -1.0f;
                } else {
                    v453 = 1.0f;
                }
                v454 = this->f0x190_64;
                v455 = a2->f0x10_64;
                v456 = this->f0x110_32;
                v457 = this->f0x198_64;
                *(uint32_u *)(v451 + 108) = this->f0x1c0_32;
                *(uint32_u *)(v451 + 136) = v456 ^ 0x80000000;
                v458 = (void *)(v451 + 2);
                *(uint8_t *)v458 = v3 | 1;
                *(uint32_u *)(v451 + 132) = v456;
                v459 = (void *)(v451 + 24);
                *(uint64_u *)v459 = 0;
                v460 = v454 != 0 ? v454 : v455;
                *(uint16_u *)v451 = 5;
                *(uint64_u *)(v451 + 8) = v460;
                *(uint32_u *)(v451 + 44) = 0;
                v461 = v457 != 0 ? v457 : v455;
                *(uint64_u *)(v451 + 16) = v461;
                *(uint64_u *)(v451 + 124) = 0;
                v462 = v393 * v453;
                v463 = v394 * v453;
                v464 = v395 * v453;
                *(float_u *)(v451 + 140) = v452 * v453;
                *(float_u *)(v451 + 32) = v462;
                *(float_u *)(v451 + 36) = v463;
                *(float_u *)(v451 + 40) = v464;
                *(float_u *)(v451 + 48) = v462;
                *(float_u *)(v451 + 52) = v463;
                *(float_u *)(v451 + 56) = v464;
                v465 = v464 * *(float_u *)(v461 + 88);
                v466 = v463 * *(float_u *)(v461 + 76);
                v467 = v462 * *(float_u *)(v461 + 60);
                v468 = v463 * *(float_u *)(v461 + 72);
                v469 = v462 * *(float_u *)(v460 + 60) + v463 * *(float_u *)(v460 + 72) + v464 * *(float_u *)(v460 + 84);
                v470 = v462 * *(float_u *)(v461 + 64);
                v471 = v462 * *(float_u *)(v460 + 68) + v463 * *(float_u *)(v460 + 80) + v464 * *(float_u *)(v460 + 92);
                local_278 = as_u32(v462 * *(float_u *)(v460 + 64) + v463 * *(float_u *)(v460 + 76) + v464 * *(float_u *)(v460 + 88));
                v472 = v464 * *(float_u *)(v461 + 84);
                v473 = v464 * *(float_u *)(v461 + 92);
                v474 = *(uint8_t *)v458;
                v475 = as_f32(local_278) * v463;
                v476 = v462 * *(float_u *)(v461 + 68) + v463 * *(float_u *)(v461 + 80);
                *(uint32_u *)(v451 + 92) = 0;
                v477 = (v475 + v469 * v462 + v471 * v464) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v474 >> 4) & 1))) + ((v470 + v466 + v465) * v463 + (v467 + v468 + v472) * v462 + (v476 + v473) * v464) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v474 >> 5) & 1)));
                if (!f32_lessgreater(v477, 0.0f)) {
                    v478 = 0.0f;
                } else {
                    v478 = 1.0f / v477;
                }
                *(float_u *)(v451 + 60) = v478;
                v2 = (uint64_t)this + 456;
                *(uint64_u *)v459 = v2;
                *(uint8_t *)v458 = v474 | 8;
                *(float_u *)(v451 + 76) = v478 * 0.7f;
                v290 = (void *)this + 352;
                v291 = 1;
            }
        }
        do {
        L_b93:
            if (*(uint32_u *)(v290 - 228) == 2) goto continue_b111;
            if ((this->f0x114_8 & 1) != 0) {
                v479 = as_f32(local_2c8);
                v480 = v479 * this->f0x118_f32;
                v481 = v291 == 1;
                v482 = (uint64_t)a2->f0x8_32 + 144;
                v483 = f32_max_x86(this->f0x11c_f32, 1e-5f) + v480;
                v484 = as_f32(local_140) + as_f32(local_134) + as_f32(local_224);
                v485 = as_f32(local_13c) + as_f32(local_204) + as_f32(local_2d0);
                v486 = as_f32(local_148) + as_f32(local_144) + as_f32(local_138);
                local_278 = as_u32(v480 / v483);
                v487 = v485 * v485;
                local_290 = as_u32(1.0f / (v479 * v483));
                v488 = v484 * v484;
                v489 = v484 * v486;
                v490 = *(float_u *)local_270;
                v491 = v490 * v485;
                v492 = (uint64_t)&local_248 + (v481 ? (uint64_t)24 : 12);
                v493 = v485 * v486 - v490 * v484;
                v494 = (v491 + v491 + (v489 + v489)) * *(float_u *)(v492 + 188) + (1.0f - (v487 + v487 + (v488 + v488))) * *(float_u *)(v492 + 184) + (v493 + v493) * *(float_u *)(v492 + 192);
                if (v482 >= a2->f0xc_32) {
                    sub_141959b90(a2, 144);
                }
                v495 = a2->f0x8_32;
                v496 = a2->f0x10_64;
                v497 = (void *)(v495 + a2->f0x18_64);
                a2->f0x8_32 = v495 + 144;
                v498 = this->f0x190_64;
                v499 = this->f0x198_64;
                v500 = this->f0x120_32;
                *(uint32_u *)(v497 + 108) = this->f0x1c0_32;
                *(uint32_u *)(v497 + 132) = v500;
                *(uint32_u *)(v497 + 136) = v500 ^ 0x80000000;
                v501 = v497 + 24;
                *(uint64_u *)v501 = 0;
                *(uint16_u *)v497 = 5;
                *(uint32_u *)(v497 + 140) = 0;
                *(uint64_u *)(v497 + 124) = 0;
                v502 = (uint64_t)&local_248 + (int64_t)(int32_t)v291 * 12;
                v503 = *(float_u *)(v502 + 192);
                v504 = *(float_u *)(v502 + 184);
                v505 = v502 + 188;
                v506 = *(float_u *)v505;
                v507 = v497 + 2;
                *(uint8_t *)v507 = v3 | 1;
                v508 = v498 != 0 ? v498 : v496;
                *(uint64_u *)(v497 + 8) = v508;
                v509 = v499 != 0 ? v499 : v496;
                *(uint64_u *)(v497 + 16) = v509;
                *(float_u *)(v497 + 44) = as_f32((uint32_t)v_sitof32x4((uint128_t)(v481 ? (uint32_t)0xffffffff : 1))) * v494 * as_f32(local_2e8);
                *(float_u *)(v497 + 32) = v504;
                *(float_u *)(v497 + 36) = v506;
                *(float_u *)(v497 + 40) = v503;
                *(float_u *)(v497 + 48) = v504;
                *(float_u *)(v497 + 52) = v506;
                *(float_u *)(v497 + 56) = v503;
                v510 = v504 * *(float_u *)(v508 + 60) + v506 * *(float_u *)(v508 + 72) + v503 * *(float_u *)(v508 + 84);
                v511 = v503 * *(float_u *)(v509 + 84);
                v512 = v504 * *(float_u *)(v508 + 64) + v506 * *(float_u *)(v508 + 76) + v503 * *(float_u *)(v508 + 88);
                v513 = v503 * *(float_u *)(v509 + 88);
                v514 = v504 * *(float_u *)(v508 + 68) + v506 * *(float_u *)(v508 + 80) + v503 * *(float_u *)(v508 + 92);
                v515 = v503 * *(float_u *)(v509 + 92);
                v516 = *(uint8_t *)v507;
                v517 = v506 * *(float_u *)(v509 + 72);
                v518 = v506 * *(float_u *)(v509 + 76);
                v519 = v504 * *(float_u *)(v509 + 64);
                v520 = v504 * *(float_u *)(v509 + 60);
                v521 = v504 * *(float_u *)(v509 + 68) + v506 * *(float_u *)(v509 + 80);
                *(uint32_u *)(v497 + 92) = 0;
                v522 = (*(float_u *)v505 * v512 + v504 * v510 + v503 * v514) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v516 >> 4) & 1))) + (*(float_u *)v505 * (v519 + v518 + v513) + v504 * (v520 + v517 + v511) + v503 * (v521 + v515)) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v516 >> 5) & 1)));
                if (!f32_lessgreater(v522, 0.0f)) {
                    v523 = 0.0f;
                } else {
                    v523 = 1.0f / v522;
                }
                v524 = local_278;
                v525 = local_290;
                *(float_u *)(v497 + 60) = v523;
                *(float_u *)(v497 + 76) = v523 * 0.7f;
                sub_1419596b0(v497, v525, v524, *(uint8_t *)(this->f0x28_64 + 369), this->f0x1c4_8);
                v2 = (uint64_t)this + 456;
                *(uint64_u *)v501 = v2;
            }
            if ((this->f0x114_8 & 2) == 0) goto continue_b111;
            if ((uint64_t)a2->f0x8_32 + 144 >= a2->f0xc_32) {
                sub_141959b90(a2, 144);
            }
            v526 = a2->f0x8_32;
            v527 = v526 + a2->f0x18_64;
            a2->f0x8_32 = v526 + 144;
            v528 = *(float_u *)v290;
            if (!(v528 >= 0.0f)) {
                v529 = -1.0f;
            } else {
                v529 = 1.0f;
            }
            v530 = a2->f0x10_64;
            v531 = this->f0x120_32;
            v532 = this->f0x198_64;
            v533 = this->f0x1c0_32;
            v534 = (uint64_t)&local_248 + (int64_t)(int32_t)v291 * 12;
            v535 = v534 + 104;
            v536 = v529 * *(float_u *)v535;
            v537 = v534 + 96;
            v538 = v529 * *(float_u *)v537;
            v539 = v534 + 100;
            v540 = v529 * *(float_u *)v539;
            v541 = v529 * *(float_u *)v535;
            v542 = v529 * *(float_u *)v539;
            v543 = v529 * *(float_u *)v537;
            v544 = this->f0x190_64;
            v545 = (void *)(v527 + 2);
            *(uint8_t *)v545 = v3 | 1;
            *(uint32_u *)(v527 + 108) = v533;
            *(float_u *)(v527 + 140) = v529 * v528;
            *(uint32_u *)(v527 + 136) = v531 ^ 0x80000000;
            v546 = v544 != 0 ? v544 : v530;
            *(uint32_u *)(v527 + 132) = v531;
            v547 = (void *)(v527 + 24);
            *(uint64_u *)v547 = 0;
            *(uint16_u *)v527 = 5;
            *(uint64_u *)(v527 + 8) = v546;
            *(uint32_u *)(v527 + 44) = 0;
            *(uint64_u *)(v527 + 124) = 0;
            v548 = v532 != 0 ? v532 : v530;
            local_290 = as_u32(v543);
            *(uint64_u *)(v527 + 16) = v548;
            *(float_u *)(v527 + 32) = v538;
            *(float_u *)(v527 + 36) = v540;
            *(float_u *)(v527 + 40) = v541;
            *(float_u *)(v527 + 48) = v543;
            *(float_u *)(v527 + 52) = v542;
            *(float_u *)(v527 + 56) = v536;
            v549 = v541 * *(float_u *)(v546 + 92);
            v550 = v542 * *(float_u *)(v548 + 72);
            v551 = v538 * *(float_u *)(v546 + 68) + v540 * *(float_u *)(v546 + 80);
            v552 = v536 * *(float_u *)(v548 + 88);
            v553 = v538 * *(float_u *)(v546 + 60) + v540 * *(float_u *)(v546 + 72) + v541 * *(float_u *)(v546 + 84);
            local_278 = as_u32(v538 * *(float_u *)(v546 + 64) + v540 * *(float_u *)(v546 + 76) + v541 * *(float_u *)(v546 + 88));
            v554 = v536 * *(float_u *)(v548 + 84);
            v555 = v536 * *(float_u *)(v548 + 92);
            v556 = *(uint8_t *)v545;
            v557 = v543 * *(float_u *)(v548 + 68);
            v558 = v542 * *(float_u *)(v548 + 80);
            v559 = v543 * *(float_u *)(v548 + 60) + v550;
            v560 = as_f32(local_278) * v540;
            v561 = v543 * *(float_u *)(v548 + 64) + v542 * *(float_u *)(v548 + 76) + v552;
            *(uint32_u *)(v527 + 92) = 0;
            v562 = (v560 + v553 * v538 + (v551 + v549) * v541) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v556 >> 4) & 1))) + (v561 * v542 + (v559 + v554) * as_f32(local_290) + (v557 + v558 + v555) * v536) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v556 >> 5) & 1)));
            if (!f32_lessgreater(v562, 0.0f)) {
                v563 = 0.0f;
            } else {
                v563 = 1.0f / v562;
            }
            *(float_u *)(v527 + 60) = v563;
            v2 = (uint64_t)this + 456;
            *(uint64_u *)v547 = v2;
            *(uint8_t *)v545 = v556 | 8;
            *(float_u *)(v527 + 76) = v563 * 0.7f;
        continue_b111:
            v564 = v291 + 1;
            v290 = v290 + 4;
            v291 = v564;
        } while (v291 < 3);
    }
L_b113:
    if (f32_lessgreater(0.0f, this->f0x168_f32)) {
        if ((uint64_t)a2->f0x8_32 + 144 >= a2->f0xc_32) {
            sub_141959b90(a2, 144);
        }
        v565 = a2->f0x8_32;
        v566 = a2->f0x10_64;
        v567 = v565 + a2->f0x18_64;
        v568 = as_f32(local_2b8);
        v569 = as_f32(local_2b4);
        v570 = as_f32(local_2c4);
        v571 = v568 * as_f32(local_2cc);
        a2->f0x8_32 = v565 + 144;
        v572 = v570 * as_f32(local_2cc);
        v573 = this->f0x190_64;
        v574 = this->f0x198_64;
        v575 = v568 * v568;
        v576 = v570 * v570;
        v577 = v573 != 0 ? v573 : v566;
        v578 = v574 != 0 ? v574 : v566;
        v579 = v568 * as_f32(local_2a4);
        v580 = as_f32(local_248);
        v581 = v580 * as_f32(local_2a8);
        v582 = 1.0f - (v576 + v576 + (v575 + v575));
        v583 = v571 - v570 * as_f32(local_2a4);
        v584 = v572 + v572 + (v579 + v579);
        v585 = v580 * v580;
        v586 = v569 * v569;
        v587 = v583 + v583;
        v588 = as_f32(local_2ac);
        v589 = v588 * v569;
        v590 = v569 * as_f32(local_2a8) - v588 * v580;
        v591 = this->f0x168_f32;
        v592 = (1.0f - (v585 + v585 + (v586 + v586))) * v591;
        *(uint32_u *)(v567 + 108) = this->f0x1c0_32;
        v593 = (void *)(v567 + 24);
        *(uint64_u *)v593 = 0;
        *(uint16_u *)v567 = 5;
        v594 = (void *)(v567 + 2);
        *(uint8_t *)v594 = (uint8_t)v4 | 1;
        *(uint64_u *)(v567 + 8) = v577;
        *(uint64_u *)(v567 + 16) = v578;
        *(uint32_u *)(v567 + 140) = 0;
        *(uint32_u *)(v567 + 44) = 0;
        *(uint64_u *)(v567 + 124) = 0;
        *(uint32_u *)(v567 + 136) = 0xff7fffff;
        *(uint32_u *)(v567 + 132) = 0x7f7fffff;
        v595 = (v590 + v590) * v591;
        v596 = (v581 + v581 + (v589 + v589)) * v591;
        local_2b4 = as_u32(v595);
        *(float_u *)(v567 + 32) = v592;
        *(float_u *)(v567 + 36) = v596;
        *(float_u *)(v567 + 40) = v595;
        *(float_u *)(v567 + 48) = v582;
        *(float_u *)(v567 + 52) = v584;
        *(float_u *)(v567 + 56) = v587;
        v597 = *(uint8_t *)v594;
        v598 = v595 * *(float_u *)(v577 + 84);
        v599 = v582 * *(float_u *)(v578 + 64) + v584 * *(float_u *)(v578 + 76);
        v600 = v582 * *(float_u *)(v578 + 60);
        v601 = v592 * *(float_u *)(v577 + 60) + v596 * *(float_u *)(v577 + 72);
        v602 = v595 * *(float_u *)(v577 + 92);
        v603 = v587 * *(float_u *)(v578 + 88);
        v604 = v592 * *(float_u *)(v577 + 68) + v596 * *(float_u *)(v577 + 80);
        *(float_u *)local_270 = v592 * *(float_u *)(v577 + 64) + v596 * *(float_u *)(v577 + 76) + v595 * *(float_u *)(v577 + 88);
        v605 = v582 * *(float_u *)(v578 + 68);
        v606 = v584 * *(float_u *)(v578 + 80);
        v607 = *(float_u *)local_270 * v596 + (v601 + v598) * v592 + (v604 + v602) * as_f32(local_2b4);
        v608 = v587 * *(float_u *)(v578 + 92);
        v609 = v600 + v584 * *(float_u *)(v578 + 72) + v587 * *(float_u *)(v578 + 84);
        *(uint32_u *)(v567 + 92) = 0;
        v610 = v607 * as_f32((uint32_t)v_sitof32x4((uint128_t)((v597 >> 4) & 1))) + ((v599 + v603) * v584 + v609 * v582 + (v605 + v606 + v608) * v587) * as_f32((uint32_t)v_sitof32x4((uint128_t)((v597 >> 5) & 1)));
        if (!f32_lessgreater(v610, 0.0f)) {
            v611 = 0.0f;
        } else {
            v611 = 1.0f / v610;
        }
        *(float_u *)(v567 + 60) = v611;
        v2 = (uint64_t)this + 456;
        *(uint64_u *)v593 = v2;
        *(float_u *)(v567 + 76) = v611 * 0.7f;
    }
    v612 = as_f32(local_2a0);
    if (!(as_f32(as_u32(v612) & 0x7fffffff) >= 0.0001f)) {
        v612 = 0.0f;
    }
    v613 = as_f32(local_288);
    if (!(as_f32(as_u32(v613) & 0x7fffffff) >= 0.0001f)) {
        v613 = 0.0f;
    }
    v614 = as_f32(local_244);
    if (!(as_f32(as_u32(v614) & 0x7fffffff) >= 0.0001f)) {
        v614 = 0.0f;
    }
    v615 = as_f32(local_220);
    if (!(as_f32(as_u32(v615) & 0x7fffffff) >= 0.0001f)) {
        v615 = 0.0f;
    }
    if (v615 >= 0.0f) {
        v616 = 0;
    } else {
        v612 = as_f32(as_u32(v612) ^ 0x80000000);
        v613 = as_f32(as_u32(v613) ^ 0x80000000);
        v614 = as_f32(as_u32(v614) ^ 0x80000000);
        v615 = as_f32(as_u32(v615) ^ 0x80000000);
        v616 = 1;
    }
    v617 = this->f0x189_8;
    v618 = 1.0f / f32_sqrt(v613 * v613 + v612 * v612 + v614 * v614 + v615 * v615);
    v619 = v618 * v613;
    v620 = v618 * v612;
    v621 = v618 * v615;
    v622 = v619 * 2.0f;
    v623 = v620 * 2.0f;
    v624 = v618 * v614;
    v625 = v624 * 2.0f;
    v626 = v623 * v624 - v622 * v621;
    local_1a4 = as_u32(v620);
    local_1a0 = as_u32(v619);
    local_19c = as_u32(v624);
    v627 = v625 * v621 + v623 * v619;
    local_198 = as_u32(v621);
    local_2d0 = as_u32(v626);
    v628 = 1.0f - (v625 * v624 + v622 * v619);
    local_2b4 = as_u32(v628);
    if (v617 < 2) {
        if (v617 != 1) {
            v629 = as_f32(local_2bc);
        } else {
            if (this->f0x78_32 != 2) {
                v630 = as_f32(local_2e8);
            } else {
                if (v616 == 0) {
                    v631 = (uint64_t)&local_15c;
                } else {
                    v632 = local_2cc;
                    v633 = local_2c4;
                    local_250 = local_2b8 ^ 0x80000000;
                    v634 = local_2a4;
                    local_258 = v632 ^ 0x80000000;
                    local_24c = v634 ^ 0x80000000;
                    local_254 = v633 ^ 0x80000000;
                    v631 = (uint64_t)&local_258;
                }
                v635 = (struct s_14197e050_34 *)sub_141982fc0(&local_2e0, &local_124, v631);
                v630 = as_f32(local_2e8);
                v636 = v635->f0x4_32;
                *(uint32_u *)local_270 = v635->f0x0_32;
                local_268 = v635->f0x8_32;
                v637 = this->f0x1bc_32;
                *(uint32_u *)&local_270[4] = v636;
                sub_141983350(this, a2, 0, local_270, v620 * -2.0f * v630, v637, 0, 0x3c23d70a, 0);
            }
            v629 = as_f32(local_2bc);
            v638 = as_f32(local_298);
            v639 = as_f32(local_29c);
            if (this->f0x7c_32 == 2) {
                v640 = as_f32(local_23c);
                v641 = as_f32(local_294);
                v642 = as_f32(local_240);
                local_2e0 = as_u32(v640 * v629 - v641 * v638);
                local_2dc = as_u32(v642 * v638 - v640 * v639);
                v643 = this->f0x1bc_32;
                local_2d8 = as_u32(v641 * v639 - v642 * v629);
                sub_141983350(this, a2, 0, &local_2e0, (uint32_t)(insert128(0x3f800000, as_u32(v626 * v630), 0, 32) ^ 0x80000000), v643, 0, 0x3c23d70a, 0);
            }
            if (this->f0x80_32 != 2) {
                v628 = as_f32(local_2b4);
            } else {
                v644 = as_f32(local_2c0);
                v645 = as_f32(local_22c);
                v646 = as_f32(local_238);
                local_2e0 = as_u32(v644 * v629 - v645 * v638);
                local_2dc = as_u32(v646 * v638 - v644 * v639);
                v647 = this->f0x1bc_32;
                local_2d8 = as_u32(v645 * v639 - v646 * v629);
                sub_141983350(this, a2, 0, &local_2e0, (uint32_t)(insert128(0x3f800000, as_u32(v627 * v630), 0, 32) ^ 0x80000000), v647, 0, 0x3c23d70a, 0);
                v628 = as_f32(local_2b4);
            }
        }
    } else {
        if (v616 == 0) {
            v648 = (uint64_t)&local_15c;
        } else {
            v649 = local_2cc;
            v650 = local_2c4;
            local_2d8 = local_2b8 ^ 0x80000000;
            v651 = local_2a4;
            local_2e0 = v649 ^ 0x80000000;
            local_2d4 = v651 ^ 0x80000000;
            local_2dc = v650 ^ 0x80000000;
            v648 = (uint64_t)&local_2e0;
        }
        sub_141982d00(local_110, &local_124, v648);
        v652 = this->f0x189_8;
        v653 = as_f32(local_2e8);
        if (this->f0x78_32 != 2) {
            v654 = v652;
        } else {
            v655 = v652 - 1;
            sub_141983350(this, a2, 0, local_110, v620 * -2.0f * v653, this->f0x1bc_32, 0, 0x3c23d70a, v655);
            v654 = v655;
        }
        if (this->f0x7c_32 == 2) {
            v656 = v654 - 1;
            sub_141983350(this, a2, 0, local_104, v619 * -2.0f * v653, this->f0x1bc_32, 0, 0x3c23d70a, v656);
            v654 = v656;
        }
        if (this->f0x80_32 == 2) {
            sub_141983350(this, a2, 0, local_f8, v624 * -2.0f * v653, this->f0x1bc_32, 0, 0x3c23d70a, (uint8_t)(v654 - 1));
        }
        v629 = as_f32(local_2bc);
        v628 = as_f32(local_2b4);
    }
    if (this->f0x18b_8 != 0) {
        sub_1419831b0(&local_1a4, &local_258, &local_168);
        v657 = local_1ac;
        local_260 = local_1a8;
        local_25c = local_1b0;
        local_234 = v657;
    }
    v658 = as_f32(local_24c);
    if (this->f0x7c_32 != 1) {
        v659 = v658;
        v660 = local_2c8;
    } else {
        v661 = this->f0x80_32;
        if (v661 != 2) {
            if (v661 != 0) {
                v659 = v658;
                v660 = local_2c8;
            } else {
                v662 = this->f0x178_f32;
                v663 = as_f32(local_29c);
                v664 = as_f32(local_298);
                v665 = as_f32(as_u32(v626) ^ 0x80000000) / (f32_sqrt(v628 * v628 + v627 * v627) + 1.0f);
                *(float_u *)local_270 = v665;
                if (v665 >= 0.05001f - v662) {
                    v660 = local_2c8;
                    v666 = as_f32(local_2e8);
                } else {
                    v667 = as_f32(local_23c);
                    v668 = as_f32(local_294);
                    v660 = local_2c8;
                    v669 = as_f32(local_240);
                    local_2e0 = (uint128_t)as_u32(v668 * v664 - v667 * v629) ^ 0x80000000;
                    v666 = as_f32(local_2e8);
                    local_2dc = (uint128_t)as_u32(v667 * v663 - v669 * v664) ^ 0x80000000;
                    v670 = this->f0x1bc_32;
                    local_2d8 = (uint128_t)as_u32(v669 * v629 - v668 * v663) ^ 0x80000000;
                    sub_141983350(this, a2, 1, &local_2e0, as_u32((as_f32(as_u32(v662) ^ 0x80000000) - v665) * v666) ^ 0x80000000, v670, (void *)this + 148, v660, 0);
                    v665 = *(float_u *)local_270;
                }
                v671 = this->f0x178_f32;
                if (!(v665 > v671 - 0.05001f)) {
                    v626 = as_f32(local_2d0);
                    v659 = as_f32(local_24c);
                } else {
                    v672 = as_f32(local_294);
                    v673 = as_f32(local_23c);
                    local_2e0 = as_u32(v672 * v664 - v673 * v629);
                    v674 = as_f32(local_240);
                    local_2dc = as_u32(v673 * v663 - v674 * v664);
                    v675 = this->f0x1bc_32;
                    local_2d8 = as_u32(v674 * v629 - v672 * v663);
                    sub_141983350(this, a2, 1, &local_2e0, (v671 - v665) * v666, v675, (void *)this + 148, v660, 0);
                    v626 = as_f32(local_2d0);
                    v659 = as_f32(local_24c);
                }
            }
        } else {
            v676 = this->f0x170_f32;
            v677 = as_f32(local_2e8);
            v660 = local_2c8;
            v678 = as_f32(local_254) / (v658 + 1.0f);
            *(float_u *)local_270 = v678;
            if (v678 >= 0.025005f - v676) {
                v679 = v678;
            } else {
                v680 = local_22c;
                v681 = (uint128_t)as_u32(v676) ^ 0x80000000;
                local_2e0 = local_238 ^ 0x80000000;
                local_2d8 = local_2c0 ^ 0x80000000;
                v682 = this->f0x1bc_32;
                local_2dc = v680 ^ 0x80000000;
                sub_141983350(this, a2, 1, &local_2e0, (uint32_t)(insert128(v681, as_u32((as_f32((uint32_t)v681) - v678) * v677), 0, 32) ^ 0x80000000), v682, (void *)this + 148, v660, 0);
                v679 = *(float_u *)local_270;
            }
            v683 = this->f0x170_f32;
            if (!(v679 > v683 - 0.025005f)) {
                v659 = as_f32(local_24c);
            } else {
                sub_141983350(this, a2, 1, &local_1dc, (v683 - v679) * v677, this->f0x1bc_32, (void *)this + 148, v660, 0);
                v659 = as_f32(local_24c);
            }
        }
    }
    v684 = as_f32(local_250);
    if (this->f0x80_32 != 1) {
        v685 = 0.025005f;
    } else {
        v686 = this->f0x7c_32;
        if (v686 != 2) {
            if (v686 != 0) {
                v685 = 0.025005f;
            } else {
                v687 = as_f32(local_2b4);
                v688 = this->f0x17c_f32;
                v689 = as_f32(local_29c);
                v690 = as_f32(local_2e8);
                v691 = as_f32(local_298);
                v692 = v627 / (f32_sqrt(v687 * v687 + v626 * v626) + 1.0f);
                if (!(v692 >= 0.05001f - v688)) {
                    v693 = as_f32(local_22c);
                    v694 = as_f32(local_2c0);
                    v695 = (uint128_t)as_u32(v688) ^ 0x80000000;
                    local_2e0 = as_u32(v693 * v691 - v694 * v629);
                    v696 = as_f32(local_238);
                    local_2dc = as_u32(v694 * v689 - v696 * v691);
                    v697 = this->f0x1bc_32;
                    local_2d8 = as_u32(v696 * v629 - v693 * v689);
                    sub_141983350(this, a2, 1, &local_2e0, (uint32_t)(insert128(v695, as_u32((as_f32((uint32_t)v695) - v692) * v690), 0, 32) ^ 0x80000000), v697, (void *)this + 164, v660, 0);
                }
                v698 = this->f0x17c_f32;
                if (v692 > v698 - 0.05001f) {
                    v699 = as_f32(local_2c0);
                    v700 = as_f32(local_22c);
                    v701 = as_f32(local_238);
                    local_2e0 = (uint128_t)as_u32(v700 * v691 - v699 * v629) ^ 0x80000000;
                    v702 = this->f0x1bc_32;
                    local_2dc = (uint128_t)as_u32(v699 * v689 - v701 * v691) ^ 0x80000000;
                    local_2d8 = (uint128_t)as_u32(v701 * v629 - v700 * v689) ^ 0x80000000;
                    sub_141983350(this, a2, 1, &local_2e0, (v698 - v692) * v690, v702, (void *)this + 164, v660, 0);
                }
                v684 = as_f32(local_250);
                v685 = 0.025005f;
            }
        } else {
            v703 = this->f0x174_f32;
            v704 = as_f32(local_2e8);
            v705 = v684 / (v659 + 1.0f);
            if (!(v705 >= 0.025005f - v703)) {
                v706 = local_294;
                v707 = (uint128_t)as_u32(v703) ^ 0x80000000;
                local_2e0 = local_240 ^ 0x80000000;
                local_2d8 = local_23c ^ 0x80000000;
                v708 = this->f0x1bc_32;
                local_2dc = v706 ^ 0x80000000;
                sub_141983350(this, a2, 1, &local_2e0, (uint32_t)(insert128(v707, as_u32((as_f32((uint32_t)v707) - v705) * v704), 0, 32) ^ 0x80000000), v708, (void *)this + 164, v660, 0);
            }
            v709 = this->f0x174_f32;
            if (!(v705 > v709 - 0.025005f)) {
                v685 = 0.025005f;
            } else {
                sub_141983350(this, a2, 1, &local_1d0, (v709 - v705) * v704, this->f0x1bc_32, (void *)this + 164, v660, 0);
                v685 = 0.025005f;
            }
        }
    }
    if (this->f0x7c_32 != 1) {
        v710 = local_2c8;
        v711 = local_2e8;
    } else if (this->f0x80_32 != 1) {
        v710 = local_2c8;
        v711 = local_2e8;
    } else {
        v712 = as_f32(local_254);
        v713 = v684 * v684;
        v714 = v712 * v712;
        v715 = v713 + v714;
        if (!f32_lessgreater(v715, 0.0f)) {
            v710 = local_2c8;
            v711 = local_2e8;
        } else {
            v716 = this->f0x174_f32;
            v717 = this->f0x170_f32;
            v718 = 1.0f / v715;
            v719 = v714 * v718;
            v720 = v713 * v718;
            v721 = v716 * v717 / (v719 * v716 + v720 * v717);
            v722 = f32_sqrt(v715) * (1.0f / (as_f32(local_24c) + 1.0f));
            if (!(v722 > v721 - v685)) {
                v710 = local_2c8;
                v711 = local_2e8;
            } else {
                v723 = this->f0x98_f32;
                v724 = this->f0xa8_f32;
                v725 = v719 * v724 + v720 * v723;
                local_2dc = as_u32(v725);
                if (f32_lessgreater(v725, 0.0f)) {
                    local_2dc = as_u32(v724 * v723 / v725);
                }
                v726 = this->f0x9c_f32;
                v727 = this->f0xac_f32;
                v728 = v719 * v727 + v720 * v726;
                local_2d8 = as_u32(v728);
                if (f32_lessgreater(v728, 0.0f)) {
                    local_2d8 = as_u32(v727 * v726 / v728);
                }
                v729 = this->f0xa0_f32;
                v730 = this->f0xb0_f32;
                v731 = v719 * v730 + v720 * v729;
                local_2d4 = as_u32(v731);
                if (f32_lessgreater(v731, 0.0f)) {
                    local_2d4 = as_u32(v730 * v729 / v731);
                }
                v732 = v712 * as_f32(local_238) + v684 * as_f32(local_240);
                v733 = v712 * as_f32(local_22c) + v684 * as_f32(local_294);
                v734 = v712 * as_f32(local_2c0) + v684 * as_f32(local_23c);
                v735 = v733 * v733 + v732 * v732 + v734 * v734;
                if (!(v735 > 0.0f)) {
                    *(uint64_u *)local_270 = 0;
                    local_268 = 0;
                } else {
                    v736 = 1.0f / f32_sqrt(v735);
                    *(float_u *)local_270 = v736 * v732;
                    *(float_u *)&local_270[4] = v736 * v733;
                    local_268 = as_u32(v736 * v734);
                }
                v737 = as_f32(local_2e8);
                v710 = local_2c8;
                sub_141983350(this, a2, 1, local_270, (v721 - v722) * v737, this->f0x1bc_32, &local_2e0, v710, 0);
                v711 = (uint128_t)as_u32(v737);
            }
        }
    }
    if (this->f0x78_32 == 1) {
        v738 = this->f0x180_f32;
        v739 = as_f32(local_168) / (as_f32(local_15c) + 1.0f);
        if (!(v739 >= v738 + v685)) {
            local_2e0 = local_29c ^ 0x80000000;
            local_2d8 = local_298 ^ 0x80000000;
            v740 = this->f0x1bc_32;
            local_2dc = as_u32(v629) ^ 0x80000000;
            sub_141983350(this, a2, 1, &local_2e0, (uint32_t)((uint128_t)as_u32((v738 - v739) * as_f32((uint32_t)v711)) ^ 0x80000000), v740, (void *)this + 196, v710, 0);
        }
        v741 = this->f0x184_f32;
        if (v739 > v741 - v685) {
            sub_141983350(this, a2, 1, &local_190, (v741 - v739) * as_f32((uint32_t)v711), this->f0x1bc_32, (void *)this + 180, v710, 0);
        }
    }
    v742 = this->f0x18a_8;
    if (v742 == 0) {
        v743 = as_f32(local_260);
    } else if (v742 != 3 || this->f0x1c5_8 == 0) {
        if (this->f0x6c_32 != 1) {
            v744 = 0;
            v745 = 0.0f;
            v746 = 0.0f;
        } else {
            v747 = as_f32(local_25c);
            v744 = (uint128_t)as_u32(as_f32(local_1e8) * v747);
            v745 = as_f32(local_1e4) * v747;
            v746 = as_f32(local_28c) * v747;
        }
        if (this->f0x70_32 == 1) {
            v748 = as_f32(local_234);
            v744 = insert128(v744, as_u32(as_f32((uint32_t)v744) + v748 * as_f32(local_238)), 0, 32);
            v745 = v745 + v748 * as_f32(local_22c);
            v746 = v746 + v748 * as_f32(local_2c0);
        }
        v743 = as_f32(local_260);
        if (this->f0x74_32 == 1) {
            v744 = insert128(v744, as_u32(as_f32((uint32_t)v744) + v743 * as_f32(local_240)), 0, 32);
            v746 = v746 + v743 * as_f32(local_23c);
            v745 = v745 + v743 * as_f32(local_294);
        }
        v749 = f32_sqrt(as_f32((uint32_t)v744) * as_f32((uint32_t)v744) + v745 * v745 + v746 * v746);
        v750 = v749 - this->f0x84_f32;
        if (v750 > -0.01f && v749 > 0.0f) {
            v751 = 1.0f / v749;
            v752 = this->f0x1b8_32;
            local_2e0 = as_u32(as_f32((uint32_t)v744) * v751);
            local_2dc = as_u32(v745 * v751);
            local_2d8 = as_u32(v746 * v751);
            sub_141983760(this, a2, 1, &local_1f8, &local_218, &local_2e0, (uint32_t)(insert128(v744, as_u32(v750 * as_f32((uint32_t)v711)), 0, 32) ^ 0x80000000), v752, (void *)this + 132, v710, 0);
        }
    } else {
        v753 = as_f32(local_234);
        v743 = as_f32(local_260);
        v754 = as_f32(local_1e8) * as_f32(local_25c) + v753 * as_f32(local_238) + v743 * as_f32(local_240);
        v755 = as_f32(local_1e4) * as_f32(local_25c) + v753 * as_f32(local_22c) + v743 * as_f32(local_294);
        v756 = as_f32(local_28c) * as_f32(local_25c) + v753 * as_f32(local_2c0) + v743 * as_f32(local_23c);
        v757 = f32_sqrt(v755 * v755 + v754 * v754 + v756 * v756);
        v758 = v757 - this->f0x84_f32;
        if (v758 > -0.01f && v757 > 0.0f) {
            v759 = 1.0f / v757;
            *(float_u *)local_270 = v759 * v754;
            v760 = this->f0x1b8_32;
            *(float_u *)&local_270[4] = v759 * v755;
            local_268 = as_u32(v759 * v756);
            sub_141983760(this, a2, 1, &local_1f8, &local_218, local_270, (uint32_t)((uint128_t)as_u32(v758 * as_f32((uint32_t)v711)) ^ 0x80000000), v760, (void *)this + 132, v710, 0);
            sub_141972db0(local_270, &local_258, &local_2e0);
            sub_141983760(this, a2, 0, &local_1f8, &local_218, &local_258, (uint32_t)((uint128_t)as_u32((as_f32(local_254) * v755 + as_f32(local_258) * v754 + as_f32(local_250) * v756) * as_f32((uint32_t)v711)) ^ 0x80000000), this->f0x1b8_32, (void *)this + 132, v710, 0);
            sub_141983760(this, a2, 0, &local_1f8, &local_218, &local_2e0, (uint32_t)((uint128_t)as_u32((as_f32(local_2dc) * v755 + as_f32(local_2e0) * v754 + as_f32(local_2d8) * v756) * as_f32((uint32_t)v711)) ^ 0x80000000), this->f0x1b8_32, (void *)this + 132, v710, 0);
        }
    }
    v761 = this->f0x188_8;
    if (v761 == 3) {
        v762 = as_f32(local_25c);
        v763 = as_f32(local_234);
        if (v762 * v762 + v763 * v763 + v743 * v743 > 1.1920929e-7f) {
            v764 = as_f32(local_1e8) * v762 + v763 * as_f32(local_238) + v743 * as_f32(local_240);
            v765 = as_f32(local_1e4) * v762 + v763 * as_f32(local_22c) + v743 * as_f32(local_294);
            v766 = as_f32(local_28c) * v762 + v763 * as_f32(local_2c0) + v743 * as_f32(local_23c);
            local_28c = as_u32(v766);
            v767 = v765 * v765 + v764 * v764 + v766 * v766;
            if (!(v767 > 0.0f)) {
                local_214 = 0;
                local_210 = 0;
                v768 = 0.0f;
                v769 = 0.0f;
                v770 = 0.0f;
            } else {
                v771 = 1.0f / f32_sqrt(v767);
                v769 = v765 * v771;
                v770 = v766 * v771;
                local_214 = as_u32(v769);
                local_210 = as_u32(v770);
                v768 = v764 * v771;
            }
            local_218 = as_u32(v768);
            sub_141972db0(&local_218, &local_2e0, &local_258);
            v772 = as_f32(local_28c);
            sub_141983760(this, a2, 0, &local_1f8, &local_1c0, &local_218, as_u32((v769 * v765 + v768 * v764 + v770 * v772) * as_f32((uint32_t)v711)) ^ 0x80000000, this->f0x1b8_32, 0, 0x3c23d70a, 2);
            sub_141983760(this, a2, 0, &local_1f8, &local_1c0, &local_2e0, (uint32_t)((uint128_t)as_u32((as_f32(local_2dc) * v765 + as_f32(local_2e0) * v764 + as_f32(local_2d8) * v772) * as_f32((uint32_t)v711)) ^ 0x80000000), this->f0x1b8_32, 0, 0x3c23d70a, 1);
            sub_141983760(this, a2, 0, &local_1f8, &local_1c0, &local_258, (uint32_t)((uint128_t)as_u32((as_f32(local_254) * v765 + as_f32(local_258) * v764 + as_f32(local_250) * v772) * as_f32((uint32_t)v711)) ^ 0x80000000), this->f0x1b8_32, 0, 0x3c23d70a, 0);
            return 0;
        }
    }
    v773 = (uint64_t)&local_1b0;
    v774 = 0;
    v775 = v761;
    for (;;) {
        if (*(uint32_u *)((void *)this - (uint64_t)&local_1b0 + v773 + 108) == 2) {
            v776 = v775 - 1;
            sub_141983760(this, a2, 0, &local_1f8, &local_1c0, (void *)&local_1e8 + (int64_t)v774 * 12, (uint32_t)(insert128(v711, as_u32(as_f32((uint32_t)v711) * *(float_u *)v773), 0, 32) ^ 0x80000000), this->f0x1b8_32, 0, 0x3c23d70a, v776);
            v775 = v776;
        }
        v777 = v774 + 1;
        if (v777 >= 3) {
            return 0;
        }
        v773 = v773 + 4;
        v774 = v777;
    }
}
