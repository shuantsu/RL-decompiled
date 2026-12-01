/* sub_1411401c0 @ 0x1411401c0
 * source (likely, from 3 reporter calls): v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, v:\devel\projects\oodle2\core\newlz_vtable.h:148
 * contains code of (likely; no name: none is this function's alone): oo2::newlz_scratchblock::extend (v:\devel\projects\oodle2\core\newlz_vtable.h:148, in 3 functions), oo2::vector_storage_a<struct oo2::newlzhc_encoder_parse>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, in 7 functions)
 * 13870 bytes, 571 blocks, 3523 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa4e0, unwind sub_1419fa500, unwind sub_1419fa520
 * calls:
 *   0x14114026e (indirect)
 *   0x141140359 sub_14112e4a0
 *   0x1411403ad sub_14112e4a0
 *   0x141140413 sub_14112e4a0
 *   0x141140460 sub_14112e4a0
 *   0x1411404e5 sub_14112e4a0
 *   0x141140641 sub_14113fc80
 *   0x14114068a memcpy (import)
 *   0x14114072c sub_14113fc80
 *   0x141140812 sub_14113fc80
 *   0x141140858 memcpy (import)
 *   0x141140872 memcpy (import)
 *   0x1411408cb memset (import)
 *   0x1411408e7 sub_14112e4a0
 *   0x141140934 sub_1411460c0
 *   0x141140940 sub_141146320
 *   0x14114095a sub_141145c80
 *   0x141141331 sub_14112e580
 *   0x1411414ee sub_14112e580
 *   0x141141a91 sub_14112e580
 *   0x141141b00 sub_14113ef80
 *   0x141141b53 sub_14113eec0
 *   0x141141ba0 sub_14113eec0
 *   0x141141e43 sub_14113ef80
 *   0x141141e8c sub_14113eec0
 *   0x141141ed0 sub_14113eec0
 *   0x141142149 sub_14112e580
 *   0x1411421c8 sub_141145aa0
 *   0x1411421fa sub_14113ef80
 *   0x14114224f sub_14113eec0
 *   0x141142340 sub_14113f020
 *   0x141142659 sub_14113f020
 *   0x141142925 sub_14112e580
 *   0x1411429a5 sub_141145aa0
 *   0x1411429e0 sub_14113ef80
 *   0x1411432e0 sub_141123040
 *   0x1411433ce sub_141123040
 *   0x141143485 sub_14113f0c0
 *   0x14114349a sub_141146740
 *   0x1411434b3 sub_141147280
 *   0x1411434c0 sub_141145c80
 *   0x141143511 sub_141123460
 *   0x141143560 sub_141143e20
 *   0x1411435a0 sub_141143e20
 *   0x141143612 sub_141143f40
 *   0x141143668 sub_141123040
 *   0x141143693 sub_1411236e0
 *   0x1411436b1 (indirect)
 *   0x1411436c4 sub_141124330
 *   0x141143709 memcpy (import)
 *   0x141143757 memcpy (import)
 *   0x1411437cd (indirect)
 *   0x1411437e3 __security_check_cookie
 * structure: 235 ifs, 12 switches, 50 loops, 34 gotos, 13 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f47948 "size <= m_capacity"
 *   0x141f47960 "oo2::newlz_scratchblock::extend"
 *   0x141f47980 "v:\\devel\\projects\\oodle2\\core\\newlz_vtable.h"
 *   0x141f47e08 "newsize <= m_capacity"
 *   0x141f47e48 "v:\\devel\\projects\\oodle2\\core\\templates/rrvector_a.h"
 *   0x141f48608 "leviathan_chunk_optimal"
 *   0x141f48660 "oo2::vector_storage_a<struct oo2::newlzhc_encoder_parse>::ne..."
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x1423985a0 g_1423985a0 read|addr|indexed 4
 *   0x1423985d0 g_1423985d0 read 4
 *   0x142519dd8 g_142519dd8 read 8
 *   0x142519de0 g_142519de0 read 8
 * interface:
 *   signature: i64@rax sub_1411401c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411401c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411236e0_0 * */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[56];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[120];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[56];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[88];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_1) == 432, "");

struct s_1411401c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1411401c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_0) == 24, "");

struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411401c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_32) == 24, "");

struct s_1411401c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_33) == 8, "");

struct s_1411401c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[112];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_34) == 400, "");

struct s_1411401c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_35) == 8, "");

struct s_1411401c0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_36) == 112, "");

struct s_1411401c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64; /* struct s_1411401c0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_37) == 368, "");

struct s_1411401c0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24580];
    uint32_t f0x6008_32;
    uint8_t _pad_0x600c[4092];
    uint32_t f0x7008_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_38) == 28684, "");

struct s_1411401c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52232];
    uint32_t f0xcc08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_39) == 52236, "");

struct s_1411401c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_40) == 72, "");

struct s_1411401c0_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_41) == 28, "");

struct s_14113eec0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411401c0_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_42) == 28, "");

struct s_1411401c0_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_43) == 24, "");

struct s_1411401c0_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_44) == 24, "");

struct s_1411401c0_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_45) == 24, "");

struct s_1411401c0_46 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[24];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_46) == 48, "");

struct s_141145c80_0; /* likely: accessed elsewhere (types.h) */

struct s_1411401c0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* struct s_1411236e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411401c0_47) == 128, "");

struct s_141143f40_0; /* likely: accessed elsewhere (types.h) */

