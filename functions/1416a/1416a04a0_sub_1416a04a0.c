/* sub_1416a04a0 @ 0x1416a04a0
 * 15642 bytes, 947 blocks, 4187 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a0620 sub_1416a6830
 *   0x1416a06b6 sub_1416a4850
 *   0x1416a06df sub_14169eeb0
 *   0x1416a070c sub_1416a5ca0
 *   0x1416a0741 sub_1416a4850
 *   0x1416a07c0 sub_1416b0a70
 *   0x1416a080e sub_14169eeb0
 *   0x1416a0ad6 sub_1416a0400
 *   0x1416a0b26 strncmp (import)
 *   0x1416a0d5b sub_1416a0400
 *   0x1416a0da6 sub_1416a0380
 *   0x1416a0f20 sub_14169fbf0
 *   0x1416a125f sub_1416b0e00
 *   0x1416a1278 sub_1416b0e00
 *   0x1416a1292 sub_1416b0e00
 *   0x1416a12a5 sub_1416b0e00
 *   0x1416a12be sub_1416b0e00
 *   0x1416a12d7 sub_1416b0e00
 *   0x1416a12f0 sub_1416b0e00
 *   0x1416a137b sub_1416b0e00
 *   0x1416a138e sub_1416b0e00
 *   0x1416a13a8 sub_1416b0e00
 *   0x1416a13bb sub_1416b0e00
 *   0x1416a13d5 sub_1416b0e00
 *   0x1416a13e8 sub_1416b0e00
 *   0x1416a1402 sub_1416b0e00
 *   0x1416a1415 sub_1416b0e00
 *   0x1416a142f sub_1416b0e00
 *   0x1416a1442 sub_1416b0e00
 *   0x1416a145c sub_1416b0e00
 *   0x1416a146f sub_1416b0e00
 *   0x1416a1489 sub_1416b0e00
 *   0x1416a14cf sub_1416b0e00
 *   0x1416a1545 sub_1416b0e00
 *   0x1416a1558 sub_1416b0e00
 *   0x1416a169e sub_14169fbf0
 *   0x1416a1715 sub_1416b0e00
 *   0x1416a1725 sub_1416b0e00
 *   0x1416a1835 sub_1416b0e00
 *   0x1416a1977 sub_1416b0e00
 *   0x1416a1a0f sub_1416a6830
 *   0x1416a1aff sub_1416a6890
 *   0x1416a1bec sub_1416a6830
 *   0x1416a1ce6 sub_14169eee0
 *   0x1416a1d89 sub_14169edb0
 *   0x1416a1d9f sub_1416a6830
 *   0x1416a1dec sub_14169edb0
 *   0x1416a1dff sub_1416a6830
 *   0x1416a1ecd memcpy (import)
 *   0x1416a1f0f sub_1416a4d70
 *   0x1416a20ee memcpy (import)
 *   0x1416a211f sub_1416a4d70
 *   0x1416a22fd sub_1416a4900
 *   0x1416a2365 sub_14169edb0
 *   0x1416a2374 sub_1416a6830
 *   0x1416a24f8 sub_14169eee0
 *   0x1416a255d memcpy (import)
 *   0x1416a26bc memcpy (import)
 *   0x1416a2720 memcpy (import)
 *   0x1416a27a0 memcpy (import)
 *   0x1416a28e2 sub_14169edb0
 *   0x1416a28f2 sub_1416a6830
 *   0x1416a2a0f strncmp (import)
 *   0x1416a2b5b memcpy (import)
 *   0x1416a2dea strncmp (import)
 *   0x1416a2e63 sub_1416a5390
 *   0x1416a2f11 strncmp (import)
 *   0x1416a31fa memcmp (import)
 *   0x1416a3268 sub_1416a6830
 *   0x1416a32ef memcpy (import)
 *   0x1416a33a3 sub_14169fbf0
 *   0x1416a378d sub_1416a4460
 *   0x1416a3b01 sub_1416a5390
 *   0x1416a3b3a strncmp (import)
 *   0x1416a3b88 sub_1416a5390
 *   0x1416a3bce sub_14169ec20
 *   0x1416a3bfa sub_1416a5390
 *   0x1416a3c23 sub_1416a4d70
 *   0x1416a3c8b sub_1416a4880
 *   0x1416a3e39 sub_1416b0e00
 *   0x1416a41b4 __security_check_cookie
 * structure: 453 ifs, 5 switches, 54 loops, 157 gotos, 43 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x142059678 "Q\\E"
 *   0x142059680 "DEFINE"
 * globals:
 *   0x142058830 g_142058830 addr
 *   0x142058860 g_142058860 addr
 *   0x142058864 g_142058864 read|addr|indexed 4
 *   0x142058868 g_142058868 read|addr|indexed 1,4
 *   0x1420588cc g_1420588cc addr
 *   0x1420594a0 g_1420594a0 read|addr|indexed 4
 *   0x142059550 g_142059550 read|addr|indexed 1
 *   0x142059750 g_142059750 read|addr|indexed 1
 *   0x142059ea0 g_142059ea0 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416a04a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416a04a0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint64_t f0x10_64; /* pointer */
            uint64_t f0x18_64; /* pointer */
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint64_t f0x38_64;
            uint64_t f0x40_64; /* struct s_1416a04a0_40 * */
            uint64_t f0x48_64;
            uint64_t f0x50_64; /* pointer */
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint8_t f0x64_8;
            uint8_t _pad_0x65[3];
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint8_t _pad_0x88[4];
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint8_t f0x94_8;
            uint8_t f0x95_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
            uint8_t _pad1_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[48];
            uint32_t f0x64_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[40];
            uint64_t f0x28_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a04a0_32) == 150, "");

struct s_1416a04a0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t _pad_0x4[2];
            uint16_t f0x6_16;
            uint8_t f0x8_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a04a0_33) == 9, "");

struct s_1416a04a0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[24];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[28];
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a04a0_34) == 132, "");

struct s_1416a04a0_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint16_t f0x1_16;
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a04a0_35) == 4, "");

struct s_1416a04a0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[2];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a04a0_36) == 4, "");

struct s_1416a04a0_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[36];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint32_t f0x60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a04a0_37) == 100, "");

struct s_14169edb0_3; /* likely: accessed elsewhere (types.h) */

struct s_1416a04a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a04a0_38) == 2, "");

struct s_1416a04a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a04a0_39) == 3, "");

struct s_1416a04a0_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1416a04a0_40 * */
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a04a0_40) == 12, "");

struct s_1416a04a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a04a0_41) == 128, "");

struct s_1416a04a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a04a0_42) == 4, "");

struct s_1416a04a0_43 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a04a0_43) == 6, "");

struct s_1416a04a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a04a0_44) == 2, "");

struct s_1416a04a0_45 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t _pad_0x4[1];
            uint8_t f0x5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint32_t f0x1_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a04a0_45) == 6, "");

struct s_1416a04a0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a04a0_46) == 2, "");

struct s_1416a4880_2; /* likely: accessed elsewhere (types.h) */

// 0x1416a04a0 sub_1416a04a0 (15642 bytes)
// likely: the result (heuristic)
int32_t sub_1416a04a0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v7, *v16, *v19, *v22, *v29, *v34, *v38, *v41, *v43, *v46, *v56, *v59, *v62, *v64, *v65,
        *v72, *v75, *v76, *v86, *v87, *v89, *v92, *v93, *v97, *v101, *v106, *v113, *v114, *v116, *v118,
        *v119, *v129, *v130, *v133, *v140, *v146, *v156, *v162, *v163, *v167, *v179, *v181, *v185, *v188,
        *v208, *v209, *v210, *v211, *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219, *v220, *v221,
        *v222, *v223, *v224, *v225, *v228, *v229, *v230, *v231, *v232, *v233, *v234, *v235, *v236, *v237,
        *v238, *v239, *v247, *v248, *v250, *v251, *v254, *v255, *v260, *v261, *v284, *v287, *v301, *v305,
        *v306, *v316, *v326, *v329, *v336, *v337, *v339, *v340, *v342, *v343, *v345, *v351, *v356, *v357,
        *v359, *v361, *v372, *v373, *v375, *v379, *v384, *v387, *v390, *v395, *v403, *v410, *v417, *v418,
        *v425, *v426, *v430, *v431, *v432, *v434, *v437, *v442, *v453, *v457, *v462, *v463, *v464, *v466,
        *v470, *v471, *v477, *v478, *v485, *v487, *v491, *v494, *v495, *v497, *v520, *v524, *v526, *v541,
        *v544, *v547, *v549;
    struct s_1416a04a0_32 *v2;
    uint32_t v3, v4, v6, v9, v10, v11, v18, v21, v24, v27, v32, v35, v39, v67, v70, v71, v74, v80, v81,
        v82, v99, v103, v112, v117, v128, v134, v135, v148, v150, v151, v153, v155, v159, v160, v165,
        v169, v171, v172, v173, v174, v175, v176, v177, v178, v180, v184, v186, v187, v189, v190, v207,
        v227, v246, v249, v258, v262, v264, v275, v286, v288, v291, v292, v293, v294, v295, v296, v297,
        v298, v299, v300, v304, v308, v315, v323, v325, v327, v328, v330, v331, v332, v333, v334, v335,
        v352, v353, v354, v355, v358, v362, v370, v374, v376, v382, v391, v393, v394, v397, v400, v404,
        v406, v408, v416, v420, v421, v423, v428, v433, v440, v445, v447, v456, v458, v465, v469, v474,
        v479, v484, v503, v504, v509, v511, v512, v513, v514, v517, v518, v521, v523, v525, v528, v530,
        v534, v537, v539, v542, v543, v546, v553, v554;
    struct s_1416a04a0_33 *v5, *v8, *v17, *v20, *v161, *v369, *v385, *v516;
    uint64_t v12, v13, v14, v30, v31, v36, v37, v51, v52, v54, v57, v60, v61, v63, v69, v73, v94, v95,
        v105, v109, v110, v122, v123, v124, v136, v147, v149, v154, v166, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v206, v241, v245, v253, v257, v263, v266, v270, v271,
        v272, v273, v274, v276, v277, v278, v279, v280, v281, v282, v283, v307, v309, v311, v313, v317,
        v319, v321, v346, v347, v349, v368, v381, v388, v389, v401, v405, v413, v414, v427, v439, v452,
        v473, v475, v476, v480, v492, v499, v502, v505, v506, v507, v508, v519, v527, v545, v548, v550,
        v551;
    uint8_t v15, v25, v26, v33, v40, v42, v47, v48, v49, v58, v77, v78, v79, v83, v84, v88, v96, v100,
        v120, v126, v127, v152, v157, v170, v182, v204, v243, v259, v285, v289, v302, v312, v320, v322,
        v338, v348, v360, v363, v364, v365, v366, v367, v371, v380, v383, v392, v399, v402, v435, v438,
        v450, v468, v472, v481, v482, v489, v522, v552;
    int32_t v23, v28, v44, v45, v53, v55, v90, v91, v98, v102, v104, v108, v111, v131, v132, v137, v138,
        v139, v141, v142, v143, v144, v164, v183, v203, v205, v242, v244, v265, v268, v269, v303, v310,
        v314, v318, v350, v396, v398, v407, v411, v412, v415, v419, v422, v441, v446, v448, v451, v455,
        v460, v461, v467, v483, v493, v496, v498, v500, v501, v510, v529, v532, v533, v535, v538, v540;
    int64_t v50, v68, v168, v226, v240, v252, v256;
    struct s_1416a04a0_40 *v66, *v515;
    struct s_1416a04a0_42 *v85;
    uint16_t v107, v115, v125, v145, v443, v454, v486;
    struct s_1416a04a0_43 *v121;
    bool v158, v290, v324, v377, v378, v409, v424, v490, v555;
    uint128_t v267, v341, v344;
    struct s_1416a04a0_34 *v386;
    struct s_1416a04a0_35 *v429;
    struct s_14169edb0_3 *v436;
    struct s_1416a04a0_36 *v444, *v459;
    struct s_1416a04a0_37 *v449;
    struct s_1416a04a0_38 *v488;
    struct s_1416a04a0_45 *v531, *v536;
    uint32_t local_1f8;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_148[8];
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80;
    uint8_t local_7f[7];
    uint8_t local_78[8];
    uint8_t local_70[16];
    uint128_t local_60;

    v1 = *(ptr_u *)a3;
    v2 = (struct s_1416a04a0_32 *)a9;
    local_b8 = a5;
    local_b0 = a6;
    local_c8 = a7;
    v3 = *(uint32_u *)a1;
    local_194 = v3;
    local_160 = (uint64_t)a3;
    v4 = (v3 >> 9) & 1;
    local_180 = (uint64_t)a4;
    local_e4 = v4;
    local_108 = 0;
    local_e8 = v4 ^ 1;
    local_130 = 0;
    v5 = *(ptr_u *)a2;
    local_f8 = 0;
    local_11c = 0;
    local_198 = 0;
    local_fc = 0;
    *(uint64_u *)local_148 = 0;
    local_f0 = 0;
    local_128 = 0;
    local_140 = 0xfffffffe;
    local_150 = 0xfffffffe;
    local_158 = 0xfffffffe;
    v6 = local_194;
    local_a8 = (uint64_t)a2;
    v7 = (void *)a10;
    local_118 = (v6 & 1) << 8;
    local_c0 = (uint64_t)a1;
    local_168 = (uint64_t)v2;
    local_170 = (uint64_t)v7;
    local_1a0 = (uint64_t)v5;
    local_d0 = (uint64_t)v5;
    local_d8 = (uint64_t)v5;
    local_18c = (v3 >> 11) & 1;
    local_188 = 0xfffffffe;
    v8 = NULL;
    v9 = 0;
    v10 = v6;
    v11 = 0xfffffffe;
    v12 = 0;
    for (;;) {
    continue_b1:
        v13 = (int64_t)(int32_t)v2->f0x60_32 - 100;
        *(ptr_u *)local_1a8 = v1;
        v14 = v13 + v2->f0x20_64;
        v15 = *(uint8_t *)v1;
        if (v7 == NULL) {
            if (v2->f0x48_64 > v14) {
                *(uint32_u *)a4 = 52;
                v16 = (void *)local_160;
                *(ptr_u *)v16 = v1;
                return 0;
            }
        } else {
            if ((uint64_t)v5 > v14) {
                *(uint32_u *)a4 = 52;
                v16 = (void *)local_160;
                *(ptr_u *)v16 = v1;
                return 0;
            }
            v17 = (struct s_1416a04a0_33 *)local_d0;
            v18 = *(uint32_u *)v7;
            v5 = (uint64_t)v5 < (uint64_t)v17 ? v17 : v5;
            local_1a0 = (uint64_t)v5;
            if ((int32_t)(0x7fffffeb - v18) < (int64_t)((uint64_t)v5 - (uint64_t)v17)) {
                *(uint32_u *)a4 = 20;
                v16 = (void *)local_160;
                *(ptr_u *)v16 = v1;
                return 0;
            }
            *(uint32_u *)local_170 = v18 - (uint32_t)(uint64_t)v17 + (uint32_t)(uint64_t)v5;
            if (v8 == NULL) {
                v5 = (struct s_1416a04a0_33 *)local_d8;
                local_1a0 = (uint64_t)v5;
                v7 = (void *)local_170;
                local_d0 = (uint64_t)v5;
            } else {
                v19 = (void *)local_d8;
                if ((uint64_t)v8 <= (uint64_t)v19) {
                    v7 = (void *)local_170;
                    local_d0 = (uint64_t)v5;
                } else {
                    sub_1416a6830(v19, v8, (void *)v5 - (uint64_t)v8);
                    v20 = (struct s_1416a04a0_33 *)local_d8;
                    v1 = *(ptr_u *)local_1a8;
                    v9 = local_198;
                    v7 = (void *)local_170;
                    v5 = (void *)v5 + ((uint64_t)v20 - (uint64_t)v8);
                    v10 = local_194;
                    local_1a0 = (uint64_t)v5;
                    local_d0 = (uint64_t)v5;
                    *(ptr_u *)local_148 = v20;
                    v8 = v20;
                }
            }
        }
        if (v9 == 0 || v15 == 0) {
            if ((uint32_t)((uint64_t)v15 - 42) < 2) {
                v21 = 1;
            } else if (v15 == 63) {
                v21 = 1;
            } else {
                if (v15 == 123) {
                    if ((uint32_t)sub_1416a5ca0(v1 + 1) != 0) {
                        v21 = 1;
                        goto L_b31;
                    }
                }
                v22 = (void *)local_f0;
                if (v22 == NULL) {
                    v21 = 0;
                } else {
                    v23 = local_f8;
                    local_f8 = v23 - 1;
                    if (v23 > 0) {
                        v21 = 0;
                    } else if (local_170 != 0) {
                        local_f0 = 0;
                        v21 = 0;
                    } else {
                        sub_1416a4850(v22, v1, v2);
                        v1 = *(ptr_u *)local_1a8;
                        local_f0 = 0;
                        v21 = 0;
                    }
                }
            }
        L_b31:
            if (((uint8_t)v10 & 8) == 0) {
                v24 = v15;
            } else {
                if ((*(uint8_t *)(v15 + v2->f0x18_64) & 1) != 0) goto L_b457;
                if (v15 != 35) {
                    v24 = v15;
                } else {
                    v1 = v1 + 1;
                    *(ptr_u *)local_1a8 = v1;
                    v25 = *(uint8_t *)v1;
                    if (v25 == 0) {
                        v10 = local_194;
                        v24 = 0;
                    } else {
                        v26 = v25;
                        for (;;) {
                            v27 = v2->f0x8c_32;
                            if (v27 == 0) {
                                v28 = v2->f0x90_32;
                                if ((uint64_t)v1 <= v2->f0x38_64 - v28 && v26 == v2->f0x94_8 && (v28 == 1 || *(uint8_t *)(v1 + 1) == v2->f0x95_8)) {
                                    v29 = (void *)v2 + 144;
                                    break;
                                }
                            } else {
                                v30 = v2->f0x38_64;
                                if ((uint64_t)v1 < v30) {
                                    v31 = sub_1416b0a70(v1, v27, v30, (void *)v2 + 144, local_18c);
                                    v1 = *(ptr_u *)local_1a8;
                                    if ((uint32_t)v31 != 0) {
                                        v29 = (void *)v2 + 144;
                                        break;
                                    }
                                }
                            }
                            v1 = v1 + 1;
                            v32 = local_18c;
                            *(ptr_u *)local_1a8 = v1;
                            if (v32 == 0) goto continue_b55;
                            if ((*(uint8_t *)v1 & 0xc0) != 128) goto continue_b55;
                            do {
                                v1 = v1 + 1;
                                *(ptr_u *)local_1a8 = v1;
                            } while ((*(uint8_t *)v1 & 0xc0) == 128);
                        continue_b55:
                            v33 = *(uint8_t *)v1;
                            if (v33 == 0) {
                                v11 = local_188;
                                v10 = local_194;
                                v24 = 0;
                                goto L_b42;
                            }
                            v26 = v33;
                        }
                        v1 = v1 + (int32_t)(*(uint32_u *)v29 - 1);
                        *(ptr_u *)local_1a8 = v1;
                        if (*(uint8_t *)v1 != 0) {
                            v11 = local_188;
                            v10 = local_194;
                            goto L_b457;
                        }
                        v11 = local_188;
                        v10 = local_194;
                        v24 = 0;
                    }
                }
            }
        L_b42:
            if ((v10 >> 14) & 1 && v21 == 0) {
                local_f0 = (uint64_t)v5;
                v5 = (struct s_1416a04a0_33 *)sub_14169eeb0(v5, v1, v2);
                v1 = *(ptr_u *)local_1a8;
                local_1a0 = (uint64_t)v5;
            }
            if (v24 <= 124) {
                switch ((int64_t)(int32_t)v24) {
                case 0: case 41: case 124:
                    v16 = (void *)local_160;
                    v34 = (void *)local_170;
                    *(uint32_u *)local_b8 = local_158;
                    *(uint32_u *)local_b0 = local_150;
                    *(ptr_u *)local_a8 = v5;
                    *(ptr_u *)v16 = v1;
                    if (v34 != NULL) {
                        v35 = *(uint32_u *)v34;
                        v36 = local_d0;
                        if ((int32_t)(0x7fffffeb - v35) < (int64_t)((uint64_t)v5 - v36)) {
                            *(uint32_u *)local_180 = 20;
                            *(ptr_u *)v16 = v1;
                            return 0;
                        }
                        *(uint32_u *)v34 = v35 - (uint32_t)v36 + (uint32_t)(uint64_t)v5;
                    }
                    return 1;
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 37: case 38: case 39: case 44: case 45: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122:
                    goto L_1416a09a1;
                case 36:
                    *(uint64_u *)local_148 = 0;
                    v5->f0x0_8 = (((uint8_t)v10 & 2) != 0) + 27;
                    local_1a0 = (uint64_t)&v5->f0x1_8;
                    v5 = (void *)v5 + 1;
                    v8 = NULL;
                    v1 = *(ptr_u *)local_1a8;
                    goto L_b457;
                case 40:
                    v37 = v2->f0x48_64;
                    v38 = v1 + 1;
                    *(ptr_u *)local_1a8 = v38;
                    v39 = v10;
                    local_120 = v10;
                    local_190 = 127;
                    v40 = *(uint8_t *)v38;
                    local_128 = v37;
                    local_178 = 0;
                    if (v40 == 42) {
                        v41 = v1 + 2;
                        v42 = *(uint8_t *)v41;
                        v43 = (void *)v2->f0x18_64;
                        if ((*(uint8_t *)(v43 + v42) & 2) != 0 || v42 == 58) {
                            local_110 = 0;
                            *(uint64_u *)local_148 = 0;
                            for (;;) {
                                v1 = v38 + 1;
                                *(ptr_u *)local_1a8 = v1;
                                if ((*(uint8_t *)(v43 + *(uint8_t *)v1) & 2) != 0) {
                                    v38 = v1;
                                } else {
                                    break;
                                }
                            }
                            v44 = (uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)v41;
                            if (*(uint8_t *)v1 != 58) {
                                v45 = 0;
                            } else {
                                v46 = v38 + 2;
                                *(ptr_u *)local_1a8 = v46;
                                local_110 = (uint64_t)v46;
                                v47 = *(uint8_t *)v46;
                                if (v47 == 0) {
                                    v1 = v46;
                                } else {
                                    v48 = v47;
                                    v1 = v46;
                                    while (v48 != 41) {
                                        v1 = v1 + 1;
                                        *(ptr_u *)local_1a8 = v1;
                                        v49 = *(uint8_t *)v1;
                                        if (v49 == 0) break;
                                        v48 = v49;
                                    }
                                }
                                v45 = (uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)v46;
                            }
                            if (*(uint8_t *)v1 == 41) {
                                v50 = (uint64_t)&g_142058860;
                                v51 = (uint64_t)&g_142058830;
                                v52 = 0;
                                v53 = 0;
                                for (;;) {
                                    if ((uint32_t)v44 != *(uint32_u *)v50) goto continue_b568;
                                    if ((uint32_t)strncmp(v41, v51, (int64_t)v44) /* likely */ != 0) goto continue_b568;
                                    v54 = v52 * 12;
                                    v55 = *(uint32_u *)(g_142058864 + v54);
                                    if (v55 != 152) {
                                        if (v45 == 0) {
                                            if (v55 < 0) {
                                                v1 = *(ptr_u *)local_1a8;
                                                *(uint32_u *)local_180 = 66;
                                                v16 = (void *)local_160;
                                                *(ptr_u *)v16 = v1;
                                                return 0;
                                            }
                                            v56 = (void *)local_1a0;
                                            v2 = (struct s_1416a04a0_32 *)local_168;
                                            *(uint8_t *)v56 = v55;
                                            v5 = v56 + 1;
                                            local_1a0 = (uint64_t)v5;
                                            if ((uint8_t)v55 != 148) break;
                                            v2->f0x7c_32 = v2->f0x7c_32 | 0x40;
                                            break;
                                        }
                                        v57 = v54 + (uint64_t)g_142058868;
                                        if (*(int32_u *)v57 >= 0) {
                                            v58 = *(uint8_t *)v57;
                                            v59 = (void *)local_1a0;
                                            *(uint8_t *)v59 = v58;
                                            if (v58 == 149) {
                                                v60 = local_168 + 124;
                                                *(uint32_u *)v60 = *(uint32_u *)v60 | 0x40;
                                            }
                                            v61 = local_110;
                                            *(uint8_t *)(v59 + 1) = v45;
                                            v62 = v59 + 2;
                                            v63 = v45;
                                            memcpy(v62, v61, v63) /* likely */;
                                            v64 = v62 + v63;
                                            *(uint8_t *)v64 = 0;
                                            v5 = v64 + 1;
                                            local_1a0 = (uint64_t)v5;
                                            v2 = (struct s_1416a04a0_32 *)local_168;
                                            break;
                                        }
                                    } else if (v45 == 0) {
                                        v2 = (struct s_1416a04a0_32 *)local_168;
                                        v65 = (void *)local_1a0;
                                        v66 = (struct s_1416a04a0_40 *)v2->f0x40_64;
                                        v2->f0x84_32 = 1;
                                        while (v66 != NULL) {
                                            *(uint8_t *)v65 = 154;
                                            *(uint8_t *)(v65 + 1) = v66->f0x9_8;
                                            *(uint8_t *)(v65 + 2) = v66->f0x8_8;
                                            v65 = v65 + 3;
                                            v66 = (struct s_1416a04a0_40 *)v66->f0x0_64;
                                        }
                                        *(uint8_t *)v65 = ((int32_t)v2->f0x74_32 > 0) - 104;
                                        v5 = v65 + 1;
                                        v67 = local_158;
                                        local_1a0 = (uint64_t)v5;
                                        if (v67 != -2) break;
                                        local_158 = 0xffffffff;
                                        break;
                                    }
                                    v1 = *(ptr_u *)local_1a8;
                                    *(uint32_u *)local_180 = 59;
                                    v16 = (void *)local_160;
                                    *(ptr_u *)v16 = v1;
                                    return 0;
                                continue_b568:
                                    v53 = v53 + 1;
                                    v68 = v50 + 12;
                                    if (v68 >= (int64_t)&g_1420588cc) {
                                        v5 = (struct s_1416a04a0_33 *)local_1a0;
                                        v2 = (struct s_1416a04a0_32 *)local_168;
                                        break;
                                    }
                                    v51 = v51 + (int32_t)(*(uint32_u *)v50 + 1);
                                    v52 = v52 + 1;
                                    v50 = v68;
                                }
                                v1 = *(ptr_u *)local_1a8;
                                if (v53 <= 8) {
                                    v8 = *(ptr_u *)local_148;
                                    v11 = local_188;
                                    v10 = local_194;
                                    goto L_b457;
                                }
                            }
                            *(uint32_u *)local_180 = 60;
                            v16 = (void *)local_160;
                            *(ptr_u *)v16 = v1;
                            return 0;
                        }
                    }
                    if (v40 != 63) {
                        if ((v10 >> 12) & 1) {
                            local_190 = 125;
                            v69 = 125;
                            v70 = 0;
                            v71 = 0;
                            goto L_b776;
                        }
                    } else {
                        v72 = v1 + 2;
                        *(ptr_u *)local_1a8 = v72;
                        v73 = *(uint8_t *)v72;
                        v74 = v73 - 33;
                        if (v74 > 91) goto L_b751;
                        switch ((int64_t)(int32_t)v74) {
                        case 0:
                            v75 = v1 + 3;
                            *(ptr_u *)local_1a8 = v75;
                            if (*(uint8_t *)v75 != 41) {
                                v2->f0x74_32 = v2->f0x74_32 + 1;
                                local_190 = 120;
                                v69 = 120;
                                v70 = 0;
                                v71 = 0;
                                goto L_b776;
                            }
                            v76 = (void *)local_1a0;
                            *(uint64_u *)local_148 = 0;
                            *(uint8_t *)v76 = 151;
                            v5 = v76 + 1;
                            v1 = *(ptr_u *)local_1a8;
                            local_1a0 = (uint64_t)v5;
                            v8 = NULL;
                            goto L_b457;
                        case 1: case 3: case 4: case 8: case 9: case 11: case 13: case 14: case 26: case 30: case 31: case 32: case 33: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 48: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90:
                            goto L_b751;
                        case 2:
                            v1 = v1 + 3;
                            *(ptr_u *)local_1a8 = v1;
                            v77 = *(uint8_t *)v1;
                            v78 = v77;
                            while (v78 != 0) {
                                if (v78 != 41) goto continue_1416a2bc8;
                                if (*(uint8_t *)v1 == 0) break;
                                v5 = (struct s_1416a04a0_33 *)local_1a0;
                                v8 = *(ptr_u *)local_148;
                                goto L_b457;
                            continue_1416a2bc8:
                                v1 = v1 + 1;
                                *(ptr_u *)local_1a8 = v1;
                                v79 = *(uint8_t *)v1;
                                v78 = v79;
                            }
                            *(uint32_u *)local_180 = 18;
                            v16 = (void *)local_160;
                            *(ptr_u *)v16 = v1;
                            return 0;
                        case 5:
                            v80 = 41;
                            a4 = (void *)local_180;
                            v81 = 1;
                            v1 = v72;
                            v82 = 62;
                            goto L_b834;
                        case 6:
                            goto L_b663;
                        case 7:
                            v83 = *(uint8_t *)(v1 + 3);
                            local_190 = 129;
                            if (v83 == 63) {
                                v84 = *(uint8_t *)(v1 + 4);
                                if (v84 == 33 || (uint8_t)(v84 - 60) < 2) {
                                    v70 = 0;
                                    v71 = 0;
                                    v69 = local_190;
                                    goto L_b776;
                                }
                            }
                            v85 = (struct s_1416a04a0_42 *)local_1a0;
                            local_154 = 3;
                            v85->f0x3_8 = 135;
                            v86 = *(ptr_u *)local_1a8;
                            v87 = v86 + 1;
                            v88 = *(uint8_t *)v87;
                            if (v88 == 82) {
                                v89 = v86 + 2;
                                if (*(uint8_t *)v89 == 38) {
                                    *(ptr_u *)local_1a8 = v89;
                                    v85->f0x3_8 = 137;
                                    v86 = *(ptr_u *)local_1a8;
                                    v90 = 0xffffffff;
                                    v91 = 0xffffffff;
                                    goto L_b612;
                                }
                            }
                            if (v88 != 60) {
                                if (v88 != 39) {
                                    if (((v88 - 43) & 0xfd) != 0) {
                                        v90 = 0;
                                        v91 = 0xffffffff;
                                    } else {
                                        *(ptr_u *)local_1a8 = v87;
                                        v90 = 0;
                                        v91 = *(uint8_t *)v87;
                                        v86 = v87;
                                    }
                                } else {
                                    *(ptr_u *)local_1a8 = v87;
                                    v90 = 39;
                                    v91 = 0xffffffff;
                                    v86 = v87;
                                }
                            } else {
                                *(ptr_u *)local_1a8 = v87;
                                v90 = 62;
                                v91 = 0xffffffff;
                                v86 = v87;
                            }
                        L_b612:
                            v2 = (struct s_1416a04a0_32 *)local_168;
                            v92 = v86 + 1;
                            v93 = (void *)v2->f0x18_64;
                            if ((*(uint8_t *)(v93 + *(uint8_t *)v92) & 0x10) == 0) {
                                *(uint32_u *)local_180 = 28;
                                v1 = v92;
                                v16 = (void *)local_160;
                                *(ptr_u *)v16 = v1;
                                return 0;
                            }
                            *(ptr_u *)local_1a8 = v92;
                            v94 = *(uint8_t *)v92;
                            v95 = 0;
                            v96 = v94;
                            v97 = v92;
                            while ((*(uint8_t *)(v93 + v94) & 0x10) != 0) {
                                if ((int32_t)v95 < 0) goto continue_b618;
                                if ((*(uint8_t *)(g_142059550 + v94) & 4) == 0) {
                                    v95 = 0xffffffff;
                                } else {
                                    v95 = (uint32_t)(v96 + ((uint64_t)((uint32_t)(v95 * 5) - 24) << 1));
                                }
                            continue_b618:
                                v97 = v97 + 1;
                                *(ptr_u *)local_1a8 = v97;
                                v94 = *(uint8_t *)v97;
                                v96 = v94;
                            }
                            v98 = (uint32_t)(uint64_t)v97 - (uint32_t)(uint64_t)v92;
                            *(uint32_u *)local_148 = v98;
                            if (v90 >= 1) {
                                v99 = *(uint8_t *)v97;
                                v97 = v97 + 1;
                                *(ptr_u *)local_1a8 = v97;
                                if (v99 != (uint32_t)v90) {
                                    *(uint32_u *)local_180 = 26;
                                    v1 = v97 - 1;
                                    v16 = (void *)local_160;
                                    *(ptr_u *)v16 = v1;
                                    return 0;
                                }
                            }
                            v100 = *(uint8_t *)v97;
                            v1 = v97 + 1;
                            *(ptr_u *)local_1a8 = v1;
                            if (v100 != 41) {
                                *(uint32_u *)local_180 = 26;
                                v1 = v1 - 1;
                                v16 = (void *)local_160;
                                *(ptr_u *)v16 = v1;
                                return 0;
                            }
                            if (local_170 != 0) {
                                v2 = (struct s_1416a04a0_32 *)local_168;
                                v70 = local_154;
                                v71 = 0;
                                v69 = local_190;
                                goto L_b776;
                            }
                            if (v91 < 1) {
                                v101 = (void *)v2->f0x50_64;
                                if ((int32_t)v2->f0x58_32 < 1) {
                                    v102 = 0;
                                    v103 = v98;
                                } else {
                                    v102 = 0;
                                    for (;;) {
                                        if ((uint32_t)strncmp(v92, v101 + 2, (int64_t)v98) /* likely */ == 0) break;
                                        v104 = v102 + 1;
                                        v101 = v101 + (int32_t)v2->f0x5c_32;
                                        if (v104 >= (int32_t)v2->f0x58_32) {
                                            v102 = v104;
                                            break;
                                        }
                                        v102 = v104;
                                    }
                                    v2 = (struct s_1416a04a0_32 *)local_168;
                                    v103 = *(uint32_u *)local_148;
                                    v39 = local_120;
                                }
                                if (v102 >= (int32_t)v2->f0x58_32) {
                                    v105 = sub_1416a5390(v2, v92, v103, (local_194 >> 3) & 1, local_18c);
                                    if ((int32_t)v105 < 1) {
                                        if (v90 != 0) {
                                            v1 = *(ptr_u *)local_1a8;
                                            *(uint32_u *)local_180 = 15;
                                            v16 = (void *)local_160;
                                            *(ptr_u *)v16 = v1;
                                            return 0;
                                        }
                                        if (*(uint8_t *)v92 != 82) {
                                            if (v103 == 6) {
                                                if ((uint32_t)strncmp(v92, "DEFINE", v103) /* likely */ == 0) {
                                                    v8 = (struct s_1416a04a0_33 *)local_1a0;
                                                    v69 = local_190;
                                                    v71 = local_178;
                                                    v2 = (struct s_1416a04a0_32 *)local_168;
                                                    local_154 = 1;
                                                    v70 = local_154;
                                                    v8->f0x3_8 = 139;
                                                    goto L_b777;
                                                }
                                            }
                                            if ((int32_t)v95 >= 1) {
                                                v2 = (struct s_1416a04a0_32 *)local_168;
                                                if ((int32_t)v95 <= (int32_t)v2->f0x68_32) {
                                                    v106 = (void *)local_1a0;
                                                    v70 = local_154;
                                                    v71 = local_178;
                                                    *(uint8_t *)(v106 + 4) = (uint8_t)(v95 >> 8);
                                                    *(uint8_t *)(v106 + 5) = v95;
                                                    v69 = local_190;
                                                    goto L_b776;
                                                }
                                            }
                                            v1 = *(ptr_u *)local_1a8;
                                            *(uint32_u *)local_180 = (uint32_t)v95 == 0 ? (uint32_t)35 : 15;
                                            v16 = (void *)local_160;
                                            *(ptr_u *)v16 = v1;
                                            return 0;
                                        }
                                        if ((int32_t)v103 < 2) {
                                            v107 = 0xffff;
                                        } else {
                                            v108 = 1;
                                            v109 = 0;
                                            do {
                                                v110 = *(uint8_t *)(v92 + v108);
                                                if ((*(uint8_t *)(g_142059550 + v110) & 4) == 0) {
                                                    v1 = *(ptr_u *)local_1a8;
                                                    *(uint32_u *)local_180 = 15;
                                                    v16 = (void *)local_160;
                                                    *(ptr_u *)v16 = v1;
                                                    return 0;
                                                }
                                                v111 = v108 + 1;
                                                v112 = v110 + ((uint64_t)((uint32_t)(v109 * 5) - 24) << 1);
                                                v108 = v111;
                                                v109 = v112;
                                            } while (v108 < (int32_t)v103);
                                            if (v112 != 0) {
                                                v107 = v112;
                                            } else {
                                                v107 = 0xffff;
                                            }
                                        }
                                        v113 = (void *)local_1a0;
                                        v71 = local_178;
                                        v2 = (struct s_1416a04a0_32 *)local_168;
                                        *(uint8_t *)(v113 + 3) = 137;
                                        *(uint8_t *)(v113 + 4) = (uint8_t)(v107 >> 8);
                                        *(uint8_t *)(v113 + 5) = v107;
                                        v70 = local_154;
                                        v69 = local_190;
                                        goto L_b776;
                                    }
                                    v114 = (void *)local_1a0;
                                    *(uint8_t *)(v114 + 4) = (uint8_t)(v105 >> 8);
                                    *(uint8_t *)(v114 + 5) = v105;
                                } else {
                                    v114 = (void *)local_1a0;
                                    v115 = ((uint32_t)*(uint8_t *)v101 << 8) | *(uint8_t *)(v101 + 1);
                                    *(uint8_t *)(v114 + 4) = (uint8_t)(v115 >> 8);
                                    *(uint8_t *)(v114 + 5) = v115;
                                }
                                v116 = v114 + 3;
                                *(uint8_t *)v116 = *(uint8_t *)v116 + 1;
                                v2 = (struct s_1416a04a0_32 *)local_168;
                                v70 = local_154;
                                v71 = local_178;
                                v69 = local_190;
                                goto L_b776;
                            }
                            if ((int32_t)v95 < 1) {
                                *(uint32_u *)local_180 = 58;
                                v16 = (void *)local_160;
                                *(ptr_u *)v16 = v1;
                                return 0;
                            }
                            if (v91 != 45) {
                                v117 = (uint32_t)v95 + v2->f0x64_32;
                            } else {
                                v117 = v2->f0x64_32 - (uint32_t)v95 + 1;
                            }
                            if ((int32_t)v117 < 1) {
                                *(uint32_u *)local_180 = 15;
                                v16 = (void *)local_160;
                                *(ptr_u *)v16 = v1;
                                return 0;
                            }
                            if ((int32_t)v117 > (int32_t)v2->f0x68_32) {
                                *(uint32_u *)local_180 = 15;
                                v16 = (void *)local_160;
                                *(ptr_u *)v16 = v1;
                                return 0;
                            }
                            v118 = (void *)local_1a0;
                            v70 = local_154;
                            *(uint8_t *)(v118 + 4) = (uint8_t)(v117 >> 8);
                            *(uint8_t *)(v118 + 5) = v117;
                            v71 = 0;
                            v69 = local_190;
                            goto L_b776;
                        case 10: case 12: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
                            break;
                        case 25:
                            local_190 = 125;
                            *(ptr_u *)local_1a8 = v1 + 3;
                            v69 = 125;
                            v70 = 0;
                            v71 = 0;
                            goto L_b776;
                        case 27:
                            v119 = v1 + 3;
                            v120 = *(uint8_t *)v119;
                            if (v120 == 33) {
                                v69 = 122;
                            } else {
                                if (v120 != 61) {
                                    if ((*(uint8_t *)(v120 + v2->f0x18_64) & 0x10) != 0) goto L_b663;
                                    *(uint32_u *)local_180 = 24;
                                    v1 = v119;
                                    v16 = (void *)local_160;
                                    *(ptr_u *)v16 = v1;
                                    return 0;
                                }
                                v69 = 121;
                            }
                            v2->f0x74_32 = v2->f0x74_32 + 1;
                            local_190 = v69;
                            *(ptr_u *)local_1a8 = v1 + 4;
                            v70 = 0;
                            v71 = 0;
                            goto L_b776;
                        case 28:
                            v2->f0x74_32 = v2->f0x74_32 + 1;
                            local_190 = 119;
                            *(ptr_u *)local_1a8 = v1 + 3;
                            v69 = 119;
                            v70 = 0;
                            v71 = 0;
                            goto L_b776;
                        case 29:
                            *(ptr_u *)local_1a8 = v1 + 3;
                            local_190 = 123;
                            v69 = 123;
                            v70 = 0;
                            v71 = 0;
                            goto L_b776;
                        case 34:
                            v121 = (struct s_1416a04a0_43 *)local_1a0;
                            local_f0 = (uint64_t)v121;
                            local_f8 = 1;
                            v121->f0x0_8 = 112;
                            v1 = (void *)(*(uint64_u *)local_1a8 + 1);
                            *(ptr_u *)local_1a8 = v1;
                            v122 = *(uint8_t *)v1;
                            v123 = 0;
                            while ((*(uint8_t *)(g_142059550 + v122) & 4) != 0) {
                                v1 = v1 + 1;
                                *(ptr_u *)local_1a8 = v1;
                                v124 = *(uint8_t *)v1;
                                v123 = (uint32_t)((uint8_t)v122 + ((uint64_t)(uint32_t)(v123 * 5) << 1)) - 48;
                                v122 = v124;
                            }
                            if (*(uint8_t *)v1 != 41) {
                                *(uint32_u *)local_180 = 39;
                                v16 = (void *)local_160;
                                *(ptr_u *)v16 = v1;
                                return 0;
                            }
                            if ((int32_t)v123 > 255) {
                                *(uint32_u *)local_180 = 38;
                                v16 = (void *)local_160;
                                *(ptr_u *)v16 = v1;
                                return 0;
                            }
                            v121->f0x1_8 = v123;
                            v125 = *(uint32_u *)local_1a8 - v2->f0x30_32 + 1;
                            *(uint64_u *)local_148 = 0;
                            v121->f0x2_8 = (uint8_t)(v125 >> 8);
                            v126 = *(uint8_t *)local_1a8 - v2->f0x30_8 + 1;
                            v121->f0x4_16 = 0;
                            v121->f0x3_8 = v126;
                            v5 = (void *)v121 + 6;
                            v1 = *(ptr_u *)local_1a8;
                            local_1a0 = (uint64_t)v5;
                            v8 = NULL;
                            goto L_b457;
                        case 47:
                            v72 = v1 + 3;
                            *(ptr_u *)local_1a8 = v72;
                            v127 = *(uint8_t *)v72;
                            if ((uint8_t)(v127 - 61) < 2) {
                                v80 = 41;
                                a4 = (void *)local_180;
                                v81 = v127 == 62;
                                v1 = v72;
                                v82 = 62;
                                goto L_b834;
                            }
                            if (v127 == 60) {
                                v73 = v127;
                                goto L_b663;
                            }
                            *(uint32_u *)local_180 = 41;
                            v1 = v72;
                            v16 = (void *)local_160;
                            *(ptr_u *)v16 = v1;
                            return 0;
                        case 49:
                            v72 = v1 + 3;
                            *(ptr_u *)local_1a8 = v72;
                            break;
                        case 91:
                            local_190 = 125;
                            *(ptr_u *)local_1a8 = v1 + 3;
                            v69 = 125;
                            v70 = 0;
                            v71 = 1;
                            goto L_b776;
                        default:
                            __unreachable();
                        }
                        a4 = (void *)local_180;
                        v128 = 41;
                        goto L_b739;
                    L_b663:
                        v2 = (struct s_1416a04a0_32 *)local_168;
                        v129 = v72 + 1;
                        *(ptr_u *)local_1a8 = v129;
                        v130 = (void *)v2->f0x18_64;
                        v1 = v129;
                        while ((*(uint8_t *)(v130 + *(uint8_t *)v1) & 0x10) != 0) {
                            v1 = v1 + 1;
                            *(ptr_u *)local_1a8 = v1;
                        }
                        v131 = (uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)v129;
                        *(uint32_u *)local_148 = v131;
                        if (local_170 == 0) {
                            v132 = v2->f0x58_32;
                            v133 = (void *)v2->f0x50_64;
                            if (v132 >= 1) {
                                v134 = 0;
                                v135 = 0;
                                for (;;) {
                                    v136 = memcmp(v129, v133 + 2, (int64_t)v131) /* likely */;
                                    if ((uint32_t)v136 != 0) {
                                        if (!((v136 >> 31) & 1)) {
                                            v2 = (struct s_1416a04a0_32 *)local_168;
                                            goto continue_b696;
                                        }
                                    } else if (*(uint8_t *)(v133 + v131 + 2) == (uint8_t)v136) {
                                        v2 = (struct s_1416a04a0_32 *)local_168;
                                        if ((((uint32_t)*(uint8_t *)v133 << 8) | *(uint8_t *)(v133 + 1)) == v2->f0x64_32 + 1 || (local_194 & 0x80000) != 0) {
                                            v135 = 1;
                                            goto continue_b696;
                                        }
                                        *(uint32_u *)local_180 = 43;
                                        v16 = (void *)local_160;
                                        *(ptr_u *)v16 = v1;
                                        return 0;
                                    }
                                    v2 = (struct s_1416a04a0_32 *)local_168;
                                    v137 = v2->f0x5c_32;
                                    sub_1416a6830(v133 + v137, v133, (int64_t)(int32_t)((v132 - v134) * v137));
                                    v1 = *(ptr_u *)local_1a8;
                                    break;
                                continue_b696:
                                    v138 = v134 + 1;
                                    v133 = v133 + (int32_t)v2->f0x5c_32;
                                    if (v138 >= v132) break;
                                    v134 = v138;
                                }
                                if (v135 != 0) goto L_b708;
                            }
                            v139 = v2->f0x58_32;
                            v140 = (void *)v2->f0x50_64;
                            if (v139 >= 1) {
                                v141 = 0;
                                do {
                                    if (v140 == v133) {
                                        v141 = v141 - 1;
                                    } else if ((((uint32_t)*(uint8_t *)v140 << 8) | *(uint8_t *)(v140 + 1)) == v2->f0x64_32 + 1) {
                                        *(uint32_u *)local_180 = 65;
                                        v16 = (void *)local_160;
                                        *(ptr_u *)v16 = v1;
                                        return 0;
                                    }
                                    v142 = v141 + 1;
                                    v140 = v140 + (int32_t)v2->f0x5c_32;
                                    v141 = v142;
                                } while (v141 < v139);
                            }
                        L_b708:
                            v143 = *(uint32_u *)local_148;
                            *(uint8_t *)v133 = (uint8_t)((v2->f0x64_32 + 1) >> 8);
                            *(uint8_t *)(v133 + 1) = v2->f0x64_8 + 1;
                            memcpy(v133 + 2, v129, (int64_t)v143) /* likely */;
                            v39 = local_120;
                            v2 = (struct s_1416a04a0_32 *)local_168;
                            *(uint8_t *)(v133 + (v143 + 2)) = 0;
                            v1 = *(ptr_u *)local_1a8;
                        } else {
                            if (*(uint8_t *)v1 != ((uint8_t)v73 == 60 ? (uint32_t)62 : 39)) {
                                *(uint32_u *)local_180 = 42;
                                v16 = (void *)local_160;
                                *(ptr_u *)v16 = v1;
                                return 0;
                            }
                            if ((int32_t)v2->f0x58_32 > 9999) {
                                *(uint32_u *)local_180 = 49;
                                v16 = (void *)local_160;
                                *(ptr_u *)v16 = v1;
                                return 0;
                            }
                            v144 = v131 + 3;
                            if (v144 > (int32_t)v2->f0x5c_32) {
                                v2->f0x5c_32 = v144;
                                if (v131 >= 33) {
                                    *(uint32_u *)local_180 = 48;
                                    v16 = (void *)local_160;
                                    *(ptr_u *)v16 = v1;
                                    return 0;
                                }
                            }
                        }
                        v2->f0x58_32 = v2->f0x58_32 + 1;
                        *(ptr_u *)local_1a8 = v1 + 1;
                    }
                    v2->f0x64_32 = v2->f0x64_32 + 1;
                    v145 = v2->f0x64_32;
                    v146 = (void *)local_1a0;
                    v71 = local_178;
                    local_154 = 2;
                    v70 = local_154;
                    *(uint8_t *)(v146 + 3) = (uint8_t)(v145 >> 8);
                    *(uint8_t *)(v146 + 4) = v2->f0x64_8;
                    v69 = local_190;
                    goto L_b776;
                case 42:
                    local_130 = 0xffffffff;
                    v147 = 0xffffffff;
                    v148 = 1;
                    local_108 = 0;
                    v149 = 0;
                    a4 = (void *)local_180;
                    break;
                case 43:
                    local_108 = 1;
                    local_130 = 0xffffffff;
                    v149 = 1;
                    v147 = 0xffffffff;
                    v148 = 1;
                    a4 = (void *)local_180;
                    break;
                case 46:
                    v150 = local_158;
                    *(ptr_u *)local_148 = v5;
                    v151 = v150 == -2 ? 0xffffffff : v150;
                    local_140 = local_150;
                    local_158 = v151;
                    local_188 = v151;
                    v5->f0x0_8 = ((uint8_t)(v10 >> 2) & 1) | 0xc;
                    v1 = *(ptr_u *)local_1a8;
                    local_1a0 = (uint64_t)&v5->f0x1_8;
                    v8 = v5;
                    v11 = v151;
                    v5 = (void *)v5 + 1;
                    goto L_b457;
                case 63:
                    local_130 = 1;
                    v147 = 1;
                    v148 = 1;
                    local_108 = 0;
                    v149 = 0;
                    a4 = (void *)local_180;
                    break;
                case 91:
                    v152 = *(uint8_t *)(v1 + 1);
                    *(ptr_u *)local_148 = v5;
                    if (v152 > 61 || !(((uint64_t)0x2400400000000000 >> ((uint64_t)v152 & 0x3f)) & 1)) {
                        v153 = 0;
                    } else {
                        v154 = sub_1416a0400(v1, local_e0);
                        v1 = *(ptr_u *)local_1a8;
                        if ((uint32_t)v154 != 0) {
                            *(uint32_u *)local_180 = *(uint8_t *)(v1 + 1) == 58 ? (uint32_t)13 : 31;
                            v16 = (void *)local_160;
                            *(ptr_u *)v16 = v1;
                            return 0;
                        }
                        v153 = __clobbered_r9;
                    }
                    local_154 = v153;
                    v155 = v153;
                    for (;;) {
                        for (;;) {
                            v156 = v1 + 1;
                            *(ptr_u *)local_1a8 = v156;
                            v157 = *(uint8_t *)v156;
                            if (v157 == 92) {
                                v1 = v1 + 2;
                                if (*(uint8_t *)v1 == 69) continue;
                                break;
                            }
                            v158 = v155 != 0;
                            if (!v158 && v157 == 94) {
                                local_154 = 1;
                                v1 = v156;
                                v155 = 1;
                                continue;
                            }
                            if (v157 == 93 && (v2->f0x78_32 & 0x2000000) != 0) {
                                v159 = local_158;
                                v5->f0x0_8 = v158 ? (uint32_t)13 : 151;
                                v1 = *(ptr_u *)local_1a8;
                                local_1a0 = (uint64_t)&v5->f0x1_8;
                                v160 = v159 == -2 ? 0xffffffff : v159;
                                local_158 = v160;
                                local_188 = v160;
                                v161 = (void *)v5 + 1;
                                v11 = v160;
                                v8 = v5;
                                v10 = local_194;
                                v5 = v161;
                                goto L_b457;
                            }
                        L_b98:
                            v162 = (void *)local_1a0;
                            local_188 = 0xffffffff;
                            local_178 = 0;
                            local_190 = 0;
                            v163 = v162 + 4;
                            *(uint64_u *)local_a0 = 0;
                            *(uint64_u *)&local_a0[8] = 0;
                            *(uint64_u *)local_90 = 0;
                            *(uint64_u *)&local_90[8] = 0;
                            local_110 = (uint64_t)v163;
                            if (v157 != 0) {
                                v164 = 0;
                                v165 = local_18c;
                                v166 = v157;
                                v167 = v163;
                                v10 = local_194;
                                v168 = 0xffffffff;
                                for (;;) {
                                    v169 = v164;
                                    if (v165 != 0 && (int32_t)v166 >= 128) {
                                        v170 = *(uint8_t *)v156;
                                        if (v170 < 192) {
                                            v166 = v170;
                                        } else {
                                            if ((v170 & 0x20) != 0) {
                                                v171 = (uint32_t)*(uint8_t *)(v156 + 1) & 0x3f;
                                                if ((v170 & 0x10) != 0) {
                                                    if ((v170 & 8) != 0) {
                                                        if ((v170 & 4) != 0) {
                                                            v172 = ((((v171 | (((uint32_t)v170 & 1) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v156 + 2) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v156 + 3) & 0x3f);
                                                            v173 = *(uint8_t *)(v156 + 4);
                                                            v156 = v156 + 5;
                                                        } else {
                                                            v172 = ((v171 | (((uint32_t)v170 & 3) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v156 + 2) & 0x3f);
                                                            v173 = *(uint8_t *)(v156 + 3);
                                                            v156 = v156 + 4;
                                                        }
                                                    } else {
                                                        v172 = v171 | (((uint32_t)v170 & 7) << 6);
                                                        v173 = *(uint8_t *)(v156 + 2);
                                                        v156 = v156 + 3;
                                                    }
                                                    v174 = v172 << 6;
                                                    v175 = v173 & 0x3f;
                                                } else {
                                                    v174 = v171;
                                                    v175 = ((uint32_t)v170 & 0xf) << 6;
                                                    v156 = v156 + 2;
                                                }
                                                v176 = (uint32_t)*(uint8_t *)v156 & 0x3f;
                                                *(ptr_u *)local_1a8 = v156;
                                                v177 = (v174 | v175) << 6;
                                            } else {
                                                v156 = v156 + 1;
                                                v178 = *(uint8_t *)v156;
                                                *(ptr_u *)local_1a8 = v156;
                                                v177 = v178 & 0x3f;
                                                v176 = ((uint32_t)v170 & 0x1f) << 6;
                                            }
                                            v167 = (void *)local_110;
                                            v166 = v177 | v176;
                                            v168 = local_188;
                                        }
                                    }
                                    v179 = (void *)local_170;
                                    if (v179 != NULL) {
                                        *(uint32_u *)v179 = *(uint32_u *)v179 + ((uint32_t)(uint64_t)v163 - (uint32_t)(uint64_t)v167);
                                        v163 = v167;
                                    }
                                    if (local_198 == 0) {
                                        if ((uint32_t)v166 != 91) {
                                            if ((uint32_t)v166 != 92) {
                                                v180 = local_194;
                                                goto L_b155;
                                            }
                                            v181 = (void *)local_180;
                                            v182 = v2->f0x64_32;
                                            local_1f8 = 1;
                                            v183 = (uint32_t)sub_14169fbf0(local_1a8, v181, v182, v10);
                                            if (*(uint32_u *)v181 != 0) {
                                                v1 = *(ptr_u *)local_1a8;
                                                v16 = (void *)local_160;
                                                *(ptr_u *)v16 = v1;
                                                return 0;
                                            }
                                            v184 = -v183;
                                            if (v184 == 5) {
                                                v166 = (uint32_t)(3 - v183);
                                                v156 = *(ptr_u *)local_1a8;
                                                v180 = local_194;
                                                goto L_b155;
                                            }
                                            if (v184 == 12) {
                                                *(uint32_u *)v181 = 71;
                                                v1 = *(ptr_u *)local_1a8;
                                                v16 = (void *)local_160;
                                                *(ptr_u *)v16 = v1;
                                                return 0;
                                            }
                                            if (v184 == 26) {
                                                v185 = *(ptr_u *)local_1a8;
                                                if (*(uint8_t *)(v185 + 1) == 92) {
                                                    v1 = v185 + 2;
                                                    if (*(uint8_t *)v1 == 69) {
                                                        v165 = local_18c;
                                                        v168 = local_188;
                                                        v10 = local_194;
                                                        v179 = (void *)local_170;
                                                        goto L_b293;
                                                    }
                                                }
                                                v168 = local_188;
                                                v165 = local_18c;
                                                v10 = local_194;
                                                v179 = (void *)local_170;
                                                local_198 = 1;
                                                v9 = 1;
                                                v186 = local_190;
                                                v187 = 1;
                                                goto L_b296;
                                            }
                                            if (v184 != 25) {
                                                if (v183 > -1) {
                                                    v166 = (uint32_t)v183;
                                                    v156 = *(ptr_u *)local_1a8;
                                                    v180 = local_194;
                                                    goto L_b155;
                                                }
                                                v188 = (void *)v2->f0x10_64;
                                                v189 = -6 - v183;
                                                v190 = v164 + 2;
                                                if (v189 <= 15) {
                                                    switch ((int64_t)(int32_t)v189) {
                                                    case 0:
                                                        local_178 = 1;
                                                        v191 = (uint64_t)local_a0;
                                                        v192 = 32;
                                                        do {
                                                            *(uint8_t *)v191 = *(uint8_t *)v191 | ~*(uint8_t *)(v188 - (uint64_t)local_a0 + v191 + 64);
                                                            v191 = v191 + 1;
                                                            v192 = v192 - 1;
                                                        } while (v192 != 0);
                                                        v185 = *(ptr_u *)local_1a8;
                                                        v9 = local_198;
                                                        v165 = local_18c;
                                                        v168 = local_188;
                                                        v10 = local_194;
                                                        v179 = (void *)local_170;
                                                        v164 = v190;
                                                        v186 = local_190;
                                                        v187 = 1;
                                                        goto L_b296;
                                                    case 1:
                                                        v193 = (uint64_t)local_a0;
                                                        v194 = 32;
                                                        do {
                                                            *(uint8_t *)v193 = *(uint8_t *)v193 | *(uint8_t *)(v188 - (uint64_t)local_a0 + v193 + 64);
                                                            v193 = v193 + 1;
                                                            v194 = v194 - 1;
                                                        } while (v194 != 0);
                                                        v164 = v190;
                                                        v165 = local_18c;
                                                        goto L_b188;
                                                    case 2:
                                                        local_178 = 1;
                                                        v195 = (uint64_t)local_a0;
                                                        v196 = 32;
                                                        do {
                                                            *(uint8_t *)v195 = *(uint8_t *)v195 | ~*(uint8_t *)(v188 - (uint64_t)local_a0 + v195);
                                                            v195 = v195 + 1;
                                                            v196 = v196 - 1;
                                                        } while (v196 != 0);
                                                        *(uint8_t *)&local_a0[1] = *(uint8_t *)&local_a0[1] | 8;
                                                        v185 = *(ptr_u *)local_1a8;
                                                        v9 = local_198;
                                                        v165 = local_18c;
                                                        v168 = local_188;
                                                        v10 = local_194;
                                                        v179 = (void *)local_170;
                                                        v164 = v190;
                                                        v186 = local_190;
                                                        v187 = 1;
                                                        goto L_b296;
                                                    case 3:
                                                        *(uint8_t *)local_a0 = *(uint8_t *)local_a0 | *(uint8_t *)v188;
                                                        *(uint8_t *)&local_a0[1] = *(uint8_t *)&local_a0[1] | (*(uint8_t *)(v188 + 1) & 0xf7);
                                                        v197 = (uint64_t)&local_a0[2];
                                                        v198 = 30;
                                                        do {
                                                            *(uint8_t *)v197 = *(uint8_t *)v197 | *(uint8_t *)(v188 - (uint64_t)&local_a0[2] + v197 + 2);
                                                            v197 = v197 + 1;
                                                            v198 = v198 - 1;
                                                        } while (v198 != 0);
                                                        v1 = *(ptr_u *)local_1a8;
                                                        v165 = local_18c;
                                                        v168 = local_188;
                                                        v10 = local_194;
                                                        v164 = v190;
                                                        v179 = (void *)local_170;
                                                        goto L_b293;
                                                    case 4:
                                                        local_178 = 1;
                                                        v199 = (uint64_t)local_a0;
                                                        v200 = 32;
                                                        do {
                                                            *(uint8_t *)v199 = *(uint8_t *)v199 | ~*(uint8_t *)(v188 - (uint64_t)local_a0 + v199 + 160);
                                                            v199 = v199 + 1;
                                                            v200 = v200 - 1;
                                                        } while (v200 != 0);
                                                        v185 = *(ptr_u *)local_1a8;
                                                        v9 = local_198;
                                                        v165 = local_18c;
                                                        v168 = local_188;
                                                        v10 = local_194;
                                                        v179 = (void *)local_170;
                                                        v164 = v190;
                                                        v186 = local_190;
                                                        v187 = 1;
                                                        goto L_b296;
                                                    case 5:
                                                        v201 = (uint64_t)local_a0;
                                                        v202 = 32;
                                                        do {
                                                            *(uint8_t *)v201 = *(uint8_t *)v201 | *(uint8_t *)(v188 - (uint64_t)local_a0 + v201 + 160);
                                                            v201 = v201 + 1;
                                                            v202 = v202 - 1;
                                                        } while (v202 != 0);
                                                        v1 = *(ptr_u *)local_1a8;
                                                        v165 = local_18c;
                                                        v168 = local_188;
                                                        v10 = local_194;
                                                        v164 = v190;
                                                        v179 = (void *)local_170;
                                                        goto L_b293;
                                                    case 6: case 7: case 8: case 9: case 10: case 11:
                                                        goto L_1416a156d;
                                                    case 12:
                                                        v203 = 0;
                                                        do {
                                                            if (v203 == 1) {
                                                                v204 = 253;
                                                            } else if (v203 == 4 || v203 == 20) {
                                                                v204 = 254;
                                                            } else {
                                                                v204 = 255;
                                                            }
                                                            v205 = v203 + 1;
                                                            v206 = (uint64_t)&local_118 + v203 + 120;
                                                            *(uint8_t *)v206 = *(uint8_t *)v206 | v204;
                                                            v203 = v205;
                                                        } while (v203 < 32);
                                                        v207 = local_18c;
                                                        if (v207 == 0) {
                                                            v165 = v207;
                                                            v1 = *(ptr_u *)local_1a8;
                                                            v168 = local_188;
                                                            v10 = local_194;
                                                            goto L_b292;
                                                        }
                                                        *(uint8_t *)v163 = 2;
                                                        v208 = v163 + 1;
                                                        local_190 = 1;
                                                        v209 = v208 + (int32_t)sub_1416b0e00(256, v208);
                                                        v210 = v209 + (int32_t)sub_1416b0e00(5759, v209);
                                                        *(uint8_t *)v210 = 2;
                                                        v211 = v210 + 1;
                                                        v212 = v211 + (int32_t)sub_1416b0e00(5761, v211);
                                                        v213 = v212 + (int32_t)sub_1416b0e00(6157, v212);
                                                        *(uint8_t *)v213 = 2;
                                                        v214 = v213 + 1;
                                                        v215 = v214 + (int32_t)sub_1416b0e00(6159, v214);
                                                        v216 = v215 + (int32_t)sub_1416b0e00(8191, v215);
                                                        *(uint8_t *)v216 = 2;
                                                        v217 = v216 + 1;
                                                        v218 = v217 + (int32_t)sub_1416b0e00(8203, v217);
                                                        v219 = v218 + (int32_t)sub_1416b0e00(8238, v218);
                                                        *(uint8_t *)v219 = 2;
                                                        v220 = v219 + 1;
                                                        v221 = v220 + (int32_t)sub_1416b0e00(8240, v220);
                                                        v222 = v221 + (int32_t)sub_1416b0e00(8286, v221);
                                                        *(uint8_t *)v222 = 2;
                                                        v223 = v222 + 1;
                                                        v224 = v223 + (int32_t)sub_1416b0e00(8288, v223);
                                                        v225 = v224 + (int32_t)sub_1416b0e00(0x2fff, v224);
                                                        v226 = 0x3001;
                                                        break;
                                                    case 13:
                                                        *(uint8_t *)&local_a0[1] = *(uint8_t *)&local_a0[1] | 2;
                                                        *(uint8_t *)&local_a0[4] = *(uint8_t *)&local_a0[4] | 1;
                                                        *(uint8_t *)&local_90[4] = *(uint8_t *)&local_90[4] | 1;
                                                        v227 = local_18c;
                                                        if (v227 == 0) {
                                                            v165 = v227;
                                                            v1 = *(ptr_u *)local_1a8;
                                                            v168 = local_188;
                                                            v10 = local_194;
                                                            goto L_b292;
                                                        }
                                                        *(uint8_t *)v163 = 1;
                                                        v228 = v163 + 1;
                                                        local_190 = 1;
                                                        v229 = v228 + (int32_t)sub_1416b0e00(5760, v228);
                                                        *(uint8_t *)v229 = 1;
                                                        v230 = v229 + 1;
                                                        v231 = v230 + (int32_t)sub_1416b0e00(6158, v230);
                                                        *(uint8_t *)v231 = 2;
                                                        v232 = v231 + 1;
                                                        v233 = v232 + (int32_t)sub_1416b0e00(8192, v232);
                                                        v234 = v233 + (int32_t)sub_1416b0e00(8202, v233);
                                                        *(uint8_t *)v234 = 1;
                                                        v235 = v234 + 1;
                                                        v236 = v235 + (int32_t)sub_1416b0e00(8239, v235);
                                                        *(uint8_t *)v236 = 1;
                                                        v237 = v236 + 1;
                                                        v238 = v237 + (int32_t)sub_1416b0e00(8287, v237);
                                                        *(uint8_t *)v238 = 1;
                                                        v239 = v238 + 1;
                                                        v240 = 0x3000;
                                                        v241 = sub_1416b0e00(v240, v239);
                                                        v186 = 1;
                                                        v10 = local_194;
                                                        v163 = v239 + (int32_t)v241;
                                                        goto L_b207;
                                                    case 14:
                                                        v242 = 0;
                                                        do {
                                                            if (v242 == 1) {
                                                                v243 = 195;
                                                            } else if (v242 != 16) {
                                                                v243 = 255;
                                                            } else {
                                                                v243 = 223;
                                                            }
                                                            v244 = v242 + 1;
                                                            v245 = (uint64_t)&local_118 + v242 + 120;
                                                            *(uint8_t *)v245 = *(uint8_t *)v245 | v243;
                                                            v242 = v244;
                                                        } while (v242 < 32);
                                                        v246 = local_18c;
                                                        if (v246 == 0) {
                                                            v165 = v246;
                                                            v1 = *(ptr_u *)local_1a8;
                                                            v168 = local_188;
                                                            v10 = local_194;
                                                            goto L_b292;
                                                        }
                                                        *(uint8_t *)v163 = 2;
                                                        v247 = v163 + 1;
                                                        local_190 = 1;
                                                        v248 = v247 + (int32_t)sub_1416b0e00(256, v247);
                                                        v225 = v248 + (int32_t)sub_1416b0e00(8231, v248);
                                                        v226 = 8233;
                                                        break;
                                                    case 15:
                                                        *(uint8_t *)&local_a0[1] = *(uint8_t *)&local_a0[1] | 0x3c;
                                                        *(uint8_t *)local_90 = *(uint8_t *)local_90 | 0x20;
                                                        v249 = local_18c;
                                                        if (v249 == 0) {
                                                            v165 = v249;
                                                            v1 = *(ptr_u *)local_1a8;
                                                            v168 = local_188;
                                                            v10 = local_194;
                                                            goto L_b292;
                                                        }
                                                        *(uint8_t *)v163 = 2;
                                                        v250 = v163 + 1;
                                                        local_190 = 1;
                                                        v251 = v250 + (int32_t)sub_1416b0e00(8232, v250);
                                                        v252 = 8233;
                                                        v253 = sub_1416b0e00(v252, v251);
                                                        v186 = 1;
                                                        v10 = local_194;
                                                        v163 = v251 + (int32_t)v253;
                                                        goto L_b207;
                                                    default:
                                                        __unreachable();
                                                    }
                                                    *(uint8_t *)v225 = 2;
                                                    v254 = v225 + 1;
                                                    v255 = v254 + (int32_t)sub_1416b0e00(v226, v254);
                                                    v256 = 0x7fffffff;
                                                    v257 = sub_1416b0e00(v256, v255);
                                                    v186 = 1;
                                                    v10 = local_194;
                                                    v163 = v255 + (int32_t)v257;
                                                L_b207:
                                                    v185 = *(ptr_u *)local_1a8;
                                                    v9 = local_198;
                                                    v164 = v190;
                                                    v165 = local_18c;
                                                    v168 = local_188;
                                                    v187 = v186;
                                                    v179 = (void *)local_170;
                                                    goto L_b296;
                                                }
                                            L_1416a156d:
                                                v258 = local_194;
                                                if (((uint8_t)v258 & 0x40) != 0) {
                                                    *(uint32_u *)v181 = 7;
                                                    v1 = *(ptr_u *)local_1a8;
                                                    v16 = (void *)local_160;
                                                    *(ptr_u *)v16 = v1;
                                                    return 0;
                                                }
                                                v156 = *(ptr_u *)local_1a8;
                                                v166 = *(uint8_t *)v156;
                                                v180 = v258;
                                                goto L_b155;
                                            }
                                            v165 = local_18c;
                                        L_b188:
                                            v1 = *(ptr_u *)local_1a8;
                                            v168 = local_188;
                                            v10 = local_194;
                                            v179 = (void *)local_170;
                                            goto L_b293;
                                        }
                                        v259 = *(uint8_t *)(v156 + 1);
                                        if (v259 > 61) {
                                            v180 = local_194;
                                            goto L_b155;
                                        }
                                        if (!(((uint64_t)0x2400400000000000 >> ((uint64_t)v259 & 0x3f)) & 1)) {
                                            v180 = local_194;
                                            goto L_b155;
                                        }
                                        if ((uint32_t)sub_1416a0400(v156, local_e0) == 0) {
                                            v156 = *(ptr_u *)local_1a8;
                                            v180 = local_194;
                                            goto L_b155;
                                        }
                                        v1 = *(ptr_u *)local_1a8;
                                        v260 = (void *)v2->f0x10_64;
                                        if (*(uint8_t *)(v1 + 1) != 58) {
                                            *(uint32_u *)local_180 = 31;
                                            v16 = (void *)local_160;
                                            *(ptr_u *)v16 = v1;
                                            return 0;
                                        }
                                        v261 = v1 + 2;
                                        *(ptr_u *)local_1a8 = v261;
                                        if (*(uint8_t *)v261 != 94) {
                                            v262 = __clobbered_r11;
                                        } else {
                                            v261 = v1 + 3;
                                            local_178 = 1;
                                            *(ptr_u *)local_1a8 = v261;
                                            v262 = 1;
                                        }
                                        v263 = sub_1416a0380(v261, *(uint32_u *)local_e0 - (uint32_t)(uint64_t)v261);
                                        if ((int32_t)v263 < 0) {
                                            *(uint32_u *)local_180 = 30;
                                            v1 = *(ptr_u *)local_1a8;
                                            v16 = (void *)local_160;
                                            *(ptr_u *)v16 = v1;
                                            return 0;
                                        }
                                        v264 = local_194;
                                        if (((uint8_t)v264 & 1) != 0) {
                                            v263 = (int32_t)v263 < 3 ? 0 : (uint32_t)v263;
                                        }
                                        v265 = v263 * 3;
                                        v266 = *(int32_u *)(g_1420594a0 + ((int64_t)v265 << 2)) + (uint64_t)v260;
                                        v267 = *(uint128_u *)(v266 + 16);
                                        *(uint128_u *)local_70 = *(uint128_u *)v266;
                                        local_60 = v267;
                                        v268 = *(uint32_u *)(g_1420594a0 + ((int64_t)(v265 + 1) << 2));
                                        v269 = *(uint32_u *)(g_1420594a0 + ((int64_t)(v265 + 2) << 2));
                                        if (v268 >= 0) {
                                            v270 = v268 - (uint64_t)local_70 + (uint64_t)v260;
                                            if (v269 < 0) {
                                                v271 = (uint64_t)local_70;
                                                v272 = 32;
                                                do {
                                                    *(uint8_t *)v271 = *(uint8_t *)v271 & ~*(uint8_t *)(v271 + v270);
                                                    v271 = v271 + 1;
                                                    v272 = v272 - 1;
                                                } while (v272 != 0);
                                            } else {
                                                v273 = (uint64_t)local_70;
                                                v274 = 32;
                                                do {
                                                    *(uint8_t *)v273 = *(uint8_t *)v273 | *(uint8_t *)(v270 + v273);
                                                    v273 = v273 + 1;
                                                    v274 = v274 - 1;
                                                } while (v274 != 0);
                                            }
                                        }
                                        if (v269 > -1) {
                                            v275 = v269;
                                        } else {
                                            v275 = -v269;
                                        }
                                        if (v275 != 1) {
                                            if (v275 == 2) {
                                                *(uint8_t *)&local_70[11] = *(uint8_t *)&local_70[11] & 0x7f;
                                            }
                                        } else {
                                            *(uint8_t *)&local_70[1] = *(uint8_t *)&local_70[1] & 0xc3;
                                        }
                                        if (v262 == 0) {
                                            v276 = 0;
                                            v277 = 32;
                                            do {
                                                v278 = (uint64_t)&local_118 + v276;
                                                v279 = v278 + 120;
                                                *(uint8_t *)v279 = *(uint8_t *)v279 | *(uint8_t *)(v278 + 168);
                                                v276 = v276 + 1;
                                                v277 = v277 - 1;
                                            } while (v277 != 0);
                                            v1 = (void *)(*(uint64_u *)local_e0 + 1);
                                            v190 = 10;
                                            v165 = local_18c;
                                            v168 = local_188;
                                            v10 = v264;
                                        } else {
                                            v280 = 0;
                                            v281 = 32;
                                            do {
                                                v282 = v280 + 1;
                                                v283 = (uint64_t)&local_118 + v282 + 119;
                                                *(uint8_t *)v283 = *(uint8_t *)v283 | ~*(uint8_t *)((void *)&local_118 + v280 + 168);
                                                v280 = v282;
                                                v281 = v281 - 1;
                                            } while (v281 != 0);
                                            v1 = (void *)(*(uint64_u *)local_e0 + 1);
                                            v190 = 10;
                                            v165 = local_18c;
                                            v168 = local_188;
                                            v10 = v264;
                                        }
                                    L_b292:
                                        v179 = (void *)local_170;
                                        v9 = local_198;
                                        v164 = v190;
                                        goto L_b294;
                                    }
                                    if ((uint32_t)v166 != 92) {
                                        v180 = local_194;
                                    } else {
                                        v1 = v156 + 1;
                                        if (*(uint8_t *)v1 == 69) {
                                            local_198 = 0;
                                            v9 = 0;
                                            goto L_b294;
                                        }
                                        v180 = local_194;
                                    }
                                L_b155:
                                    if (*(uint8_t *)(v156 + 1) == 92) {
                                        for (;;) {
                                            v284 = v156 + 2;
                                            if (*(uint8_t *)v284 != 69) break;
                                            *(ptr_u *)local_1a8 = v284;
                                            v285 = *(uint8_t *)(v156 + 3);
                                            local_198 = 0;
                                            if (v285 != 92) {
                                                v156 = v284;
                                                break;
                                            }
                                            v156 = v284;
                                        }
                                    }
                                    if ((uint32_t)v166 == 13 || (uint32_t)v166 == 10) {
                                        v2->f0x7c_32 = v2->f0x7c_32 | 0x20;
                                    }
                                    v286 = local_198;
                                    if (v286 != 0) {
                                        v165 = local_18c;
                                        v1 = v156;
                                    } else if (*(uint8_t *)(v156 + 1) != 45) {
                                        v165 = local_18c;
                                        v1 = v156;
                                    } else {
                                        v1 = v156 + 2;
                                        *(ptr_u *)local_1a8 = v1;
                                        for (;;) {
                                            if (*(uint8_t *)v1 == 92) {
                                                if (*(uint8_t *)(v1 + 1) == 69) goto continue_1416a0fad;
                                                if (*(uint8_t *)v1 == 92) {
                                                    while (*(uint8_t *)(v1 + 1) == 81) {
                                                        v287 = v1 + 2;
                                                        *(ptr_u *)local_1a8 = v287;
                                                        if (*(uint8_t *)v287 != 92 || *(uint8_t *)(v1 + 3) != 69) {
                                                            local_198 = 1;
                                                            v1 = v287;
                                                            v288 = 1;
                                                            goto break_b168;
                                                        }
                                                        v1 = v1 + 4;
                                                        *(ptr_u *)local_1a8 = v1;
                                                        if (*(uint8_t *)v1 != 92) break;
                                                    }
                                                }
                                            }
                                            v288 = v286;
                                            break;
                                        continue_1416a0fad:
                                            v1 = v1 + 2;
                                            *(ptr_u *)local_1a8 = v1;
                                        }
                                    break_b168:
                                        v289 = *(uint8_t *)v1;
                                        if (v289 != 0) {
                                            v290 = v288 != 0;
                                            if (v290 || v289 != 93) {
                                                v291 = local_18c;
                                                if (v291 == 0 || v289 < 192) {
                                                    v292 = v289;
                                                } else {
                                                    if ((v289 & 0x20) != 0) {
                                                        v293 = (uint32_t)*(uint8_t *)(v1 + 1) & 0x3f;
                                                        if ((v289 & 0x10) != 0) {
                                                            if ((v289 & 8) != 0) {
                                                                if ((v289 & 4) != 0) {
                                                                    v294 = ((((v293 | (((uint32_t)v289 & 1) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v1 + 2) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v1 + 3) & 0x3f);
                                                                    v295 = *(uint8_t *)(v1 + 4);
                                                                    v1 = v1 + 5;
                                                                } else {
                                                                    v294 = ((v293 | (((uint32_t)v289 & 3) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v1 + 2) & 0x3f);
                                                                    v295 = *(uint8_t *)(v1 + 3);
                                                                    v1 = v1 + 4;
                                                                }
                                                            } else {
                                                                v294 = v293 | (((uint32_t)v289 & 7) << 6);
                                                                v295 = *(uint8_t *)(v1 + 2);
                                                                v1 = v1 + 3;
                                                            }
                                                            v296 = v294 << 6;
                                                            v297 = v295 & 0x3f;
                                                        } else {
                                                            v296 = v293;
                                                            v297 = ((uint32_t)v289 & 0xf) << 6;
                                                            v1 = v1 + 2;
                                                        }
                                                        v298 = (uint32_t)*(uint8_t *)v1 & 0x3f;
                                                        *(ptr_u *)local_1a8 = v1;
                                                        v299 = (v296 | v297) << 6;
                                                    } else {
                                                        v1 = v1 + 1;
                                                        v300 = *(uint8_t *)v1;
                                                        *(ptr_u *)local_1a8 = v1;
                                                        v299 = v300 & 0x3f;
                                                        v298 = ((uint32_t)v289 & 0x1f) << 6;
                                                    }
                                                    v292 = v299 | v298;
                                                }
                                                if (v290 || v292 != 92) {
                                                    v165 = v291;
                                                } else {
                                                    v301 = (void *)local_180;
                                                    v302 = v2->f0x64_32;
                                                    local_1f8 = 1;
                                                    v303 = (uint32_t)sub_14169fbf0(local_1a8, v301, v302, v180);
                                                    if (*(uint32_u *)v301 != 0) {
                                                        v1 = *(ptr_u *)local_1a8;
                                                        v16 = (void *)local_160;
                                                        *(ptr_u *)v16 = v1;
                                                        return 0;
                                                    }
                                                    v165 = local_18c;
                                                    if (v303 > -1) {
                                                        v292 = v303;
                                                    } else {
                                                        if (v303 != -5) {
                                                            *(ptr_u *)local_1a8 = v156;
                                                            v1 = v156;
                                                            goto L_b281;
                                                        }
                                                        v292 = 8;
                                                    }
                                                    v1 = *(ptr_u *)local_1a8;
                                                }
                                                if ((int32_t)v292 < (int32_t)v166) {
                                                    *(uint32_u *)local_180 = 8;
                                                    v16 = (void *)local_160;
                                                    *(ptr_u *)v16 = v1;
                                                    return 0;
                                                }
                                                if (v292 == (uint32_t)v166) goto L_b281;
                                                if (v292 == 13 || v292 == 10) {
                                                    v2->f0x7c_32 = v2->f0x7c_32 | 0x20;
                                                }
                                                if (v165 == 0) {
                                                    v10 = local_194;
                                                } else {
                                                    if ((int32_t)v292 <= 255) {
                                                        v304 = local_194;
                                                        if (((uint8_t)v304 & 1) == 0 || (int32_t)v292 < 128) {
                                                            v10 = v304;
                                                            goto L_b270;
                                                        }
                                                    }
                                                    *(uint8_t *)v163 = 2;
                                                    v305 = v163 + 1;
                                                    local_190 = 1;
                                                    v306 = v305 + (int32_t)sub_1416b0e00((uint32_t)v166, v305);
                                                    v307 = sub_1416b0e00(v292, v306);
                                                    v308 = local_194;
                                                    v163 = v306 + (int32_t)v307;
                                                    if (((uint8_t)v308 & 1) == 0 || (int32_t)v166 > 127) {
                                                        v186 = local_190;
                                                        v10 = v308;
                                                        v185 = *(ptr_u *)local_1a8;
                                                        v9 = local_198;
                                                        v164 = v169;
                                                        v165 = local_18c;
                                                        v168 = local_188;
                                                        v187 = v186;
                                                        v179 = (void *)local_170;
                                                        goto L_b296;
                                                    }
                                                    v292 = 127;
                                                    v10 = v308;
                                                    v1 = *(ptr_u *)local_1a8;
                                                    v165 = local_18c;
                                                }
                                            L_b270:
                                                v179 = (void *)local_170;
                                                v164 = v164 + 1 + (v292 - (uint32_t)v166);
                                                v168 = v292;
                                                local_188 = v292;
                                                if (v179 != NULL) goto L_b293;
                                                if ((int32_t)v166 > (int32_t)v292) {
                                                    v9 = local_198;
                                                    goto L_b294;
                                                }
                                                v309 = (int32_t)v166;
                                                do {
                                                    if ((int32_t)v166 > -1) {
                                                        v310 = v166;
                                                    } else {
                                                        v310 = v166 + 7;
                                                    }
                                                    v311 = (uint64_t)&local_118 + (v310 >> 3) + 120;
                                                    *(uint8_t *)v311 = *(uint8_t *)v311 | ((uint32_t)1 << ((uint32_t)v166 & 7));
                                                    if ((v10 & 1) != 0) {
                                                        v312 = *(uint8_t *)(v309 + v2->f0x8_64);
                                                        v313 = (uint64_t)&local_118 + ((uint64_t)v312 >> 3) + 120;
                                                        *(uint8_t *)v313 = *(uint8_t *)v313 | ((uint32_t)1 << ((uint32_t)v312 & 7));
                                                    }
                                                    v314 = (uint32_t)v166 + 1;
                                                    v166 = (uint32_t)v314;
                                                    v309 = v309 + 1;
                                                } while (v314 <= (int32_t)v292);
                                                v165 = local_18c;
                                                v168 = local_188;
                                                v9 = local_198;
                                                goto L_b294;
                                            }
                                        }
                                        *(ptr_u *)local_1a8 = v156;
                                        v165 = local_18c;
                                        v1 = v156;
                                    }
                                L_b281:
                                    if (v165 != 0) {
                                        if ((int32_t)v166 <= 255) {
                                            v315 = local_194;
                                            if (((uint8_t)v315 & 1) == 0 || (int32_t)v166 < 128) {
                                                v10 = v315;
                                                goto L_b287;
                                            }
                                        }
                                        *(uint8_t *)v163 = 1;
                                        v316 = v163 + 1;
                                        local_190 = 1;
                                        v317 = sub_1416b0e00((uint32_t)v166, v316);
                                        v186 = 1;
                                        v10 = local_194;
                                        v163 = v316 + (int32_t)v317;
                                        v185 = *(ptr_u *)local_1a8;
                                        v9 = local_198;
                                        v164 = v169;
                                        v165 = local_18c;
                                        v168 = local_188;
                                        v187 = v186;
                                        v179 = (void *)local_170;
                                        goto L_b296;
                                    }
                                    v10 = local_194;
                                L_b287:
                                    if ((int32_t)v166 > -1) {
                                        v318 = v166;
                                    } else {
                                        v318 = v166 + 7;
                                    }
                                    v319 = (uint64_t)&local_118 + (v318 >> 3) + 120;
                                    *(uint8_t *)v319 = *(uint8_t *)v319 | ((uint32_t)1 << ((uint32_t)v166 & 7));
                                    if (((uint8_t)v10 & 1) != 0) {
                                        v320 = *(uint8_t *)((int32_t)v166 + v2->f0x8_64);
                                        v321 = (uint64_t)&local_118 + ((uint32_t)v320 >> 3) + 120;
                                        *(uint8_t *)v321 = *(uint8_t *)v321 | ((uint32_t)1 << ((uint32_t)v320 & 7));
                                        v166 = v320;
                                    }
                                    local_188 = v166;
                                    v164 = v164 + 1;
                                    v168 = (uint32_t)v166;
                                    v179 = (void *)local_170;
                                    goto L_b293;
                                L_b294:
                                    v185 = v1;
                                    v186 = local_190;
                                    v187 = 1;
                                    goto L_b296;
                                L_b293:
                                    v9 = local_198;
                                    v185 = v1;
                                    v186 = local_190;
                                    v187 = 1;
                                L_b296:
                                    v156 = v185 + 1;
                                    *(ptr_u *)local_1a8 = v156;
                                    v322 = *(uint8_t *)v156;
                                    if (v322 == 0) break;
                                    v167 = (void *)local_110;
                                    if (v322 != 93 || v9 != 0) goto continue_1416a0bf0;
                                    v323 = local_154;
                                    if (v164 == 1 && v186 == 0) {
                                        v324 = v165 == 0;
                                        if (v324 || v323 == 0 || (int32_t)v168 <= 127) {
                                            v325 = local_150;
                                            local_140 = v325;
                                            if (v323 != 0) {
                                                v326 = (void *)local_1a0;
                                                v327 = local_158;
                                                v8 = *(ptr_u *)local_148;
                                                a4 = (void *)local_180;
                                                v328 = v327 == -2 ? 0xffffffff : v327;
                                                v7 = (void *)local_170;
                                                v12 = local_128;
                                                local_158 = v328;
                                                local_188 = v328;
                                                *(uint8_t *)v326 = (((uint8_t)v10 & 1) != 0) + 31;
                                                *(uint8_t *)(v326 + 1) = v168;
                                                v5 = v326 + 2;
                                                v329 = *(ptr_u *)local_1a8;
                                                local_1a0 = (uint64_t)v5;
                                                v1 = v329 + 1;
                                                v11 = v328;
                                                goto continue_b1;
                                            }
                                            if (v324 || (int32_t)v168 < 128) {
                                                a4 = (void *)local_180;
                                                local_80 = v168;
                                                v330 = v187;
                                                v331 = v325;
                                                goto L_b72;
                                            }
                                            v330 = (uint32_t)sub_1416b0e00(v168, &local_80);
                                            v10 = local_194;
                                            v331 = v325;
                                            a4 = (void *)local_180;
                                            v9 = local_198;
                                            goto L_b72;
                                        }
                                    }
                                    v332 = local_158;
                                    v333 = local_178;
                                    v334 = v332 == -2 ? 0xffffffff : v332;
                                    v335 = local_150;
                                    local_158 = v334;
                                    local_188 = v334;
                                    local_140 = v335;
                                    if (v186 != 0 && (v333 == 0 || (v10 >> 29) & 1)) {
                                        v336 = (void *)local_1a0;
                                        *(uint8_t *)v163 = 0;
                                        v337 = v163 + 1;
                                        v338 = v323 != 0;
                                        *(uint8_t *)v336 = 108;
                                        v339 = v336 + 3;
                                        *(uint8_t *)v339 = v338;
                                        if (v164 < 1) {
                                            local_1a0 = (uint64_t)v337;
                                        } else {
                                            *(uint8_t *)v339 = v338 | 2;
                                            v340 = v336 + 4;
                                            sub_1416a6830(v336 + 36, v340, v337 - (uint64_t)v340);
                                            v341 = *(uint128_u *)local_90;
                                            *(uint128_u *)v340 = *(uint128_u *)local_a0;
                                            *(uint128_u *)(v336 + 20) = v341;
                                            v337 = v163 + 33;
                                            local_1a0 = (uint64_t)v337;
                                        }
                                        v8 = *(ptr_u *)local_148;
                                        v5 = (struct s_1416a04a0_33 *)local_1a0;
                                        v8->f0x1_8 = (uint8_t)(((uint32_t)(uint64_t)v337 - (uint32_t)(uint64_t)v8) >> 8);
                                        v8->f0x2_8 = (uint8_t)(uint64_t)v337 - (uint8_t)(uint64_t)v8;
                                        v1 = *(ptr_u *)local_1a8;
                                        v11 = v334;
                                        goto L_b457;
                                    }
                                    v342 = (void *)local_1a0;
                                    *(uint8_t *)v342 = (v323 != v333) + 106;
                                    v343 = v342 + 1;
                                    if (v323 == 0) {
                                        v344 = *(uint128_u *)local_90;
                                        *(uint128_u *)v343 = *(uint128_u *)local_a0;
                                        *(uint128_u *)(v342 + 17) = v344;
                                    } else if (v179 == NULL) {
                                        v345 = v343;
                                        v346 = (uint32_t)((uint64_t)v179 + 32);
                                        do {
                                            *(uint8_t *)v345 = ~*(uint8_t *)(local_a0 - (uint64_t)v343 + (uint64_t)v345);
                                            v345 = v345 + 1;
                                            v346 = v346 - 1;
                                        } while (v346 != 0);
                                    }
                                    v1 = *(ptr_u *)local_1a8;
                                    v5 = v342 + 33;
                                    v8 = *(ptr_u *)local_148;
                                    local_1a0 = (uint64_t)v5;
                                    v11 = v334;
                                    goto L_b457;
                                continue_1416a0bf0:
                                    v166 = v322;
                                }
                            }
                            *(uint32_u *)local_180 = 6;
                            v1 = v156;
                            v16 = (void *)local_160;
                            *(ptr_u *)v16 = v1;
                            return 0;
                        }
                        v347 = strncmp(v1, "Q\\E", (uint32_t)((uint64_t)v157 - 89)) /* likely */;
                        v156 = *(ptr_u *)local_1a8;
                        if ((uint32_t)v347 != 0) goto L_b98;
                        v1 = v156 + 3;
                        v155 = local_154;
                    }
                    break;
                case 92:
                    a4 = (void *)local_180;
                    v348 = v2->f0x64_32;
                    local_1f8 = 0;
                    *(ptr_u *)local_e0 = v1;
                    v349 = sub_14169fbf0(local_1a8, a4, v348, v10);
                    if (*(uint32_u *)a4 != 0) {
                        v1 = *(ptr_u *)local_1a8;
                        v16 = (void *)local_160;
                        *(ptr_u *)v16 = v1;
                        return 0;
                    }
                    if ((int32_t)v349 > -1) {
                        if (local_18c == 0 || (int32_t)v349 < 128) {
                            v10 = local_194;
                            local_80 = v349;
                            v330 = 1;
                            v331 = local_150;
                            v9 = local_198;
                            goto L_b72;
                        }
                        v330 = (uint32_t)sub_1416b0e00((uint32_t)v349, &local_80);
                        v10 = local_194;
                        v331 = local_150;
                        v9 = local_198;
                        goto L_b72;
                    }
                    v350 = -(uint32_t)v349;
                    if (v350 == 26) {
                        v351 = *(ptr_u *)local_1a8;
                        v1 = v351 + 1;
                        if (*(uint8_t *)v1 != 92 || *(uint8_t *)(v351 + 2) != 69) {
                            v10 = local_194;
                            v7 = (void *)local_170;
                            v12 = local_128;
                            local_198 = 1;
                            v9 = 1;
                            continue;
                        }
                        v1 = v351 + 3;
                        v7 = (void *)local_170;
                        v9 = local_198;
                        v10 = local_194;
                        v12 = local_128;
                        continue;
                    }
                    if (v350 == 25) {
                        v1 = (void *)(*(uint64_u *)local_1a8 + 1);
                        v7 = (void *)local_170;
                        v9 = local_198;
                        v10 = local_194;
                        v12 = local_128;
                        continue;
                    }
                    v352 = local_158;
                    if (v352 != -2) {
                        v353 = v352;
                    } else {
                        v354 = 0xfffffffa - (uint32_t)v349 < 17 ? 0xffffffff : v352;
                        local_158 = v354;
                        v353 = v354;
                    }
                    v355 = local_150;
                    v11 = v353;
                    local_188 = v353;
                    local_140 = v355;
                    if (v350 == 27) {
                        v356 = *(ptr_u *)local_1a8;
                        v357 = v356 + 1;
                        local_128 = v2->f0x48_64;
                        v1 = v356 + 2;
                        *(ptr_u *)local_1a8 = v357;
                        v358 = *(uint8_t *)v357 == 60 ? (uint32_t)62 : 39;
                        if (((*(uint8_t *)v1 - 43) & 0xfd) == 0) {
                            v359 = v356 + 3;
                            while ((*(uint8_t *)(g_142059550 + *(uint8_t *)v359) & 4) != 0) {
                                v359 = v359 + 1;
                            }
                            if (*(uint8_t *)v359 != v358) {
                                v9 = local_198;
                                v10 = local_194;
                                v7 = (void *)local_170;
                                v12 = local_128;
                                *(uint32_u *)a4 = 57;
                                continue;
                            }
                        } else {
                            v360 = *(uint8_t *)v1;
                            if (v360 == 0) {
                                v361 = v1;
                                v362 = 1;
                            } else {
                                v363 = v360;
                                v362 = 1;
                                v361 = v1;
                                do {
                                    if (v363 == v358) break;
                                    v364 = *(uint8_t *)(v363 + v2->f0x18_64);
                                    v362 = (v364 & 4) != 0 ? v362 : 0;
                                    if ((v364 & 0x10) == 0) break;
                                    v361 = v361 + 1;
                                    v365 = *(uint8_t *)v361;
                                    v363 = v365;
                                } while (v363 != 0);
                                a4 = (void *)local_180;
                            }
                            if (*(uint8_t *)v361 != v358) {
                                v9 = local_198;
                                v10 = local_194;
                                v7 = (void *)local_170;
                                v12 = local_128;
                                *(uint32_u *)a4 = 57;
                                continue;
                            }
                            if (v362 == 0) {
                                v80 = v358;
                                v81 = 1;
                                v1 = v357;
                                v82 = 62;
                                goto L_b834;
                            }
                        }
                        *(ptr_u *)local_1a8 = v1;
                        v72 = v1;
                        v128 = v358;
                        goto L_b739;
                    }
                    if (v350 == 28) {
                        v1 = (void *)(*(uint64_u *)local_1a8 + 1);
                        v366 = *(uint8_t *)v1;
                        if (v366 != 60 && v366 != 39 && v366 != 123) {
                            v9 = local_198;
                            v10 = local_194;
                            v7 = (void *)local_170;
                            v12 = local_128;
                            *(uint32_u *)a4 = 69;
                            continue;
                        }
                        *(ptr_u *)local_1a8 = v1;
                        v367 = *(uint8_t *)v1;
                        if (v367 == 60) {
                            v80 = 62;
                            v82 = 62;
                            v81 = 0;
                            goto L_b834;
                        }
                        v80 = v367 == 39 ? (uint32_t)39 : 125;
                        v81 = 0;
                        v82 = 62;
                        goto L_b834;
                    }
                    if (v350 >= 35) {
                        v368 = 0xffffffdd - (uint32_t)v349;
                        goto L_b869;
                    }
                    if (v350 == 22 || 0xfffffff1 - (uint32_t)v349 < 2) {
                        v1 = *(ptr_u *)local_1a8;
                        *(uint32_u *)a4 = 45;
                        v16 = (void *)local_160;
                        *(ptr_u *)v16 = v1;
                        return 0;
                    }
                    v369 = (struct s_1416a04a0_33 *)local_1a0;
                    v8 = 0xfffffffa - (uint32_t)v349 < 17 ? v369 : NULL;
                    v370 = local_18c;
                    *(ptr_u *)local_148 = v8;
                    if (v370 != 0 || (uint32_t)v349 != -14) {
                        v371 = v350;
                    } else {
                        v371 = 13;
                    }
                    v9 = local_198;
                    v10 = local_194;
                    v7 = (void *)local_170;
                    v12 = local_128;
                    v369->f0x0_8 = v371;
                    v372 = *(ptr_u *)local_1a8;
                    local_1a0 = (uint64_t)&v369->f0x1_8;
                    v1 = v372 + 1;
                    v5 = (void *)v369 + 1;
                    continue;
                case 93:
                    if ((v2->f0x78_32 & 0x2000000) == 0) goto L_1416a09a1;
                    *(uint32_u *)local_180 = 64;
                    v16 = (void *)local_160;
                    *(ptr_u *)v16 = v1;
                    return 0;
                case 94:
                    a4 = (void *)local_180;
                    v7 = (void *)local_170;
                    *(uint64_u *)local_148 = 0;
                    v9 = local_198;
                    if (((uint8_t)v10 & 2) == 0) {
                        v12 = local_128;
                        v5->f0x0_8 = 25;
                        v373 = *(ptr_u *)local_1a8;
                        local_1a0 = (uint64_t)&v5->f0x1_8;
                        v1 = v373 + 1;
                        v5 = (void *)v5 + 1;
                        v8 = NULL;
                        continue;
                    }
                    v374 = local_158;
                    v12 = local_128;
                    v5->f0x0_8 = 26;
                    v375 = *(ptr_u *)local_1a8;
                    local_158 = v374 == -2 ? 0xffffffff : v374;
                    local_1a0 = (uint64_t)&v5->f0x1_8;
                    v1 = v375 + 1;
                    v5 = (void *)v5 + 1;
                    v8 = NULL;
                    continue;
                case 123:
                    a4 = (void *)local_180;
                    if (v21 == 0) goto L_b65;
                    v1 = (void *)sub_1416a6890(v1 + 1, &local_108, &local_130, a4);
                    v376 = *(uint32_u *)a4;
                    *(ptr_u *)local_1a8 = v1;
                    if (v376 != 0) {
                        v16 = (void *)local_160;
                        *(ptr_u *)v16 = v1;
                        return 0;
                    }
                    v149 = local_108;
                    v147 = local_130;
                    v148 = 1;
                    break;
                default:
                    __unreachable();
                }
                v5 = *(ptr_u *)local_148;
                if (v5 == NULL) {
                    *(uint32_u *)a4 = 9;
                    v16 = (void *)local_160;
                    *(ptr_u *)v16 = v1;
                    return 0;
                }
                v377 = (uint32_t)v149 != 0;
                if (!v377) {
                    local_150 = local_140;
                    local_158 = v11;
                }
                local_178 = 0;
                v378 = (uint32_t)v149 == (uint32_t)v147;
                local_138 = (uint64_t)v5;
                v379 = v1 + 1;
                v380 = *(uint8_t *)v379;
                local_120 = v378 ? (uint32_t)0 : 512;
                if (v380 != 43) {
                    if (v380 != 63) {
                        v381 = local_e4;
                        v382 = 0;
                        v379 = v1;
                    } else {
                        v381 = local_e8;
                        *(ptr_u *)local_1a8 = v379;
                        v382 = 0;
                    }
                } else {
                    local_178 = v148;
                    *(ptr_u *)local_1a8 = v379;
                    v381 = 0;
                    v382 = v148;
                }
                v383 = v5->f0x0_8;
                local_190 = v381;
                if (v383 != 111) {
                    v384 = (void *)local_1a0;
                    v385 = v5;
                    v386 = (struct s_1416a04a0_34 *)local_168;
                } else {
                    sub_1416a6830((void *)v5 + 3, v5, 3);
                    v387 = (void *)local_1a0;
                    v5->f0x0_16 = 123;
                    v384 = v387 + 6;
                    v388 = local_170;
                    v5->f0x2_8 = 6;
                    v5->f0x6_16 = 114;
                    v5->f0x8_8 = 6;
                    local_1a0 = (uint64_t)v384;
                    local_11c = 9;
                    if (v388 == 0) {
                        v386 = (struct s_1416a04a0_34 *)local_168;
                        v389 = v386->f0x48_64;
                        if (v389 >= v386->f0x20_64 + 2) {
                            v390 = (void *)(v389 - 2);
                            v391 = *(uint8_t *)(v389 - 1) | ((uint32_t)*(uint8_t *)v390 << 8);
                            if (v391 == (uint64_t)v5 - v386->f0x28_64 + 1) {
                                *(uint8_t *)v390 = (uint8_t)((v391 + 3) >> 8);
                                *(uint8_t *)(v386->f0x48_64 - 1) = (uint8_t)v391 + 3;
                                v379 = *(ptr_u *)local_1a8;
                                v385 = (struct s_1416a04a0_33 *)local_138;
                                goto L_b348;
                            }
                        }
                    }
                    v379 = *(ptr_u *)local_1a8;
                    v385 = (struct s_1416a04a0_33 *)local_138;
                    v386 = (struct s_1416a04a0_34 *)local_168;
                }
            L_b348:
                v392 = v5->f0x0_8;
                if ((uint8_t)(v392 - 29) < 2) {
                    v393 = local_18c;
                    v394 = v392 == 29 ? (uint32_t)0 : 13;
                    if (v393 != 0) {
                        v395 = v384 - 1;
                        if (*(int8_t *)v395 <= -1) {
                            while ((*(uint8_t *)v395 & 0xc0) == 128) {
                                v395 = v395 - 1;
                            }
                            v396 = (uint32_t)(uint64_t)v384 - (uint32_t)(uint64_t)v395;
                            memcpy(local_78, v395, (int64_t)v396, 0) /* likely */;
                            v397 = local_18c;
                            v5 = *(ptr_u *)local_148;
                            v398 = (uint32_t)v396 | 0x80;
                            goto L_b486;
                        }
                    }
                    v399 = *(uint8_t *)(v384 - 1);
                    if ((int32_t)v149 < 2) {
                        v397 = v393;
                        v398 = v399;
                    } else {
                        local_150 = v386->f0x80_32 | v399 | local_118;
                        v397 = v393;
                        v398 = v399;
                    }
                L_b486:
                    if (v382 != 0) {
                        v400 = local_190;
                        goto L_b491;
                    }
                    if ((int32_t)v147 > -1) {
                        v400 = local_190;
                        goto L_b491;
                    }
                    v401 = v397;
                } else {
                    if ((uint8_t)(v392 - 31) >= 2) {
                        if (v392 <= 22) {
                            if (v382 != 0) {
                                v394 = 52;
                                v398 = v392;
                                v400 = local_190;
                                goto L_b491;
                            }
                            if ((int32_t)v147 > -1) {
                                v394 = 52;
                                v398 = v392;
                                v400 = local_190;
                                goto L_b491;
                            }
                            if ((uint32_t)sub_14169eee0(v5, local_18c, v379 + 1, local_194, local_168) != 0) {
                                v379 = *(ptr_u *)local_1a8;
                                local_178 = 1;
                                v400 = 0;
                                v394 = 52;
                                v398 = v392;
                                goto L_b491;
                            }
                            v394 = 52;
                            v398 = v392;
                            v379 = *(ptr_u *)local_1a8;
                            v400 = local_190;
                            goto L_b491;
                        }
                        if ((uint8_t)(v392 - 106) < 5) {
                            if ((uint32_t)v147 == 0) {
                                local_1a0 = (uint64_t)v5;
                                v2 = (struct s_1416a04a0_32 *)local_168;
                                goto L_b454;
                            }
                            if (v377) {
                                if ((uint32_t)v149 != 1 || (uint32_t)v147 != -1) goto L_1416a2486;
                                v402 = (uint8_t)v381 + 100;
                            } else if ((uint32_t)v147 != -1) {
                                if ((uint32_t)v147 != 1) goto L_1416a2486;
                                v402 = (uint8_t)v381 + 102;
                            } else {
                                v402 = (uint8_t)v381 + 98;
                            }
                            *(uint8_t *)v384 = v402;
                            v403 = v384 + 1;
                            v379 = *(ptr_u *)local_1a8;
                            v385 = (struct s_1416a04a0_33 *)local_138;
                            v404 = local_178;
                            local_1a0 = (uint64_t)v403;
                            v405 = local_18c;
                            goto L_b424;
                        L_1416a2486:
                            *(uint8_t *)v384 = (uint8_t)v381 + 104;
                            *(uint8_t *)(v384 + 1) = (uint8_t)(v149 >> 8);
                            v406 = (uint32_t)v147 == -1 ? 0 : (uint32_t)v147;
                            *(uint8_t *)(v384 + 2) = v149;
                            *(uint8_t *)(v384 + 4) = v406;
                            *(uint8_t *)(v384 + 3) = (uint8_t)(v406 >> 8);
                            local_130 = v406;
                            v403 = v384 + 5;
                            v379 = *(ptr_u *)local_1a8;
                            v385 = (struct s_1416a04a0_33 *)local_138;
                            v404 = local_178;
                            local_1a0 = (uint64_t)v403;
                            v405 = local_18c;
                            goto L_b424;
                        }
                        if ((uint8_t)(v392 - 119) > 10) {
                            if (v392 != 151) {
                                *(uint32_u *)a4 = 11;
                                v1 = v379;
                                v16 = (void *)local_160;
                                *(ptr_u *)v16 = v1;
                                return 0;
                            }
                            v5 = (struct s_1416a04a0_33 *)local_1a0;
                            v2 = (struct s_1416a04a0_32 *)local_168;
                            goto L_b454;
                        }
                        v407 = (uint32_t)(uint64_t)v384 - (uint32_t)(uint64_t)v5;
                        if (v392 == 129 && v5->f0x3_8 == 139) {
                            v5 = (struct s_1416a04a0_33 *)local_1a0;
                            v2 = (struct s_1416a04a0_32 *)local_168;
                            goto L_b454;
                        }
                        if (v392 <= 122) {
                            if ((int32_t)v149 > 0) {
                                v5 = (struct s_1416a04a0_33 *)local_1a0;
                                v2 = (struct s_1416a04a0_32 *)local_168;
                                goto L_b454;
                            }
                            v408 = (uint32_t)v147 > 1 ? 1 : (uint32_t)v147;
                            local_130 = v408;
                            v147 = v408;
                        }
                        if (v377) {
                            v409 = (int32_t)v149 < 2;
                            if (!v409) {
                                v410 = (void *)local_170;
                                if (v410 == NULL) {
                                    if (local_fc != 0) {
                                        v411 = local_150;
                                        local_150 = v411 < 0 ? local_158 : (uint32_t)v411;
                                    }
                                    if (!v409) {
                                        v412 = 1;
                                        do {
                                            v413 = v386->f0x48_64;
                                            memcpy(v384, v5, (int64_t)v407) /* likely */;
                                            v386 = (struct s_1416a04a0_34 *)local_168;
                                            v414 = local_128;
                                            if (v386->f0x48_64 > (int32_t)v386->f0x60_32 - v413 - 100 + v386->f0x20_64 + v414) {
                                                do {
                                                    v415 = (uint32_t)v413 - v386->f0x20_32;
                                                    local_128 = (uint32_t)v414 - v386->f0x20_32;
                                                    v416 = (uint32_t)sub_1416a4d70(v386);
                                                    *(uint32_u *)local_180 = v416;
                                                    if (v416 != 0) {
                                                        v1 = *(ptr_u *)local_1a8;
                                                        v16 = (void *)local_160;
                                                        *(ptr_u *)v16 = v1;
                                                        return 0;
                                                    }
                                                    v386 = (struct s_1416a04a0_34 *)local_168;
                                                    v417 = (void *)v386->f0x20_64;
                                                    v413 = v415 + (uint64_t)v417;
                                                    v414 = (int32_t)local_128 + (uint64_t)v417;
                                                } while (v386->f0x48_64 > (int32_t)v386->f0x60_32 - v413 - 100 + (uint64_t)v417 + v414);
                                            }
                                            if (v414 >= v413) goto continue_1416a1f93;
                                            do {
                                                v418 = (void *)(v414 + 1);
                                                *(uint8_t *)v386->f0x48_64 = (uint8_t)(((((uint32_t)*(uint8_t *)v414 << 8) | *(uint8_t *)v418) + v407) >> 8);
                                                v414 = v414 + 2;
                                                *(uint8_t *)(v386->f0x48_64 + 1) = (uint8_t)v407 + *(uint8_t *)v418;
                                                v386->f0x48_64 = v386->f0x48_64 + 2;
                                            } while (v414 < v413);
                                        continue_1416a1f93:
                                            v419 = v412 + 1;
                                            v5 = *(ptr_u *)local_148;
                                            v384 = (void *)(local_1a0 + v407);
                                            local_128 = v413;
                                            local_1a0 = (uint64_t)v384;
                                            v412 = v419;
                                        } while (v412 < (int32_t)v149);
                                        v385 = (struct s_1416a04a0_33 *)local_138;
                                        v379 = *(ptr_u *)local_1a8;
                                    }
                                } else {
                                    v420 = local_11c;
                                    v421 = v149 - 1;
                                    v422 = v421 * v420;
                                    if (as_f64((uint64_t)v_sitof32to64x2((uint64_t)v421)) * as_f64((uint64_t)v_sitof32to64x2((uint64_t)v420)) > 2147483647.0) break;
                                    v423 = *(uint32_u *)v410;
                                    if ((int32_t)(0x7fffffeb - v423) < v422) break;
                                    *(uint32_u *)v410 = v422 + v423;
                                }
                            }
                            v381 = local_190;
                            if ((int32_t)v147 < 1) {
                                v424 = (v147 >> 31) & 1;
                                v425 = NULL;
                                v426 = NULL;
                            } else {
                                v147 = (uint32_t)v147 - (uint32_t)v149;
                                v425 = NULL;
                                v426 = NULL;
                                local_130 = v147;
                                v424 = (v147 >> 31) & 1;
                            }
                        } else {
                            v427 = local_128;
                            v428 = local_18c;
                            *(uint8_t *)v384 = v149;
                            if ((int32_t)v147 > 1) {
                                sub_14169edb0(v5, 4, v428, v386, v427);
                                v429 = *(ptr_u *)local_148;
                                v430 = (void *)v429 + 4;
                                sub_1416a6830(v430, v429, (int64_t)v407);
                                local_1a0 = local_1a0 + 4;
                                v429->f0x0_8 = v381 - 116;
                                v429->f0x1_16 = 125;
                                v429->f0x3_8 = 0;
                                v379 = *(ptr_u *)local_1a8;
                                v385 = (struct s_1416a04a0_33 *)local_138;
                                *(ptr_u *)local_148 = v430;
                                v147 = (uint32_t)v147 - 1;
                                v425 = (void *)v429 + 2;
                                v426 = NULL;
                                local_130 = v147;
                                v424 = (v147 >> 31) & 1;
                            } else {
                                sub_14169edb0(v5, 1, v428, v386, v427);
                                v426 = *(ptr_u *)local_148;
                                v431 = v426 + 1;
                                sub_1416a6830(v431, v426, (int64_t)v407);
                                v5 = (struct s_1416a04a0_33 *)(local_1a0 + 1);
                                local_1a0 = (uint64_t)v5;
                                if ((uint32_t)v147 == 0) {
                                    *(uint8_t *)v426 = 155;
                                    v379 = *(ptr_u *)local_1a8;
                                    v2 = (struct s_1416a04a0_32 *)local_168;
                                    goto L_b454;
                                }
                                *(ptr_u *)local_148 = v431;
                                *(uint8_t *)v426 = v381 - 116;
                                v147 = (uint32_t)v147 - 1;
                                v425 = NULL;
                                v385 = (struct s_1416a04a0_33 *)local_138;
                                v379 = *(ptr_u *)local_1a8;
                                local_130 = v147;
                                v424 = (v147 >> 31) & 1;
                            }
                        }
                        if (v424) {
                            v403 = (void *)local_1a0;
                            v432 = v403 - 3;
                            v433 = local_178;
                            v434 = v432 - (((uint64_t)*(uint8_t *)(v403 - 2) << 8) | *(uint8_t *)(v403 - 1));
                            v435 = *(uint8_t *)v434 - 123;
                            if (v435 > 1 || v433 == 0) {
                                if (v435 < 2) {
                                    *(uint8_t *)v432 = (uint8_t)v381 + 115;
                                    v404 = v433;
                                    v385 = (struct s_1416a04a0_33 *)local_138;
                                    v379 = *(ptr_u *)local_1a8;
                                    v12 = local_128;
                                    v405 = local_18c;
                                    goto L_b424;
                                }
                            } else {
                                *(uint8_t *)v434 = 125;
                            }
                            v436 = (struct s_14169edb0_3 *)local_168;
                            if (local_170 == 0) {
                                v437 = v434;
                                do {
                                    if ((uint32_t)sub_1416a4900(v437, v432, local_18c, v436) != 0) {
                                        *(uint8_t *)v434 = *(uint8_t *)v434 + 5;
                                        break;
                                    }
                                    v437 = v437 + (((uint64_t)*(uint8_t *)(v437 + 1) << 8) | *(uint8_t *)(v437 + 2));
                                } while (*(uint8_t *)v437 == 113);
                                v403 = (void *)local_1a0;
                            }
                            if (v433 == 0) {
                                *(uint8_t *)v432 = (uint8_t)local_190 + 115;
                                goto L_b451;
                            }
                            v438 = *(uint8_t *)v434;
                            if (v438 == 129 || v438 == 134) {
                                v439 = local_128;
                                v440 = local_18c;
                                *(uint8_t *)v403 = 0;
                                v441 = (uint32_t)(uint64_t)v403 - (uint32_t)(uint64_t)v434;
                                sub_14169edb0(v434, 3, v440, v436, v439);
                                sub_1416a6830(v434 + 3, v434, (int64_t)v441);
                                v442 = (void *)local_1a0;
                                v443 = v441 + 3;
                                *(uint8_t *)v434 = 126;
                                *(uint8_t *)(v442 + 3) = 117;
                                *(uint8_t *)(v442 + 4) = (uint8_t)(v443 >> 8);
                                *(uint8_t *)(v442 + 5) = v443;
                                v403 = v442 + 6;
                                local_1a0 = (uint64_t)v403;
                                *(uint8_t *)(v434 + 1) = (uint8_t)(v443 >> 8);
                                *(uint8_t *)(v434 + 2) = v443;
                            } else {
                                *(uint8_t *)v434 = v438 + 1;
                                *(uint8_t *)v432 = 117;
                            }
                            if (v426 != NULL) {
                                *(uint8_t *)v426 = 142;
                            }
                            v379 = *(ptr_u *)local_1a8;
                            if ((int32_t)v149 < 2) {
                                v5 = (struct s_1416a04a0_33 *)local_1a0;
                                v2 = (struct s_1416a04a0_32 *)local_168;
                                goto L_b454;
                            }
                            v404 = v433;
                            v385 = (struct s_1416a04a0_33 *)local_138;
                            v12 = local_128;
                            v405 = local_18c;
                            goto L_b424;
                        }
                        v444 = (struct s_1416a04a0_36 *)local_170;
                        if (v444 != NULL) {
                            if ((int32_t)v147 >= 1) {
                                v445 = local_11c + 7;
                                v446 = v445 * (uint32_t)v147 - 6;
                                if (as_f64((uint64_t)v_sitof32to64x2((uint64_t)v445)) * as_f64((uint64_t)v_sitof32to64x2((uint64_t)(uint32_t)v147)) > 2147483647.0) break;
                                v447 = v444->f0x0_32;
                                if ((int32_t)(0x7fffffeb - v447) < v446) break;
                                v444->f0x0_32 = v446 + v447;
                                v403 = (void *)local_1a0;
                                goto L_b398;
                            }
                        }
                        v448 = v147 - 1;
                        if (v448 < 0) {
                            v403 = (void *)local_1a0;
                        } else {
                            v449 = (struct s_1416a04a0_37 *)local_168;
                            v450 = (uint8_t)v381 - 116;
                            v403 = (void *)local_1a0;
                            local_190 = (v381 & 0xffffffffffffff00) | v450;
                            v451 = v448;
                            do {
                                v452 = v449->f0x48_64;
                                *(uint8_t *)v403 = v450;
                                v453 = v403 + 1;
                                local_1a0 = (uint64_t)v453;
                                if (v451 != 0) {
                                    *(uint8_t *)v453 = 125;
                                    if (v425 != NULL) {
                                        v454 = (uint32_t)((uint64_t)v403 + 2) - (uint32_t)(uint64_t)v425;
                                    } else {
                                        v454 = 0;
                                    }
                                    *(uint8_t *)(v403 + 3) = v454;
                                    v425 = v403 + 2;
                                    *(uint8_t *)v425 = (uint8_t)(v454 >> 8);
                                    v453 = v403 + 4;
                                    local_1a0 = (uint64_t)v453;
                                }
                                memcpy(v453, *(uint64_u *)local_148, (int64_t)v407, v444) /* likely */;
                                v444 = (struct s_1416a04a0_36 *)local_128;
                                if (v449->f0x48_64 > (int32_t)v449->f0x60_32 - v452 - 100 + v449->f0x20_64 + (uint64_t)v444) {
                                    do {
                                        v455 = (uint32_t)v452 - v449->f0x20_32;
                                        local_128 = (uint32_t)(uint64_t)v444 - v449->f0x20_32;
                                        v456 = (uint32_t)sub_1416a4d70(v449);
                                        *(uint32_u *)local_180 = v456;
                                        if (v456 != 0) {
                                            v1 = *(ptr_u *)local_1a8;
                                            v16 = (void *)local_160;
                                            *(ptr_u *)v16 = v1;
                                            return 0;
                                        }
                                        v457 = (void *)v449->f0x20_64;
                                        v452 = v455 + (uint64_t)v457;
                                        v444 = v457 + (int32_t)local_128;
                                    } while (v449->f0x48_64 > (int32_t)v449->f0x60_32 - v452 - 100 + (uint64_t)v457 + (uint64_t)v444);
                                }
                                if ((uint64_t)v444 >= v452) goto continue_b416;
                                v458 = v451 != 0 ? (uint32_t)4 : 1;
                                for (;;) {
                                    *(uint8_t *)v449->f0x48_64 = (uint8_t)(((((uint32_t)v444->f0x0_8 << 8) | v444->f0x1_8) + v407 + v458) >> 8);
                                    v459 = (void *)v444 + 2;
                                    *(uint8_t *)(v449->f0x48_64 + 1) = (uint8_t)v407 + v444->f0x1_8 + (uint8_t)v458;
                                    v449->f0x48_64 = v449->f0x48_64 + 2;
                                    if ((uint64_t)v459 < v452) {
                                        v444 = v459;
                                    } else {
                                        v444 = v459;
                                        break;
                                    }
                                }
                            continue_b416:
                                v403 = (void *)(local_1a0 + v407);
                                local_128 = v452;
                                v460 = v451 - 1;
                                local_1a0 = (uint64_t)v403;
                                v451 = v460;
                            } while (v451 > -1);
                            v385 = (struct s_1416a04a0_33 *)local_138;
                            v379 = *(ptr_u *)local_1a8;
                        }
                    L_b398:
                        if (v425 == NULL) {
                            v404 = local_178;
                            goto L_b422;
                        }
                        do {
                            v461 = (uint32_t)(uint64_t)v403 - (uint32_t)(uint64_t)v425 + 1;
                            v462 = v403 - v461;
                            v463 = v462 + 1;
                            v464 = v462 + 2;
                            v465 = ((uint32_t)*(uint8_t *)v463 << 8) | *(uint8_t *)v464;
                            if (v465 != 0) {
                                v425 = v425 - v465;
                            } else {
                                v425 = NULL;
                            }
                            *(uint8_t *)v403 = 114;
                            *(uint8_t *)(v403 + 1) = (uint8_t)((uint32_t)v461 >> 8);
                            *(uint8_t *)(v403 + 2) = v461;
                            v403 = v403 + 3;
                            *(uint8_t *)v463 = (uint8_t)((uint32_t)v461 >> 8);
                            *(uint8_t *)v464 = v461;
                        } while (v425 != NULL);
                        v379 = *(ptr_u *)local_1a8;
                        v385 = (struct s_1416a04a0_33 *)local_138;
                        local_1a0 = (uint64_t)v403;
                        v404 = local_178;
                        v12 = local_128;
                        goto L_b423;
                    }
                    v398 = v5->f0x1_8;
                    v394 = v392 == 31 ? (uint32_t)26 : 39;
                    if (v382 != 0) {
                        v400 = local_190;
                        goto L_b491;
                    }
                    if ((int32_t)v147 > -1) {
                        v400 = local_190;
                        goto L_b491;
                    }
                    v401 = local_18c;
                }
                if ((uint32_t)sub_14169eee0(v5, v401, v379 + 1, local_194, local_168) == 0) {
                    v379 = *(ptr_u *)local_1a8;
                    v400 = local_190;
                } else {
                    v379 = *(ptr_u *)local_1a8;
                    local_178 = 1;
                    v400 = 0;
                }
            L_b491:
                v466 = *(ptr_u *)local_148;
                if ((uint8_t)(*(uint8_t *)v466 - 15) < 2) {
                    v467 = *(uint8_t *)(v466 + 1);
                    v468 = *(uint8_t *)(v466 + 2);
                } else {
                    v467 = 0xffffffff;
                    v468 = 255;
                }
                v5 = (struct s_1416a04a0_33 *)local_1a0;
                local_1a0 = (uint64_t)v466;
                if ((uint32_t)v147 == 0) {
                    v5 = (struct s_1416a04a0_33 *)local_1a0;
                    v2 = (struct s_1416a04a0_32 *)local_168;
                    goto L_b454;
                }
                v469 = v400 + v394;
                local_190 = v469;
                if (v377) {
                    if ((uint32_t)v149 != 1) {
                        *(uint8_t *)v466 = (uint8_t)v394 + 41;
                        *(uint8_t *)(v466 + 1) = (uint8_t)(v149 >> 8);
                        *(uint8_t *)(v466 + 2) = v149;
                        v470 = v466 + 3;
                        local_1a0 = (uint64_t)v470;
                        if ((int32_t)v147 > -1) {
                            if (v378) goto L_b524;
                            if (local_18c == 0) {
                                *(uint8_t *)v470 = v398;
                                v471 = v466 + 4;
                                v472 = v469;
                            } else if (v398 < 128) {
                                *(uint8_t *)v470 = v398;
                                v471 = v466 + 4;
                                v472 = v469;
                            } else {
                                v473 = (uint32_t)v398 & 7;
                                memcpy(v470, local_78, v473) /* likely */;
                                v471 = (void *)(local_1a0 + v473);
                                v472 = local_190;
                            }
                            if (v467 >= 0) {
                                *(uint8_t *)v471 = v467;
                                *(uint8_t *)(v471 + 1) = v468;
                                v471 = v471 + 2;
                            }
                            v474 = (uint32_t)v147 - (uint32_t)v149;
                            local_130 = v474;
                            if (v474 != 1) {
                                *(uint8_t *)v471 = v472 + 39;
                                *(uint8_t *)(v471 + 1) = (uint8_t)(v474 >> 8);
                                *(uint8_t *)(v471 + 2) = v474;
                                v470 = v471 + 3;
                            } else {
                                *(uint8_t *)v471 = v472 + 37;
                                v470 = v471 + 1;
                            }
                        } else {
                            if (local_18c != 0) {
                                if (v398 >= 128) {
                                    v475 = (uint32_t)v398 & 7;
                                    memcpy(v470, local_78, v475) /* likely */;
                                    v476 = local_1a0 + v475;
                                    *(uint8_t *)v476 = (uint8_t)local_190 + 33;
                                    v470 = (void *)(v476 + 1);
                                    goto L_b523;
                                }
                            }
                            *(uint8_t *)v470 = v398;
                            v477 = v466 + 4;
                            if (v467 < 0) {
                                *(uint8_t *)v477 = (uint8_t)v469 + 33;
                                v470 = v477 + 1;
                            } else {
                                *(uint8_t *)v477 = v467;
                                *(uint8_t *)(v466 + 5) = v468;
                                v478 = v466 + 6;
                                *(uint8_t *)v478 = (uint8_t)v469 + 33;
                                v470 = v478 + 1;
                            }
                        }
                    } else if ((uint32_t)v147 != -1) {
                        local_1a0 = (uint64_t)v5;
                        if ((uint32_t)v147 == 1) {
                            v2 = (struct s_1416a04a0_32 *)local_168;
                            goto L_b454;
                        }
                        v5->f0x0_8 = (uint8_t)v469 + 39;
                        v5->f0x1_8 = (uint8_t)((v147 - 1) >> 8);
                        v5->f0x2_8 = (uint8_t)v147 - 1;
                        v470 = (void *)v5 + 3;
                    } else {
                        *(uint8_t *)v466 = (uint8_t)v469 + 35;
                        v470 = v466 + 1;
                    }
                } else {
                    v470 = v466 + 1;
                    if ((uint32_t)v147 != -1) {
                        if ((uint32_t)v147 != 1) {
                            *(uint8_t *)v466 = (uint8_t)v469 + 39;
                            *(uint8_t *)v470 = (uint8_t)(v147 >> 8);
                            *(uint8_t *)(v466 + 2) = v147;
                            v470 = v466 + 3;
                        } else {
                            *(uint8_t *)v466 = (uint8_t)v469 + 37;
                        }
                    } else {
                        *(uint8_t *)v466 = (uint8_t)v469 + 33;
                    }
                }
            L_b523:
                local_1a0 = (uint64_t)v470;
            L_b524:
                v479 = local_18c;
                if (v479 != 0) {
                    if (v398 >= 128) {
                        v480 = (uint32_t)v398 & 7;
                        memcpy(v470, local_78, v480) /* likely */;
                        v403 = (void *)(local_1a0 + v480);
                        v379 = *(ptr_u *)local_1a8;
                        v385 = (struct s_1416a04a0_33 *)local_138;
                        local_1a0 = (uint64_t)v403;
                        v404 = local_178;
                        goto L_b422;
                    }
                }
                v404 = local_178;
                v12 = local_128;
                *(uint8_t *)v470 = v398;
                v403 = v470 + 1;
                v379 = *(ptr_u *)local_1a8;
                v385 = (struct s_1416a04a0_33 *)local_138;
                local_1a0 = (uint64_t)v403;
                v405 = v479;
                goto L_b424;
            L_b422:
                v12 = local_128;
            L_b423:
                v405 = local_18c;
            L_b424:
                if (v404 == 0) {
                    v5 = (struct s_1416a04a0_33 *)local_1a0;
                    v2 = (struct s_1416a04a0_32 *)local_168;
                    goto L_b454;
                }
                v481 = v385->f0x0_8;
                if (v481 != 93) {
                    if (v481 == 41 || v481 == 67) {
                        v385 = (void *)v385 + *(uint8_t *)(g_142059ea0 + v481);
                        local_138 = (uint64_t)v385;
                        if ((uint32_t)v405 != 0) {
                            v482 = *(uint8_t *)((void *)v385 - 1);
                            if (v482 >= 192) {
                                v385 = (void *)v385 + *(uint8_t *)(g_142059750 + ((uint32_t)v482 & 0x3f));
                                local_138 = (uint64_t)v385;
                            }
                        }
                    }
                } else {
                    v385 = (void *)v385 + ((uint64_t)((uint8_t)(v385->f0x3_8 - 15) > 1 ? (uint32_t)0 : 2) + 4);
                    local_138 = (uint64_t)v385;
                }
                v483 = (uint32_t)(uint64_t)v403 - (uint32_t)(uint64_t)v385;
                if (v483 < 1) {
                    v5 = (struct s_1416a04a0_33 *)local_1a0;
                    v2 = (struct s_1416a04a0_32 *)local_168;
                    goto L_b454;
                }
                v484 = (uint32_t)v385->f0x0_8 - 33;
                if (v484 <= 58) {
                    switch ((int64_t)(int32_t)v484) {
                    case 0:
                        v385->f0x0_8 = 42;
                        goto L_b451;
                    case 1: case 3: case 5: case 7: case 8: case 9: case 10: case 11: case 12: case 14: case 16: case 18: case 20: case 21: case 22: case 23: case 24: case 25: case 27: case 29: case 31: case 33: case 34: case 35: case 36: case 37: case 38: case 40: case 42: case 44: case 46: case 47: case 48: case 49: case 50: case 51: case 53: case 55: case 57:
                        break;
                    case 2:
                        v385->f0x0_8 = 43;
                        goto L_b451;
                    case 4:
                        v385->f0x0_8 = 44;
                        goto L_b451;
                    case 6:
                        v385->f0x0_8 = 45;
                        goto L_b451;
                    case 13:
                        v385->f0x0_8 = 55;
                        goto L_b451;
                    case 15:
                        v385->f0x0_8 = 56;
                        goto L_b451;
                    case 17:
                        v385->f0x0_8 = 57;
                        goto L_b451;
                    case 19:
                        v385->f0x0_8 = 58;
                        goto L_b451;
                    case 26:
                        v385->f0x0_8 = 68;
                        goto L_b451;
                    case 28:
                        v385->f0x0_8 = 69;
                        goto L_b451;
                    case 30:
                        v385->f0x0_8 = 70;
                        goto L_b451;
                    case 32:
                        v385->f0x0_8 = 71;
                        goto L_b451;
                    case 39:
                        v385->f0x0_8 = 81;
                        goto L_b451;
                    case 41:
                        v385->f0x0_8 = 82;
                        goto L_b451;
                    case 43:
                        v385->f0x0_8 = 83;
                        goto L_b451;
                    case 45:
                        v385->f0x0_8 = 84;
                        goto L_b451;
                    case 52:
                        v385->f0x0_8 = 94;
                        goto L_b451;
                    case 54:
                        v385->f0x0_8 = 95;
                        goto L_b451;
                    case 56:
                        v385->f0x0_8 = 96;
                        goto L_b451;
                    case 58:
                        v385->f0x0_8 = 97;
                        goto L_b451;
                    default:
                        __unreachable();
                    }
                }
                v2 = (struct s_1416a04a0_32 *)local_168;
                *(uint8_t *)v403 = 0;
                sub_14169edb0(local_138, 3, v405, v2, v12);
                v485 = (void *)local_138;
                sub_1416a6830(v485 + 3, v485, (int64_t)v483);
                v486 = v483 + 3;
                v487 = (void *)local_1a0;
                *(uint8_t *)local_138 = 123;
                *(uint8_t *)(v487 + 3) = 114;
                *(uint8_t *)(v487 + 4) = (uint8_t)(v486 >> 8);
                *(uint8_t *)(v487 + 5) = v486;
                v5 = v487 + 6;
                v488 = (struct s_1416a04a0_38 *)local_138;
                local_1a0 = (uint64_t)v5;
                v488->f0x1_8 = (uint8_t)(v486 >> 8);
                *(uint8_t *)(local_138 + 2) = v486;
                v379 = *(ptr_u *)local_1a8;
                goto L_b454;
            L_b451:
                v379 = *(ptr_u *)local_1a8;
                v5 = (struct s_1416a04a0_33 *)local_1a0;
                v2 = (struct s_1416a04a0_32 *)local_168;
            L_b454:
                *(uint64_u *)local_148 = 0;
                v2->f0x80_32 = v2->f0x80_32 | local_120;
                v8 = NULL;
                v11 = local_188;
                v1 = v379;
                v10 = local_194;
                goto L_b457;
            L_b739:
                v489 = *(uint8_t *)v72;
                v490 = v489 != 43;
                if (v490) {
                    if (v489 == 45) {
                        v491 = v72 + 1;
                        if ((*(uint8_t *)(g_142059550 + *(uint8_t *)v491) & 4) == 0) {
                            v73 = v489;
                            v10 = local_194;
                            goto L_b751;
                        }
                        *(ptr_u *)local_1a8 = v491;
                        v72 = v491;
                    }
                } else {
                    v72 = v72 + 1;
                    *(ptr_u *)local_1a8 = v72;
                    if ((*(uint8_t *)(g_142059550 + *(uint8_t *)v72) & 4) == 0) {
                        *(uint32_u *)a4 = 63;
                        v1 = v72;
                        v16 = (void *)local_160;
                        *(ptr_u *)v16 = v1;
                        return 0;
                    }
                }
                v492 = *(uint8_t *)v72;
                v368 = 0;
                while ((*(uint8_t *)(g_142059550 + v492) & 4) != 0) {
                    v72 = v72 + 1;
                    *(ptr_u *)local_1a8 = v72;
                    v368 = (uint32_t)((uint8_t)v492 + ((uint64_t)((uint32_t)(v368 * 5) - 24) << 1));
                    v492 = *(uint8_t *)v72;
                }
                if (*(uint8_t *)v72 != v128) {
                    *(uint32_u *)local_180 = 29;
                    v1 = v72;
                    v16 = (void *)local_160;
                    *(ptr_u *)v16 = v1;
                    return 0;
                }
                if (v489 != 45) {
                    if (v490) goto L_b852;
                    if ((uint32_t)v368 == 0) {
                        *(uint32_u *)local_180 = 58;
                        v1 = v72;
                        v16 = (void *)local_160;
                        *(ptr_u *)v16 = v1;
                        return 0;
                    }
                    v368 = (uint32_t)v368 + v2->f0x64_32;
                    goto L_b852;
                }
                if ((uint32_t)v368 == 0) {
                    *(uint32_u *)local_180 = 58;
                    v1 = v72;
                    v16 = (void *)local_160;
                    *(ptr_u *)v16 = v1;
                    return 0;
                }
                v493 = v2->f0x64_32 - (uint32_t)v368 + 1;
                if (v493 > 0) {
                    v368 = (uint32_t)v493;
                } else {
                    *(uint32_u *)local_180 = 15;
                    v1 = v72;
                    v16 = (void *)local_160;
                    *(ptr_u *)v16 = v1;
                    return 0;
                L_b834:
                    v494 = (void *)v2->f0x18_64;
                    v495 = v1 + 1;
                    *(ptr_u *)local_1a8 = v495;
                    v1 = v495;
                    while ((*(uint8_t *)(v494 + *(uint8_t *)v1) & 0x10) != 0) {
                        v1 = v1 + 1;
                        *(ptr_u *)local_1a8 = v1;
                    }
                    v496 = (uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)v495;
                    if (local_170 == 0) {
                        v497 = (void *)v2->f0x50_64;
                        if ((int32_t)v2->f0x58_32 < 1) {
                            v498 = 0;
                        } else {
                            v498 = 0;
                            for (;;) {
                                v499 = strncmp(v495, v497 + 2, (int64_t)v496) /* likely */;
                                if ((uint32_t)v499 == 0 && *(uint8_t *)(v497 + v496 + 2) == (uint8_t)v499) break;
                                v500 = v498 + 1;
                                v497 = v497 + (int32_t)v2->f0x5c_32;
                                if (v500 >= (int32_t)v2->f0x58_32) {
                                    v498 = v500;
                                    break;
                                }
                                v498 = v500;
                            }
                        }
                        if (v498 >= (int32_t)v2->f0x58_32) {
                            v501 = (uint32_t)sub_1416a5390(v2, v495, (uint32_t)v496, (local_194 >> 3) & 1, local_18c);
                            if (v501 < 1) {
                                v1 = *(ptr_u *)local_1a8;
                                *(uint32_u *)local_180 = 15;
                                v16 = (void *)local_160;
                                *(ptr_u *)v16 = v1;
                                return 0;
                            }
                            v368 = (uint32_t)v501;
                        } else {
                            v368 = ((uint32_t)*(uint8_t *)v497 << 8) | *(uint8_t *)(v497 + 1);
                        }
                    } else {
                        if ((uint32_t)(uint64_t)v1 == (uint32_t)(uint64_t)v495) {
                            *(uint32_u *)a4 = v82;
                            v16 = (void *)local_160;
                            *(ptr_u *)v16 = v1;
                            return 0;
                        }
                        if (*(uint8_t *)v1 != v80) {
                            *(uint32_u *)a4 = 42;
                            v16 = (void *)local_160;
                            *(ptr_u *)v16 = v1;
                            return 0;
                        }
                        if (v496 > 32) {
                            *(uint32_u *)a4 = 48;
                            v16 = (void *)local_160;
                            *(ptr_u *)v16 = v1;
                            return 0;
                        }
                        v502 = v2->f0x38_64;
                        v503 = local_18c;
                        v504 = (local_194 >> 3) & 1;
                        v2->f0x38_64 = (uint64_t)v1;
                        v505 = sub_1416a5390(v2, v495, (uint32_t)v496, v504, v503);
                        v2->f0x38_64 = v502;
                        if ((int32_t)v505 > -1) {
                            v368 = (uint32_t)v505;
                        } else {
                            v368 = 0;
                        }
                    }
                    if (v81 == 0) {
                        v353 = local_158;
                        v5 = (struct s_1416a04a0_33 *)local_1a0;
                        v11 = local_188;
                        goto L_b869;
                    }
                }
            L_b852:
                v506 = local_170;
                v8 = (struct s_1416a04a0_33 *)local_1a0;
                v507 = v2->f0x28_64;
                *(ptr_u *)local_148 = v8;
                if (v506 != 0) {
                    v508 = local_1a0;
                } else {
                    v509 = local_18c;
                    v8->f0x0_8 = 0;
                    if ((uint32_t)v368 != 0) {
                        v507 = sub_14169ec20(v2->f0x28_64, v509, (uint32_t)v368);
                    }
                    if (v507 != 0) {
                        v510 = ((uint32_t)*(uint8_t *)(v507 + 1) << 8) | *(uint8_t *)(v507 + 2);
                        if (v510 != 0) {
                            v508 = local_1a0;
                        } else if ((int32_t)a8 > v510) {
                            v508 = local_1a0;
                        } else {
                            if ((uint32_t)sub_1416a4880(v507, v8, local_c8, v509, v2) != 0) {
                                v1 = *(ptr_u *)local_1a8;
                                *(uint32_u *)local_180 = 40;
                                v16 = (void *)local_160;
                                *(ptr_u *)v16 = v1;
                                return 0;
                            }
                            v508 = local_1a0;
                        }
                    } else {
                        if ((int32_t)sub_1416a5390(v2, 0, (uint32_t)v368, (local_194 >> 3) & 1, v509) < 0) {
                            v1 = *(ptr_u *)local_1a8;
                            *(uint32_u *)local_180 = 15;
                            v16 = (void *)local_160;
                            *(ptr_u *)v16 = v1;
                            return 0;
                        }
                        v507 = (int32_t)v368 + v2->f0x28_64;
                        if (v2->f0x48_64 >= (int64_t)(int32_t)v2->f0x60_32 - 100 + v2->f0x20_64) {
                            v511 = (uint32_t)sub_1416a4d70(v2);
                            *(uint32_u *)local_180 = v511;
                            if (v511 != 0) {
                                v1 = *(ptr_u *)local_1a8;
                                v16 = (void *)local_160;
                                *(ptr_u *)v16 = v1;
                                return 0;
                            }
                        }
                        v508 = local_1a0;
                        *(uint8_t *)v2->f0x48_64 = (uint8_t)(((uint32_t)v508 - v2->f0x28_32 + 1) >> 8);
                        *(uint8_t *)(v2->f0x48_64 + 1) = (uint8_t)v508 - v2->f0x28_8 + 1;
                        v2->f0x48_64 = v2->f0x48_64 + 2;
                    }
                }
                v10 = local_194;
                *(uint8_t *)v508 = 111;
                *(uint8_t *)(v508 + 1) = (uint8_t)(((uint32_t)v507 - v2->f0x28_32) >> 8);
                *(uint8_t *)(v508 + 2) = (uint8_t)v507 - v2->f0x28_8;
                v5 = (struct s_1416a04a0_33 *)(v508 + 3);
                v512 = local_158;
                v11 = local_188;
                local_1a0 = (uint64_t)v5;
                local_fc = 0;
                if (v512 != -2) {
                    v1 = *(ptr_u *)local_1a8;
                    goto L_b457;
                }
                v1 = *(ptr_u *)local_1a8;
                local_158 = 0xffffffff;
                goto L_b457;
            L_b869:
                v513 = local_194;
                *(ptr_u *)local_148 = v5;
                local_158 = v353 == -2 ? 0xffffffff : v353;
                v5->f0x0_8 = (((uint8_t)v513 & 1) != 0) + 109;
                v5->f0x1_8 = (uint8_t)(v368 >> 8);
                v5->f0x2_8 = v368;
                local_1a0 = (uint64_t)&v5->f0x3_8;
                if ((int32_t)v368 > 31) {
                    v514 = 1;
                } else {
                    v514 = (uint32_t)1 << ((uint8_t)v368 & 0x1f);
                }
                v2->f0x70_32 = v2->f0x70_32 | v514;
                if ((int32_t)v368 > (int32_t)v2->f0x6c_32) {
                    v2->f0x6c_32 = v368;
                }
                v515 = (struct s_1416a04a0_40 *)v2->f0x40_64;
                if (v515 == NULL) {
                    v516 = (void *)v5 + 3;
                    v10 = v513;
                    v1 = *(ptr_u *)local_1a8;
                    v8 = v5;
                    v5 = v516;
                    goto L_b457;
                }
                while (v515->f0x8_16 != (uint32_t)v368) {
                    v515 = (struct s_1416a04a0_40 *)v515->f0x0_64;
                    if (v515 == NULL) {
                        v1 = *(ptr_u *)local_1a8;
                        v8 = v5;
                        v10 = v513;
                        v5 = (void *)v5 + 3;
                        goto L_b457;
                    }
                }
                v515->f0xa_16 = 1;
                v1 = *(ptr_u *)local_1a8;
                v8 = v5;
                v10 = v513;
                v5 = (void *)v5 + 3;
                goto L_b457;
            L_b751:
                local_120 = 0;
                local_154 = 0;
                if ((uint8_t)v73 == 41) {
                    v517 = 0;
                    v518 = 0;
                } else {
                    v519 = (uint64_t)&local_120;
                    for (;;) {
                        if ((uint8_t)v73 == 58) break;
                        v520 = v72 + 1;
                        v521 = (uint32_t)(uint8_t)v73 - 45;
                        *(ptr_u *)local_1a8 = v520;
                        if (v521 <= 75) {
                            switch ((int64_t)(int32_t)v521) {
                            case 0:
                                v519 = (uint64_t)&local_154;
                                goto continue_b763;
                            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 41: case 42: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 61: case 62: case 63: case 65: case 66: case 67: case 68: case 69: case 71: case 72: case 73: case 74:
                                break;
                            case 29:
                                *(uint32_u *)v519 = *(uint32_u *)v519 | 0x80000;
                                v2->f0x7c_32 = v2->f0x7c_32 | 0x10;
                                goto continue_b763;
                            case 40:
                                *(uint32_u *)v519 = *(uint32_u *)v519 | 0x200;
                                goto continue_b763;
                            case 43:
                                *(uint32_u *)v519 = *(uint32_u *)v519 | 0x40;
                                goto continue_b763;
                            case 60:
                                *(uint32_u *)v519 = *(uint32_u *)v519 | 1;
                                goto continue_b763;
                            case 64:
                                *(uint32_u *)v519 = *(uint32_u *)v519 | 2;
                                goto continue_b763;
                            case 70:
                                *(uint32_u *)v519 = *(uint32_u *)v519 | 4;
                                goto continue_b763;
                            case 75:
                                *(uint32_u *)v519 = *(uint32_u *)v519 | 8;
                                goto continue_b763;
                            default:
                                __unreachable();
                            }
                        }
                        *(uint32_u *)local_180 = 12;
                        v1 = v72;
                        v16 = (void *)local_160;
                        *(ptr_u *)v16 = v1;
                        return 0;
                    continue_b763:
                        v522 = *(uint8_t *)v520;
                        if (v522 == 41) {
                            v72 = v520;
                            break;
                        }
                        v73 = v522;
                        v72 = v520;
                    }
                    v517 = local_120;
                    v518 = local_154;
                }
                v523 = (v517 | v10) & ~v518;
                if (*(uint8_t *)v72 == 41) {
                    if (local_1a0 == v2->f0x28_64 + 3) {
                        v524 = (void *)local_170;
                        if (v524 == NULL || *(uint32_u *)v524 == 6) {
                            v2->f0x78_32 = v523;
                            goto L_1416a36ab;
                        }
                    }
                    v525 = (v523 >> 9) & 1;
                    local_e4 = v525;
                    local_e8 = v525 ^ 1;
                    local_118 = (v523 & 1) << 8;
                L_1416a36ab:
                    v526 = (void *)local_c0;
                    local_194 = v523;
                    *(uint64_u *)local_148 = 0;
                    *(uint32_u *)v526 = v523;
                    v1 = v72;
                    v5 = (struct s_1416a04a0_33 *)local_1a0;
                    v8 = NULL;
                    v10 = v523;
                    goto L_b457;
                }
                local_190 = 125;
                *(ptr_u *)local_1a8 = v72 + 1;
                v69 = 125;
                v39 = v523;
                v70 = 0;
                v71 = 0;
            L_b776:
                v8 = (struct s_1416a04a0_33 *)local_1a0;
            L_b777:
                v527 = local_170;
                a4 = (void *)local_180;
                v8->f0x0_8 = v69;
                v528 = v2->f0x80_32;
                v529 = v2->f0x64_32;
                local_138 = (uint64_t)v8;
                *(ptr_u *)local_148 = v8;
                local_11c = 0;
                if ((uint32_t)sub_1416a4460(v39, &local_138, local_1a8, a4, (uint32_t)(v69 - 121) < 2, v71, v70, ((uint32_t)v69 == 129) + a8, &local_100, &local_104, local_c8, v2, v527 == 0 ? 0 : (uint64_t)&local_11c) /* likely */ == 0) {
                    v1 = *(ptr_u *)local_1a8;
                    v16 = (void *)local_160;
                    *(ptr_u *)v16 = v1;
                    return 0;
                }
                v530 = local_190;
                if (v530 != 123) {
                    if (v530 - 119 <= 3) {
                        v2->f0x74_32 = v2->f0x74_32 - 1;
                    }
                    v531 = (struct s_1416a04a0_45 *)local_1a0;
                    if (v530 != 129) {
                        v532 = v530;
                        v533 = local_100;
                        v534 = 0xffffffff;
                        v535 = local_104;
                    } else if (v527 != 0) {
                        v532 = v530;
                        v533 = local_100;
                        v534 = 0xffffffff;
                        v535 = local_104;
                    } else {
                        v536 = v531;
                        v537 = 0;
                        for (;;) {
                            v538 = v537 + 1;
                            v536 = (void *)v536 + (((uint64_t)v536->f0x1_8 << 8) | v536->f0x2_8);
                            if (v536->f0x0_8 != 114) {
                                v537 = v538;
                            } else {
                                break;
                            }
                        }
                        if (v531->f0x3_8 != 139) {
                            if (v538 > 2) {
                                v1 = *(ptr_u *)local_1a8;
                                *(uint32_u *)a4 = 27;
                                v16 = (void *)local_160;
                                *(ptr_u *)v16 = v1;
                                return 0;
                            }
                            if (v537 != 0) {
                                v532 = v530;
                                v533 = local_100;
                                v534 = 0xffffffff;
                                v535 = local_104;
                            } else {
                                local_104 = 0xffffffff;
                                local_100 = 0xffffffff;
                                v532 = v530;
                                v533 = 0xffffffff;
                                v534 = 0xffffffff;
                                v535 = 0xffffffff;
                            }
                        } else {
                            if (v538 > 1) {
                                v1 = *(ptr_u *)local_1a8;
                                *(uint32_u *)a4 = 54;
                                v16 = (void *)local_160;
                                *(ptr_u *)v16 = v1;
                                return 0;
                            }
                            v532 = 139;
                            v533 = local_100;
                            v534 = 0xffffffff;
                            v535 = local_104;
                        }
                    }
                } else {
                    v531 = (struct s_1416a04a0_45 *)local_1a0;
                    if ((int32_t)v2->f0x64_32 > v529) {
                        v532 = v530;
                        v533 = local_100;
                        v534 = 0xffffffff;
                        v535 = local_104;
                    } else {
                        v531->f0x0_8 = 124;
                        v532 = v530;
                        v533 = local_100;
                        v534 = 0xffffffff;
                        v535 = local_104;
                    }
                }
                v1 = *(ptr_u *)local_1a8;
                if (*(uint8_t *)v1 != 41) {
                    *(uint32_u *)a4 = 14;
                    v16 = (void *)local_160;
                    *(ptr_u *)v16 = v1;
                    return 0;
                }
                v7 = (void *)local_170;
                if (v7 != NULL) {
                    v539 = *(uint32_u *)v7;
                    v540 = local_11c - 6;
                    if ((int32_t)(0x7fffffeb - v539) < v540) {
                        *(uint32_u *)a4 = 20;
                        v16 = (void *)local_160;
                        *(ptr_u *)v16 = v1;
                        return 0;
                    }
                    v11 = local_188;
                    v7 = (void *)local_170;
                    *(uint32_u *)v7 = v540 + v539;
                    v531->f0x1_32 = 0x720300;
                    v531->f0x5_8 = 3;
                    v5 = (void *)v531 + 6;
                    v541 = *(ptr_u *)local_1a8;
                    local_1a0 = (uint64_t)v5;
                    v1 = v541 + 1;
                    v9 = local_198;
                    v10 = local_194;
                    v12 = local_128;
                    continue;
                }
                v5 = (struct s_1416a04a0_33 *)local_138;
                local_1a0 = (uint64_t)v5;
                if (v532 == 139) {
                    v11 = local_188;
                    v1 = v1 + 1;
                    v9 = local_198;
                    v10 = local_194;
                    v12 = local_128;
                    continue;
                }
                local_140 = local_150;
                v542 = local_158;
                local_188 = v542;
                local_fc = 0;
                if (v532 < 123) {
                    if (v532 != 119) {
                        v11 = v542;
                        v1 = v1 + 1;
                        v9 = local_198;
                        v10 = local_194;
                        v12 = local_128;
                        continue;
                    }
                    v11 = v542;
                } else if (v542 != -2) {
                    if (v533 < 0) {
                        v11 = v542;
                    } else {
                        if (v535 > -1) {
                            v11 = v542;
                            local_150 = v535;
                            v1 = v1 + 1;
                            v9 = local_198;
                            v10 = local_194;
                            v12 = local_128;
                            continue;
                        }
                        v543 = v533 | v528;
                        local_104 = v543;
                        v535 = v543;
                        v11 = v542;
                    }
                } else if (v533 < 0) {
                    local_158 = v534;
                    local_188 = v534;
                    v11 = v534;
                } else {
                    local_158 = v533;
                    local_188 = v534;
                    local_fc = 1;
                    v11 = v534;
                }
                if (v535 < 0) {
                    v1 = v1 + 1;
                    v9 = local_198;
                    v10 = local_194;
                    v12 = local_128;
                    continue;
                }
                local_150 = v535;
                v1 = v1 + 1;
                v9 = local_198;
                v10 = local_194;
                v12 = local_128;
                continue;
            }
        L_1416a09a1:
            a4 = (void *)local_180;
        } else {
            if (v15 == 92 && *(uint8_t *)(v1 + 1) == 69) {
                v12 = local_128;
                local_198 = 0;
                v1 = v1 + 2;
                v9 = 0;
                continue;
            }
            v544 = (void *)local_f0;
            if (v544 != NULL) {
                if (v7 == NULL) {
                    sub_1416a4850(v544, v1, v2);
                    v1 = *(ptr_u *)local_1a8;
                }
                local_f0 = 0;
            }
            if ((v10 >> 14) & 1) {
                local_f0 = (uint64_t)v5;
                v545 = sub_14169eeb0(v5, v1, v2);
                v1 = *(ptr_u *)local_1a8;
                local_1a0 = v545;
                v24 = v15;
            } else {
                v24 = v15;
            }
        }
    L_b65:
        v546 = local_18c;
        local_80 = v24;
        if (v546 == 0) {
            v330 = 1;
            v331 = local_150;
            v9 = local_198;
        } else if ((int32_t)v24 < 192) {
            v330 = 1;
            v331 = local_150;
            v9 = local_198;
        } else {
            v547 = v1 + 1;
            if ((*(uint8_t *)v547 & 0xc0) != 128) {
                v330 = 1;
                v331 = local_150;
                v9 = local_198;
            } else {
                v548 = (uint64_t)local_7f;
                v330 = 1;
                do {
                    *(ptr_u *)local_1a8 = v547;
                    v330 = v330 + 1;
                    *(uint8_t *)v548 = *(uint8_t *)v547;
                    v547 = v547 + 1;
                    v548 = v548 + 1;
                } while ((*(uint8_t *)v547 & 0xc0) == 128);
                v331 = local_150;
                v9 = local_198;
            }
        }
    L_b72:
        v8 = (struct s_1416a04a0_33 *)local_1a0;
        *(ptr_u *)local_148 = v8;
        v8->f0x0_8 = (((uint8_t)v10 & 1) != 0) + 29;
        local_1a0 = (uint64_t)&v8->f0x1_8;
        if ((int32_t)v330 < 1) {
            v549 = (void *)v8 + 1;
        } else {
            v550 = (uint64_t)&local_80;
            v549 = (void *)v8 + 1;
            v551 = v330;
            do {
                *(uint8_t *)v549 = *(uint8_t *)v550;
                v549 = v549 + 1;
                v550 = v550 + 1;
                v551 = v551 - 1;
            } while (v551 != 0);
            local_1a0 = (uint64_t)v549;
        }
        v552 = local_80;
        if (v552 == 13 || v552 == 10) {
            v2->f0x7c_32 = v2->f0x7c_32 | 0x20;
        }
        v553 = local_158;
        local_140 = v331;
        if (v553 != -2) {
            v554 = local_118;
            local_188 = v553;
            if (v330 == 1 || v554 == 0) {
                v5 = (struct s_1416a04a0_33 *)local_1a0;
                v1 = (void *)(*(uint64_u *)local_1a8 + 1);
                v7 = (void *)local_170;
                local_150 = *(uint8_t *)(v549 - 1) | v2->f0x80_32 | v554;
                v11 = v553;
                v12 = local_128;
                continue;
            }
            v1 = (void *)(*(uint64_u *)local_1a8 + 1);
            v7 = (void *)local_170;
            v5 = (struct s_1416a04a0_33 *)local_1a0;
            v11 = v553;
            v12 = local_128;
            continue;
        }
        local_188 = 0xffffffff;
        v555 = v330 == 1;
        if (!v555 && local_118 != 0) {
            v5 = (struct s_1416a04a0_33 *)local_1a0;
            v1 = (void *)(*(uint64_u *)local_1a8 + 1);
            v7 = (void *)local_170;
            v12 = local_128;
            local_150 = 0xffffffff;
            local_158 = 0xffffffff;
            v11 = 0xffffffff;
            continue;
        }
        v5 = (struct s_1416a04a0_33 *)local_1a0;
        local_158 = v552 | local_118;
        if (!v555) {
            v7 = (void *)local_170;
            v1 = (void *)(*(uint64_u *)local_1a8 + 1);
            v12 = local_128;
            local_150 = *(uint8_t *)(v549 - 1) | v2->f0x80_32;
            v11 = 0xffffffff;
            continue;
        }
        v11 = 0xffffffff;
        v1 = *(ptr_u *)local_1a8;
    L_b457:
        v1 = v1 + 1;
        v7 = (void *)local_170;
        a4 = (void *)local_180;
        v9 = local_198;
        v12 = local_128;
    }
    *(uint32_u *)local_180 = 20;
    v1 = v379;
    v16 = (void *)local_160;
    *(ptr_u *)v16 = v1;
    return 0;
}