// 0x1411401c0 sub_1411401c0 (13870 bytes)
// likely: the result (heuristic)
uint64_t sub_1411401c0(struct s_1411401c0_0 *a1, struct s_1411401c0_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint32_t v1, v32, v34, v35, v36, v40, v44, v50, v67, v68, v72, v74, v78, v81, v87, v102, v103, v112,
        v113, v114, v124, v125, v129, v131, v132, v147, v148, v157, v159, v160, v170, v179, v180, v181,
        v184, v185, v188, v191, v192, v193, v194, v200, v201, v202, v205, v206, v209, v212, v213, v214,
        v215, v216, v218, v221, v226, v227, v230, v235, v241, v243, v245, v247, v249, v251, v253, v254,
        v255, v256, v257, v260, v263, v265, v266, v269, v271, v275, v277, v281, v285, v286, v290, v293,
        v297, v299, v305, v308, v309, v323, v326, v328, v331, v333, v336, v343, v346, v347, v362, v366,
        v372, v377, v379, v380, v385, v387, v389, v394, v396, v400, v403, v404, v406, v410, v414, v415,
        v431, v439, v441, v442, v444, v451, v455, v456, v470, v477, v480, v481, v483, v485, v486, v491,
        v493, v495, v498, v501, v503, v512, v513, v524, v525, v526, v532, v535, v539, v540, v543, v544,
        v545, v549, v558, v562, v563, v573, v575, v576, v577, v580, v582, v594, v595, v599, v601, v602,
        v613, v620, v622, v627;
    void *v2, *v38, *v43, *v46, *v48, *v52, *v53, *v56, *v83, *v85, *v88, *v97, *v98, *v100, *v111, *v118,
        *v120, *v133, *v141, *v144, *v166, *v195, *v217, *v233, *v234, *v242, *v244, *v246, *v248, *v250,
        *v252, *v262, *v267, *v268, *v270, *v272, *v273, *v274, *v283, *v284, *v303, *v307, *v312, *v316,
        *v341, *v345, *v350, *v354, *v369, *v388, *v449, *v453, *v459, *v463, *v475, *v494, *v506, *v508,
        *v509, *v511, *v546, *v547, *v551, *v553, *v554, *v556, *v566, *v567, *v569, *v578, *v579, *v581,
        *v584, *v585, *v587, *v590, *v598, *v604, *v605, *v607, *v614, *v615, *v626, *v628;
    uint64_t v3, v4, v6, v10, v11, v12, v14, v16, v17, v18, v19, v24, v25, v29, v54, v58, v59, v60, v71,
        v73, v75, v77, v79, v84, v90, v91, v93, v94, v95, v96, v99, v101, v104, v105, v106, v107, v108,
        v109, v110, v115, v116, v121, v127, v128, v130, v134, v136, v137, v140, v145, v146, v149, v150,
        v152, v153, v154, v156, v161, v162, v164, v171, v178, v199, v220, v224, v228, v236, v237, v238,
        v239, v240, v264, v279, v287, v294, v296, v298, v300, v301, v302, v304, v306, v310, v311, v313,
        v315, v317, v319, v321, v322, v327, v334, v337, v338, v339, v340, v342, v344, v348, v349, v351,
        v353, v355, v357, v359, v361, v365, v367, v368, v370, v375, v376, v378, v386, v397, v407, v409,
        v411, v412, v413, v416, v417, v418, v419, v420, v422, v423, v424, v425, v427, v428, v430, v432,
        v433, v434, v435, v445, v447, v448, v450, v452, v457, v458, v460, v462, v464, v466, v468, v471,
        v474, v476, v482, v484, v492, v499, v500, v502, v504, v505, v510, v514, v515, v516, v517, v519,
        v520, v521, v523, v533, v534, v536, v537, v538, v542, v548, v550, v552, v555, v568, v570, v574,
        v583, v586, v591, v592, v596, v597, v603, v606, v612, v617, v625, v631;
    int32_t v5, v9, v15, v21, v22, v28, v30, v31, v33, v51, v55, v57, v61, v62, v63, v64, v65, v66, v82,
        v92, v117, v122, v126, v139, v142, v143, v158, v165, v167, v168, v169, v172, v173, v175, v176,
        v177, v197, v219, v222, v229, v231, v232, v258, v276, v280, v282, v288, v289, v291, v292, v295,
        v320, v325, v329, v330, v335, v358, v364, v371, v373, v374, v381, v382, v383, v384, v390, v391,
        v392, v393, v398, v399, v401, v402, v405, v429, v436, v437, v438, v443, v467, v473, v478, v479,
        v487, v488, v489, v490, v496, v497, v507, v527, v528, v529, v530, v531, v541, v557, v559, v560,
        v561, v564, v565, v571, v572, v588, v589, v609, v611, v616, v618, v619, v630;
    struct s_1411236e0_0 *v7;
    struct s_1411401c0_32 *v8;
    int64_t v13, v26, v37, v42, v80, v86, v89, v119, v123, v163, v174, v223, v225, v259, v261, v332, v395,
        v408, v440, v454, v623;
    struct s_1411401c0_33 *v20;
    struct s_1411401c0_34 *v23;
    struct s_1411401c0_35 *v27;
    float v39, v45, v629;
    struct s_1411401c0_36 *v41;
    struct s_1411401c0_38 *v47;
    struct s_1411401c0_39 *v49;
    uint8_t v69, v70, v135, v138, v151, v155, v182, v183, v186, v187, v189, v190, v203, v204, v207, v208,
        v210, v211, v314, v318, v352, v356, v421, v426, v461, v465, v518, v522;
    bool v76, v198;
    struct s_1411401c0_40 *v196;
    struct s_1411401c0_41 *v278;
    uint128_t v324, v363, v608;
    struct s_1411401c0_42 *v360;
    struct s_1411401c0_44 *v446;
    struct s_1411401c0_45 *v469;
    struct s_1411401c0_43 *v472;
    struct s_1411401c0_46 *v593, *v600;
    struct s_141145c80_0 *v610;
    struct s_1411401c0_47 *v621;
    struct s_1411236e0_0 *v624;
    uint32_t local_398;
    uint64_t local_390;
    uint32_t local_388;
    uint32_t local_384;
    uint32_t local_380;
    uint32_t local_37c;
    uint32_t local_378;
    uint32_t local_374;
    uint64_t local_370;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint32_t local_35c;
    uint32_t local_358;
    uint64_t local_350;
    uint32_t local_348;
    uint32_t local_344;
    uint64_t local_340;
    uint32_t local_338;
    uint32_t local_334;
    uint32_t local_330;
    uint32_t local_32c;
    uint32_t local_328;
    uint32_t local_324;
    uint64_t local_320;
    uint32_t local_318;
    uint32_t local_314;
    uint32_t local_310;
    uint32_t local_30c;
    uint64_t local_308;
    uint64_t local_300;
    uint32_t local_2f8;
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint32_t local_2c4;
    uint64_t local_2c0;
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint32_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;

    local_158 = 0xfffffffffffffffe;
    local_390 = (uint64_t)a4;
    local_238 = a3;
    local_2b0 = (uint64_t)a2;
    local_2a0 = (uint64_t)a1;
    v1 = a5;
    local_360 = v1;
    local_258 = a6;
    local_180 = a7;
    v2 = (void *)a9;
    local_260 = (uint64_t)v2;
    local_220 = a10;
    v3 = *(uint64_u *)&g_142519dd8;
    if (v3 == 0) {
        v4 = 0xffffffffffffffff;
    } else {
        v4 = ((fn_t)v3)("leviathan_chunk_optimal", 0) /* likely */;
    }
    local_168 = v4;
    *(uint32_u *)v2 = 0;
    if ((int32_t)v1 > 128) {
        v5 = a1->f0x4_32;
        if (v5 < 8) {
            local_1e8 = v5 > 5 ? (uint64_t)3 : 1;
            v6 = 1;
        } else {
            local_1e8 = 8;
            v6 = 2;
        }
        local_398 = v6;
        v7 = (struct s_1411236e0_0 *)a2->f0x0_64;
        local_1c8 = (uint64_t)v7;
        v8 = (struct s_1411401c0_32 *)a1->f0x10_64;
        local_2c0 = (uint64_t)v8;
        v9 = v8->f0x14_32;
        if (v9 < 1) {
            local_294 = 0x40000000;
        } else {
            local_294 = v9 > 1073741824 ? 1073741824 : v9;
        }
        local_240 = a2->f0x1a8_64;
        local_218 = 0;
        local_210 = 0;
        local_208 = 0;
        local_1b0 = 0;
        local_1a8 = 0;
        local_1a0 = 0;
        v10 = (int32_t)((v1 >> 1) + 8);
        v11 = v10 << 4;
        sub_14112e4a0((void *)a2 + 136, v11 + 0x10080, v7);
        v12 = a2->f0x88_64;
        local_218 = v12;
        local_210 = v10 & 0xfffffffffffffff;
        local_1b0 = v12 + v11;
        local_1a8 = 4104;
        v13 = (int32_t)((v1 >> 4) + (v1 + 256));
        sub_14112e4a0((void *)a2 + 72, v13, v7);
        v14 = a2->f0x48_64;
        local_1f0 = v14;
        local_1f8 = v14 + v13;
        local_288 = a8 != 0 ? (uint32_t)0 : 8;
        v15 = local_360;
        local_30c = v15 - 16;
        local_178 = v15;
        local_2b8 = (int64_t)v15 - 8 + (uint64_t)a4;
        sub_14112e4a0((void *)a2 + 328, 0x1a818, v7);
        v16 = a2->f0x148_64;
        local_300 = v16;
        local_190 = v16 + 0xd40c;
        v17 = v15 + 1;
        local_198 = v17;
        v18 = (uint32_t)v6;
        local_278 = v18;
        sub_14112e4a0((void *)a2 + 264, v17 * v18 * 48, v7);
        v19 = a2->f0x108_64;
        local_370 = v19;
        v20 = (struct s_1411401c0_33 *)local_2c0;
        v21 = v20->f0x4_32;
        v22 = v21 < 4 ? 4 : v21;
        local_35c = v22;
        local_298 = 0x4e800000;
        local_2dc = 0;
        local_308 = 0x7fffffff;
        v23 = (struct s_1411401c0_34 *)local_2b0;
        v24 = v23->f0x110_64 + v19;
        local_248 = v24;
        local_2e0 = v15;
        local_350 = 0;
        if ((uint32_t)v6 < 2) {
            v25 = 0;
            v26 = 0x7fffffff;
        } else {
            sub_14112e4a0((void *)v23 + 392, local_198 << 2, local_1c8);
            v25 = v23->f0x188_64;
            local_350 = v25;
            v23 = (struct s_1411401c0_34 *)local_2b0;
            v24 = local_248;
            v20 = (struct s_1411401c0_33 *)local_2c0;
            v26 = local_308;
        }
        v27 = (struct s_1411401c0_35 *)local_2a0;
        v28 = v27->f0x4_32;
        if (v28 > 7) {
            local_2c8 = 256;
            v29 = 256;
        } else {
            v30 = (uint32_t)1 << ((uint8_t)v28 & 0x1f);
            local_2c8 = v30;
            local_290 = 0;
            local_27c = 0;
            if (v30 < 4) {
                v29 = (uint32_t)v30;
                goto L_b18;
            }
            v29 = (uint32_t)v30;
        }
        local_290 = 3;
        local_27c = v29 - 3;
    L_b18:
        v31 = v22 + 1;
        local_1bc = v31 < (int32_t)v29 ? v31 : 0;
        local_1b8 = v31 >= (int32_t)v29 ? 0 : (uint32_t)v29 - v31;
        local_284 = v15 - 21;
        local_2f8 = 8;
        local_2e4 = 0;
        local_250 = 0;
        local_230 = v15;
        v32 = 0;
        v33 = v15;
        v34 = v22;
        for (;;) {
            if (v32 == 0) {
                v26 = sub_14113fc80(&local_298, &local_2dc, local_300, local_258, local_180, v34, 8, v27, local_240, a4, v33, a8, local_238, v23, local_1f0, local_1f8, &local_218);
                local_308 = v26;
                if (v26 >= v33) goto L_b560;
                v35 = local_2dc;
                *(uint32_u *)local_260 = v35;
                *(uint32_u *)local_220 = local_298;
                if ((int32_t)v20->f0x4_32 > 7) {
                    v36 = v35;
                } else {
                    local_368 = 0x4e800000;
                    v37 = sub_14113fc80(&local_368, &local_1d8, local_190, v19, local_248, 8, local_2f8, local_2a0, local_240, a4, local_360, a8, local_238, local_2b0, local_1f0, local_1f8, &local_218);
                    v38 = (void *)local_220;
                    v39 = as_f32(local_368);
                    if (!(*(float_u *)v38 > v39) || v37 >= (int64_t)local_178) {
                        v36 = v35;
                    } else {
                        v40 = local_1d8;
                        *(uint32_u *)local_260 = v40;
                        *(float_u *)v38 = v39;
                        memcpy(local_258, v19, v37) /* likely */;
                        local_308 = v37;
                        memcpy(local_300, local_190, 0xd40c) /* likely */;
                        local_2dc = v40;
                        v36 = v40;
                    }
                    v20 = (struct s_1411401c0_33 *)local_2c0;
                }
                v41 = (struct s_1411401c0_36 *)local_2a0;
                if ((int32_t)v41->f0x4_32 > 6 || v41->f0x0_32 == 12) {
                    local_35c = (int32_t)v20->f0x4_32 < 4 ? 3 : v34;
                }
            } else {
                if ((int32_t)v27->f0x4_32 < 9) {
                    local_308 = v26;
                    v4 = local_168;
                    goto L_b565;
                }
                local_2f8 = 1;
                local_324 = 0x4e800000;
                local_35c = 3;
                v42 = sub_14113fc80(&local_324, &local_1c0, local_300, v19, v24, 3, 1, v27, local_240, a4, v33, a8, local_238, v23, local_1f0, local_1f8, &local_218);
                if (v42 >= v33) {
                    v34 = 3;
                    v26 = local_308;
                    goto L_b560;
                }
                v43 = (void *)local_220;
                v44 = local_1c0;
                v45 = as_f32(local_324);
                if (*(float_u *)v43 > v45) {
                    *(uint32_u *)local_260 = v44;
                    *(float_u *)v43 = v45;
                    memcpy(local_258, v19, v42) /* likely */;
                    local_308 = v42;
                }
                local_2dc = v44;
                v36 = v44;
                v41 = (struct s_1411401c0_36 *)local_2a0;
            }
            if ((uint32_t)v6 >= 2) {
                local_2e0 = v6 - 1;
                local_230 = (uint64_t)(uint32_t)v6 - 1;
                memset(v25, 0, local_198 << 2) /* likely */;
            }
            v46 = (void *)(local_2b0 + 360);
            sub_14112e4a0(v46, 0x700c, local_1c8);
            v47 = *(ptr_u *)v46;
            local_170 = (uint64_t)v47;
            v47->f0x0_32 = v36;
            if ((int64_t)v41->f0x68_64 < 1) {
                sub_141146320(local_300);
            } else {
                v48 = (void *)v41->f0x60_64;
                if (*(uint32_u *)(v48 + (local_250 << 2)) == -1) {
                    sub_141146320(local_300);
                } else {
                    sub_1411460c0(local_300, v48 + ((int64_t)(int32_t)local_2e4 * 54284 + 8));
                }
            }
            v49 = (struct s_1411401c0_39 *)local_300;
            v47->f0x6008_32 = v49->f0xcc08_32;
            sub_141145c80(v49, v47);
            v50 = local_398;
            v51 = local_360 * v50;
            v52 = (void *)local_370;
            if (v51 >= 0) {
                v53 = v52;
                v54 = (int64_t)v51 + 1;
                do {
                    *(uint32_u *)v53 = 0x7fffffff;
                    v53 = v53 + 48;
                    v54 = v54 - 1;
                } while (v54 != 0);
            }
            v55 = local_288;
            v56 = v52 + (uint64_t)(v55 * v50) * 48;
            *(uint32_u *)v56 = 0;
            *(uint32_u *)(v56 + 4) = 8;
            *(uint32_u *)(v56 + 8) = 8;
            *(uint32_u *)(v56 + 12) = 8;
            *(uint32_u *)(v56 + 16) = 8;
            *(uint32_u *)(v56 + 20) = 8;
            *(uint32_u *)(v56 + 24) = 8;
            *(uint32_u *)(v56 + 28) = 8;
            *(uint64_u *)(v56 + 32) = 0;
            *(uint64_u *)(v56 + 40) = 0;
            local_328 = 0xffffffff;
            local_2e8 = 0x7fffffff;
            local_324 = 0;
            local_378 = v55;
            local_188 = 0;
            local_208 = 0;
            v57 = local_30c;
            if (v55 >= v57) break;
            v58 = (uint32_t)v55;
            v59 = (uint32_t)v57;
            v60 = v50;
            for (;;) {
                v61 = *(uint32_u *)&g_1423985d0 + (uint32_t)v58;
                v62 = v61 < (int32_t)v59 ? (uint32_t)v61 : (uint32_t)v59;
                v63 = v58 + 4096;
                v64 = v63 < (int32_t)v59 ? (uint32_t)v63 : (uint32_t)v59;
                v65 = v59 - 16;
                local_344 = v64 < v65 ? (uint32_t)v64 : (uint32_t)v59;
                v66 = v62 < v65 ? (uint32_t)v62 : (uint32_t)v59;
                local_384 = v66;
                local_374 = v58;
                local_334 = 0;
                v67 = v47->f0x6008_32;
                if (v67 != 0) {
                    if (v67 != 1) {
                        v68 = 8 / (uint64_t)v67 + 8;
                        v69 = (uint32_t)(v68 == 0 ? (uint64_t)v67 : (uint64_t)(31 - clz32(v68))) - 3;
                        v70 = (v69 << 3) | (uint8_t)((v68 >> (v69 & 0x1f)) ^ 8);
                        local_2d0 = *(uint32_u *)((void *)v47 + ((8 % (uint64_t)v67) << 2) + 0x640c) + *(uint32_u *)((void *)v47 + ((uint64_t)v70 << 2) + 0x600c) + ((uint32_t)v70 >> 3 << 5);
                        v71 = local_378;
                    } else {
                        v72 = 1;
                        v73 = 8;
                        local_2d0 = (v72 << 5) + *(uint32_u *)((void *)v47 + (v73 << 2) + 0x600c);
                        v71 = v58;
                    }
                } else {
                    v74 = 4;
                    v75 = 0;
                    local_2d0 = (v74 << 5) + *(uint32_u *)((void *)v47 + (v75 << 2) + 0x600c);
                    v71 = v58;
                }
                v76 = (uint32_t)v60 < 2;
                if (v76) {
                    v77 = (uint32_t)v66;
                    v78 = 0;
                    v79 = (uint32_t)v58;
                } else {
                    v80 = (uint32_t)v60;
                    v81 = local_378 + 1;
                    v82 = v81 * (uint32_t)v60;
                    v83 = v52 + (int64_t)v82 * 48;
                    v84 = (uint32_t)(v60 - 1);
                    do {
                        v85 = v83;
                        v86 = v80;
                        for (;;) {
                            *(uint32_u *)v85 = 0x7fffffff;
                            if (v86 != 1) {
                                v85 = v85 + 48;
                                v86 = v86 - 1;
                            } else {
                                break;
                            }
                        }
                        v83 = v83 + v80 * 48;
                        v84 = v84 - 1;
                    } while (v84 != 0);
                    a4 = (void *)local_390;
                    v87 = local_378;
                    if (!v76) {
                        v88 = v52 + ((int64_t)(int32_t)(v87 * (uint32_t)v60) + 1) * 48;
                        v89 = (uint32_t)v86;
                        do {
                            *(uint32_u *)v88 = 0x7fffffff;
                            v89 = v89 + 1;
                            v88 = v88 + 48;
                        } while (v89 < v80);
                    }
                    if ((int32_t)(v66 - v87) <= (int32_t)v60) {
                        local_30c = v87;
                        local_384 = v87;
                        v90 = v87;
                        v79 = local_374;
                        v71 = v87;
                        goto L_b420;
                    }
                    if (v76) {
                        v71 = v87;
                        v77 = (uint32_t)v66;
                        v78 = 0;
                    } else {
                        v91 = (int32_t)(v87 * local_398);
                        v92 = local_378;
                        v93 = (v92 - v81) * local_398;
                        v94 = -(uint64_t)a4;
                        v95 = (uint32_t)v82;
                        v96 = 1;
                        v52 = (void *)local_370;
                        v97 = a4 + (int32_t)v71;
                        do {
                            v98 = v52 + (int64_t)(int32_t)((uint32_t)(v93 + v95) + (uint32_t)v96) * 48;
                            v99 = (int64_t)(int32_t)(v95 + v96) * 48;
                            v100 = v52 + v99;
                            *(uint128_u *)v100 = *(uint128_u *)(v98 - 48);
                            *(uint128_u *)(v100 + 16) = *(uint128_u *)(v98 - 32);
                            *(uint128_u *)(v100 + 32) = *(uint128_u *)(v98 - 16);
                            v101 = *(int32_u *)(v52 + v91 * 48 + 4);
                            v102 = v47->f0x0_32;
                            if (v102 > 5) {
                                v103 = 0;
                                goto continue_b73;
                            }
                            switch ((int64_t)(int32_t)v102) {
                            case 0:
                                v104 = (uint8_t)(*(uint8_t *)v97 - *(uint8_t *)(v97 + (v94 - v101) + (uint64_t)a4));
                                break;
                            case 1:
                                v105 = *(uint8_t *)v97;
                                v103 = *(uint32_u *)((void *)v47 + (v105 << 2) + 4);
                                goto continue_b73;
                            case 2:
                                v103 = *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)v97 - *(uint8_t *)(v97 + (v94 - v101) + (uint64_t)a4)) + (uint64_t)((uint32_t)v96 != 1 ? (uint32_t)256 : 0)) << 2) + 4);
                                goto continue_b73;
                            case 3:
                                v106 = (uint64_t)v97 - (uint64_t)a4;
                                v107 = (uint32_t)v106 & 3;
                                v108 = (uint8_t)(*(uint8_t *)v97 - *(uint8_t *)(a4 + (v106 - v101))) + (v107 << 8);
                                v103 = *(uint32_u *)((void *)v47 + (v108 << 2) + 4);
                                goto continue_b73;
                            case 4:
                                v103 = *(uint32_u *)((void *)v47 + ((((uint64_t)*(uint8_t *)(v97 - 1) >> 4 << 8) + *(uint8_t *)v97) << 2) + 4);
                                goto continue_b73;
                            case 5:
                                v109 = (uint64_t)v97 - (uint64_t)a4;
                                v110 = (uint32_t)v109 & 0xf;
                                v104 = (uint8_t)(*(uint8_t *)v97 - *(uint8_t *)(a4 + (v109 - v101))) + (v110 << 8);
                                break;
                            default:
                                __unreachable();
                            }
                            v103 = *(uint32_u *)((void *)v47 + (v104 << 2) + 4);
                        continue_b73:
                            v52 = (void *)local_370;
                            v111 = v52 + v99;
                            *(uint32_u *)v111 = *(uint32_u *)v111 + v103;
                            v97 = v97 + 1;
                            v95 = (uint32_t)v95 + local_398;
                            v96 = (uint32_t)v96 + 1;
                        } while ((int64_t)(1 - (uint64_t)a4 - v92 + (uint64_t)v97) < (int64_t)local_278);
                        v71 = local_378;
                        v77 = local_384;
                        v78 = local_334;
                    }
                    v112 = local_2e0;
                    *(uint32_u *)(local_350 + ((int64_t)(int32_t)(v71 + v112) << 2)) = v112;
                    v60 = local_398;
                    v79 = local_374;
                }
                local_364 = v71;
                if ((int32_t)v77 > (int32_t)local_344) {
                    v90 = v77;
                } else {
                    local_384 = v77;
                    v113 = v71;
                    for (;;) {
                        v114 = local_30c;
                        if (v113 == v114) break;
                        v115 = (int32_t)v113;
                        local_2f0 = v115;
                        v116 = v115 + (uint64_t)a4;
                        local_1e0 = v116;
                        local_2cc = *(uint32_u *)v116;
                        v117 = v113 * (uint32_t)v60;
                        local_200 = v117;
                        v118 = v52 + (int64_t)v117 * 48;
                        local_160 = (uint64_t)v118;
                        if ((uint32_t)v60 != 1) {
                            v119 = local_278;
                            if ((int32_t)v113 >= (int32_t)v77) {
                                v120 = (void *)local_350;
                                v121 = local_230;
                                v122 = 0x7fffffff;
                                v123 = 0;
                                v124 = v113;
                                v125 = 0;
                                do {
                                    v126 = *(uint32_u *)v118;
                                    if (v126 >= v122) goto continue_b106;
                                    if ((uint64_t)v123 != v121) {
                                        v122 = v126;
                                        v125 = v124;
                                    } else {
                                        v122 = v126;
                                        v125 = v113 - *(uint32_u *)(v120 + (v115 << 2));
                                    }
                                continue_b106:
                                    v123 = v123 + 1;
                                    v118 = v118 + 48;
                                    v124 = v124 - 1;
                                } while (v123 < v119);
                                if ((int32_t)v125 >= (int32_t)v77) {
                                    local_384 = v125;
                                    v90 = v125;
                                    v79 = local_374;
                                    v71 = local_378;
                                    goto L_b420;
                                }
                                v52 = (void *)local_370;
                                a4 = (void *)local_390;
                            }
                            v127 = local_230;
                            v128 = (v127 + v117) * 48 + (uint64_t)v52;
                            v129 = *(uint32_u *)v128;
                            if (v129 != 0x7fffffff) {
                                v130 = *(int32_u *)(v128 + 4);
                                v131 = v47->f0x0_32;
                                if (v131 > 5) {
                                    v132 = 0;
                                    v133 = (void *)local_350;
                                } else {
                                    switch ((int64_t)(int32_t)v131) {
                                    case 0:
                                        v132 = *(uint32_u *)((void *)v47 + ((uint64_t)(uint8_t)(*(uint8_t *)(a4 + v115) - *(uint8_t *)(a4 + (v115 - v130))) << 2) + 4);
                                        v133 = (void *)local_350;
                                        break;
                                    case 1:
                                        v132 = *(uint32_u *)((void *)v47 + ((uint64_t)*(uint8_t *)(a4 + v115) << 2) + 4);
                                        v133 = (void *)local_350;
                                        break;
                                    case 2:
                                        v133 = (void *)local_350;
                                        v132 = *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)(a4 + v115) - *(uint8_t *)(a4 + (v115 - v130))) + ((uint64_t)-(int32_t)(*(uint32_u *)(v133 + (v115 << 2)) != 0) & 0x100)) << 2) + 4);
                                        break;
                                    case 3:
                                        v134 = v113 & 3;
                                        v135 = *(uint8_t *)(a4 + v115) - *(uint8_t *)(a4 + (v115 - v130));
                                        v132 = *(uint32_u *)((void *)v47 + ((v135 + (v134 << 8)) << 2) + 4);
                                        v133 = (void *)local_350;
                                        break;
                                    case 4:
                                        v136 = v115 + (uint64_t)a4;
                                        v132 = *(uint32_u *)((void *)v47 + ((((uint64_t)*(uint8_t *)(v136 - 1) >> 4 << 8) + *(uint8_t *)v136) << 2) + 4);
                                        v133 = (void *)local_350;
                                        break;
                                    case 5:
                                        v137 = v113 & 0xf;
                                        v138 = *(uint8_t *)(a4 + v115) - *(uint8_t *)(a4 + (v115 - v130));
                                        v132 = *(uint32_u *)((void *)v47 + ((v138 + (v137 << 8)) << 2) + 4);
                                        v133 = (void *)local_350;
                                        break;
                                    default:
                                        __unreachable();
                                    }
                                }
                                v139 = v129 + v132;
                                v140 = (v117 + v119 + v127) * 48 + (uint64_t)v52;
                                if (v139 < *(int32_u *)v140) {
                                    *(uint128_u *)v140 = *(uint128_u *)v128;
                                    *(uint128_u *)(v140 + 16) = *(uint128_u *)(v128 + 16);
                                    *(uint128_u *)(v140 + 32) = *(uint128_u *)(v128 + 32);
                                    *(uint32_u *)v140 = v139;
                                    v141 = v133 + (v115 << 2);
                                    *(uint32_u *)(v141 + 4) = *(uint32_u *)v141 + 1;
                                }
                            }
                        } else {
                            v142 = local_374;
                            if (v113 != (uint32_t)v142) {
                                v143 = v113 - v142;
                                v144 = v52 + (int64_t)v142 * 48;
                                v145 = *(int32_u *)(v144 + 4);
                                v146 = v115 - 1;
                                v147 = v47->f0x0_32;
                                if (v147 > 5) {
                                    v148 = 0;
                                } else {
                                    switch ((int64_t)(int32_t)v147) {
                                    case 0:
                                        v149 = (uint8_t)(*(uint8_t *)(a4 + v146) - *(uint8_t *)(a4 + (v146 - v145)));
                                        goto L_b90;
                                    case 1:
                                        v150 = *(uint8_t *)(a4 + v146);
                                        v148 = *(uint32_u *)((void *)v47 + (v150 << 2) + 4);
                                        break;
                                    case 2:
                                        v148 = *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)(a4 + v146) - *(uint8_t *)(a4 + (v146 - v145))) + (uint64_t)(v143 != 1 ? (uint32_t)256 : 0)) << 2) + 4);
                                        goto L_b92;
                                    case 3:
                                        v151 = *(uint8_t *)(a4 + v146);
                                        v152 = (uint32_t)v146 & 3;
                                        v153 = (uint8_t)(v151 - *(uint8_t *)(a4 + (v146 - v145))) + (v152 << 8);
                                        v148 = *(uint32_u *)((void *)v47 + (v153 << 2) + 4);
                                        break;
                                    case 4:
                                        v154 = v146 + (uint64_t)a4;
                                        v148 = *(uint32_u *)((void *)v47 + ((((uint64_t)*(uint8_t *)(v154 - 1) >> 4 << 8) + *(uint8_t *)v154) << 2) + 4);
                                        break;
                                    case 5:
                                        v155 = *(uint8_t *)(a4 + v146);
                                        v156 = (uint32_t)v146 & 0xf;
                                        v149 = (uint8_t)(v155 - *(uint8_t *)(a4 + (v146 - v145))) + (v156 << 8);
                                        goto L_b90;
                                    default:
                                        __unreachable();
                                    }
                                    goto L_b92;
                                L_b90:
                                    v148 = *(uint32_u *)((void *)v47 + (v149 << 2) + 4);
                                }
                            L_b92:
                                v157 = v78 + v148;
                                local_334 = v157;
                                v158 = *(uint32_u *)(v52 + v115 * 48);
                                if (v158 != 2147483647) {
                                    v159 = *(uint32_u *)v144;
                                    if (v143 < 3) {
                                        v160 = 0;
                                    } else if (v143 - 3 > 254) {
                                        v160 = v47->f0x7008_32 + (((31 - clz32(((uint32_t)(v143 - 258) >> 6) + 1)) << 6) + 224);
                                    } else {
                                        v160 = *(uint32_u *)((void *)v47 + ((int64_t)v143 << 2) + 0x6c00);
                                    }
                                    if ((int32_t)(v160 + v159 + v157) > v158) {
                                        v90 = v113;
                                        local_374 = v113;
                                        local_334 = 0;
                                        if ((int32_t)v113 >= (int32_t)v77) {
                                            local_384 = v113;
                                            v79 = v90;
                                            v71 = local_378;
                                            goto L_b420;
                                        }
                                    }
                                }
                            }
                        }
                        v161 = (v115 << 5) + local_240;
                        v162 = local_1e0;
                        v163 = 0;
                        v164 = 0;
                        v165 = 0;
                        for (;;) {
                            v166 = (void *)(v161 + (v163 << 3));
                            v167 = *(uint32_u *)v166;
                            v168 = local_35c;
                            if (v167 < v168) {
                                v169 = v168;
                                break;
                            }
                            v170 = *(uint32_u *)(v166 + 4);
                            v171 = local_2b8;
                            v172 = (uint32_t)v171 - (uint32_t)v162;
                            v173 = v167 < v172 ? v167 : v172;
                            if (v170 >= local_294) goto continue_b167;
                            if (v170 > 7) {
                                v174 = v170;
                                v175 = v173;
                            } else {
                                if (local_2f8 != 1) {
                                    v176 = v168;
                                } else {
                                    v177 = v173 < (int32_t)v170 ? (uint32_t)v173 : v170;
                                    if (v177 < v168) {
                                        v176 = v168;
                                    } else {
                                        v178 = (uint64_t)&local_318 + (v164 << 3);
                                        *(uint32_u *)(v178 + 592) = v177;
                                        *(uint32_u *)(v178 + 596) = v170;
                                        v179 = v47->f0x6008_32;
                                        if (v179 != 0) {
                                            if (v179 != 1) {
                                                v180 = v170 / v179;
                                                v181 = v180 + 8;
                                                v182 = (uint32_t)(v180 == -8 ? (uint64_t)v179 : (uint64_t)(31 - clz32(v181))) - 3;
                                                v183 = (v182 << 3) | (uint8_t)((v181 >> (v182 & 0x1f)) ^ 8);
                                                v184 = *(uint32_u *)((void *)v47 + ((uint64_t)(uint8_t)(v170 % v179) << 2) + 0x640c) + *(uint32_u *)((void *)v47 + ((uint64_t)v183 << 2) + 0x600c) + ((uint32_t)v183 >> 3 << 5);
                                                v176 = local_35c;
                                            } else {
                                                v185 = v170 + 8;
                                                v186 = (uint32_t)(v170 == -8 ? (uint64_t)v179 : (uint64_t)(31 - clz32(v185))) - 3;
                                                v187 = (v186 << 3) | (uint8_t)((v185 >> (v186 & 0x1f)) ^ 8);
                                                v184 = ((uint32_t)v187 >> 3 << 5) + *(uint32_u *)((void *)v47 + ((uint64_t)v187 << 2) + 0x600c);
                                                v176 = v168;
                                            }
                                        } else {
                                            if ((int32_t)v170 > 8388359) {
                                                v188 = v170 + 0xff810100;
                                                v189 = v170 == 0x7eff00 ? (uint64_t)v188 : (uint64_t)(31 - clz32(v188));
                                                v190 = v189 | 0xf0;
                                            } else {
                                                v191 = v170 + 248;
                                                v192 = (uint32_t)(v170 == -248 ? (uint64_t)v191 : (uint64_t)(31 - clz32(v191))) - 8;
                                                v190 = ((uint8_t)v192 << 4) | (uint8_t)(v191 & 0xf);
                                            }
                                            if (v190 > 239) {
                                                v193 = (uint32_t)v190 - 224;
                                            } else {
                                                v193 = ((uint32_t)v190 >> 4) + 4;
                                            }
                                            v194 = (v193 << 5) + *(uint32_u *)((void *)v47 + ((uint64_t)v190 << 2) + 0x600c);
                                            v184 = (int32_t)v170 < 8388360 ? v194 : v194 + 12;
                                            v176 = v168;
                                        }
                                        *(uint32_u *)((void *)&local_318 + (v164 << 2) + 672) = v184;
                                        v171 = local_2b8;
                                        v164 = v164 + 1;
                                        v165 = v165 + 1;
                                    }
                                }
                                v174 = *(uint32_u *)(g_1423985a0 + ((uint64_t)v170 << 2));
                                if (v174 > (int64_t)(v162 - local_238)) goto continue_b167;
                                v195 = (void *)(v162 - v174);
                                if (local_2cc == *(uint32_u *)v195) {
                                    v175 = (uint32_t)(sub_14112e580(v162 + 4, v195 + 4, v171) + 4);
                                    v176 = local_35c;
                                } else {
                                    v175 = 0;
                                }
                                if (v175 < v176) goto continue_b167;
                            }
                            v196 = (struct s_1411401c0_40 *)local_2c0;
                            v197 = v196->f0x44_32;
                            if (v197 >= 1 && (int32_t)v174 >= (int32_t)((uint32_t)1 << ((uint8_t)v197 & 0x1f)) && v175 < (int32_t)v196->f0x40_32) goto continue_b167;
                            if ((int32_t)v174 >= 1048576) {
                                if ((int32_t)v174 < 4194304) {
                                    if ((int32_t)v174 < 2097152) {
                                        v198 = v175 < 5;
                                    } else {
                                        v198 = v175 < 6;
                                    }
                                } else {
                                    v198 = v175 < 8;
                                }
                                if (v198) goto continue_b167;
                            }
                            v199 = (uint64_t)&local_318 + (v164 << 3);
                            *(uint32_u *)(v199 + 592) = v175;
                            *(uint32_u *)(v199 + 596) = v174;
                            v200 = v47->f0x6008_32;
                            if (v200 != 0) {
                                if (v200 != 1) {
                                    v201 = (uint32_t)v174 / v200;
                                    v202 = v201 + 8;
                                    v203 = (uint32_t)(v201 == -8 ? (uint64_t)v200 : (uint64_t)(31 - clz32(v202))) - 3;
                                    v204 = (v203 << 3) | (uint8_t)((v202 >> (v203 & 0x1f)) ^ 8);
                                    v205 = *(uint32_u *)((void *)v47 + ((uint64_t)(uint8_t)((uint32_t)v174 % v200) << 2) + 0x640c) + *(uint32_u *)((void *)v47 + ((uint64_t)v204 << 2) + 0x600c) + ((uint32_t)v204 >> 3 << 5);
                                } else {
                                    v206 = v174 + 8;
                                    v207 = (uint32_t)(v206 == 0 ? (uint64_t)v200 : (uint64_t)(31 - clz32(v206))) - 3;
                                    v208 = (v207 << 3) | (uint8_t)((v206 >> (v207 & 0x1f)) ^ 8);
                                    v205 = ((uint32_t)v208 >> 3 << 5) + *(uint32_u *)((void *)v47 + ((uint64_t)v208 << 2) + 0x600c);
                                }
                            } else {
                                if ((int32_t)v174 > 8388359) {
                                    v209 = v174 + -8322816;
                                    v210 = v209 == 0 ? (uint64_t)v209 : (uint64_t)(31 - clz32(v209));
                                    v211 = v210 | 0xf0;
                                } else {
                                    v212 = v174 + 248;
                                    v213 = (uint32_t)(v212 == 0 ? (uint64_t)v212 : (uint64_t)(31 - clz32(v212))) - 8;
                                    v211 = ((uint8_t)v213 << 4) | (uint8_t)(v212 & 0xf);
                                }
                                if (v211 > 239) {
                                    v214 = (uint32_t)v211 - 224;
                                } else {
                                    v214 = ((uint32_t)v211 >> 4) + 4;
                                }
                                v215 = (v214 << 5) + *(uint32_u *)((void *)v47 + ((uint64_t)v211 << 2) + 0x600c);
                                v205 = (int32_t)v174 < 8388360 ? v215 : v215 + 12;
                            }
                            *(uint32_u *)((void *)&local_318 + (v164 << 2) + 672) = v205;
                            v164 = v164 + 1;
                            v165 = v165 + 1;
                        continue_b167:
                            v163 = v163 + 1;
                            if (v163 >= 4) {
                                v169 = local_35c;
                                break;
                            }
                        }
                        a4 = (void *)local_390;
                        if (local_2f8 == 8) {
                            v216 = local_2cc;
                            v217 = (void *)local_1e0;
                            v218 = *(uint32_u *)(v217 - 8);
                            if (v216 == v218) {
                                v219 = (uint32_t)sub_14112e580(v217 + 4, v217 - 4, local_2b8) + 4;
                                v169 = local_35c;
                            } else {
                                v219 = ((v216 ^ v218) & 0xffffff) != 0 ? (uint32_t)0 : 3;
                            }
                            if (v219 >= v169) {
                                v220 = (uint64_t)&local_318 + (v164 << 3);
                                *(uint32_u *)(v220 + 592) = v219;
                                *(uint32_u *)(v220 + 596) = 8;
                                *(uint32_u *)((void *)&local_318 + (v164 << 2) + 672) = local_2d0;
                                v165 = v165 + 1;
                            }
                        }
                        local_32c = 0;
                        local_280 = 0x7fffffff;
                        v221 = local_364;
                        v222 = v221 - local_374;
                        local_314 = v222;
                        local_270 = v165;
                        local_1d0 = v222;
                        v223 = 0;
                        v224 = 0;
                        v60 = local_398;
                        v225 = v222;
                        v226 = v222;
                        v227 = v221;
                        v228 = local_2f0;
                        v229 = 0;
                        for (;;) {
                            local_228 = v223;
                            local_358 = v224;
                            if ((uint32_t)v60 != 1) {
                                if ((int32_t)v224 >= (int32_t)v60) {
                                    if (v223 > (int64_t)local_1e8) goto L_b391;
                                    v230 = v224 - 1;
                                    local_37c = v230;
                                    v231 = v227 - v230;
                                    if (v231 < (int32_t)local_378) goto L_b391;
                                    v232 = v231 * (uint32_t)v60;
                                    local_388 = v232;
                                    v233 = (void *)local_370;
                                    v234 = v233 + (int64_t)v232 * 48;
                                    v235 = *(uint32_u *)v234;
                                    if (v235 != 0x7fffffff) {
                                        v236 = *(int32_u *)(v234 + 4);
                                        v237 = v228 - (v223 - 1);
                                        if (v230 == 0) {
                                            v238 = v235;
                                            v239 = 0;
                                            v240 = v230;
                                            goto L_b237;
                                        }
                                        v241 = v47->f0x0_32;
                                        if (v241 > 5) {
                                            v238 = v235;
                                            v239 = 0;
                                            v240 = v230;
                                            goto L_b237;
                                        }
                                        switch ((int64_t)(int32_t)v241) {
                                        case 0:
                                            v242 = a4 + v237;
                                            v239 = 0;
                                            v243 = v230;
                                            do {
                                                v239 = (uint32_t)v239 + *(uint32_u *)((void *)v47 + ((uint64_t)(uint8_t)(*(uint8_t *)v242 - *(uint8_t *)(v242 - v236)) << 2) + 4);
                                                v242 = v242 + 1;
                                                v243 = v243 - 1;
                                            } while (v243 != 0);
                                            v238 = v235;
                                            v240 = v230;
                                            goto L_b237;
                                        case 1:
                                            v244 = a4 + v237;
                                            v239 = 0;
                                            v245 = v230;
                                            do {
                                                v239 = (uint32_t)v239 + *(uint32_u *)((void *)v47 + ((uint64_t)*(uint8_t *)v244 << 2) + 4);
                                                v244 = v244 + 1;
                                                v245 = v245 - 1;
                                            } while (v245 != 0);
                                            v238 = v235;
                                            v240 = v230;
                                            goto L_b237;
                                        case 2:
                                            v239 = *(uint32_u *)((void *)v47 + ((uint64_t)(uint8_t)(*(uint8_t *)(a4 + v237) - *(uint8_t *)(a4 - v236 + v237)) << 2) + 4);
                                            if (v230 == 1) {
                                                v238 = v235;
                                                v240 = v230;
                                                goto L_b237;
                                            }
                                            v246 = a4 + 1 + v237;
                                            v247 = v230 - 1;
                                            do {
                                                v239 = (uint32_t)v239 + *(uint32_u *)((void *)v47 + ((uint64_t)(uint8_t)(*(uint8_t *)v246 - *(uint8_t *)(v246 - v236)) << 2) + 1028);
                                                v246 = v246 + 1;
                                                v247 = v247 - 1;
                                            } while (v247 != 0);
                                            v238 = v235;
                                            v240 = v230;
                                            goto L_b237;
                                        case 3:
                                            v248 = a4 + v237;
                                            v239 = 0;
                                            v249 = v230;
                                            do {
                                                v239 = (uint32_t)v239 + *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)v248 - *(uint8_t *)(v248 - v236)) + ((uint64_t)((uint32_t)v237 & 3) << 8)) << 2) + 4);
                                                v248 = v248 + 1;
                                                v237 = v237 + 1;
                                                v249 = v249 - 1;
                                            } while (v249 != 0);
                                            v238 = v235;
                                            v240 = v230;
                                            v233 = (void *)local_370;
                                            goto L_b237;
                                        case 4:
                                            v250 = a4 + v237;
                                            v239 = 0;
                                            v251 = v230;
                                            do {
                                                v239 = (uint32_t)v239 + *(uint32_u *)((void *)v47 + ((((uint64_t)*(uint8_t *)(v250 - 1) >> 4 << 8) + *(uint8_t *)v250) << 2) + 4);
                                                v250 = v250 + 1;
                                                v251 = v251 - 1;
                                            } while (v251 != 0);
                                            v238 = v235;
                                            v240 = v230;
                                            goto L_b237;
                                        case 5:
                                            v252 = a4 + v237;
                                            v239 = 0;
                                            v253 = v230;
                                            do {
                                                v239 = (uint32_t)v239 + *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)v252 - *(uint8_t *)(v252 - v236)) + ((uint64_t)((uint32_t)v237 & 0xf) << 8)) << 2) + 4);
                                                v252 = v252 + 1;
                                                v237 = v237 + 1;
                                                v253 = v253 - 1;
                                            } while (v253 != 0);
                                            v238 = v235;
                                            v240 = v230;
                                            v233 = (void *)local_370;
                                            goto L_b237;
                                        default:
                                            __unreachable();
                                        }
                                    }
                                    v229 = local_32c;
                                    v227 = local_364;
                                } else {
                                    v254 = *(uint32_u *)(local_160 + v223 * 48);
                                    local_348 = v254;
                                    if (v254 != 0x7fffffff) {
                                        local_37c = v224;
                                        if (local_228 != local_230) {
                                            v240 = (uint32_t)v224;
                                        } else {
                                            v255 = *(uint32_u *)(local_350 + (v228 << 2));
                                            local_37c = v255;
                                            v240 = v255;
                                        }
                                        v256 = local_200 + (uint32_t)v224;
                                        local_388 = v256;
                                        v257 = v254;
                                        v258 = v256;
                                        v233 = (void *)local_370;
                                        goto L_b239;
                                    }
                                }
                                v223 = local_228 + 1;
                                v224 = (uint32_t)v224 + 1;
                                v226 = local_314;
                                continue;
                            }
                            v259 = local_1e8;
                            if (v223 > v259) goto L_b391;
                            v240 = (uint32_t)v224;
                            local_37c = v224;
                            if (v223 == v259 && v225 > v259) {
                                local_37c = v226;
                                v240 = v226;
                                v223 = v225;
                            }
                            v260 = v227 - (uint32_t)v240;
                            local_388 = v260;
                            v261 = v228 - v223;
                            if (v261 < (int32_t)local_378) {
                                v60 = local_398;
                                goto L_b391;
                            }
                            v233 = (void *)local_370;
                            v262 = v233 + v261 * 48;
                            v263 = *(uint32_u *)v262;
                            if (v263 == 0x7fffffff) {
                                v223 = local_228 + 1;
                                v224 = (uint32_t)v224 + 1;
                                v60 = local_398;
                                v225 = (int32_t)v226;
                                v227 = local_364;
                                v229 = local_32c;
                                continue;
                            }
                            if ((uint32_t)v240 == v226) {
                                v257 = local_334 + v263;
                                v258 = v260;
                                local_348 = v257;
                                goto L_b239;
                            }
                            v264 = *(int32_u *)(v262 + 4);
                            v265 = v240;
                            if ((uint32_t)v240 == 0) {
                                v238 = v263;
                                v239 = 0;
                            } else {
                                v266 = v47->f0x0_32;
                                if (v266 > 5) {
                                    v238 = v263;
                                    v239 = 0;
                                } else {
                                    switch ((int64_t)(int32_t)v266) {
                                    case 0:
                                        v267 = a4 + v261;
                                        v239 = 0;
                                        do {
                                            v239 = (uint32_t)v239 + *(uint32_u *)((void *)v47 + ((uint64_t)(uint8_t)(*(uint8_t *)v267 - *(uint8_t *)(v267 - v264)) << 2) + 4);
                                            v267 = v267 + 1;
                                            v265 = v265 - 1;
                                        } while (v265 != 0);
                                        v238 = v263;
                                        break;
                                    case 1:
                                        v268 = a4 + v261;
                                        v239 = 0;
                                        do {
                                            v239 = (uint32_t)v239 + *(uint32_u *)((void *)v47 + ((uint64_t)*(uint8_t *)v268 << 2) + 4);
                                            v268 = v268 + 1;
                                            v265 = v265 - 1;
                                        } while (v265 != 0);
                                        v238 = v263;
                                        break;
                                    case 2:
                                        v239 = *(uint32_u *)((void *)v47 + ((uint64_t)(uint8_t)(*(uint8_t *)(a4 + v261) - *(uint8_t *)(a4 - v264 + v261)) << 2) + 4);
                                        v269 = v240 - 1;
                                        if (v269 == 0) {
                                            v238 = v263;
                                        } else {
                                            v270 = a4 + 1 + v261;
                                            v271 = v269;
                                            do {
                                                v239 = (uint32_t)v239 + *(uint32_u *)((void *)v47 + ((uint64_t)(uint8_t)(*(uint8_t *)v270 - *(uint8_t *)(v270 - v264)) << 2) + 1028);
                                                v270 = v270 + 1;
                                                v271 = v271 - 1;
                                            } while (v271 != 0);
                                            v238 = v263;
                                        }
                                        break;
                                    case 3:
                                        v272 = a4 + v261;
                                        v239 = 0;
                                        do {
                                            v239 = (uint32_t)v239 + *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)v272 - *(uint8_t *)(v272 - v264)) + ((uint64_t)((uint32_t)v261 & 3) << 8)) << 2) + 4);
                                            v272 = v272 + 1;
                                            v261 = v261 + 1;
                                            v265 = v265 - 1;
                                        } while (v265 != 0);
                                        v238 = v263;
                                        v233 = (void *)local_370;
                                        break;
                                    case 4:
                                        v273 = a4 + v261;
                                        v239 = 0;
                                        do {
                                            v239 = (uint32_t)v239 + *(uint32_u *)((void *)v47 + ((((uint64_t)*(uint8_t *)(v273 - 1) >> 4 << 8) + *(uint8_t *)v273) << 2) + 4);
                                            v273 = v273 + 1;
                                            v265 = v265 - 1;
                                        } while (v265 != 0);
                                        v238 = v263;
                                        break;
                                    case 5:
                                        v274 = a4 + v261;
                                        v239 = 0;
                                        do {
                                            v239 = (uint32_t)v239 + *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)v274 - *(uint8_t *)(v274 - v264)) + ((uint64_t)((uint32_t)v261 & 0xf) << 8)) << 2) + 4);
                                            v274 = v274 + 1;
                                            v261 = v261 + 1;
                                            v265 = v265 - 1;
                                        } while (v265 != 0);
                                        v238 = v263;
                                        v233 = (void *)local_370;
                                        break;
                                    default:
                                        __unreachable();
                                    }
                                }
                            }
                        L_b237:
                            v257 = v238 + v239;
                            v258 = local_388;
                            local_348 = v257;
                        L_b239:
                            local_318 = v240;
                            if ((int32_t)v240 < 3) {
                                v275 = v240;
                            } else {
                                local_318 = 3;
                                v276 = v240 - 3;
                                if (v276 > 254) {
                                    v277 = ((31 - clz32(((uint32_t)(v276 - 255) >> 6) + 1)) << 6) + 224 + v47->f0x7008_32;
                                } else {
                                    v277 = *(uint32_u *)((void *)v47 + ((int64_t)(int32_t)v240 << 2) + 0x6c00);
                                }
                                local_348 = v257 + v277;
                                v275 = 3;
                            }
                            v278 = v233 + 4 + (int64_t)v258 * 48;
                            local_340 = (uint64_t)v278;
                            local_338 = 0;
                            local_380 = 0;
                            local_320 = 0;
                            v279 = 0;
                            v280 = 0;
                            v281 = 0;
                            for (;;) {
                                v282 = *(uint32_u *)((void *)v278 + v279);
                                local_2c4 = v282;
                                local_2a8 = v282;
                                v283 = (void *)local_1e0;
                                v284 = v283 - v282;
                                v285 = *(uint32_u *)v284;
                                v286 = local_2cc;
                                if ((uint16_t)v286 == (uint16_t)v285) {
                                    if (v285 == v286) {
                                        v287 = (uint32_t)(sub_14112e580(v283 + 4, v284 + 4, local_2b8) + 4);
                                        v280 = local_338;
                                        v281 = local_380;
                                        v258 = local_388;
                                    } else {
                                        v287 = (uint32_t)((int32_t)-(int32_t)(((v285 ^ v286) & 0xffffff) != 0) + 3);
                                    }
                                    local_330 = v287;
                                } else {
                                    local_330 = 0;
                                    v287 = 0;
                                }
                                if (v282 <= 7) {
                                    v288 = (int32_t)v287 < v282 ? (uint32_t)v287 : (uint32_t)v282;
                                    local_330 = v288;
                                    v287 = (uint32_t)v288;
                                }
                                if ((int32_t)v287 <= v280) {
                                    v60 = local_398;
                                    v289 = local_384;
                                } else {
                                    local_338 = v287;
                                    v290 = local_364;
                                    v291 = v290 + v287;
                                    local_368 = v291;
                                    v292 = local_384;
                                    local_384 = v292 <= v291 ? v291 : v292;
                                    v293 = v290 - (uint32_t)v240;
                                    local_2d4 = v293;
                                    v294 = sub_14113ef80(v275, (uint32_t)v287, v281, v47, v293);
                                    v295 = (uint32_t)v294 + local_348;
                                    local_310 = v295;
                                    v296 = (int32_t)v287;
                                    local_268 = v296;
                                    v297 = local_398;
                                    if (v297 != 1) {
                                        v298 = (int64_t)(int32_t)(v291 * v297) * 48 + local_370;
                                        if (v295 >= *(int32_u *)v298) {
                                            v299 = v297;
                                        } else {
                                            *(uint32_u *)v298 = v295;
                                            *(uint32_u *)(v298 + 32) = v287;
                                            *(uint32_u *)(v298 + 36) = v240;
                                            sub_14113eec0(v298 + 4, v278, local_380);
                                            *(uint32_u *)(v298 + 40) = 0;
                                            *(uint32_u *)(v298 + 44) = local_388;
                                            v299 = local_398;
                                        }
                                        v300 = *(int32_u *)((void *)v278 + local_320);
                                        v301 = local_2f0;
                                        v302 = local_390;
                                        v303 = (void *)(v301 + v302 + v296);
                                        v304 = 1;
                                        v305 = v295;
                                        v306 = (v291 + 1) * v299;
                                        v307 = (void *)(local_350 + ((v301 + 1 + v296) << 2));
                                        do {
                                            v308 = v47->f0x0_32;
                                            if (v308 > 5) {
                                                v309 = 0;
                                            } else {
                                                switch ((int64_t)(int32_t)v308) {
                                                case 0:
                                                    v310 = (uint8_t)(*(uint8_t *)v303 - *(uint8_t *)(v303 + (local_390 - v300) - v302));
                                                    v309 = *(uint32_u *)((void *)v47 + (v310 << 2) + 4);
                                                    break;
                                                case 1:
                                                    v311 = *(uint8_t *)v303;
                                                    v309 = *(uint32_u *)((void *)v47 + (v311 << 2) + 4);
                                                    break;
                                                case 2:
                                                    v309 = *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)v303 - *(uint8_t *)(v303 + (local_390 - v300) - v302)) + (uint64_t)((uint32_t)v304 != 1 ? (uint32_t)256 : 0)) << 2) + 4);
                                                    break;
                                                case 3:
                                                    v312 = v303 - v302;
                                                    v313 = (uint32_t)(uint64_t)v312 & 3;
                                                    v314 = *(uint8_t *)v303 - *(uint8_t *)(v312 + (local_390 - v300));
                                                    v315 = v314 + (v313 << 8);
                                                    v309 = *(uint32_u *)((void *)v47 + (v315 << 2) + 4);
                                                    break;
                                                case 4:
                                                    v309 = *(uint32_u *)((void *)v47 + ((((uint64_t)*(uint8_t *)(v303 - 1) >> 4 << 8) + *(uint8_t *)v303) << 2) + 4);
                                                    break;
                                                case 5:
                                                    v316 = v303 - v302;
                                                    v317 = (uint32_t)(uint64_t)v316 & 0xf;
                                                    v318 = *(uint8_t *)v303 - *(uint8_t *)(v316 + (local_390 - v300));
                                                    v319 = v318 + (v317 << 8);
                                                    v309 = *(uint32_u *)((void *)v47 + (v319 << 2) + 4);
                                                    break;
                                                default:
                                                    __unreachable();
                                                }
                                            }
                                            v320 = v305 + v309;
                                            v321 = (int64_t)(int32_t)(v306 + v304) * 48 + local_370;
                                            if (v320 >= *(int32_u *)v321) goto continue_b274;
                                            *(uint32_u *)v321 = v320;
                                            *(uint32_u *)(v321 + 32) = v287;
                                            *(uint32_u *)(v321 + 36) = local_37c;
                                            local_128 = v278->f0x0_32;
                                            local_124 = v278->f0x4_32;
                                            local_120 = v278->f0x8_32;
                                            local_11c = v278->f0xc_32;
                                            local_118 = v278->f0x10_32;
                                            local_114 = v278->f0x14_32;
                                            local_110 = v278->f0x18_32;
                                            v322 = (uint64_t)&local_318 + local_320;
                                            v323 = *(uint32_u *)(v322 + 496);
                                            v324 = *(uint128_u *)(v322 + 480);
                                            *(uint128_u *)(v322 + 468) = *(uint128_u *)(v322 + 464);
                                            *(uint128_u *)(v322 + 484) = v324;
                                            local_128 = v323;
                                            *(uint32_u *)(v321 + 4) = v323;
                                            *(uint32_u *)(v321 + 8) = local_124;
                                            *(uint32_u *)(v321 + 12) = local_120;
                                            *(uint32_u *)(v321 + 16) = local_11c;
                                            *(uint32_u *)(v321 + 20) = local_118;
                                            *(uint32_u *)(v321 + 24) = local_114;
                                            *(uint32_u *)(v321 + 28) = local_110;
                                            *(uint32_u *)(v321 + 40) = 0;
                                            *(uint32_u *)(v321 + 44) = local_388;
                                            if ((uint32_t)v304 == local_398 - 1) {
                                                *(uint32_u *)v307 = v304;
                                            }
                                        continue_b274:
                                            v325 = (uint32_t)v304 + 1;
                                            v303 = v303 + 1;
                                            v304 = (uint32_t)v325;
                                            v305 = v320;
                                            v306 = (uint32_t)v306 + local_398;
                                            v307 = v307 + 4;
                                        } while (v325 < (int32_t)local_398);
                                        v60 = local_398;
                                        v326 = local_380;
                                    } else {
                                        v327 = (int64_t)v291 * 48 + local_370;
                                        if (v295 >= *(int32_u *)v327) {
                                            v60 = v297;
                                            v326 = local_380;
                                        } else {
                                            *(uint32_u *)v327 = v295;
                                            *(uint32_u *)(v327 + 32) = v287;
                                            *(uint32_u *)(v327 + 36) = v240;
                                            v328 = local_380;
                                            sub_14113eec0(v327 + 4, v278, v328);
                                            *(uint32_u *)(v327 + 40) = 0;
                                            *(uint32_u *)(v327 + 44) = local_388;
                                            v60 = local_398;
                                            v326 = v328;
                                        }
                                    }
                                    if ((uint32_t)v287 - local_290 >= local_27c) {
                                        v329 = v291;
                                    } else {
                                        if ((int32_t)v287 >= 3) {
                                            v330 = (local_364 + 2) * (uint32_t)v60;
                                            local_2d8 = v60;
                                            v331 = 2;
                                            v332 = 2;
                                            v333 = v60;
                                            do {
                                                v334 = sub_14113ef80(local_318, v331, v326, v47, local_2d4);
                                                v335 = (uint32_t)v334 + local_348;
                                                v336 = local_398;
                                                if (v336 != 1) {
                                                    v337 = (int64_t)v330 * 48 + local_370;
                                                    if (v335 < *(int32_u *)v337) {
                                                        *(uint32_u *)v337 = v335;
                                                        *(uint32_u *)(v337 + 32) = v331;
                                                        *(uint32_u *)(v337 + 36) = local_37c;
                                                        sub_14113eec0(v337 + 4, local_340, local_380);
                                                        *(uint32_u *)(v337 + 40) = 0;
                                                        *(uint32_u *)(v337 + 44) = local_388;
                                                    }
                                                    v338 = *(int32_u *)(local_320 + local_340);
                                                    v339 = local_2f0;
                                                    v340 = local_390;
                                                    v341 = (void *)(v339 + v340 + v332);
                                                    v342 = 1;
                                                    v343 = v335;
                                                    v344 = v333 + v330;
                                                    v345 = (void *)(local_350 + ((v339 + 1 + v332) << 2));
                                                    do {
                                                        v346 = v47->f0x0_32;
                                                        if (v346 > 5) {
                                                            v347 = 0;
                                                        } else {
                                                            switch ((int64_t)(int32_t)v346) {
                                                            case 0:
                                                                v348 = (uint8_t)(*(uint8_t *)v341 - *(uint8_t *)(v341 + (local_390 - v338) - v340));
                                                                v347 = *(uint32_u *)((void *)v47 + (v348 << 2) + 4);
                                                                break;
                                                            case 1:
                                                                v349 = *(uint8_t *)v341;
                                                                v347 = *(uint32_u *)((void *)v47 + (v349 << 2) + 4);
                                                                break;
                                                            case 2:
                                                                v347 = *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)v341 - *(uint8_t *)(v341 + (local_390 - v338) - v340)) + (uint64_t)((uint32_t)v342 != 1 ? (uint32_t)256 : 0)) << 2) + 4);
                                                                break;
                                                            case 3:
                                                                v350 = v341 - v340;
                                                                v351 = (uint32_t)(uint64_t)v350 & 3;
                                                                v352 = *(uint8_t *)v341 - *(uint8_t *)(v350 + (local_390 - v338));
                                                                v353 = v352 + (v351 << 8);
                                                                v347 = *(uint32_u *)((void *)v47 + (v353 << 2) + 4);
                                                                break;
                                                            case 4:
                                                                v347 = *(uint32_u *)((void *)v47 + ((((uint64_t)*(uint8_t *)(v341 - 1) >> 4 << 8) + *(uint8_t *)v341) << 2) + 4);
                                                                break;
                                                            case 5:
                                                                v354 = v341 - v340;
                                                                v355 = (uint32_t)(uint64_t)v354 & 0xf;
                                                                v356 = *(uint8_t *)v341 - *(uint8_t *)(v354 + (local_390 - v338));
                                                                v357 = v356 + (v355 << 8);
                                                                v347 = *(uint32_u *)((void *)v47 + (v357 << 2) + 4);
                                                                break;
                                                            default:
                                                                __unreachable();
                                                            }
                                                        }
                                                        v358 = v343 + v347;
                                                        v359 = (int64_t)(int32_t)(v342 + v344) * 48 + local_370;
                                                        if (v358 >= *(int32_u *)v359) goto continue_b299;
                                                        *(uint32_u *)v359 = v358;
                                                        *(uint32_u *)(v359 + 32) = v331;
                                                        *(uint32_u *)(v359 + 36) = local_37c;
                                                        v360 = (struct s_1411401c0_42 *)local_340;
                                                        local_e8 = v360->f0x0_32;
                                                        local_e4 = v360->f0x4_32;
                                                        local_e0 = v360->f0x8_32;
                                                        local_dc = v360->f0xc_32;
                                                        local_d8 = v360->f0x10_32;
                                                        local_d4 = v360->f0x14_32;
                                                        local_d0 = v360->f0x18_32;
                                                        v361 = (uint64_t)&local_318 + local_320;
                                                        v362 = *(uint32_u *)(v361 + 560);
                                                        v363 = *(uint128_u *)(v361 + 544);
                                                        *(uint128_u *)(v361 + 532) = *(uint128_u *)(v361 + 528);
                                                        *(uint128_u *)(v361 + 548) = v363;
                                                        local_e8 = v362;
                                                        *(uint32_u *)(v359 + 4) = v362;
                                                        *(uint32_u *)(v359 + 8) = local_e4;
                                                        *(uint32_u *)(v359 + 12) = local_e0;
                                                        *(uint32_u *)(v359 + 16) = local_dc;
                                                        *(uint32_u *)(v359 + 20) = local_d8;
                                                        *(uint32_u *)(v359 + 24) = local_d4;
                                                        *(uint32_u *)(v359 + 28) = local_d0;
                                                        *(uint32_u *)(v359 + 40) = 0;
                                                        *(uint32_u *)(v359 + 44) = local_388;
                                                        if ((uint32_t)v342 == local_398 - 1) {
                                                            *(uint32_u *)v345 = v342;
                                                        }
                                                    continue_b299:
                                                        v364 = (uint32_t)v342 + 1;
                                                        v341 = v341 + 1;
                                                        v342 = (uint32_t)v364;
                                                        v343 = v358;
                                                        v344 = (uint32_t)v344 + local_398;
                                                        v345 = v345 + 4;
                                                    } while (v364 < (int32_t)local_398);
                                                    v60 = local_398;
                                                    v333 = local_2d8;
                                                } else {
                                                    v365 = (local_2f0 + v332) * 48 + local_370;
                                                    if (v335 < *(int32_u *)v365) {
                                                        *(uint32_u *)v365 = v335;
                                                        *(uint32_u *)(v365 + 32) = v331;
                                                        *(uint32_u *)(v365 + 36) = local_37c;
                                                        v366 = local_380;
                                                        sub_14113eec0(v365 + 4, local_340, v366);
                                                        *(uint32_u *)(v365 + 40) = 0;
                                                        *(uint32_u *)(v365 + 44) = local_388;
                                                        v60 = local_398;
                                                        v326 = v366;
                                                        goto continue_b302;
                                                    }
                                                    v60 = v336;
                                                }
                                                v326 = local_380;
                                            continue_b302:
                                                v332 = v332 + 1;
                                                v331 = v331 + 1;
                                                v330 = v330 + (uint32_t)v60;
                                            } while (v332 < (int64_t)local_268);
                                            v287 = local_330;
                                        }
                                        v329 = local_368;
                                        v278 = (struct s_1411401c0_41 *)local_340;
                                    }
                                    if (v329 >= (int32_t)local_284) {
                                        v281 = local_380;
                                        v280 = local_338;
                                        v240 = local_37c;
                                        v258 = local_388;
                                        v289 = local_384;
                                    } else {
                                        v367 = v329;
                                        v368 = local_390 + v367;
                                        v369 = (void *)(v368 + 3);
                                        v370 = sub_14112e580(v369, v369 - local_2a8, local_2b8);
                                        v371 = local_2c4;
                                        v372 = *(uint8_t *)(v368 + 2) == *(uint8_t *)(~v371 + v368 + 3) ? (uint32_t)(*(uint8_t *)(v368 + 1) == *(uint8_t *)(-2 - v371 + v368 + 3)) + 1 : 0;
                                        v373 = 3 - v372;
                                        v374 = (uint32_t)v370 + v372;
                                        if (v371 > 7) {
                                            v375 = (uint32_t)v374;
                                        } else {
                                            v375 = (uint32_t)(v374 < v371 ? v374 : v371);
                                        }
                                        if ((int32_t)v375 < 2) {
                                            v281 = local_380;
                                            v240 = local_37c;
                                            v278 = (struct s_1411401c0_41 *)local_340;
                                            v258 = local_388;
                                        } else {
                                            v376 = sub_141145aa0(local_390, v367, (uint32_t)v373, local_2a8, v47, 0);
                                            v377 = local_310 + (uint32_t)v376;
                                            if (v373 < 3) {
                                                v378 = (uint32_t)v373;
                                                v379 = v377;
                                            } else {
                                                v378 = 3;
                                                v379 = v377 + *(uint32_u *)((void *)v47 + ((6915 - (uint64_t)v372) << 2));
                                            }
                                            v380 = local_368;
                                            v381 = v379 + (uint32_t)sub_14113ef80(v378, (uint32_t)v375, 0, v47, v380);
                                            v382 = (uint32_t)(v375 + (uint32_t)v373) + v380;
                                            v383 = local_384;
                                            v384 = v383 <= v382 ? v382 : v383;
                                            local_384 = v384;
                                            v385 = local_398;
                                            v386 = (int64_t)(int32_t)(v382 * v385) * 48 + local_370;
                                            v278 = (struct s_1411401c0_41 *)local_340;
                                            if (v381 >= *(int32_u *)v386) {
                                                v281 = local_380;
                                                v280 = local_338;
                                                v289 = v384;
                                                v240 = local_37c;
                                                v258 = local_388;
                                                v60 = v385;
                                                goto L_b316;
                                            }
                                            *(uint32_u *)v386 = v381;
                                            *(uint32_u *)(v386 + 32) = v287;
                                            v387 = local_37c;
                                            *(uint32_u *)(v386 + 36) = v387;
                                            sub_14113eec0(v386 + 4, v278, local_380);
                                            v388 = (void *)(v386 + 40);
                                            *(uint8_t *)v388 = v373;
                                            *(uint32_u *)v388 = *(uint32_u *)v388 & 0xff;
                                            *(uint32_u *)v388 = *(uint32_u *)v388 | ((uint32_t)v375 << 8);
                                            v389 = local_388;
                                            *(uint32_u *)(v386 + 44) = v389;
                                            v281 = local_380;
                                            v240 = v387;
                                            v258 = v389;
                                        }
                                        v280 = local_338;
                                        v60 = local_398;
                                        v289 = local_384;
                                    }
                                }
                            L_b316:
                                v390 = v281 + 1;
                                local_380 = v390;
                                v279 = local_320 + 4;
                                local_320 = v279;
                                if (v390 >= 7) break;
                                v281 = v390;
                                v275 = local_318;
                            }
                            v391 = local_32c;
                            v392 = v280 > v391 ? v280 : v391;
                            local_32c = v392;
                            if (v392 >= (int32_t)local_2c8) {
                                v229 = v392;
                                v227 = local_364;
                                a4 = (void *)local_390;
                                goto L_b394;
                            }
                            v393 = local_348;
                            if (v393 >= (int32_t)local_280) {
                                v229 = v392;
                                v394 = local_358;
                                v225 = local_1d0;
                                v228 = local_2f0;
                                a4 = (void *)local_390;
                            } else {
                                local_280 = v393;
                                local_2a8 = 0;
                                if ((int64_t)local_270 < 1) {
                                    v229 = v392;
                                    v394 = local_358;
                                    v225 = local_1d0;
                                    v228 = local_2f0;
                                    a4 = (void *)local_390;
                                } else {
                                    v395 = 0;
                                    v229 = v392;
                                    v396 = v393;
                                    for (;;) {
                                        v397 = (uint64_t)&local_318 + (v395 << 3);
                                        v398 = *(uint32_u *)(v397 + 592);
                                        v399 = *(uint32_u *)(v397 + 596);
                                        local_380 = v399;
                                        if (v398 <= v280) break;
                                        local_32c = v398 > v229 ? v398 : v229;
                                        v400 = local_364;
                                        v401 = v398 + v400;
                                        local_2d8 = v401;
                                        v402 = v289 > v401 ? v289 : v401;
                                        local_384 = v402;
                                        local_2d4 = v402;
                                        v403 = *(uint32_u *)((void *)&local_318 + (v395 << 2) + 672) + v396;
                                        local_368 = v403;
                                        v404 = v400 - (uint32_t)v240;
                                        local_330 = v404;
                                        v405 = (uint32_t)(v403 + sub_14113f020(local_318, (uint32_t)v398, v47, v404));
                                        local_2c4 = v405;
                                        local_320 = v399;
                                        local_268 = v398;
                                        v406 = local_398;
                                        if (v406 != 1) {
                                            v407 = (int64_t)(int32_t)(v401 * v406) * 48 + local_370;
                                            if (v405 < *(int32_u *)v407) {
                                                *(uint32_u *)v407 = v405;
                                                *(uint32_u *)(v407 + 32) = v398;
                                                *(uint32_u *)(v407 + 36) = local_37c;
                                                *(uint32_u *)(v407 + 4) = v399;
                                                *(uint32_u *)(v407 + 8) = v278->f0x0_32;
                                                *(uint32_u *)(v407 + 12) = v278->f0x4_32;
                                                *(uint32_u *)(v407 + 16) = v278->f0x8_32;
                                                *(uint32_u *)(v407 + 20) = v278->f0xc_32;
                                                *(uint32_u *)(v407 + 24) = v278->f0x10_32;
                                                *(uint32_u *)(v407 + 28) = v278->f0x14_32;
                                                *(uint32_u *)(v407 + 40) = 0;
                                                *(uint32_u *)(v407 + 44) = v258;
                                            }
                                            v408 = 1;
                                            v409 = 1;
                                            v410 = v405;
                                            v411 = (v401 + 1) * local_398;
                                            do {
                                                v412 = local_2f0 + v408 + v398;
                                                v413 = v412 - 1;
                                                v414 = v47->f0x0_32;
                                                if (v414 > 5) {
                                                    v415 = 0;
                                                } else {
                                                    switch ((int64_t)(int32_t)v414) {
                                                    case 0:
                                                        v416 = local_390;
                                                        v417 = (uint8_t)(*(uint8_t *)(v413 + v416) - *(uint8_t *)(v413 - v399 + v416));
                                                        v415 = *(uint32_u *)((void *)v47 + (v417 << 2) + 4);
                                                        break;
                                                    case 1:
                                                        v418 = *(uint8_t *)(v413 + local_390);
                                                        v415 = *(uint32_u *)((void *)v47 + (v418 << 2) + 4);
                                                        break;
                                                    case 2:
                                                        v419 = local_390;
                                                        v415 = *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)(v413 + v419) - *(uint8_t *)(v413 - v399 + v419)) + (uint64_t)((uint32_t)v409 != 1 ? (uint32_t)256 : 0)) << 2) + 4);
                                                        break;
                                                    case 3:
                                                        v420 = local_390;
                                                        v421 = *(uint8_t *)(v413 + v420);
                                                        v422 = (uint32_t)v413 & 3;
                                                        v423 = (uint8_t)(v421 - *(uint8_t *)(v413 - v399 + v420)) + (v422 << 8);
                                                        v415 = *(uint32_u *)((void *)v47 + (v423 << 2) + 4);
                                                        break;
                                                    case 4:
                                                        v424 = v413 + local_390;
                                                        v415 = *(uint32_u *)((void *)v47 + ((((uint64_t)*(uint8_t *)(v424 - 1) >> 4 << 8) + *(uint8_t *)v424) << 2) + 4);
                                                        break;
                                                    case 5:
                                                        v425 = local_390;
                                                        v426 = *(uint8_t *)(v413 + v425);
                                                        v427 = (uint32_t)v413 & 0xf;
                                                        v428 = (uint8_t)(v426 - *(uint8_t *)(v413 - v399 + v425)) + (v427 << 8);
                                                        v415 = *(uint32_u *)((void *)v47 + (v428 << 2) + 4);
                                                        break;
                                                    default:
                                                        __unreachable();
                                                    }
                                                }
                                                v429 = v410 + v415;
                                                v430 = (int64_t)(int32_t)(v409 + v411) * 48 + local_370;
                                                if (v429 >= *(int32_u *)v430) goto continue_1411425da;
                                                *(uint32_u *)v430 = v429;
                                                *(uint32_u *)(v430 + 32) = v398;
                                                *(uint32_u *)(v430 + 36) = local_37c;
                                                *(uint32_u *)(v430 + 4) = v399;
                                                *(uint32_u *)(v430 + 8) = v278->f0x0_32;
                                                *(uint32_u *)(v430 + 12) = v278->f0x4_32;
                                                *(uint32_u *)(v430 + 16) = v278->f0x8_32;
                                                *(uint32_u *)(v430 + 20) = v278->f0xc_32;
                                                *(uint32_u *)(v430 + 24) = v278->f0x10_32;
                                                *(uint32_u *)(v430 + 28) = v278->f0x14_32;
                                                *(uint32_u *)(v430 + 40) = 0;
                                                *(uint32_u *)(v430 + 44) = local_388;
                                                v431 = local_398 - 1;
                                                if ((uint32_t)v409 == v431) {
                                                    *(uint32_u *)(local_350 + (v412 << 2)) = v431;
                                                }
                                            continue_1411425da:
                                                v408 = v408 + 1;
                                                v409 = (uint32_t)v409 + 1;
                                                v410 = v429;
                                                v411 = (uint32_t)v411 + local_398;
                                            } while (v408 < (int64_t)local_278);
                                            v60 = local_398;
                                            v432 = local_330;
                                            v433 = local_368;
                                        } else {
                                            v434 = (int64_t)v401 * 48 + local_370;
                                            if (v405 >= *(int32_u *)v434) {
                                                v60 = v406;
                                                v432 = v404;
                                                v433 = v403;
                                            } else {
                                                *(uint32_u *)v434 = v405;
                                                *(uint32_u *)(v434 + 32) = v398;
                                                *(uint32_u *)(v434 + 36) = local_37c;
                                                *(uint32_u *)(v434 + 4) = v399;
                                                *(uint32_u *)(v434 + 8) = v278->f0x0_32;
                                                *(uint32_u *)(v434 + 12) = v278->f0x4_32;
                                                *(uint32_u *)(v434 + 16) = v278->f0x8_32;
                                                *(uint32_u *)(v434 + 20) = v278->f0xc_32;
                                                *(uint32_u *)(v434 + 24) = v278->f0x10_32;
                                                *(uint32_u *)(v434 + 28) = v278->f0x14_32;
                                                *(uint32_u *)(v434 + 40) = 0;
                                                *(uint32_u *)(v434 + 44) = v258;
                                                v60 = v406;
                                                v432 = v404;
                                                v433 = v403;
                                            }
                                        }
                                        if (v398 - local_1bc >= local_1b8) {
                                            v435 = v399;
                                            v436 = v399;
                                        } else {
                                            v437 = local_35c;
                                            if (v437 >= v398) {
                                                v435 = v399;
                                                v436 = v399;
                                            } else {
                                                v438 = (local_364 + v437) * (uint32_t)v60;
                                                local_310 = v60;
                                                v439 = v437;
                                                v440 = v437;
                                                v441 = v399;
                                                v442 = v60;
                                                do {
                                                    v443 = (uint32_t)(v433 + sub_14113f020(local_318, v439, v47, v432));
                                                    v444 = local_398;
                                                    if (v444 != 1) {
                                                        v445 = (int64_t)v438 * 48 + local_370;
                                                        if (v443 < *(int32_u *)v445) {
                                                            *(uint32_u *)v445 = v443;
                                                            *(uint32_u *)(v445 + 32) = v439;
                                                            *(uint32_u *)(v445 + 36) = local_37c;
                                                            *(uint32_u *)(v445 + 4) = v441;
                                                            v446 = (struct s_1411401c0_44 *)local_340;
                                                            *(uint32_u *)(v445 + 8) = v446->f0x0_32;
                                                            *(uint32_u *)(v445 + 12) = v446->f0x4_32;
                                                            *(uint32_u *)(v445 + 16) = v446->f0x8_32;
                                                            *(uint32_u *)(v445 + 20) = v446->f0xc_32;
                                                            *(uint32_u *)(v445 + 24) = v446->f0x10_32;
                                                            *(uint32_u *)(v445 + 28) = v446->f0x14_32;
                                                            *(uint32_u *)(v445 + 40) = 0;
                                                            *(uint32_u *)(v445 + 44) = local_388;
                                                        }
                                                        v447 = local_2f0;
                                                        v448 = local_390;
                                                        v449 = (void *)(v447 + v448 + v440);
                                                        v450 = 1;
                                                        v451 = v443;
                                                        v452 = v442 + v438;
                                                        v453 = (void *)(local_350 + ((v447 + 1 + v440) << 2));
                                                        v454 = 1;
                                                        do {
                                                            v455 = v47->f0x0_32;
                                                            if (v455 > 5) {
                                                                v456 = 0;
                                                            } else {
                                                                switch ((int64_t)(int32_t)v455) {
                                                                case 0:
                                                                    v457 = (uint8_t)(*(uint8_t *)v449 - *(uint8_t *)(v449 + (local_390 - local_320) - v448));
                                                                    v456 = *(uint32_u *)((void *)v47 + (v457 << 2) + 4);
                                                                    break;
                                                                case 1:
                                                                    v458 = *(uint8_t *)v449;
                                                                    v456 = *(uint32_u *)((void *)v47 + (v458 << 2) + 4);
                                                                    break;
                                                                case 2:
                                                                    v456 = *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)v449 - *(uint8_t *)(v449 + (local_390 - local_320) - v448)) + (uint64_t)((uint32_t)v450 != 1 ? (uint32_t)256 : 0)) << 2) + 4);
                                                                    break;
                                                                case 3:
                                                                    v459 = v449 - v448;
                                                                    v460 = (uint32_t)(uint64_t)v459 & 3;
                                                                    v461 = *(uint8_t *)v449 - *(uint8_t *)(v459 + (local_390 - local_320));
                                                                    v462 = v461 + (v460 << 8);
                                                                    v456 = *(uint32_u *)((void *)v47 + (v462 << 2) + 4);
                                                                    break;
                                                                case 4:
                                                                    v456 = *(uint32_u *)((void *)v47 + ((((uint64_t)*(uint8_t *)(v449 - 1) >> 4 << 8) + *(uint8_t *)v449) << 2) + 4);
                                                                    break;
                                                                case 5:
                                                                    v463 = v449 - v448;
                                                                    v464 = (uint32_t)(uint64_t)v463 & 0xf;
                                                                    v465 = *(uint8_t *)v449 - *(uint8_t *)(v463 + (local_390 - local_320));
                                                                    v466 = v465 + (v464 << 8);
                                                                    v456 = *(uint32_u *)((void *)v47 + (v466 << 2) + 4);
                                                                    break;
                                                                default:
                                                                    __unreachable();
                                                                }
                                                            }
                                                            v467 = v451 + v456;
                                                            v468 = (int64_t)(int32_t)(v450 + v452) * 48 + local_370;
                                                            if (v467 >= *(int32_u *)v468) goto continue_1411428a1;
                                                            *(uint32_u *)v468 = v467;
                                                            *(uint32_u *)(v468 + 32) = v439;
                                                            *(uint32_u *)(v468 + 36) = local_37c;
                                                            *(uint32_u *)(v468 + 4) = local_380;
                                                            v469 = (struct s_1411401c0_45 *)local_340;
                                                            *(uint32_u *)(v468 + 8) = v469->f0x0_32;
                                                            *(uint32_u *)(v468 + 12) = v469->f0x4_32;
                                                            *(uint32_u *)(v468 + 16) = v469->f0x8_32;
                                                            *(uint32_u *)(v468 + 20) = v469->f0xc_32;
                                                            *(uint32_u *)(v468 + 24) = v469->f0x10_32;
                                                            *(uint32_u *)(v468 + 28) = v469->f0x14_32;
                                                            *(uint32_u *)(v468 + 40) = 0;
                                                            *(uint32_u *)(v468 + 44) = local_388;
                                                            v470 = local_398 - 1;
                                                            if ((uint32_t)v450 == v470) {
                                                                *(uint32_u *)v453 = v470;
                                                            }
                                                        continue_1411428a1:
                                                            v454 = v454 + 1;
                                                            v449 = v449 + 1;
                                                            v450 = (uint32_t)v450 + 1;
                                                            v451 = v467;
                                                            v452 = (uint32_t)v452 + local_398;
                                                            v453 = v453 + 4;
                                                        } while (v454 < (int64_t)local_278);
                                                        v60 = local_398;
                                                        v433 = local_368;
                                                        v441 = local_380;
                                                        v442 = local_310;
                                                    } else {
                                                        v471 = (local_2f0 + v440) * 48 + local_370;
                                                        if (v443 >= *(int32_u *)v471) {
                                                            v60 = v444;
                                                        } else {
                                                            *(uint32_u *)v471 = v443;
                                                            *(uint32_u *)(v471 + 32) = v439;
                                                            *(uint32_u *)(v471 + 36) = local_37c;
                                                            *(uint32_u *)(v471 + 4) = v441;
                                                            v472 = (struct s_1411401c0_43 *)local_340;
                                                            *(uint32_u *)(v471 + 8) = v472->f0x0_32;
                                                            *(uint32_u *)(v471 + 12) = v472->f0x4_32;
                                                            *(uint32_u *)(v471 + 16) = v472->f0x8_32;
                                                            *(uint32_u *)(v471 + 20) = v472->f0xc_32;
                                                            *(uint32_u *)(v471 + 24) = v472->f0x10_32;
                                                            *(uint32_u *)(v471 + 28) = v472->f0x14_32;
                                                            *(uint32_u *)(v471 + 40) = 0;
                                                            *(uint32_u *)(v471 + 44) = local_388;
                                                            v60 = v444;
                                                        }
                                                    }
                                                    v440 = v440 + 1;
                                                    v439 = v439 + 1;
                                                    v432 = local_330;
                                                    v438 = v438 + (uint32_t)v60;
                                                } while (v440 < (int64_t)local_268);
                                                v435 = local_320;
                                                v436 = local_380;
                                            }
                                        }
                                        v473 = local_2d8;
                                        if (v473 >= (int32_t)local_284) {
                                            v289 = local_384;
                                        } else {
                                            v474 = local_390 + v473;
                                            v475 = (void *)(v474 + 3);
                                            v476 = sub_14112e580(v475, v475 - v435, local_2b8);
                                            v477 = *(uint8_t *)(v474 + 2) == *(uint8_t *)(~v436 + v474 + 3) ? (uint32_t)(*(uint8_t *)(v474 + 1) == *(uint8_t *)(-2 - v436 + v474 + 3)) + 1 : 0;
                                            v478 = 3 - v477;
                                            v479 = (uint32_t)v476 + v477;
                                            if (v436 > 7) {
                                                v480 = v479;
                                            } else {
                                                v480 = v479 < v436 ? v479 : v436;
                                            }
                                            v481 = local_2d4;
                                            local_384 = v481;
                                            if ((int32_t)v480 >= 2) {
                                                v482 = sub_141145aa0(local_390, (int64_t)v473, (uint32_t)v478, (int64_t)v436, v47, 0);
                                                v483 = (uint32_t)v482 + local_2c4;
                                                if (v478 < 3) {
                                                    v484 = (uint32_t)v478;
                                                    v485 = v483;
                                                } else {
                                                    v484 = 3;
                                                    v485 = v483 + *(uint32_u *)((void *)v47 + ((6915 - (uint64_t)v477) << 2));
                                                }
                                                v486 = local_2d8;
                                                v487 = v485 + (uint32_t)sub_14113ef80(v484, v480, 0, v47, v486);
                                                v488 = v486 + v478 + v480;
                                                v489 = local_2d4;
                                                v490 = v489 <= v488 ? v488 : v489;
                                                local_384 = v490;
                                                v491 = local_398;
                                                v492 = (int64_t)(int32_t)(v488 * v491) * 48 + local_370;
                                                v278 = (struct s_1411401c0_41 *)local_340;
                                                v493 = local_388;
                                                if (v487 >= *(int32_u *)v492) {
                                                    v289 = v490;
                                                    v258 = v493;
                                                    v60 = v491;
                                                    goto continue_b384;
                                                }
                                                *(uint32_u *)v492 = v487;
                                                *(uint32_u *)(v492 + 32) = *(uint32_u *)((void *)&local_318 + (local_2a8 << 3) + 592);
                                                *(uint32_u *)(v492 + 36) = local_37c;
                                                *(uint32_u *)(v492 + 4) = v436;
                                                *(uint32_u *)(v492 + 8) = v278->f0x0_32;
                                                *(uint32_u *)(v492 + 12) = v278->f0x4_32;
                                                *(uint32_u *)(v492 + 16) = v278->f0x8_32;
                                                *(uint32_u *)(v492 + 20) = v278->f0xc_32;
                                                *(uint32_u *)(v492 + 24) = v278->f0x10_32;
                                                *(uint32_u *)(v492 + 28) = v278->f0x14_32;
                                                v494 = (void *)(v492 + 40);
                                                *(uint8_t *)v494 = v478;
                                                *(uint32_u *)v494 = *(uint32_u *)v494 & 0xff;
                                                *(uint32_u *)v494 = *(uint32_u *)v494 | (v480 << 8);
                                                *(uint32_u *)(v492 + 44) = v493;
                                                v289 = v490;
                                                v258 = v493;
                                                v60 = v491;
                                                goto continue_b384;
                                            }
                                            v289 = v481;
                                            v60 = local_398;
                                        }
                                        v278 = (struct s_1411401c0_41 *)local_340;
                                        v258 = local_388;
                                    continue_b384:
                                        v395 = local_2a8 + 1;
                                        local_2a8 = v395;
                                        v229 = local_32c;
                                        if (v395 >= (int64_t)local_270) {
                                            v394 = local_358;
                                            v225 = local_1d0;
                                            v228 = local_2f0;
                                            a4 = (void *)local_390;
                                            goto L_b388;
                                        }
                                        v280 = local_338;
                                        v396 = local_348;
                                        v240 = local_37c;
                                    }
                                    v394 = local_358;
                                    v225 = local_1d0;
                                    v228 = local_2f0;
                                    a4 = (void *)local_390;
                                }
                            }
                        L_b388:
                            v227 = local_364;
                            v223 = local_228 + 1;
                            v224 = v394 + 1;
                            v226 = local_314;
                        }
                    L_b413:
                        v495 = v227 + 1;
                        local_364 = v495;
                        v496 = local_384;
                        if (v496 <= (int32_t)local_344) goto continue_141142cfa;
                        v90 = (uint32_t)v496;
                        v71 = local_378;
                        goto L_b420;
                    L_b391:
                        if (v229 >= (int32_t)local_2c8) {
                        L_b394:
                            v497 = v229 + v227;
                            local_310 = v497;
                            if ((uint32_t)v497 == local_384) {
                                local_384 = v497;
                                v90 = (uint32_t)v497;
                                v79 = (uint32_t)v497;
                                v71 = local_378;
                                goto L_b420;
                            }
                            v498 = v497 - 1;
                            local_364 = v498;
                            if ((uint32_t)v60 == 1) {
                                local_374 = v497;
                                local_334 = 0;
                                v227 = v498;
                                v78 = 0;
                                v79 = (uint32_t)v497;
                                goto L_b413;
                            }
                            v499 = *(int32_u *)(local_370 + (int64_t)(int32_t)(v497 * (uint32_t)v60) * 48 + 4);
                            if ((uint32_t)v60 < 2) {
                                v500 = (uint32_t)v497;
                                v227 = v498;
                            } else {
                                v501 = local_398;
                                v502 = -(uint64_t)a4;
                                v503 = local_398;
                                v504 = (v497 + 1) * local_398;
                                v505 = 1;
                                v506 = a4 + v497;
                                do {
                                    v507 = v504 + v505;
                                    v508 = (void *)local_370;
                                    v509 = v508 + (int64_t)(int32_t)(v507 - v501) * 48;
                                    v510 = (int64_t)v507 * 48;
                                    v511 = v508 + v510;
                                    *(uint128_u *)v511 = *(uint128_u *)(v509 - 48);
                                    *(uint128_u *)(v511 + 16) = *(uint128_u *)(v509 - 32);
                                    *(uint128_u *)(v511 + 32) = *(uint128_u *)(v509 - 16);
                                    v512 = v47->f0x0_32;
                                    if (v512 > 5) {
                                        v513 = 0;
                                        goto continue_b409;
                                    }
                                    switch ((int64_t)(int32_t)v512) {
                                    case 0:
                                        v514 = (uint8_t)(*(uint8_t *)v506 - *(uint8_t *)(v506 + (v502 - v499) + (uint64_t)a4));
                                        break;
                                    case 1:
                                        v515 = *(uint8_t *)v506;
                                        v513 = *(uint32_u *)((void *)v47 + (v515 << 2) + 4);
                                        goto continue_b409;
                                    case 2:
                                        v513 = *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)v506 - *(uint8_t *)(v506 + (v502 - v499) + (uint64_t)a4)) + (uint64_t)((uint32_t)v505 != 1 ? (uint32_t)256 : 0)) << 2) + 4);
                                        goto continue_b409;
                                    case 3:
                                        v516 = (uint64_t)v506 - (uint64_t)a4;
                                        v517 = (uint32_t)v516 & 3;
                                        v518 = *(uint8_t *)v506 - *(uint8_t *)(a4 - v499 + v516);
                                        v519 = v518 + (v517 << 8);
                                        v513 = *(uint32_u *)((void *)v47 + (v519 << 2) + 4);
                                        goto continue_b409;
                                    case 4:
                                        v513 = *(uint32_u *)((void *)v47 + ((((uint64_t)*(uint8_t *)(v506 - 1) >> 4 << 8) + *(uint8_t *)v506) << 2) + 4);
                                        goto continue_b409;
                                    case 5:
                                        v520 = (uint64_t)v506 - (uint64_t)a4;
                                        v521 = (uint32_t)v520 & 0xf;
                                        v522 = *(uint8_t *)v506 - *(uint8_t *)(a4 - v499 + v520);
                                        v514 = v522 + (v521 << 8);
                                        break;
                                    default:
                                        __unreachable();
                                    }
                                    v513 = *(uint32_u *)((void *)v47 + (v514 << 2) + 4);
                                continue_b409:
                                    v523 = local_370 + v510;
                                    *(uint32_u *)v523 = *(uint32_u *)v523 + v513;
                                    v506 = v506 + 1;
                                    v504 = (uint32_t)v504 + v503;
                                    v505 = (uint32_t)v505 + 1;
                                } while ((int64_t)((uint64_t)v506 + (1 - (uint64_t)a4 - v497)) < (int64_t)(uint64_t)v503);
                                v500 = local_310;
                                v227 = local_364;
                                v60 = local_398;
                            }
                            v524 = local_2e0;
                            *(uint32_u *)(local_350 + ((int64_t)(int32_t)(v500 + v524) << 2)) = v524;
                        }
                        v78 = local_334;
                        v79 = local_374;
                        goto L_b413;
                    continue_141142cfa:
                        v113 = v495;
                        v52 = (void *)local_370;
                        v77 = (uint32_t)v496;
                    }
                    local_384 = v114;
                    v90 = v114;
                    v71 = local_378;
                }
            L_b420:
                v525 = local_398;
                v526 = (uint32_t)v90 * v525;
                local_344 = v526;
                if ((int32_t)v90 < (int32_t)(local_30c - 2)) {
                    v527 = v526;
                    v52 = (void *)local_370;
                } else {
                    v528 = local_360;
                    if (v525 != 1) {
                        v529 = v90 - 8;
                        v530 = v529 > (int32_t)v71 ? (uint32_t)v529 : (uint32_t)v71;
                        local_374 = v530;
                        if (v530 >= v528) {
                            v527 = v526;
                        } else {
                            v531 = v530 * v525;
                            local_358 = v531;
                            v532 = v528 - v530;
                            local_368 = v532;
                            local_268 = (uint64_t)v525 * 48;
                            v533 = (int64_t)v531 * 48 + local_370;
                            local_270 = v533;
                            v534 = v530;
                            v535 = v530;
                            v536 = v532;
                            v537 = (uint32_t)v531;
                            v527 = v526;
                            for (;;) {
                                v538 = 0;
                                do {
                                    v539 = *(uint32_u *)v533;
                                    if (v539 == 0x7fffffff) goto continue_b489;
                                    if ((uint32_t)v538 != local_2e0) {
                                        v540 = v538;
                                    } else {
                                        v540 = *(uint32_u *)(local_350 + (v534 << 2));
                                    }
                                    v541 = v535 - v540;
                                    if (v541 < (int32_t)v71) {
                                        v537 = local_358;
                                    } else {
                                        v542 = *(int32_u *)(v533 + 4);
                                        v543 = v536;
                                        if ((uint32_t)v536 == 0) {
                                            v544 = 0;
                                        } else {
                                            v545 = v47->f0x0_32;
                                            if (v545 > 5) {
                                                v544 = 0;
                                            } else {
                                                switch ((int64_t)(int32_t)v545) {
                                                case 0:
                                                    v546 = (void *)(local_390 + v534);
                                                    v544 = 0;
                                                    do {
                                                        v544 = v544 + *(uint32_u *)((void *)v47 + ((uint64_t)(uint8_t)(*(uint8_t *)v546 - *(uint8_t *)(v546 - v542)) << 2) + 4);
                                                        v546 = v546 + 1;
                                                        v543 = v543 - 1;
                                                    } while (v543 != 0);
                                                    v535 = local_374;
                                                    break;
                                                case 1:
                                                    v547 = (void *)(local_390 + v534);
                                                    v544 = 0;
                                                    do {
                                                        v544 = v544 + *(uint32_u *)((void *)v47 + ((uint64_t)*(uint8_t *)v547 << 2) + 4);
                                                        v547 = v547 + 1;
                                                        v543 = v543 - 1;
                                                    } while (v543 != 0);
                                                    v535 = local_374;
                                                    break;
                                                case 2:
                                                    if (v540 != 0) {
                                                        v548 = v534;
                                                        v544 = 0;
                                                    } else {
                                                        v549 = v536 - 1;
                                                        v550 = local_390;
                                                        v544 = *(uint32_u *)((void *)v47 + ((uint64_t)(uint8_t)(*(uint8_t *)(v550 + v534) - *(uint8_t *)(v550 - v542 + v534)) << 2) + 4);
                                                        if (v549 == 0) {
                                                            v535 = local_374;
                                                            break;
                                                        }
                                                        v548 = v534 + 1;
                                                        v543 = v549;
                                                    }
                                                    v551 = (void *)(local_390 + v548);
                                                    do {
                                                        v544 = v544 + *(uint32_u *)((void *)v47 + ((uint64_t)(uint8_t)(*(uint8_t *)v551 - *(uint8_t *)(v551 - v542)) << 2) + 1028);
                                                        v551 = v551 + 1;
                                                        v543 = v543 - 1;
                                                    } while (v543 != 0);
                                                    v535 = local_374;
                                                    break;
                                                case 3:
                                                    v552 = local_390;
                                                    v553 = (void *)(local_390 + v534);
                                                    v544 = 0;
                                                    do {
                                                        v544 = v544 + *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)v553 - *(uint8_t *)(v553 - v542)) + ((uint64_t)((uint32_t)((uint64_t)v553 - v552) & 3) << 8)) << 2) + 4);
                                                        v553 = v553 + 1;
                                                        v543 = v543 - 1;
                                                    } while (v543 != 0);
                                                    v536 = local_368;
                                                    v535 = local_374;
                                                    break;
                                                case 4:
                                                    v554 = (void *)(local_390 + v534);
                                                    v544 = 0;
                                                    do {
                                                        v544 = v544 + *(uint32_u *)((void *)v47 + ((((uint64_t)*(uint8_t *)(v554 - 1) >> 4 << 8) + *(uint8_t *)v554) << 2) + 4);
                                                        v554 = v554 + 1;
                                                        v543 = v543 - 1;
                                                    } while (v543 != 0);
                                                    v535 = local_374;
                                                    break;
                                                case 5:
                                                    v555 = local_390;
                                                    v556 = (void *)(local_390 + v534);
                                                    v544 = 0;
                                                    do {
                                                        v544 = v544 + *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)v556 - *(uint8_t *)(v556 - v542)) + ((uint64_t)((uint32_t)((uint64_t)v556 - v555) & 0xf) << 8)) << 2) + 4);
                                                        v556 = v556 + 1;
                                                        v543 = v543 - 1;
                                                    } while (v543 != 0);
                                                    v536 = local_368;
                                                    v535 = local_374;
                                                    break;
                                                default:
                                                    __unreachable();
                                                }
                                            }
                                        }
                                        v557 = v539 + v544;
                                        v537 = local_358;
                                        v71 = local_378;
                                        if (v557 >= (int32_t)local_2e8) {
                                            v527 = local_344;
                                        } else {
                                            local_2e8 = v557;
                                            local_328 = v541;
                                            v558 = v538 + v537;
                                            local_344 = v558;
                                            v527 = v558;
                                        }
                                    }
                                continue_b489:
                                    v559 = (uint32_t)v538 + 1;
                                    v560 = local_398;
                                    v533 = v533 + 48;
                                    v538 = (uint32_t)v559;
                                } while (v559 < v560);
                                v561 = v535 + 1;
                                local_374 = v561;
                                v562 = (uint32_t)v537 + v560;
                                local_358 = v562;
                                v533 = local_270 + local_268;
                                local_270 = v533;
                                v563 = (uint32_t)v536 - 1;
                                local_368 = v563;
                                if (v561 >= (int32_t)local_360) break;
                                v534 = v534 + 1;
                                v535 = v561;
                                v536 = v563;
                                v537 = v562;
                            }
                        }
                        v90 = local_328;
                    } else {
                        v564 = v79 - 8;
                        v565 = v564 > (int32_t)v71 ? (uint32_t)v564 : (uint32_t)v71;
                        local_368 = v565;
                        if (v565 < v528) {
                            v566 = (void *)local_390;
                            v567 = (void *)((int64_t)v565 * 48 + local_370);
                            v568 = (uint32_t)(v528 - v565);
                            v569 = v566 + v565;
                            v570 = v565;
                            v571 = v565;
                            v572 = v528;
                            do {
                                v573 = *(uint32_u *)v567;
                                if (v573 == 0x7fffffff) goto continue_b450;
                                v574 = *(int32_u *)(v567 + 4);
                                v575 = v568;
                                if ((uint32_t)v568 == 0) {
                                    v576 = 0;
                                } else {
                                    v577 = v47->f0x0_32;
                                    if (v577 > 5) {
                                        v576 = 0;
                                    } else {
                                        switch ((int64_t)(int32_t)v577) {
                                        case 0:
                                            v578 = v569;
                                            v576 = 0;
                                            do {
                                                v576 = v576 + *(uint32_u *)((void *)v47 + ((uint64_t)(uint8_t)(*(uint8_t *)v578 - *(uint8_t *)(v578 - v574)) << 2) + 4);
                                                v578 = v578 + 1;
                                                v575 = v575 - 1;
                                            } while (v575 != 0);
                                            v566 = (void *)local_390;
                                            break;
                                        case 1:
                                            v579 = v569;
                                            v576 = 0;
                                            do {
                                                v576 = v576 + *(uint32_u *)((void *)v47 + ((uint64_t)*(uint8_t *)v579 << 2) + 4);
                                                v579 = v579 + 1;
                                                v575 = v575 - 1;
                                            } while (v575 != 0);
                                            break;
                                        case 2:
                                            v576 = *(uint32_u *)((void *)v47 + ((uint64_t)(uint8_t)(*(uint8_t *)v569 - *(uint8_t *)(v566 - v574 + v570)) << 2) + 4);
                                            v580 = v568 - 1;
                                            if (v580 == 0) {
                                                v566 = (void *)local_390;
                                            } else {
                                                v581 = v569 + 1;
                                                v582 = v580;
                                                do {
                                                    v576 = v576 + *(uint32_u *)((void *)v47 + ((uint64_t)(uint8_t)(*(uint8_t *)v581 - *(uint8_t *)(v581 - v574)) << 2) + 1028);
                                                    v581 = v581 + 1;
                                                    v582 = v582 - 1;
                                                } while (v582 != 0);
                                                v566 = (void *)local_390;
                                            }
                                            break;
                                        case 3:
                                            v583 = local_390;
                                            v584 = v569;
                                            v576 = 0;
                                            do {
                                                v576 = v576 + *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)v584 - *(uint8_t *)(v584 - v574)) + ((uint64_t)((uint32_t)((uint64_t)v584 - v583) & 3) << 8)) << 2) + 4);
                                                v584 = v584 + 1;
                                                v575 = v575 - 1;
                                            } while (v575 != 0);
                                            v571 = local_368;
                                            v572 = local_360;
                                            v566 = (void *)local_390;
                                            break;
                                        case 4:
                                            v585 = v569;
                                            v576 = 0;
                                            do {
                                                v576 = v576 + *(uint32_u *)((void *)v47 + ((((uint64_t)*(uint8_t *)(v585 - 1) >> 4 << 8) + *(uint8_t *)v585) << 2) + 4);
                                                v585 = v585 + 1;
                                                v575 = v575 - 1;
                                            } while (v575 != 0);
                                            v566 = (void *)local_390;
                                            break;
                                        case 5:
                                            v586 = local_390;
                                            v587 = v569;
                                            v576 = 0;
                                            do {
                                                v576 = v576 + *(uint32_u *)((void *)v47 + (((uint8_t)(*(uint8_t *)v587 - *(uint8_t *)(v587 - v574)) + ((uint64_t)((uint32_t)((uint64_t)v587 - v586) & 0xf) << 8)) << 2) + 4);
                                                v587 = v587 + 1;
                                                v575 = v575 - 1;
                                            } while (v575 != 0);
                                            v571 = local_368;
                                            v572 = local_360;
                                            v566 = (void *)local_390;
                                            break;
                                        default:
                                            __unreachable();
                                        }
                                    }
                                }
                                v588 = v573 + v576;
                                if (v588 < (int32_t)local_2e8) {
                                    local_2e8 = v588;
                                    local_328 = v571;
                                }
                            continue_b450:
                                v589 = v571 + 1;
                                local_368 = v589;
                                v567 = v567 + 48;
                                v568 = (uint32_t)v568 - 1;
                                v569 = v569 + 1;
                                v570 = v570 + 1;
                                v571 = v589;
                            } while (v571 < v572);
                            v71 = local_378;
                        }
                        v90 = local_328;
                        v527 = v90;
                    }
                    local_384 = v90;
                    v52 = (void *)local_370;
                    local_324 = *(uint32_u *)(v52 + (int64_t)v527 * 48 + 4);
                }
                local_1a0 = 0;
                v590 = (void *)local_1b0;
                if ((uint32_t)v90 == (uint32_t)v71) {
                    v591 = 0;
                } else {
                    v592 = local_1a8;
                    v593 = v52 + (int64_t)v527 * 48;
                    v594 = v90;
                    v591 = 0;
                    do {
                        v595 = v593->f0x28_32;
                        if (v595 == 0) {
                            v596 = v591;
                        } else {
                            v596 = v591 + 1;
                            if (v596 > v592) {
                                if ((uint32_t)sub_141123040() != 0) {
                                    __trap("bp");
                                }
                            }
                            v597 = (v591 << 4) + (uint64_t)v590;
                            if (v597 != 0) {
                                *(uint128_u *)v597 = 0;
                            }
                            local_1a0 = v596;
                            v598 = v590 + (v596 << 4);
                            *(uint32_u *)(v598 - 16) = v593->f0x4_32;
                            *(uint32_u *)(v598 - 4) = 0;
                            *(uint32_u *)(v598 - 8) = v593->f0x28_32 >> 8;
                            *(uint32_u *)(v598 - 12) = v593->f0x28_8;
                            v594 = v594 - (v595 >> 8) - (uint8_t)v595;
                        }
                        v599 = v594 - v593->f0x24_32 - v593->f0x20_32;
                        v600 = v52 + (int64_t)(int32_t)v593->f0x2c_32 * 48;
                        v601 = v593->f0x4_32;
                        if (v601 != v600->f0x4_32) {
                            if (v601 != *(uint32_u *)((void *)v600 + 8)) {
                                if (v601 != *(uint32_u *)((void *)v600 + 12)) {
                                    if (v601 != *(uint32_u *)((void *)v600 + 16)) {
                                        if (v601 != *(uint32_u *)((void *)v600 + 20)) {
                                            if (v601 != *(uint32_u *)((void *)v600 + 24)) {
                                                if (v601 != *(uint32_u *)((void *)v600 + 28)) {
                                                    v602 = v601;
                                                } else {
                                                    v602 = 0xfffffffa;
                                                }
                                            } else {
                                                v602 = 0xfffffffb;
                                            }
                                        } else {
                                            v602 = 0xfffffffc;
                                        }
                                    } else {
                                        v602 = 0xfffffffd;
                                    }
                                } else {
                                    v602 = 0xfffffffe;
                                }
                            } else {
                                v602 = 0xffffffff;
                            }
                        } else {
                            v602 = 0;
                        }
                        v591 = v596 + 1;
                        if (v591 > v592) {
                            if ((uint32_t)sub_141123040() != 0) {
                                __trap("bp");
                            }
                        }
                        v603 = (v596 << 4) + (uint64_t)v590;
                        if (v603 != 0) {
                            *(uint128_u *)v603 = 0;
                        }
                        local_1a0 = v591;
                        v604 = v590 + (v591 << 4);
                        *(uint32_u *)(v604 - 16) = v600->f0x4_32;
                        *(uint32_u *)(v604 - 12) = v593->f0x24_32;
                        *(uint32_u *)(v604 - 8) = v593->f0x20_32;
                        *(uint32_u *)(v604 - 4) = v602;
                        v52 = (void *)local_370;
                        v593 = v600;
                        v594 = v599;
                    } while (v594 != local_378);
                    v90 = local_384;
                    v47 = (struct s_1411401c0_38 *)local_170;
                }
                v605 = v590 + (v591 << 4);
                v606 = (uint64_t)v605 - 16;
                v607 = v590;
                while (v606 > (uint64_t)v607) {
                    v608 = *(uint128_u *)v607;
                    *(uint128_u *)v607 = *(uint128_u *)v606;
                    *(uint128_u *)v606 = v608;
                    v607 = v607 + 16;
                    v606 = v606 - 16;
                }
                sub_14113f0c0(&local_218, (int64_t)(local_188 << 4) >> 4, v590, v605);
                v609 = local_328;
                v610 = (struct s_141145c80_0 *)local_300;
                if ((uint32_t)v90 == (uint32_t)v609) {
                    a4 = (void *)local_390;
                    break;
                }
                sub_141146740(v610);
                a4 = (void *)local_390;
                sub_141147280(&local_1b0, local_378, v610, a4);
                sub_141145c80(v610, v47);
                local_378 = v90;
                v611 = local_30c;
                if ((int32_t)v90 >= v611) break;
                local_188 = local_208;
                v58 = (uint32_t)v90;
                v59 = (uint32_t)v611;
                v60 = local_398;
            }
            v612 = local_208;
            if (v612 == 0) break;
            sub_141123460(v610, 0xd40c) /* likely */;
            v613 = local_288;
            v614 = (void *)local_300;
            if ((int32_t)v612 >= 1) {
                v615 = (void *)(local_218 + 4);
                v616 = v613;
                v617 = (uint32_t)v612;
                do {
                    sub_141143e20(v614, a4, (int64_t)v616, (int64_t)*(int32_u *)v615, *(uint32_u *)(v615 - 4), 1);
                    v616 = v616 + (*(uint32_u *)(v615 + 4) + *(uint32_u *)v615);
                    v617 = v617 - 1;
                    v615 = v615 + 16;
                } while (v617 != 0);
            }
            v618 = local_360;
            v619 = v618 - v609;
            v620 = local_324;
            if (v619 >= 1) {
                sub_141143e20(v614, a4, (int64_t)v609, (int64_t)v619, v620, 1);
            }
            local_344 = 0x4e800000;
            v621 = (struct s_1411401c0_47 *)local_2a0;
            v19 = local_370;
            v26 = sub_141143f40(local_2b0, &local_344, v614, &local_28c, a4, v618, v19, local_248, a8, v621, v620, &local_218, v613, v614, local_2f8);
            if (v26 >= v618) {
                v622 = local_28c;
            } else {
                if (v621->f0x68_64 != 0x1a820) {
                    v623 = v621->f0x70_64;
                    if (v623 < 1) {
                        v624 = (struct s_1411236e0_0 *)local_1c8;
                        if (v624 != NULL) {
                            v621->f0x60_64 = sub_1411236e0(v624, 0x1a820, 1);
                            v621->f0x78_64 = (uint64_t)v624;
                        }
                        v625 = v621->f0x60_64;
                        if (v625 == 0) {
                            v625 = ((fn_t)*(uint64_u *)&g_142398520)(0x1a820, (uint32_t)(v625 + 16)) /* likely */;
                            if (v625 == 0) {
                                sub_141124330(0x1a820);
                            }
                            v621->f0x60_64 = v625;
                            v621->f0x78_64 = 0;
                        }
                        v621->f0x70_64 = 0x1a820;
                    } else {
                        if (v623 <= 108575) {
                            if ((uint32_t)sub_141123040() != 0) {
                                __trap("bp");
                            }
                        }
                        v625 = v621->f0x60_64;
                    }
                    v621->f0x68_64 = 0x1a820;
                    *(uint64_u *)v625 = 0xffffffffffffffff;
                }
                v626 = (void *)v621->f0x60_64;
                memcpy(v626 + ((int64_t)(int32_t)local_2e4 * 54284 + 8), v614, 0xd40c) /* likely */;
                v627 = local_28c;
                *(uint32_u *)(v626 + (local_250 << 2)) = v627;
                v622 = v627;
            }
            v628 = (void *)local_220;
            v629 = as_f32(local_344);
            if (!(*(float_u *)v628 > v629)) {
                v33 = local_360;
                v34 = local_35c;
                v6 = local_398;
                v26 = local_308;
            } else {
                *(uint32_u *)local_260 = v622;
                *(float_u *)v628 = v629;
                memcpy(local_258, v19, v26) /* likely */;
                local_308 = v26;
                v33 = local_360;
                v34 = local_35c;
                v6 = local_398;
            }
        L_b560:
            v630 = local_2e4 + 1;
            local_2e4 = v630;
            local_250 = local_250 + 1;
            if (v630 <= 1) goto continue_141143791;
            local_308 = v26;
            v4 = local_168;
            goto L_b565;
        continue_141143791:
            v32 = v630;
            v27 = (struct s_1411401c0_35 *)local_2a0;
            v23 = (struct s_1411401c0_34 *)local_2b0;
            v24 = local_248;
            v20 = (struct s_1411401c0_33 *)local_2c0;
            v25 = local_350;
        }
        v26 = local_308;
        v4 = local_168;
    } else {
        local_308 = (int32_t)v1;
        v26 = (int32_t)v1;
    }
L_b565:
    v631 = *(uint64_u *)&g_142519de0;
    if (v631 != 0) {
        ((fn_t)v631)(v4) /* likely */;
        v26 = local_308;
    }
    return v26;
}
