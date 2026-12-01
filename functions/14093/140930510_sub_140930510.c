/* sub_140930510 @ 0x140930510
 * 13812 bytes, 522 blocks, 3189 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0c30, unwind sub_1419d0c70
 * calls:
 *   0x1409305ad sub_14033cb60
 *   0x1409305c3 sub_140279080
 *   0x1409305f1 sub_140279080
 *   0x14093062d sub_140324c10
 *   0x14093064e memcpy (import)
 *   0x14093065f sub_1403ad960
 *   0x14093069a sub_140396550
 *   0x1409306b1 sub_140324820
 *   0x1409306de sub_1402d7bd0
 *   0x140930706 sub_140324c10
 *   0x140930731 memset (import)
 *   0x1409307a1 sub_140324c10
 *   0x1409307d9 sub_140324c10
 *   0x140930811 sub_140324c10
 *   0x140930828 sub_14091af30
 *   0x140930831 sub_14091af00
 *   0x14093083d sub_14091af00
 *   0x140930850 sub_140279080
 *   0x140930881 sub_140324c10
 *   0x140930894 sub_140279080
 *   0x1409308c8 sub_140324c10
 *   0x1409308e8 sub_140279080
 *   0x140930919 sub_140324c10
 *   0x140930931 sub_140279080
 *   0x140930bb8 sub_1409221c0
 *   0x140930f3e sub_14037fd20
 *   0x140930f5c sub_140279080
 *   0x140931020 sub_1402d7bd0
 *   0x140931045 sub_140324c10
 *   0x1409310d9 sub_140279080
 *   0x140931110 sub_140279080
 *   0x140931145 sub_1402d2a20
 *   0x140931173 sub_140279080
 *   0x14093119c sub_140324c10
 *   0x1409311ab sub_140279080
 *   0x14093122b sub_1402d7bd0
 *   0x14093124e sub_140324c10
 *   0x1409312ad sub_1402d7bd0
 *   0x1409312d0 sub_140324c10
 *   0x140931330 sub_1402d7bd0
 *   0x140931353 sub_140324c10
 *   0x14093137c sub_140279080
 *   0x140931397 sub_14092c420
 *   0x1409314ca sub_140762420
 *   0x1409314ed sub_140762420
 *   0x14093152b sub_140324820
 *   0x14093158f sub_1402d2a20
 *   0x1409315ba sub_140279080
 *   0x140931872 sub_140324c10
 *   0x1409318cd sub_140324c10
 *   0x1409318f7 sub_1402e98d0
 *   0x140931990 sub_1402d7bd0
 *   0x1409319b4 sub_140324c10
 *   0x140931a38 sub_1402d7bd0
 *   0x140931a64 sub_140324c10
 *   0x140931aea sub_1402d7bd0
 *   0x140931b0e sub_140324c10
 *   0x140931b6d sub_14092c250
 *   0x140931b97 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140931d42 sub_1402d7bd0
 *   0x140931d62 sub_140324c10
 *   0x140932217 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140932841 sub_140324c10
 *   0x14093286b sub_1402e98d0
 *   0x140932910 sub_1402d7bd0
 *   0x140932934 sub_140324c10
 *   0x1409329ae sub_14092c250
 *   0x140932cc7 sub_1409345d0
 *   0x140932f9c memcpy (import)
 *   0x140932fd8 sub_1402d7bd0
 *   0x140932ff8 sub_140324c10
 *   0x140933064 sub_1405d39a0
 *   0x14093310e sub_1402d7bd0
 *   0x140933133 sub_140324c10
 *   0x140933186 sub_1402d7bd0
 *   0x1409331ab sub_140324c10
 *   0x1409331fe sub_1402d7bd0
 *   0x140933223 sub_140324c10
 *   0x14093327f sub_1402d7bd0
 *   0x14093329e sub_140324c10
 *   0x1409333a2 sub_140279080
 *   0x1409333cc sub_1403e43f0
 *   0x1409333eb sub_1409202a0
 *   0x1409333f9 sub_140920210
 *   0x14093340a sub_140920040
 *   0x140933424 sub_1403963c0
 *   0x1409334b1 sub_140324c10
 *   0x1409334d8 sub_1402d7bd0
 *   0x1409334fc sub_140324c10
 *   0x140933514 memset (import)
 *   0x140933562 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409335a9 sub_1402d7bd0
 *   0x1409335ce sub_140324c10
 *   0x140933711 sub_140324c10
 *   0x140933727 memcpy (import)
 *   0x14093378a sub_1402d2a20
 *   0x1409337d8 sub_140324c10
 *   0x1409337f5 sub_140937c00
 *   0x140933814 sub_140324820
 *   0x140933827 sub_1402d3ad0
 *   0x14093383e sub_140324820
 *   0x14093387d sub_140324c10
 *   0x1409338cf sub_1402d7bd0
 *   0x1409338f6 sub_140324c10
 *   0x14093393b sub_1402d7bd0
 *   0x140933962 sub_140324c10
 *   0x140933995 sub_1403488b0
 *   0x1409339ad sub_140324820
 *   0x1409339c0 sub_1402d3ad0
 *   0x1409339cf sub_140324820
 *   0x1409339e1 sub_140324820
 *   0x1409339f9 sub_140324820
 *   0x140933a0c sub_1402d3ad0
 *   0x140933a28 (indirect)
 *   0x140933a40 sub_140324820
 *   0x140933a4f sub_140324820
 *   0x140933a64 sub_140324820
 *   0x140933a73 sub_140324820
 *   0x140933a8a sub_140324820
 *   0x140933aa4 sub_140324820
 *   0x140933ab4 __security_check_cookie
 * structure: 263 ifs, 0 switches, 38 loops, 12 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 24 loads from read-only memory folded
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141ce8870 u"RAW TRIANGLE MATERIAL MISMATCH: Adding %2d elements to mesh ..."
 *   0x141ce88f0 u"Model has too many faces for collision.  Only the first 6553..."
 *   0x141ce8a50 u"StaticMesh had %i degenerates"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141bab040 g_141bab040 stored
 *   0x141bab070 g_141bab070 stored
 *   0x141ce8f38 g_141ce8f38 stored
 *   0x141ce8f48 g_141ce8f48 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140930510(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a0e0; /* likely: a class, its layout is in types.h; fields used here: f0x14c_32 */

struct s_140930510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[212];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[72];
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[8];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[144];
    uint64_t f0x238_64;
    uint32_t f0x240_32;
    uint32_t f0x244_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_0) == 584, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140930510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_32) == 448, "");

struct s_140930510_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[56];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[192];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_33) == 264, "");

struct class_141ce8f38; /* likely: a class, its layout is in types.h */

struct s_140279080_0; /* likely: accessed elsewhere (types.h) */

struct s_140930510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_34) == 420, "");

struct s_140930510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_35) == 368, "");

struct s_140930510_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_36) == 416, "");

struct s_140930510_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[24];
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint8_t _pad_0x30[24];
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[28];
            uint64_t f0x24_64;
            uint8_t _pad1_0x2c[28];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_37) == 84, "");

struct s_140930510_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_38) == 372, "");

struct s_140930510_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_39) == 256, "");

struct s_140930510_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[204];
            uint16_t f0xf0_16;
            uint8_t _pad_0xf2[2];
            uint16_t f0xf4_16;
            uint8_t _pad_0xf6[6];
            uint32_t f0xfc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[240];
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_40) == 256, "");

struct s_140930510_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_41) == 28, "");

struct s_140930510_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_42) == 16, "");

struct s_140930510_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[60];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint8_t _pad_0x134[76];
    uint64_t f0x180_64; /* pointer */
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[8];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_43) == 420, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140930510_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_44) == 312, "");

struct s_140930510_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_45) == 16, "");

struct s_140930510_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140930510_46) == 12, "");

// 0x140930510 sub_140930510 (13812 bytes)
// likely: that there is no result (heuristic)
void sub_140930510(struct s_140930510_0 *a1, uint64_t a2, uint32_t a3, struct class_141c7a0e0 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    void *v1, *v4, *v32, *v37, *v38, *v40, *v42, *v43, *v45, *v48, *v113, *v114, *v120, *v128, *v133,
        *v136, *v144, *v147, *v158, *v161, *v168, *v169, *v177, *v198, *v208, *v215, *v218, *v221, *v222,
        *v226, *v230, *v238, *v240, *v250, *v268, *v274, *v275, *v279, *v282, *v284, *v296, *v297, *v298,
        *v300, *v303, *v304, *v308, *v310, *v312, *v314, *v315, *v317, *v319, *v320, *v321, *v407, *v414,
        *v418, *v421, *v422, *v424, *v427, *v458, *v488, *v495, *v503, *v505, *v515, *v525, *v541, *v542,
        *v543, *v544, *v545, *v546, *v558, *v559, *v560, *v561, *v562, *v563, *v564, *v570, *v572, *v575,
        *v579, *v586, *v587, *v631;
    uint64_t v2, v8, v10, v15, v16, v17, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v34, v55,
        v56, v57, v104, v115, v122, v131, v132, v146, v151, v153, v155, v164, v166, v173, v175, v176,
        v190, v191, v193, v199, v201, v204, v207, v212, v220, v225, v228, v233, v235, v237, v242, v245,
        v249, v255, v259, v260, v261, v262, v264, v265, v266, v269, v271, v276, v277, v278, v281, v283,
        v286, v295, v299, v305, v306, v307, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331,
        v332, v333, v335, v336, v337, v338, v339, v340, v341, v343, v344, v348, v352, v356, v357, v359,
        v361, v365, v367, v369, v374, v400, v401, v402, v405, v406, v411, v420, v426, v432, v434, v435,
        v437, v438, v461, v467, v468, v471, v497, v502, v504, v509, v510, v511, v512, v513, v514, v519,
        v520, v521, v522, v523, v524, v529, v530, v531, v532, v538, v539, v549, v552, v553, v554, v557,
        v565, v566, v569, v571, v576, v577, v580, v584, v585, v600, v603, v604, v605, v609, v610, v612,
        v617, v618, v623, v624, v626, v627, v628, v629, v632, v633, v634, v635, v636, v637, v638;
    int32_t v3, v6, v9, v11, v12, v13, v14, v18, v20, v35, v116, v118, v121, v123, v124, v126, v129, v130,
        v134, v140, v152, v154, v156, v159, v162, v163, v165, v170, v174, v202, v209, v210, v217, v219,
        v229, v231, v232, v234, v241, v243, v244, v256, v257, v258, v263, v267, v270, v273, v280, v285,
        v292, v293, v294, v302, v403, v404, v408, v409, v416, v419, v425, v428, v429, v431, v439, v441,
        v443, v445, v447, v449, v451, v453, v455, v463, v465, v469, v472, v474, v476, v478, v480, v482,
        v484, v486, v490, v492, v493, v494, v496, v498, v506, v507, v508, v516, v517, v518, v526, v527,
        v528, v534, v535, v536, v537, v550, v555, v556, v568, v573, v581, v582, v583, v590, v595, v596,
        v599, v602, v607, v608, v611, v614, v615, v616, v620, v621, v622, v625, v630;
    uint32_t v5, v7, v31, v119, v125, v127, v137, v138, v139, v141, v143, v145, v149, v150, v171, v172,
        v178, v184, v187, v189, v203, v205, v206, v211, v213, v216, v223, v224, v227, v236, v239, v251,
        v272, v334, v399, v410, v412, v413, v415, v417, v423, v430, v433, v436, v459, v460, v466, v489,
        v499, v500, v501, v567, v578, v588, v589, v591, v592, v593, v594, v597, v598, v606;
    struct s_140930510_33 *v33;
    float v36, v39, v41, v44, v46, v47, v49, v50, v51, v52, v53, v54, v58, v59, v60, v61, v62, v63, v86,
        v87, v88, v89, v90, v92, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v105, v106, v107,
        v108, v109, v110, v111, v112, v167, v181, v182, v183, v185, v186, v188, v192, v194, v195, v196,
        v197, v200, v247, v248, v252, v253, v288, v289, v290, v291, v309, v311, v313, v316, v318, v345,
        v346, v347, v349, v350, v351, v353, v354, v355, v358, v360, v362, v363, v364, v366, v368, v370,
        v371, v372, v373, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387,
        v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v547, v548;
    struct class_141ce8f38 *v64;
    uint128_t v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v91, v96;
    struct s_140930510_34 *v117;
    struct s_140279080_0 *v135;
    bool v142, v180, v246, v254, v287;
    int64_t v148, v157, v160, v214, v301, v491;
    struct s_140930510_35 *v179;
    struct s_140930510_37 *v342;
    uint8_t v440, v442, v444, v446, v448, v450, v452, v454, v456, v470, v473, v475, v477, v479, v481,
        v483, v485, v487;
    struct s_140930510_39 *v457;
    struct s_140930510_40 *v462;
    uint16_t v464, v540, v613, v619;
    struct s_140930510_42 *v533;
    struct s_140930510_43 *v551;
    struct s_140930510_44 *v574;
    struct s_140930510_45 *v601;
    uint64_t local_528;
    uint32_t local_4e8;
    uint32_t local_4e0;
    uint32_t local_4d8;
    uint32_t local_4c8;
    uint32_t local_4b8;
    uint8_t local_4b4[4];
    uint64_t local_4b0;
    uint8_t local_4a8[8];
    uint8_t local_4a0[8];
    uint64_t local_498;
    uint8_t local_490[8];
    uint8_t local_488[8];
    uint8_t local_480[8];
    uint8_t local_478[8];
    uint32_t local_470;
    uint64_t local_468;
    uint64_t local_460;
    uint64_t local_458;
    uint64_t local_450;
    uint8_t local_448[8];
    uint64_t local_440;
    uint32_t local_438;
    uint8_t local_430[8];
    uint64_t local_428;
    uint64_t local_420;
    uint8_t local_418[8];
    uint8_t local_408[16];
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint64_t local_3e0;
    uint8_t local_3d8[8];
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint8_t local_3b8[16];
    uint32_t local_3a8;
    uint8_t local_3a0[8];
    uint8_t local_388[8];
    uint32_t local_380;
    uint32_t local_378;
    uint32_t local_374;
    uint8_t local_370[8];
    uint64_t local_368;
    uint64_t local_360;
    uint64_t local_358;
    uint32_t local_350;
    uint32_t local_34c;
    uint64_t local_348;
    uint32_t local_340;
    uint32_t local_33c;
    uint64_t local_338;
    uint32_t local_330;
    uint32_t local_32c;
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint8_t local_308[16];
    uint64_t local_2e8;
    uint8_t local_2e0[8];
    uint8_t local_2d8[32];
    uint8_t local_2b8[8];
    uint8_t local_2b0[8];
    uint64_t local_2a8;
    uint32_t local_2a0;
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[32];
    uint64_t local_228;
    uint8_t local_220[8];
    uint64_t local_218;
    uint32_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[32];
    uint64_t local_1b8;
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint8_t local_198[8];
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint32_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint8_t local_148[8];
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint8_t local_120[8];
    uint32_t local_118;
    uint8_t local_110[12];
    uint8_t local_104[36];

    local_3a8 = a3;
    local_428 = a2;
    local_440 = (uint64_t)a1;
    v1 = (void *)a1 + 424;
    local_3f8 = (uint64_t)v1;
    v2 = sub_14033cb60(v1, 1);
    local_458 = v2;
    if ((int32_t)sub_140279080(v1) < 1) {
        v3 = 0xffffffff;
    } else {
        v4 = (void *)(v2 + 240);
        v3 = 0xffffffff;
        v5 = 0;
        for (;;) {
            v3 = *(int32_u *)v4 >= v3 ? *(uint32_u *)v4 : (uint32_t)v3;
            v6 = v5 + 1;
            if (v6 < (int32_t)sub_140279080(v1)) {
                v4 = v4 + 372;
                v5 = v6;
            } else {
                break;
            }
        }
    }
    if (v3 >= (int32_t)a1->f0x1a0_32) {
        if (a4 != NULL) {
            sub_1403ad960(a4, &local_4b0, 0);
            v7 = *(uint32_u *)local_4a8;
        } else {
            local_4b0 = 0;
            *(uint32_u *)local_4a8 = 5;
            *(uint32_u *)&local_4a8[4] = 5;
            v8 = sub_140324c10(0, 10, 8) /* likely */;
            local_4b0 = v8;
            v9 = *(uint32_u *)local_4a8;
            if (v9 == 0) {
                v7 = v9;
            } else {
                memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
                v7 = *(uint32_u *)local_4a8;
            }
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"RAW TRIANGLE MATERIAL MISMATCH: Adding %2d elements to mesh %s", v3 - a1->f0x1a0_32 + 1, v7 != 0 ? local_4b0 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_4a8 = 0;
        v10 = local_4b0;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        v11 = a1->f0x1a0_32;
        v12 = v3 - v11 + 1;
        v13 = v12 + v11;
        a1->f0x1a0_32 = v13;
        v14 = a1->f0x1a4_32;
        if (v13 > v14) {
            v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 80);
            a1->f0x1a4_32 = v15;
            v16 = a1->f0x198_64;
            if (v16 != 0 || (int32_t)v15 >= 1) {
                a1->f0x198_64 = sub_140324c10(v16, (uint32_t)(v15 * 5) << 4, 8) /* likely */;
            }
        }
        v17 = (int64_t)v11 * 80;
        memset(a1->f0x198_64 + v17, 0, (int64_t)v12 * 80) /* likely */;
        v18 = v11;
        while (v18 < (int32_t)a1->f0x1a0_32) {
            v19 = v17 + a1->f0x198_64;
            *(uint64_u *)v19 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
            *(uint32_u *)(v19 + 52) = v18;
            v20 = v18 + 1;
            v17 = v17 + 80;
            v18 = v20;
        }
    }
    local_450 = 0;
    *(uint64_u *)local_448 = 0;
    a1->f0x130_32 = 0;
    if (a1->f0x134_32 != 0) {
        a1->f0x134_32 = 0;
        v21 = a1->f0x128_64;
        if (v21 != 0) {
            a1->f0x128_64 = sub_140324c10(v21, 0, 8) /* likely */;
        }
    }
    a1->f0x188_32 = 0;
    if (a1->f0x18c_32 != 0) {
        a1->f0x18c_32 = 0;
        v22 = a1->f0x180_64;
        if (v22 != 0) {
            a1->f0x180_64 = sub_140324c10(v22, 0, 8) /* likely */;
        }
    }
    a1->f0x240_32 = 0;
    if (a1->f0x244_32 != 0) {
        a1->f0x244_32 = 0;
        v23 = a1->f0x238_64;
        if (v23 != 0) {
            a1->f0x238_64 = sub_140324c10(v23, 0, 8) /* likely */;
        }
    }
    local_3e0 = 0;
    *(uint64_u *)local_3d8 = 0;
    sub_14091af30(a1);
    sub_14091af00((void *)a1 + 88);
    sub_14091af00((void *)a1 + 160);
    a1->f0x50_32 = a4->f0x14c_32;
    v24 = sub_140279080(v1);
    local_3f0 = 0;
    local_358 = 0;
    local_350 = v24;
    local_34c = v24;
    if ((int32_t)v24 >= 1) {
        v25 = sub_140324c10(0, (uint32_t)(v24 * 3) << 2, 8) /* likely */;
        local_3f0 = v25;
        local_358 = v25;
    }
    v26 = sub_140279080(v1);
    local_3c8 = 0;
    local_348 = 0;
    local_340 = v26;
    local_33c = v26;
    if ((int32_t)v26 < 1) {
        v27 = 0;
    } else {
        v27 = sub_140324c10(0, (uint32_t)(v26 * 3) << 2, 8) /* likely */;
        local_3c8 = v27;
        local_348 = v27;
    }
    v28 = sub_140279080(v1);
    local_3d0 = 0;
    local_338 = 0;
    local_330 = v28;
    local_32c = v28;
    if ((int32_t)v28 < 1) {
        v29 = 0;
    } else {
        v29 = sub_140324c10(0, (uint32_t)(v28 * 3) << 2, 8) /* likely */;
        local_3d0 = v29;
        local_338 = v29;
    }
    v30 = sub_140279080(v1);
    v31 = a6;
    if ((int32_t)v30 >= 1) {
        v32 = (void *)local_3f0;
        v33 = (struct s_140930510_33 *)(v2 + 104);
        v34 = 0;
        v35 = 0;
        for (;;) {
            if (v33->f0x104_32 != 0) goto continue_b52;
            if (v31 == 0) {
                v36 = 0.0f;
            } else {
                v36 = 1e-8f;
            }
            v37 = (void *)v33 - 84;
            v38 = (void *)v33 - 72;
            v39 = *(float_u *)v37 - *(float_u *)v38;
            v40 = (void *)v33 - 76;
            v41 = *(float_u *)((void *)v33 - 88) - *(float_u *)v40;
            v42 = (void *)v33 - 92;
            v43 = (void *)v33 - 80;
            v44 = *(float_u *)v42 - *(float_u *)v43;
            v45 = (void *)v33 - 96;
            v46 = *(float_u *)v45 - *(float_u *)v38;
            v47 = *(float_u *)((void *)v33 - 100) - *(float_u *)v40;
            v48 = (void *)v33 - 104;
            v49 = *(float_u *)v48 - *(float_u *)v43;
            v50 = v47 * v44 - v49 * v41;
            local_4e0 = as_u32(v50);
            v51 = v49 * v39 - v46 * v44;
            local_4d8 = as_u32(v51);
            v52 = v46 * v41 - v47 * v39;
            local_4c8 = as_u32(v52);
            v53 = v52 * v52 + v51 * v51 + v50 * v50;
            if (f32_unordered(v53, 1.0f) || f32_lessgreater(v53, 1.0f)) {
                if (!(v36 > v53)) {
                    v54 = 1.0f / f32_sqrt(v53);
                    local_4e0 = as_u32(v54 * v50);
                    local_4d8 = as_u32(v54 * v51);
                    local_4c8 = as_u32(v54 * v52);
                } else {
                    local_4e0 = 0;
                    local_4d8 = 0;
                    local_4c8 = 0;
                }
            }
            v55 = *(uint64_u *)v48;
            v56 = *(uint64_u *)v42;
            v57 = *(uint64_u *)v43;
            *(uint64_u *)local_388 = v55;
            *(uint64_u *)local_120 = v56;
            v58 = *(float_u *)&local_388[4];
            v59 = *(float_u *)v45;
            v60 = *(float_u *)v37 - v59;
            *(uint32_u *)&local_328[12] = 0;
            *(uint64_u *)local_120 = v57;
            v61 = *(float_u *)v38 - v59;
            *(uint32_u *)&local_318[12] = 0;
            *(uint32_u *)&local_308[12] = 0;
            v62 = *(float_u *)((void *)v33 - 68);
            v63 = *(float_u *)((void *)v33 - 64);
            *(float_u *)local_298 = *(float_u *)((void *)v33 - 4) - v62;
            *(float_u *)&local_298[4] = v33->f0x0_f32 - v63;
            *(uint64_u *)&local_298[8] = 0;
            *(float_u *)local_288 = v33->f0x3c_f32 - v62;
            *(float_u *)&local_288[4] = v33->f0x40_f32 - v63;
            *(uint64_u *)&local_288[8] = 0;
            *(float_u *)local_278 = v62;
            *(float_u *)&local_278[4] = v63;
            *(uint64_u *)&local_278[8] = 0x3f800000;
            *(uint64_u *)local_268 = 0;
            *(uint64_u *)&local_268[8] = 0x3f80000000000000;
            v64 = (struct class_141ce8f38 *)sub_1409221c0(local_298, &local_208);
            v65 = *(uint128_u *)v64;
            v66 = *(uint128_u *)((void *)v64 + 16);
            v67 = v_shuffle32x4(v65, v65, 1, 1, 5, 5);
            *(uint128_u *)local_3b8 = v67;
            v68 = insert128(*(uint128_u *)local_318, as_u32(as_f32((uint32_t)v57) - as_f32((uint32_t)v55)), 0, 32);
            v69 = insert128(v_shuffle32x4(v68, v68, 1, 0, 6, 7), as_u32(as_f32((uint32_t)(v57 >> 32)) - v58), 0, 32);
            v70 = insert128(v_shuffle32x4(v69, v69, 2, 1, 4, 7), as_u32(v61), 0, 32);
            v71 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
            *(uint128_u *)local_318 = v71;
            v72 = insert128(*(uint128_u *)local_328, as_u32(as_f32((uint32_t)v56) - as_f32((uint32_t)v55)), 0, 32);
            v73 = insert128(v_shuffle32x4(v72, v72, 1, 0, 6, 7), as_u32(as_f32((uint32_t)(v56 >> 32)) - v58), 0, 32);
            v74 = insert128(v_shuffle32x4(v73, v73, 2, 1, 4, 7), as_u32(v60), 0, 32);
            v75 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
            *(uint128_u *)local_328 = v75;
            v76 = insert128(*(uint128_u *)local_308, (uint32_t)v55, 0, 32);
            v77 = insert128(v_shuffle32x4(v76, v76, 1, 0, 6, 7), as_u32(v58), 0, 32);
            v78 = insert128(v_shuffle32x4(v77, v77, 2, 1, 4, 7), as_u32(v59), 0, 32);
            v79 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
            *(uint128_u *)local_308 = v79;
            v80 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v67, v71), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 4, 4), v75)), v_fmul32x4(v_shuffle32x4(v65, v65, 2, 2, 6, 6), v79)), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
            v81 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), v71), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 4, 4), v75)), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), v79)), v_fmul32x4(v_shuffle32x4(v66, v66, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
            v82 = *(uint128_u *)((void *)v64 + 32);
            v83 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), v71), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 4, 4), v75)), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6), v79)), v_fmul32x4(v_shuffle32x4(v82, v82, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
            v84 = *(uint128_u *)((void *)v64 + 48);
            v85 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v84, v84, 1, 1, 5, 5), v71), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 4, 4), v75)), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 2, 6, 6), v79)), v_fmul32x4(v_shuffle32x4(v84, v84, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
            v86 = as_f32((uint32_t)v83) * 0.0f;
            v87 = as_f32((uint32_t)v85) * 0.0f;
            *(float_u *)local_488 = v87;
            v88 = as_f32((uint32_t)v81) * 0.0f + as_f32((uint32_t)v80) + v86 + v87;
            v89 = as_f32((uint32_t)v_shuffle32x4(v83, v83, 1, 1, 5, 5)) * 0.0f;
            v90 = as_f32((uint32_t)v_shuffle32x4(v85, v85, 1, 1, 5, 5)) * 0.0f;
            v91 = v_shuffle32x4(v81, v81, 1, 1, 5, 5);
            *(uint128_u *)local_3b8 = v91;
            v92 = as_f32((uint32_t)v_shuffle32x4(v80, v80, 1, 1, 5, 5));
            v93 = as_f32((uint32_t)v91) * 0.0f + v92 + v89 + v90;
            v94 = as_f32((uint32_t)v_shuffle32x4(v83, v83, 2, 2, 6, 6)) * 0.0f;
            v95 = as_f32((uint32_t)v_shuffle32x4(v85, v85, 2, 2, 6, 6)) * 0.0f;
            v96 = v_shuffle32x4(v81, v81, 2, 2, 6, 6);
            *(uint128_u *)local_408 = v96;
            v97 = as_f32((uint32_t)v_shuffle32x4(v80, v80, 2, 2, 6, 6));
            v98 = as_f32((uint32_t)v96) * 0.0f + v97 + v94 + v95;
            v99 = v93 * v93 + v88 * v88 + v98 * v98;
            if (!(v99 > 1e-8f)) {
                v100 = 0.0f;
                v101 = 0.0f;
                v102 = 0.0f;
            } else {
                v103 = 1.0f / f32_sqrt(v99);
                v100 = v88 * v103;
                v101 = v93 * v103;
                v102 = v98 * v103;
            }
            v104 = v34 + (uint64_t)v32;
            *(float_u *)v104 = v100;
            *(float_u *)(v104 + 4) = v101;
            *(float_u *)(v104 + 8) = v102;
            v105 = as_f32((uint32_t)v80) * 0.0f + as_f32((uint32_t)v81) + v86 + *(float_u *)local_488;
            v106 = v92 * 0.0f + *(float_u *)local_3b8 + v89 + v90;
            v107 = v97 * 0.0f + *(float_u *)local_408 + v94 + v95;
            v108 = v106 * v106 + v105 * v105 + v107 * v107;
            if (!(v108 > 1e-8f)) {
                v109 = 0.0f;
                v110 = 0.0f;
                v111 = 0.0f;
            } else {
                v112 = 1.0f / f32_sqrt(v108);
                v109 = v105 * v112;
                v110 = v106 * v112;
                v111 = v107 * v112;
            }
            v113 = (void *)(v27 + v34);
            *(float_u *)v113 = v109;
            *(float_u *)(v113 + 4) = v110;
            *(float_u *)(v113 + 8) = v111;
            v114 = (void *)(v29 + v34);
            *(uint32_u *)v114 = local_4c8;
            *(uint32_u *)(v114 + 4) = local_4d8;
            *(uint32_u *)(v114 + 8) = local_4e0;
            v115 = (int64_t)v35 * 12;
            sub_14037fd20(v32 + v115, v27 + v115, v29 + v115);
        continue_b52:
            v116 = v35 + 1;
            if (v116 < (int32_t)sub_140279080(local_3f8)) {
                v33 = (void *)v33 + 372;
                v34 = v34 + 12;
                v35 = v116;
            } else {
                break;
            }
        }
        v2 = local_458;
    }
    *(uint32_u *)local_4b4 = 1;
    v117 = (struct s_140930510_34 *)local_440;
    v118 = v117->f0x1a0_32;
    if (v118 < 1) {
        v119 = 1;
    } else {
        v120 = (void *)(v117->f0x198_64 + 64);
        v121 = 1;
        v122 = (uint32_t)v118;
        do {
            v123 = *(uint32_u *)v120;
            v124 = v121 >= v123 ? v121 : v123;
            v120 = v120 + 80;
            v121 = v124;
            v122 = v122 - 1;
        } while (v122 != 0);
        *(uint32_u *)local_4b4 = v124;
        v119 = v124;
    }
    local_468 = 0;
    *(uint64_u *)local_3b8 = 0;
    local_438 = 0;
    *(uint32_u *)&local_3b8[8] = 0;
    *(uint32_u *)&local_3b8[12] = 0;
    if ((int32_t)(v118 * v119) < 1) {
        v125 = v31;
    } else {
        v126 = 0;
        v127 = 0;
        v128 = NULL;
        v129 = 0;
        do {
            v130 = v126 + 1;
            *(uint32_u *)&local_3b8[8] = v130;
            if (v130 > (int32_t)v127) {
                v131 = sub_1402d7bd0((uint32_t)v130, v127, 96);
                *(uint32_u *)&local_3b8[12] = v131;
                if (v128 != NULL || (int32_t)v131 >= 1) {
                    v128 = (void *)sub_140324c10(v128, (uint32_t)(v131 * 3) << 5, 8) /* likely */;
                    *(ptr_u *)local_3b8 = v128;
                }
                v119 = *(uint32_u *)local_4b4;
                v117 = (struct s_140930510_34 *)local_440;
                v127 = v131;
            }
            v132 = (int64_t)v126 * 96 + (uint64_t)v128;
            if (v132 != 0) {
                *(uint64_u *)(v132 + 16) = 0;
                *(uint64_u *)(v132 + 24) = 0;
                v133 = (void *)(v132 + 32);
                *(uint32_u *)v133 = *(uint32_u *)v133 & 0xfffffffe;
                *(uint64_u *)(v132 + 40) = 0;
                *(ptr_u *)v132 = (void *)&g_141bab070;
                *(uint64_u *)(v132 + 56) = 0;
                *(uint64_u *)(v132 + 64) = 0;
                *(ptr_u *)(v132 + 48) = (void *)&g_141bab040;
                *(uint32_u *)(v132 + 72) = 1;
                *(uint64_u *)(v132 + 80) = 0;
                *(uint32_u *)(v132 + 88) = 0;
            }
            v134 = v129 + 1;
            v126 = v130;
            v129 = v134;
        } while (v129 < (int32_t)(v119 * v117->f0x1a0_32));
        local_438 = v130;
        local_468 = (uint64_t)v128;
        v2 = local_458;
        v125 = a6;
    }
    local_470 = 1;
    v135 = (struct s_140279080_0 *)local_3f8;
    if ((int32_t)sub_140279080(v135) >= 1) {
        v136 = (void *)(v2 + 252);
        v137 = 1;
        v138 = 0;
        for (;;) {
            v139 = *(uint32_u *)v136;
            if (v139 >= v137) {
                v137 = v139 < 4 ? v139 : 4;
            }
            v140 = v138 + 1;
            if (v140 < (int32_t)sub_140279080(v135)) {
                v136 = v136 + 372;
                v138 = v140;
            } else {
                break;
            }
        }
        local_470 = v137;
    }
    local_3e8 = (uint64_t)&local_2e8;
    local_2e8 = 0;
    *(uint64_u *)local_2e0 = 0;
    sub_1402d2a20(local_2d8, 0, 0);
    *(uint64_u *)local_2b8 = 0;
    local_2a8 = 0;
    local_2a0 = 0;
    local_4b0 = 0;
    *(uint32_u *)local_4a8 = 0;
    *(uint32_u *)&local_4a8[4] = 0;
    v141 = sub_140279080(v135) * 3;
    *(uint32_u *)local_4a8 = 0;
    v142 = v141 == 0;
    if (v142) {
        v143 = 0;
        v144 = NULL;
    } else {
        v143 = v141;
        *(uint32_u *)&local_4a8[4] = v141;
        if (v142 | ((v141 >> 31) & 1)) {
            v144 = NULL;
        } else {
            v144 = (void *)sub_140324c10(0, v141 << 3, 8) /* likely */;
            local_4b0 = (uint64_t)v144;
        }
    }
    if ((int32_t)sub_140279080(v135) < 1) {
        v145 = 0;
    } else {
        v146 = 2;
        v147 = (void *)(v2 + 8);
        v148 = 0;
        v149 = 0;
        for (;;) {
            *(uint32_u *)local_4a0 = v146 - 2;
            *(float_u *)&local_4a0[4] = *(float_u *)(v147 - 4) * 0.33f + *(float_u *)(v147 - 8) * 0.3f + *(float_u *)v147 * 0.37f;
            v150 = v148 + 1;
            *(uint32_u *)local_4a8 = v150;
            if ((int32_t)v150 > (int32_t)v143) {
                v151 = sub_1402d7bd0(v150, v143, 8);
                v143 = v151;
                *(uint32_u *)&local_4a8[4] = v151;
                if (v144 != NULL || (int32_t)v151 >= 1) {
                    v144 = (void *)sub_140324c10(v144, (uint32_t)(v151 << 3), 8) /* likely */;
                    local_4b0 = (uint64_t)v144;
                }
            }
            *(uint64_u *)(v144 + ((int64_t)(int32_t)v148 << 3)) = *(uint64_u *)local_4a0;
            *(uint32_u *)local_4a0 = v146 - 1;
            *(float_u *)&local_4a0[4] = *(float_u *)(v147 + 8) * 0.33f + *(float_u *)(v147 + 4) * 0.3f + *(float_u *)(v147 + 12) * 0.37f;
            v152 = v150 + 1;
            *(uint32_u *)local_4a8 = v152;
            if (v152 > (int32_t)v143) {
                v153 = sub_1402d7bd0((uint32_t)v152, v143, 8);
                v143 = v153;
                *(uint32_u *)&local_4a8[4] = v153;
                if (v144 != NULL || (int32_t)v153 >= 1) {
                    v144 = (void *)sub_140324c10(v144, (uint32_t)(v153 << 3), 8) /* likely */;
                    local_4b0 = (uint64_t)v144;
                }
            }
            *(uint64_u *)(v144 + ((int64_t)(int32_t)v150 << 3)) = *(uint64_u *)local_4a0;
            *(uint32_u *)local_4a0 = v146;
            *(float_u *)&local_4a0[4] = *(float_u *)(v147 + 20) * 0.33f + *(float_u *)(v147 + 16) * 0.3f + *(float_u *)(v147 + 24) * 0.37f;
            v154 = v150 + 2;
            *(uint32_u *)local_4a8 = v154;
            if (v154 <= (int32_t)v143) goto continue_b92;
            v155 = sub_1402d7bd0((uint32_t)v154, v143, 8);
            v143 = v155;
            *(uint32_u *)&local_4a8[4] = v155;
            if (v144 != NULL || (int32_t)v155 >= 1) {
                v144 = (void *)sub_140324c10(v144, (uint32_t)(v155 << 3), 8) /* likely */;
                local_4b0 = (uint64_t)v144;
            }
        continue_b92:
            *(uint64_u *)(v144 + ((int64_t)v152 << 3)) = *(uint64_u *)local_4a0;
            v156 = v149 + 1;
            if (v156 < (int32_t)sub_140279080(local_3f8)) {
                v146 = (uint32_t)v146 + 3;
                v147 = v147 + 372;
                v148 = (uint32_t)v154;
                v149 = v156;
            } else {
                break;
            }
        }
        v145 = v154;
        v125 = a6;
    }
    v157 = v145;
    sub_14092c420(v144, v145);
    if ((int32_t)v145 >= 1) {
        *(uint32_u *)local_478 = 1;
        local_460 = v157;
        v158 = (void *)local_458;
        v159 = 1;
        do {
            if (v159 >= (int32_t)v145) {
                v160 = v157;
                goto continue_b108;
            }
            v161 = v144 + 8;
            v162 = v159;
            do {
                if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v161 + 4) - *(float_u *)(v144 + 4)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.0080200005f) break;
                v163 = *(uint32_u *)v161;
                v164 = (int64_t)(v163 / 3) * 31 + v163 % 3;
                v165 = *(uint32_u *)v144;
                v166 = (int64_t)(v165 / 3) * 31 + v165 % 3;
                if (v125 == 0) {
                    v167 = 0.0f;
                } else {
                    v167 = 0.008f;
                }
                v168 = v158 + v166 * 12;
                v169 = v158 + v164 * 12;
                if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v168 - *(float_u *)v169) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v167) goto continue_b106;
                if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v168 + 4) - *(float_u *)(v169 + 4)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v167) goto continue_b106;
                if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v168 + 8) - *(float_u *)(v169 + 8)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v167)) {
                    *(uint32_u *)local_490 = v165;
                    *(uint32_u *)&local_490[4] = v163;
                    sub_140762420(&local_2e8, local_480, local_490, 0);
                    *(uint32_u *)local_430 = *(uint32_u *)v161;
                    *(uint32_u *)&local_430[4] = *(uint32_u *)v144;
                    sub_140762420(&local_2e8, local_488, local_430, 0);
                }
            continue_b106:
                v170 = v162 + 1;
                v161 = v161 + 8;
                v162 = v170;
            } while (v162 < (int32_t)v145);
            v159 = *(uint32_u *)local_478;
            v160 = local_460;
        continue_b108:
            v171 = v159 + 1;
            *(uint32_u *)local_478 = v171;
            v157 = v160 - 1;
            local_460 = v157;
            v159 = v171;
            v144 = v144 + 8;
        } while (v160 != 1);
        v144 = (void *)local_4b0;
    }
    if (v144 != NULL) {
        sub_140324820(v144) /* likely */;
    }
    local_4c8 = 0;
    *(uint64_u *)local_4a0 = 0;
    *(uint64_u *)local_408 = 0;
    *(uint64_u *)&local_408[8] = 0;
    local_4b8 = 0;
    local_498 = 0;
    local_4b0 = 0;
    *(uint32_u *)local_4a8 = 0;
    local_4e0 = 0;
    *(uint32_u *)&local_4a8[4] = 0;
    local_3e8 = (uint64_t)&local_258;
    local_258 = 0;
    local_250 = 0;
    sub_1402d2a20(local_248, 0, 0);
    local_228 = 0;
    local_218 = 0;
    local_210 = 0;
    local_4d8 = 0;
    local_4e8 = 0;
    if ((int32_t)sub_140279080(local_3f8) < 1) {
        v172 = 0;
    } else {
        *(uint64_u *)local_430 = 0;
        v173 = 0;
        v172 = 0;
        v174 = 0;
        v175 = 0;
        v176 = 0;
        v177 = NULL;
        v178 = 0;
        for (;;) {
            v179 = (struct s_140930510_35 *)(v173 * 372 + local_458);
            local_460 = (uint64_t)v179;
            *(uint64_u *)local_148 = 0;
            local_140 = 0;
            *(uint64_u *)local_170 = 0;
            local_168 = 0;
            *(uint64_u *)local_198 = 0;
            local_190 = 0;
            local_138 = 0;
            local_160 = 0;
            local_188 = 0;
            local_130 = 0;
            local_128 = 0;
            local_158 = 0;
            local_150 = 0;
            local_180 = 0;
            local_178 = 0;
            local_3e8 = (int64_t)*(int32_u *)((void *)v179 + 240) * 80 + *(uint64_u *)(local_440 + 408);
            if (v179->f0x16c_32 == 0) {
                v180 = v125 == 0;
                if (v180) {
                    v181 = 0.0f;
                } else {
                    v181 = 0.008f;
                }
                v182 = *(float_u *)((void *)v179 + 12);
                v183 = *(float_u *)v179;
                if (!(as_f32(as_u32(v183 - v182) & 0x7fffffff) > v181) && !(as_f32(as_u32(*(float_u *)((void *)v179 + 4) - *(float_u *)((void *)v179 + 16)) & 0x7fffffff) > v181)) {
                    if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)((void *)v179 + 8) - *(float_u *)((void *)v179 + 20)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v181)) {
                        v184 = v172 + 1;
                        local_4d8 = v184;
                        v172 = v184;
                        goto L_b436;
                    }
                }
                if (v180) {
                    v185 = 0.0f;
                } else {
                    v185 = 0.008f;
                }
                v186 = *(float_u *)((void *)v179 + 24);
                if (!(as_f32((uint32_t)((uint128_t)as_u32(v183 - v186) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v185) && !(as_f32(as_u32(*(float_u *)((void *)v179 + 4) - *(float_u *)((void *)v179 + 28)) & 0x7fffffff) > v185)) {
                    if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)((void *)v179 + 8) - *(float_u *)((void *)v179 + 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v185)) {
                        v187 = v172 + 1;
                        local_4d8 = v187;
                        v172 = v187;
                        goto L_b436;
                    }
                }
                if (v180) {
                    v188 = 0.0f;
                } else {
                    v188 = 0.008f;
                }
                if (!(as_f32((uint32_t)((uint128_t)as_u32(v182 - v186) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v188) && !(as_f32(as_u32(*(float_u *)((void *)v179 + 16) - *(float_u *)((void *)v179 + 28)) & 0x7fffffff) > v188)) {
                    if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)((void *)v179 + 20) - *(float_u *)((void *)v179 + 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v188)) {
                        v189 = v172 + 1;
                        local_4d8 = v189;
                        v172 = v189;
                        goto L_b436;
                    }
                }
                v190 = *(uint64_u *)local_430 * 12;
                v191 = local_3c8 + v190;
                v192 = *(float_u *)(v191 + 4);
                v193 = local_3d0 + v190;
                v194 = *(float_u *)v193;
                v195 = *(float_u *)v191;
                v196 = *(float_u *)(v193 + 4);
                v197 = *(float_u *)(v193 + 8);
                v198 = (void *)(v191 + 8);
                v199 = local_3f0 + v190;
                v200 = (v194 * *(float_u *)v198 - v195 * v197) * *(float_u *)(v199 + 4) + (v192 * v197 - v196 * *(float_u *)v198) * *(float_u *)v199 + (v196 * v195 - v194 * v192) * *(float_u *)(v199 + 8);
                *(uint32_u *)&local_408[8] = 0;
                if (v174 <= -1 && v174 != 0) {
                    local_4b8 = 0;
                    *(uint32_u *)&local_408[12] = 0;
                    if (v175 != 0) {
                        v201 = sub_140324c10(v175, 0, 8) /* likely */;
                        *(uint64_u *)local_4a0 = v201;
                        *(uint64_u *)local_408 = v201;
                        v176 = local_4e8;
                    }
                }
                v202 = v176 * 3;
                *(uint32_u *)local_478 = v202;
                *(uint64_u *)local_480 = v202;
                *(uint64_u *)local_490 = 3;
                v203 = local_4e0;
                v204 = v202;
                v205 = v202;
                v206 = 0;
                do {
                    *(uint32_u *)local_4a8 = 0;
                    if ((int32_t)v203 <= -1 && v203 != 0) {
                        local_4e0 = 0;
                        *(uint32_u *)&local_4a8[4] = 0;
                        if (v177 == NULL) {
                            v203 = 0;
                        } else {
                            v207 = sub_140324c10(v177, 0, 8) /* likely */;
                            local_498 = v207;
                            local_4b0 = v207;
                            v203 = 0;
                        }
                    }
                    sub_1402e98d0(&local_2e8, *(uint32_u *)local_2e0 - *(uint32_u *)&local_2b8[4], 0);
                    v208 = (void *)local_2e8;
                    v209 = local_2a0;
                    if (v209 == 0) {
                        v210 = 0xffffffff;
                        v211 = 0xffffffff;
                    } else {
                        v212 = local_2a8;
                        v213 = *(uint32_u *)(((v212 != 0 ? 0 : (uint64_t)local_2b0) | v212) + ((((int64_t)v209 - 1) & v204) << 2));
                        if (v213 == -1) {
                            v214 = 0;
                            goto L_b163;
                        }
                        v210 = v213;
                        for (;;) {
                            v215 = v208 + ((int64_t)v210 << 4);
                            v216 = *(uint32_u *)(v215 + 8);
                            if (*(uint32_u *)v215 == v205) {
                                v211 = v216;
                                break;
                            }
                            if (v216 == -1) {
                                v210 = v216;
                                v211 = v216;
                                break;
                            }
                            v210 = v216;
                        }
                    }
                    if (v210 == -1) {
                        v214 = 0;
                    } else {
                        v217 = 0;
                        v218 = (void *)local_498;
                        do {
                            v219 = v217 + 1;
                            *(uint32_u *)local_4a8 = v219;
                            if (v219 > (int32_t)v203) {
                                v220 = sub_1402d7bd0((uint32_t)v219, v203, 4);
                                *(uint32_u *)&local_4a8[4] = v220;
                                if (v218 != NULL || (int32_t)v220 >= 1) {
                                    v218 = (void *)sub_140324c10(v218, (uint32_t)(v220 << 2), 8) /* likely */;
                                    local_4b0 = (uint64_t)v218;
                                }
                                v208 = (void *)local_2e8;
                                v203 = v220;
                            }
                            v221 = v218 + ((int64_t)v217 << 2);
                            if (v221 != NULL) {
                                *(uint32_u *)v221 = *(uint32_u *)(v208 + ((int64_t)v210 << 4) + 4);
                                v208 = (void *)local_2e8;
                            }
                            v210 = v211;
                            if (v211 == -1) goto continue_b161;
                            for (;;) {
                                v222 = v208 + ((int64_t)v210 << 4);
                                v223 = *(uint32_u *)(v222 + 8);
                                if (*(uint32_u *)v222 == v205) {
                                    v211 = v223;
                                    break;
                                }
                                if (v223 == -1) {
                                    v210 = v223;
                                    v211 = v223;
                                    break;
                                }
                                v210 = v223;
                            }
                        continue_b161:
                            v217 = v219;
                        } while (v210 != -1);
                        local_498 = (uint64_t)v218;
                        local_4e0 = v203;
                        v214 = (uint32_t)v219;
                        v206 = *(uint32_u *)&local_408[8];
                        v204 = *(uint64_u *)local_480;
                    }
                L_b163:
                    v224 = v214 + 1;
                    *(uint32_u *)local_4a8 = v224;
                    if ((int32_t)v224 <= (int32_t)v203) {
                        v177 = (void *)local_498;
                    } else {
                        v225 = sub_1402d7bd0(v224, v203, 4);
                        v203 = v225;
                        local_4e0 = v225;
                        *(uint32_u *)&local_4a8[4] = v225;
                        v177 = (void *)local_498;
                        if (v177 != NULL || (int32_t)v225 >= 1) {
                            v177 = (void *)sub_140324c10(v177, (uint32_t)(v225 << 2), 8) /* likely */;
                            local_498 = (uint64_t)v177;
                            local_4b0 = (uint64_t)v177;
                        }
                    }
                    *(uint32_u *)(v177 + ((int64_t)(int32_t)v214 << 2)) = v205;
                    if ((int32_t)v224 < 1) goto continue_b181;
                    v226 = *(ptr_u *)local_4a0;
                    v227 = local_4b8;
                    v228 = v224;
                    do {
                        v229 = *(int32_u *)v177 / 3;
                        if ((int32_t)v206 >= 1) {
                            v230 = v226;
                            v231 = 0;
                            do {
                                if (*(uint32_u *)v230 == (uint32_t)v229) goto continue_b179;
                                v232 = v231 + 1;
                                v230 = v230 + 4;
                                v231 = v232;
                            } while (v231 < (int32_t)v206);
                        }
                        v233 = (int32_t)v206;
                        v234 = v206 + 1;
                        *(uint32_u *)&local_408[8] = v234;
                        if (v234 <= (int32_t)v227) {
                            *(uint32_u *)(v226 + (v233 << 2)) = v229;
                            v206 = v234;
                        } else {
                            v235 = sub_1402d7bd0((uint32_t)v234, v227, 4);
                            v227 = v235;
                            *(uint32_u *)&local_408[12] = v235;
                            if (v226 != NULL || (int32_t)v235 >= 1) {
                                v226 = (void *)sub_140324c10(v226, (uint32_t)(v235 << 2), 8) /* likely */;
                                *(ptr_u *)local_408 = v226;
                                *(uint32_u *)(v226 + (v233 << 2)) = v229;
                                v206 = v234;
                            } else {
                                *(uint32_u *)(v226 + (v233 << 2)) = v229;
                                v206 = v234;
                            }
                        }
                    continue_b179:
                        v177 = v177 + 4;
                        v228 = v228 - 1;
                    } while (v228 != 0);
                    local_4b8 = v227;
                    *(ptr_u *)local_4a0 = v226;
                    v205 = *(uint32_u *)local_478;
                    v204 = *(uint64_u *)local_480;
                    v203 = local_4e0;
                    v177 = (void *)local_498;
                continue_b181:
                    v236 = v205 + 1;
                    *(uint32_u *)local_478 = v236;
                    v204 = v204 + 1;
                    *(uint64_u *)local_480 = v204;
                    v237 = *(uint64_u *)local_490;
                    *(uint64_u *)local_490 = v237 - 1;
                    v205 = v236;
                } while (v237 != 1);
                v238 = *(ptr_u *)local_4a0;
                sub_14092c250(v238, v206);
                local_528 = (uint64_t)sub_1402d3310;
                eh_vector_constructor_iterator(local_110, 16, 3, sub_1402d32a0);
                v239 = a6;
                if ((int32_t)v206 >= 1) {
                    v240 = (void *)(local_460 + 8);
                    *(ptr_u *)local_478 = v240;
                    *(ptr_u *)local_490 = v238;
                    *(uint64_u *)local_480 = v206;
                    do {
                        v241 = *(uint32_u *)v238;
                        *(uint32_u *)local_488 = v241;
                        v242 = v241;
                        v243 = 0;
                        v244 = v241;
                        v245 = (uint64_t)local_104;
                        do {
                            if (*(uint64_u *)local_430 != v242) {
                                v246 = v239 == 0;
                                if (v246) {
                                    v247 = 0.0f;
                                } else {
                                    v247 = 0.008f;
                                }
                                v248 = *(float_u *)(v240 - 8);
                                v249 = (int64_t)v241 * 372 + local_458;
                                if (as_f32(as_u32(v248 - *(float_u *)v249) & 0x7fffffff) > v247) {
                                    v250 = v240 - 4;
                                    v251 = 0;
                                } else {
                                    v250 = v240 - 4;
                                    if (as_f32(as_u32(*(float_u *)v250 - *(float_u *)(v249 + 4)) & 0x7fffffff) > v247) {
                                        v250 = v240 - 4;
                                        v251 = 0;
                                    } else if (as_f32(as_u32(*(float_u *)v240 - *(float_u *)(v249 + 8)) & 0x7fffffff) > v247) {
                                        v250 = v240 - 4;
                                        v251 = 0;
                                    } else {
                                        *(uint32_u *)&local_3a0[4] = 0;
                                        v251 = 1;
                                    }
                                }
                                if (v246) {
                                    v252 = 0.0f;
                                } else {
                                    v252 = 0.008f;
                                }
                                if (!(as_f32((uint32_t)((uint128_t)as_u32(v248 - *(float_u *)(v249 + 12)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v252)) {
                                    if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v250 - *(float_u *)(v249 + 16)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v252)) {
                                        if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v240 - *(float_u *)(v249 + 20)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v252)) {
                                            *(uint32_u *)&local_3a0[4] = 1;
                                            v251 = v251 + 1;
                                        }
                                    }
                                }
                                if (v246) {
                                    v253 = 0.0f;
                                } else {
                                    v253 = 0.008f;
                                }
                                if (!(as_f32((uint32_t)((uint128_t)as_u32(v248 - *(float_u *)(v249 + 24)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v253)) {
                                    if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v250 - *(float_u *)(v249 + 28)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v253)) {
                                        if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v240 - *(float_u *)(v249 + 32)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v253)) {
                                            *(uint32_u *)&local_3a0[4] = 2;
                                            v251 = v251 + 1;
                                        }
                                    }
                                }
                                if (v251 == 0) goto continue_b216;
                            } else {
                                *(uint32_u *)&local_3a0[4] = v243;
                            }
                            *(uint32_u *)local_3a0 = v244;
                            v254 = (uint32_t)v244 == local_4e8;
                            v255 = v245 - 4;
                            v256 = *(uint32_u *)v255;
                            v257 = v256 + 1;
                            *(uint32_u *)v255 = v257;
                            v258 = *(uint32_u *)v245;
                            if (v257 > v258) {
                                v259 = sub_1402d7bd0((uint32_t)v257, (uint32_t)v258, 12);
                                *(uint32_u *)v245 = v259;
                                v260 = v245 - 12;
                                v261 = *(uint64_u *)v260;
                                if (v261 != 0 || (int32_t)v259 >= 1) {
                                    *(uint64_u *)v260 = sub_140324c10(v261, (uint32_t)(v259 * 3) << 2, 8) /* likely */;
                                }
                            }
                            v262 = *(uint64_u *)(v245 - 12) + (int64_t)v256 * 12;
                            *(uint64_u *)v262 = *(uint64_u *)local_3a0;
                            *(uint32_u *)(v262 + 8) = v254;
                            v244 = *(uint32_u *)local_488;
                        continue_b216:
                            v263 = v243 + 1;
                            v242 = v244;
                            v243 = v263;
                            v240 = v240 + 12;
                            v245 = v245 + 16;
                        } while (v243 < 3);
                        v238 = (void *)(*(uint64_u *)local_490 + 4);
                        *(ptr_u *)local_490 = v238;
                        v264 = *(uint64_u *)local_480;
                        *(uint64_u *)local_480 = v264 - 1;
                        v240 = *(ptr_u *)local_478;
                    } while (v264 != 1);
                }
                *(uint64_u *)local_480 = 3;
                v265 = (uint64_t)local_110;
                do {
                    do {
                        *(uint32_u *)local_478 = 0;
                        v266 = v265 + 8;
                        v267 = *(uint32_u *)v266;
                        if (v267 < 1) break;
                        v268 = *(ptr_u *)v265;
                        *(uint64_u *)local_490 = 0;
                        v269 = 0;
                        v270 = v267;
                        v271 = 0;
                        v272 = 0;
                        v273 = 0;
                        do {
                            v274 = v268 + v269;
                            if (*(uint32_u *)(v274 + 8) == 0) goto continue_b255;
                            v275 = (void *)local_458;
                            v276 = (int64_t)*(int32_u *)v274 * 372 + (uint64_t)v275;
                            if (v270 < 1) goto continue_b255;
                            v277 = 0;
                            v278 = 0;
                            v279 = v268;
                            v280 = 0;
                            do {
                                v281 = v277 + (uint64_t)v268;
                                v282 = (void *)(v281 + 8);
                                if (*(uint32_u *)v282 != 0) goto continue_b253;
                                v283 = (int64_t)*(int32_u *)v281 * 372 + (uint64_t)v275;
                                if ((*(uint32_u *)(v276 + 248) & *(uint32_u *)(v283 + 248)) == 0 || v278 == v271) goto continue_b253;
                                v284 = (void *)(v276 + 8);
                                v285 = 0;
                                v286 = 3;
                                do {
                                    v287 = v239 == 0;
                                    if (v287) {
                                        v288 = 0.0f;
                                    } else {
                                        v288 = 0.008f;
                                    }
                                    v289 = *(float_u *)(v284 - 8);
                                    if (!(as_f32(as_u32(*(float_u *)v283 - v289) & 0x7fffffff) > v288) && !(as_f32(as_u32(*(float_u *)(v283 + 4) - *(float_u *)(v284 - 4)) & 0x7fffffff) > v288) && !(as_f32(as_u32(*(float_u *)(v283 + 8) - *(float_u *)v284) & 0x7fffffff) > v288)) {
                                        v285 = v285 + 1;
                                    }
                                    if (v287) {
                                        v290 = 0.0f;
                                    } else {
                                        v290 = 0.008f;
                                    }
                                    if (!(as_f32(as_u32(*(float_u *)(v283 + 12) - v289) & 0x7fffffff) > v290) && !(as_f32(as_u32(*(float_u *)(v283 + 16) - *(float_u *)(v284 - 4)) & 0x7fffffff) > v290) && !(as_f32(as_u32(*(float_u *)(v283 + 20) - *(float_u *)v284) & 0x7fffffff) > v290)) {
                                        v285 = v285 + 1;
                                    }
                                    if (v287) {
                                        v291 = 0.0f;
                                    } else {
                                        v291 = 0.008f;
                                    }
                                    if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v283 + 24) - v289) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v291) goto continue_b250;
                                    if (as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v283 + 28) - *(float_u *)(v284 - 4)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v291) goto continue_b250;
                                    if (!(as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v283 + 32) - *(float_u *)v284) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v291)) {
                                        v285 = v285 + 1;
                                    }
                                continue_b250:
                                    v284 = v284 + 12;
                                    v286 = v286 - 1;
                                } while (v286 != 0);
                                v275 = (void *)local_458;
                                if (v285 < 2) {
                                    v268 = v279;
                                } else {
                                    *(uint32_u *)v282 = 1;
                                    v268 = *(ptr_u *)v265;
                                    v279 = v268;
                                    v272 = v272 + 1;
                                }
                            continue_b253:
                                v292 = v280 + 1;
                                v293 = *(uint32_u *)v266;
                                v277 = v277 + 12;
                                v278 = v278 + 1;
                                v280 = v292;
                            } while (v280 < v293);
                            v273 = *(uint32_u *)local_478;
                            v269 = *(uint64_u *)local_490;
                            v270 = v293;
                            v268 = v279;
                        continue_b255:
                            v294 = v273 + 1;
                            *(uint32_u *)local_478 = v294;
                            v269 = v269 + 12;
                            *(uint64_u *)local_490 = v269;
                            v271 = v271 + 1;
                            v273 = v294;
                        } while (v273 < v270);
                    } while (v272 != 0);
                    v295 = *(uint64_u *)local_480;
                    *(uint64_u *)local_480 = v295 - 1;
                    v265 = v265 + 16;
                } while (v295 != 1);
                *(ptr_u *)local_490 = local_110;
                v296 = (void *)local_458;
                v297 = (void *)local_3d0;
                v298 = (void *)local_3c8;
                v299 = (uint64_t)local_110;
                v300 = (void *)(local_460 + 40);
                v301 = 0;
                do {
                    v302 = *(uint32_u *)(v299 + 8);
                    if (v302 < 1) goto continue_b269;
                    v303 = (void *)local_3f0;
                    v304 = *(ptr_u *)v299;
                    v305 = v302;
                    do {
                        if (*(uint32_u *)(v304 + 8) == 0) goto continue_b267;
                        v306 = *(int32_u *)v304;
                        v307 = v306 * 12;
                        v308 = v297 + v307;
                        v309 = *(float_u *)v308;
                        v310 = v308 + 4;
                        v311 = *(float_u *)v310;
                        v312 = v308 + 8;
                        v313 = *(float_u *)v312;
                        v314 = v298 + v307;
                        v315 = v314 + 8;
                        v316 = *(float_u *)v315;
                        v317 = v303 + v307;
                        v318 = *(float_u *)v317;
                        v319 = v314 + 4;
                        v320 = v317 + 4;
                        v321 = v317 + 8;
                        if (((v313 * *(float_u *)v319 - v316 * v311) * v318 + (v316 * v309 - v313 * *(float_u *)v314) * *(float_u *)v320 + (v311 * *(float_u *)v314 - v309 * *(float_u *)v319) * *(float_u *)v321) * v200 > 0.0f) {
                            v322 = ((int64_t)*(int32_u *)(v304 + 4) << 6) + (v306 * 372 + (uint64_t)v296);
                            if (!(as_f32(as_u32(*(float_u *)(v300 - 4) - *(float_u *)(v322 + 36)) & 0x7fffffff) > 0.0009765625f) && !(as_f32(as_u32(*(float_u *)v300 - *(float_u *)(v322 + 40)) & 0x7fffffff) > 0.0009765625f)) {
                                v323 = (uint64_t)local_448 + v301;
                                v324 = v323 + 768;
                                *(float_u *)v324 = v318 + *(float_u *)v324;
                                v325 = v323 + 772;
                                *(float_u *)v325 = *(float_u *)v320 + *(float_u *)v325;
                                v326 = v323 + 776;
                                *(float_u *)v326 = *(float_u *)v326 + *(float_u *)v321;
                                v327 = v323 + 728;
                                *(float_u *)v327 = *(float_u *)v314 + *(float_u *)v327;
                                v328 = v323 + 732;
                                *(float_u *)v328 = *(float_u *)v328 + *(float_u *)v319;
                                v329 = v323 + 736;
                                *(float_u *)v329 = *(float_u *)v315 + *(float_u *)v329;
                            }
                        }
                        v330 = (uint64_t)local_448 + v301;
                        v331 = v330 + 688;
                        *(float_u *)v331 = *(float_u *)v331 + *(float_u *)v308;
                        v332 = v330 + 692;
                        *(float_u *)v332 = *(float_u *)v310 + *(float_u *)v332;
                        v333 = v330 + 696;
                        *(float_u *)v333 = *(float_u *)v333 + *(float_u *)v312;
                    continue_b267:
                        v304 = v304 + 12;
                        v305 = v305 - 1;
                    } while (v305 != 0);
                    v299 = *(uint64_u *)local_490;
                continue_b269:
                    v299 = v299 + 16;
                    *(uint64_u *)local_490 = v299;
                    v301 = v301 + 12;
                    v300 = v300 + 64;
                } while (v301 < 36);
                eh_vector_destructor_iterator(local_110, 16, 3, sub_1402d3310);
                v179 = (struct s_140930510_35 *)local_460;
            }
            v334 = v179->f0x16c_32;
            v335 = (uint64_t)&local_170[4] - (uint64_t)v179;
            *(uint64_u *)local_490 = v335;
            v336 = (uint64_t)&local_168 - (uint64_t)v179;
            *(uint64_u *)local_478 = v336;
            v337 = (uint64_t)&local_190 - (uint64_t)v179;
            *(uint64_u *)local_488 = v337;
            v338 = (uint64_t)&local_198[4] - (uint64_t)v179;
            *(uint64_u *)local_480 = v338;
            v339 = (uint64_t)local_198 - (uint64_t)v179;
            local_368 = v338;
            local_360 = v337;
            v340 = (uint64_t)local_148 - (uint64_t)v179;
            v341 = (uint64_t)local_170 - (uint64_t)v179;
            v342 = (void *)v179 + 256;
            v343 = *(uint64_u *)local_480;
            v344 = 3;
            do {
                if (v334 == 0) {
                    v343 = *(uint64_u *)local_480;
                    if (*(uint32_u *)(local_460 + 368) == 0) goto L_b296;
                } else {
                    v345 = v342->f0x0_f32;
                    if (!f32_unordered(v345, 0.0f) && !f32_lessgreater(v345, 0.0f)) {
                        v346 = v342->f0x4_f32;
                        if (!f32_unordered(v346, 0.0f) && !f32_lessgreater(v346, 0.0f)) {
                            v347 = v342->f0x8_f32;
                            if (!f32_unordered(v347, 0.0f) && !f32_lessgreater(v347, 0.0f)) goto L_140932348;
                        }
                    }
                    v348 = v340 + (uint64_t)v342;
                    *(uint64_u *)(v348 - 256) = v342->f0x0_64;
                    *(uint32_u *)(v348 - 248) = v342->f0x8_32;
                L_140932348:
                    v349 = v342->f0x24_f32;
                    if (!f32_unordered(v349, 0.0f) && !f32_lessgreater(v349, 0.0f)) {
                        v350 = v342->f0x28_f32;
                        if (!f32_unordered(v350, 0.0f) && !f32_lessgreater(v350, 0.0f)) {
                            v351 = v342->f0x2c_f32;
                            if (!f32_unordered(v351, 0.0f) && !f32_lessgreater(v351, 0.0f)) goto L_b288;
                        }
                    }
                    v352 = v341 + (uint64_t)v342;
                    *(uint64_u *)(v352 - 256) = v342->f0x24_64;
                    *(uint32_u *)(v352 - 248) = v342->f0x2c_32;
                }
            L_b288:
                v353 = v342->f0x48_f32;
                if (!f32_unordered(v353, 0.0f) && !f32_lessgreater(v353, 0.0f)) {
                    v354 = v342->f0x4c_f32;
                    if (!f32_unordered(v354, 0.0f) && !f32_lessgreater(v354, 0.0f)) {
                        v355 = v342->f0x50_f32;
                        if (!f32_unordered(v355, 0.0f) && !f32_lessgreater(v355, 0.0f)) goto L_b295;
                    }
                }
                v356 = v339 + (uint64_t)v342;
                *(uint64_u *)(v356 - 256) = v342->f0x48_64;
                *(uint32_u *)(v356 - 248) = v342->f0x50_32;
            L_b295:
                v337 = *(uint64_u *)local_488;
                if (v334 != 0) goto continue_b308;
            L_b296:
                v357 = (uint64_t)&local_140 - (uint64_t)v179 + (uint64_t)v342 - 256;
                v358 = *(float_u *)v357;
                v359 = v340 + (uint64_t)v342 - 256;
                v360 = *(float_u *)v359;
                v361 = (uint64_t)&local_148[4] - (uint64_t)v179 + (uint64_t)v342 - 256;
                v362 = *(float_u *)v361;
                v363 = v362 * v362 + v360 * v360 + v358 * v358;
                if (v363 > 1e-8f) {
                    v364 = 1.0f / f32_sqrt(v363);
                    v362 = v362 * v364;
                    *(float_u *)v361 = v362;
                    v358 = v358 * v364;
                    *(float_u *)v357 = v358;
                    v360 = v360 * v364;
                }
                v365 = v336 - 256 + (uint64_t)v342;
                v366 = *(float_u *)v365;
                v367 = v341 + (uint64_t)v342 - 256;
                v368 = *(float_u *)v367;
                v369 = v335 - 256 + (uint64_t)v342;
                v370 = *(float_u *)v369;
                v371 = v368 * v368 + v370 * v370 + v366 * v366;
                if (v371 > 1e-8f) {
                    v372 = 1.0f / f32_sqrt(v371);
                    v370 = v370 * v372;
                    *(float_u *)((void *)v342 + *(uint64_u *)local_490 - 256) = v370;
                    v366 = v366 * v372;
                    *(float_u *)((void *)v342 + *(uint64_u *)local_478 - 256) = v366;
                    v343 = *(uint64_u *)local_480;
                    v368 = v368 * v372;
                }
                v373 = *(float_u *)((void *)v342 + v337 - 256);
                v374 = v339 + (uint64_t)v342 - 256;
                v375 = *(float_u *)v374;
                v376 = *(float_u *)((void *)v342 + v343 - 256);
                v377 = v375 * v375 + v376 * v376 + v373 * v373;
                if (v377 > 1e-8f) {
                    v378 = 1.0f / f32_sqrt(v377);
                    v375 = v375 * v378;
                    *(float_u *)v374 = v375;
                    v376 = v376 * v378;
                    *(float_u *)((void *)v342 + local_368 - 256) = v376;
                    v373 = v373 * v378;
                    *(float_u *)((void *)v342 + local_360 - 256) = v373;
                    v337 = *(uint64_u *)local_488;
                }
                v379 = v368 * v360 + v370 * v362 + v366 * v358;
                v380 = v368 - v379 * v360;
                *(float_u *)v367 = v380;
                v381 = *(float_u *)v369 - v379 * v362;
                *(float_u *)v369 = v381;
                v382 = *(float_u *)v365 - v379 * v358;
                *(float_u *)v365 = v382;
                v383 = v380 * v380 + v381 * v381 + v382 * v382;
                if (v383 > 1e-8f) {
                    v384 = 1.0f / f32_sqrt(v383);
                    *(float_u *)v367 = v384 * v380;
                    *(float_u *)v369 = v384 * *(float_u *)v369;
                    v382 = v384 * *(float_u *)v365;
                    *(float_u *)v365 = v382;
                }
                v385 = v360 * v375 + v362 * v376 + v358 * v373;
                v386 = v360 - v385 * v375;
                *(float_u *)v359 = v386;
                v387 = *(float_u *)v361 - v385 * v376;
                *(float_u *)v361 = v387;
                v388 = *(float_u *)v357 - v385 * v373;
                *(float_u *)v357 = v388;
                v389 = v386 * v386 + v387 * v387 + v388 * v388;
                if (v389 > 1e-8f) {
                    v390 = 1.0f / f32_sqrt(v389);
                    *(float_u *)v359 = v390 * v386;
                    *(float_u *)v361 = v390 * *(float_u *)v361;
                    *(float_u *)v357 = v390 * *(float_u *)v357;
                }
                v391 = *(float_u *)v367;
                v392 = *(float_u *)v369;
                v393 = v391 * v375 + v392 * v376 + v373 * v382;
                v394 = v391 - v393 * v375;
                *(float_u *)v367 = v394;
                v395 = v392 - v393 * v376;
                *(float_u *)v369 = v395;
                v396 = *(float_u *)v365 - v393 * v373;
                *(float_u *)v365 = v396;
                v397 = v394 * v394 + v395 * v395 + v396 * v396;
                if (v397 > 1e-8f) {
                    v398 = 1.0f / f32_sqrt(v397);
                    *(float_u *)v367 = v398 * v394;
                    *(float_u *)v369 = v398 * *(float_u *)v369;
                    *(float_u *)v365 = v398 * *(float_u *)v365;
                }
            continue_b308:
                v342 = (void *)v342 + 12;
                v344 = v344 - 1;
            } while (v344 != 0);
            *(uint32_u *)local_478 = 0;
            *(uint64_u *)local_488 = 0;
            v399 = local_4e8 * 3;
            *(uint32_u *)local_480 = v399;
            *(uint64_u *)local_490 = 0;
            v400 = 0;
            v401 = v399;
            v402 = 0;
            v125 = a6;
            do {
                v403 = v400 + v401;
                v404 = local_4e0;
                *(uint32_u *)local_4a8 = 0;
                if (v404 <= -1 && v404 != 0) {
                    local_4e0 = 0;
                    *(uint32_u *)&local_4a8[4] = 0;
                    v405 = local_498;
                    if (v405 != 0) {
                        v406 = sub_140324c10(v405, 0, 8) /* likely */;
                        local_498 = v406;
                        local_4b0 = v406;
                    }
                }
                sub_1402e98d0(&local_2e8, *(uint32_u *)local_2e0 - *(uint32_u *)&local_2b8[4], 0);
                v407 = (void *)local_2e8;
                v408 = local_2a0;
                if (v408 == 0) {
                    v409 = 0xffffffff;
                    v410 = 0xffffffff;
                } else {
                    v411 = local_2a8;
                    v412 = *(uint32_u *)(((v411 != 0 ? 0 : (uint64_t)local_2b0) | v411) + ((((int64_t)v408 - 1) & v403) << 2));
                    if (v412 == -1) {
                        v413 = 0;
                        goto L_b334;
                    }
                    v409 = v412;
                    for (;;) {
                        v414 = v407 + ((int64_t)v409 << 4);
                        v415 = *(uint32_u *)(v414 + 8);
                        if (*(uint32_u *)v414 == (uint32_t)v403) {
                            v410 = v415;
                            break;
                        }
                        if (v415 == -1) {
                            v409 = v415;
                            v410 = v415;
                            break;
                        }
                        v409 = v415;
                    }
                }
                if (v409 == -1) {
                    v413 = 0;
                } else {
                    v416 = 0;
                    v417 = local_4e0;
                    v418 = (void *)local_498;
                    do {
                        v419 = v416 + 1;
                        *(uint32_u *)local_4a8 = v419;
                        if (v419 > (int32_t)v417) {
                            v420 = sub_1402d7bd0((uint32_t)v419, v417, 4);
                            *(uint32_u *)&local_4a8[4] = v420;
                            if (v418 != NULL || (int32_t)v420 >= 1) {
                                v418 = (void *)sub_140324c10(v418, (uint32_t)(v420 << 2), 8) /* likely */;
                                local_4b0 = (uint64_t)v418;
                            }
                            v407 = (void *)local_2e8;
                            v417 = v420;
                        }
                        v421 = v418 + ((int64_t)v416 << 2);
                        if (v421 != NULL) {
                            *(uint32_u *)v421 = *(uint32_u *)(v407 + ((int64_t)v409 << 4) + 4);
                            v407 = (void *)local_2e8;
                        }
                        v409 = v410;
                        if (v410 == -1) goto continue_b332;
                        for (;;) {
                            v422 = v407 + ((int64_t)v409 << 4);
                            v423 = *(uint32_u *)(v422 + 8);
                            if (*(uint32_u *)v422 == (uint32_t)v403) {
                                v410 = v423;
                                break;
                            }
                            if (v423 == -1) {
                                v409 = v423;
                                v410 = v423;
                                break;
                            }
                            v409 = v423;
                        }
                    continue_b332:
                        v416 = v419;
                    } while (v409 != -1);
                    local_498 = (uint64_t)v418;
                    local_4e0 = v417;
                    v413 = v419;
                    v402 = *(uint64_u *)local_488;
                    v125 = a6;
                }
            L_b334:
                v424 = (void *)local_498;
                sub_14092c250(v424, v413);
                *(uint32_u *)local_488 = 0;
                if ((int32_t)v413 >= 1) {
                    v425 = local_210;
                    v426 = local_218;
                    v427 = (void *)local_258;
                    v428 = 0;
                    do {
                        v429 = *(uint32_u *)v424;
                        if (v429 >= v403) break;
                        if (v425 == 0) goto continue_b369;
                        v430 = *(uint32_u *)(((v426 != 0 ? 0 : (uint64_t)local_220) | v426) + ((((int64_t)v425 - 1) & v429) << 2));
                        if (v430 == -1) goto continue_b369;
                        v431 = v430;
                        for (;;) {
                            v432 = ((int64_t)v431 << 4) + (uint64_t)v427;
                            if (*(uint32_u *)v432 == (uint32_t)v429) break;
                            v433 = *(uint32_u *)(v432 + 8);
                            if (v433 == -1) goto continue_b369;
                            v431 = v433;
                        }
                        v434 = v432 == 0 ? 0 : v432 + 4;
                        if (v434 == 0) goto continue_b369;
                        v435 = ((int64_t)*(int32_u *)v434 << 6) + local_450;
                        v436 = *(uint32_u *)(local_460 + (v402 << 2) + 228);
                        v437 = v402 * 12;
                        v438 = (uint64_t)local_448 + v437;
                        v439 = f32_to_i32_trunc(*(float_u *)(v438 + 688) * 127.5f + 127.5f);
                        if (v439 > -1) {
                            v440 = v439 < 255 ? v439 : 255;
                        } else {
                            v440 = 0;
                        }
                        v441 = f32_to_i32_trunc(*(float_u *)(v438 + 692) * 127.5f + 127.5f);
                        if (v441 > -1) {
                            v442 = v441 < 255 ? v441 : 255;
                        } else {
                            v442 = 0;
                        }
                        v443 = f32_to_i32_trunc(*(float_u *)(v438 + 696) * 127.5f + 127.5f);
                        if (v443 > -1) {
                            v444 = v443 < 255 ? v443 : 255;
                        } else {
                            v444 = 0;
                        }
                        v445 = f32_to_i32_trunc(*(float_u *)(v438 + 728) * 127.5f + 127.5f);
                        if (v445 < 0) {
                            v446 = 0;
                        } else {
                            v446 = v445 < 255 ? v445 : 255;
                        }
                        v447 = f32_to_i32_trunc(*(float_u *)(v438 + 732) * 127.5f + 127.5f);
                        if (v447 > -1) {
                            v448 = v447 < 255 ? v447 : 255;
                        } else {
                            v448 = 0;
                        }
                        v449 = f32_to_i32_trunc(*(float_u *)(v438 + 736) * 127.5f + 127.5f);
                        if (v449 < 0) {
                            v450 = 0;
                        } else {
                            v450 = v449 < 255 ? v449 : 255;
                        }
                        v451 = f32_to_i32_trunc(*(float_u *)(v438 + 768) * 127.5f + 127.5f);
                        if (v451 > -1) {
                            v452 = v451 < 255 ? v451 : 255;
                        } else {
                            v452 = 0;
                        }
                        v453 = f32_to_i32_trunc(*(float_u *)(v438 + 772) * 127.5f + 127.5f);
                        if (v453 > -1) {
                            v454 = v453 < 255 ? v453 : 255;
                        } else {
                            v454 = 0;
                        }
                        v455 = f32_to_i32_trunc(*(float_u *)(v438 + 776) * 127.5f + 127.5f);
                        if (v455 < 0) {
                            v456 = 0;
                        } else {
                            v456 = v455 < 255 ? v455 : 255;
                        }
                        v457 = (struct s_140930510_39 *)local_460;
                        v458 = (void *)v457 + v437;
                        *(uint64_u *)local_388 = *(uint64_u *)v458;
                        local_380 = *(uint32_u *)(v458 + 8);
                        if ((uint32_t)sub_1409345d0(local_388, (((((uint32_t)v456 | 0xffff8000) << 8) | v454) << 8) | v452, (((((uint32_t)v450 | 0xffff8000) << 8) | v448) << 8) | v446, (((((uint32_t)v444 | 0xffff8000) << 8) | v442) << 8) | v440, v436, (void *)v457 + 36 + ((uint64_t)*(uint32_u *)local_478 << 6), v457->f0xfc_32, v457->f0xf4_32, v435, a5, v125) != 0) {
                            v459 = *(uint32_u *)v434;
                            if (v459 == -1) break;
                            v460 = v459;
                            v461 = *(uint64_u *)local_490;
                            v462 = (struct s_140930510_40 *)local_460;
                            goto continue_b409;
                        }
                        v428 = *(uint32_u *)local_488;
                        v425 = local_210;
                        v426 = local_218;
                        v427 = (void *)local_258;
                    continue_b369:
                        v463 = v428 + 1;
                        *(uint32_u *)local_488 = v463;
                        v424 = v424 + 4;
                        v428 = v463;
                    } while (v428 < (int32_t)v413);
                }
                v462 = (struct s_140930510_40 *)local_460;
                v464 = v462->f0xf4_32;
                v465 = v462->f0xfc_32;
                v466 = *(uint32_u *)((void *)v462 + (v402 << 2) + 228);
                v467 = v402 * 12;
                v468 = (uint64_t)local_448 + v467;
                v469 = f32_to_i32_trunc(*(float_u *)(v468 + 688) * 127.5f + 127.5f);
                if (v469 > -1) {
                    v470 = v469 < 255 ? v469 : 255;
                } else {
                    v470 = 0;
                }
                v461 = *(uint64_u *)local_490;
                v471 = (uint64_t)local_448 + v461;
                v472 = f32_to_i32_trunc(*(float_u *)(v471 + 692) * 127.5f + 127.5f);
                if (v472 > -1) {
                    v473 = v472 < 255 ? v472 : 255;
                } else {
                    v473 = 0;
                }
                v474 = f32_to_i32_trunc(*(float_u *)(v471 + 696) * 127.5f + 127.5f);
                if (v474 > -1) {
                    v475 = v474 < 255 ? v474 : 255;
                } else {
                    v475 = 0;
                }
                v476 = f32_to_i32_trunc(*(float_u *)(v468 + 728) * 127.5f + 127.5f);
                if (v476 > -1) {
                    v477 = v476 < 255 ? v476 : 255;
                } else {
                    v477 = 0;
                }
                v478 = f32_to_i32_trunc(*(float_u *)(v468 + 732) * 127.5f + 127.5f);
                if (v478 > -1) {
                    v479 = v478 < 255 ? v478 : 255;
                } else {
                    v479 = 0;
                }
                v480 = f32_to_i32_trunc(*(float_u *)(v468 + 736) * 127.5f + 127.5f);
                if (v480 > -1) {
                    v481 = v480 < 255 ? v480 : 255;
                } else {
                    v481 = 0;
                }
                v482 = f32_to_i32_trunc(*(float_u *)(v468 + 768) * 127.5f + 127.5f);
                if (v482 < 0) {
                    v483 = 0;
                } else {
                    v483 = v482 < 255 ? v482 : 255;
                }
                v484 = f32_to_i32_trunc(*(float_u *)(v468 + 772) * 127.5f + 127.5f);
                if (v484 > -1) {
                    v485 = v484 < 255 ? v484 : 255;
                } else {
                    v485 = 0;
                }
                v486 = f32_to_i32_trunc(*(float_u *)(v468 + 776) * 127.5f + 127.5f);
                if (v486 > -1) {
                    v487 = v486 < 255 ? v486 : 255;
                } else {
                    v487 = 0;
                }
                v488 = (void *)v462 + v467;
                *(uint64_u *)local_298 = *(uint64_u *)v488;
                *(uint32_u *)&local_298[8] = *(uint32_u *)(v488 + 8);
                v489 = (((((uint32_t)v487 | 0xffff8000) << 8) | v485) << 8) | v483;
                *(uint32_u *)&local_298[12] = v489;
                *(uint32_u *)local_288 = (((((uint32_t)v481 | 0xffff8000) << 8) | v479) << 8) | v477;
                *(uint32_u *)&local_288[4] = (((((uint32_t)v475 | 0xffff8000) << 8) | v473) << 8) | v470;
                *(uint32_u *)&local_268[8] = v466;
                *(uint16_u *)&local_268[12] = v464;
                v490 = v465 < 5 ? v465 : 4;
                if (v490 >= 1) {
                    memcpy(&local_288[8], (void *)v462 + ((v402 << 6) + 36), (int64_t)v490 << 3, v489) /* likely */;
                }
                if (v465 <= 3) {
                    v491 = v465;
                    do {
                        *(uint64_u *)(local_448 + (v491 << 3) + 456) = 0;
                        v491 = v491 + 1;
                    } while (v491 < 4);
                }
                v492 = *(uint32_u *)local_448;
                v493 = v492 + 1;
                *(uint32_u *)local_448 = v493;
                v494 = *(uint32_u *)&local_448[4];
                if (v493 <= v494) {
                    v495 = (void *)local_450;
                } else {
                    v496 = (uint32_t)sub_1402d7bd0((uint32_t)v493, (uint32_t)v494, 64);
                    *(uint32_u *)&local_448[4] = v496;
                    v495 = (void *)local_450;
                    if (v495 != NULL || v496 >= 1) {
                        v495 = (void *)sub_140324c10(v495, (uint32_t)(v496 << 6), 8) /* likely */;
                        local_450 = (uint64_t)v495;
                    }
                }
                v497 = ((int64_t)v492 << 6) + (uint64_t)v495;
                *(uint128_u *)v497 = *(uint128_u *)local_298;
                *(uint128_u *)(v497 + 16) = *(uint128_u *)local_288;
                *(uint128_u *)(v497 + 32) = *(uint128_u *)local_278;
                *(uint128_u *)(v497 + 48) = *(uint128_u *)local_268;
                local_378 = v403;
                local_374 = v492;
                sub_1405d39a0(&local_258, local_370, &local_378, 0);
                v460 = v492;
            continue_b409:
                *(uint32_u *)(local_448 + (v402 << 2) + 808) = v460;
                v498 = *(uint32_u *)local_478 + 1;
                *(uint32_u *)local_478 = v498;
                v402 = v402 + 1;
                *(uint64_u *)local_488 = v402;
                *(uint64_u *)local_490 = v461 + 12;
                v400 = (uint32_t)v498;
                v401 = *(uint32_u *)local_480;
            } while (v498 < 3);
            v499 = *(uint32_u *)local_120;
            v500 = *(uint32_u *)&local_120[4];
            if (v499 == v500) {
                v178 = local_4c8;
                v176 = local_4e8;
                v172 = local_4d8;
                v174 = local_4b8;
                v175 = *(uint64_u *)local_4a0;
                v177 = (void *)local_498;
            } else {
                v501 = local_118;
                if (v500 == v501) {
                    v178 = local_4c8;
                    v176 = local_4e8;
                    v172 = local_4d8;
                    v174 = local_4b8;
                    v175 = *(uint64_u *)local_4a0;
                    v177 = (void *)local_498;
                } else if (v499 == v501) {
                    v178 = local_4c8;
                    v176 = local_4e8;
                    v172 = local_4d8;
                    v174 = local_4b8;
                    v175 = *(uint64_u *)local_4a0;
                    v177 = (void *)local_498;
                } else {
                    v502 = (int64_t)(int32_t)(*(uint32_u *)local_4b4 * v462->f0xf0_32 + v462->f0xf4_32) * 96;
                    v503 = (void *)local_468;
                    v504 = v502 + (uint64_t)v503;
                    v505 = (void *)(v504 + 64);
                    v506 = *(uint32_u *)v505;
                    v507 = v506 + 1;
                    *(uint32_u *)v505 = v507;
                    v508 = *(uint32_u *)(v504 + 68);
                    if (v507 > v508) {
                        v509 = sub_1402d7bd0((uint32_t)v507, (uint32_t)v508, 2);
                        v503 = (void *)local_468;
                        v510 = v502 + (uint64_t)v503;
                        *(uint32_u *)(v510 + 68) = v509;
                        v511 = *(uint64_u *)(v510 + 56);
                        if (v511 != 0 || (int32_t)v509 >= 1) {
                            v512 = sub_140324c10(v511, (uint32_t)(v509 << 1), 8) /* likely */;
                            v503 = (void *)local_468;
                            *(uint64_u *)(v503 + v502 + 56) = v512;
                        }
                    }
                    *(uint16_u *)(*(uint64_u *)(v503 + v502 + 56) + ((int64_t)v506 << 1)) = v499;
                    v513 = (int64_t)(int32_t)(*(uint32_u *)local_4b4 * v462->f0xf0_32 + v462->f0xf4_32) * 96;
                    v514 = v513 + (uint64_t)v503;
                    v515 = (void *)(v514 + 64);
                    v516 = *(uint32_u *)v515;
                    v517 = v516 + 1;
                    *(uint32_u *)v515 = v517;
                    v518 = *(uint32_u *)(v514 + 68);
                    if (v517 > v518) {
                        v519 = sub_1402d7bd0((uint32_t)v517, (uint32_t)v518, 2);
                        v503 = (void *)local_468;
                        v520 = v513 + (uint64_t)v503;
                        *(uint32_u *)(v520 + 68) = v519;
                        v521 = *(uint64_u *)(v520 + 56);
                        if (v521 != 0 || (int32_t)v519 >= 1) {
                            v522 = sub_140324c10(v521, (uint32_t)(v519 << 1), 8) /* likely */;
                            v503 = (void *)local_468;
                            *(uint64_u *)(v503 + v513 + 56) = v522;
                        }
                    }
                    *(uint16_u *)(*(uint64_u *)(v503 + v513 + 56) + ((int64_t)v516 << 1)) = v500;
                    v523 = (int64_t)(int32_t)(*(uint32_u *)local_4b4 * v462->f0xf0_32 + v462->f0xf4_32) * 96;
                    v524 = v523 + (uint64_t)v503;
                    v525 = (void *)(v524 + 64);
                    v526 = *(uint32_u *)v525;
                    v527 = v526 + 1;
                    *(uint32_u *)v525 = v527;
                    v528 = *(uint32_u *)(v524 + 68);
                    if (v527 > v528) {
                        v529 = sub_1402d7bd0((uint32_t)v527, (uint32_t)v528, 2);
                        v503 = (void *)local_468;
                        v530 = v523 + (uint64_t)v503;
                        *(uint32_u *)(v530 + 68) = v529;
                        v531 = *(uint64_u *)(v530 + 56);
                        if (v531 != 0 || (int32_t)v529 >= 1) {
                            v532 = sub_140324c10(v531, (uint32_t)(v529 << 1), 8) /* likely */;
                            v503 = (void *)local_468;
                            *(uint64_u *)(v503 + v523 + 56) = v532;
                        }
                    }
                    *(uint16_u *)(*(uint64_u *)(v503 + v523 + 56) + ((int64_t)v526 << 1)) = v501;
                    if (*(uint32_u *)(local_3e8 + 24) == 0) {
                        v178 = local_4c8;
                        v176 = local_4e8;
                        v172 = local_4d8;
                        v174 = local_4b8;
                        v175 = *(uint64_u *)local_4a0;
                        v177 = (void *)local_498;
                    } else if (local_3a8 == 0) {
                        v178 = local_4c8;
                        v176 = local_4e8;
                        v172 = local_4d8;
                        v174 = local_4b8;
                        v175 = *(uint64_u *)local_4a0;
                        v177 = (void *)local_498;
                    } else {
                        v533 = (struct s_140930510_42 *)local_428;
                        v534 = v533->f0x8_32;
                        if (v534 > 65534) {
                            local_4c8 = 1;
                            v178 = 1;
                            v176 = local_4e8;
                            v172 = local_4d8;
                            v174 = local_4b8;
                            v175 = *(uint64_u *)local_4a0;
                            v177 = (void *)local_498;
                        } else {
                            v535 = v534 + 1;
                            v533->f0x8_32 = v535;
                            v536 = v533->f0xc_32;
                            if (v535 > v536) {
                                v537 = (uint32_t)sub_1402d7bd0((uint32_t)v535, (uint32_t)v536, 56);
                                v533->f0xc_32 = v537;
                                v538 = v533->f0x0_64;
                                if (v538 != 0 || v537 >= 1) {
                                    v533->f0x0_64 = sub_140324c10(v538, (uint32_t)(v537 * 56), 8) /* likely */;
                                }
                            }
                            v539 = (int64_t)v534 * 56 + v533->f0x0_64;
                            if (v539 == 0) {
                                v178 = local_4c8;
                                v176 = local_4e8;
                                v172 = local_4d8;
                                v174 = local_4b8;
                                v175 = *(uint64_u *)local_4a0;
                                v177 = (void *)local_498;
                            } else {
                                v540 = v462->f0xf0_16 * *(uint16_u *)local_4b4 + v462->f0xf4_16;
                                *(uint16_u *)v539 = v499;
                                *(uint16_u *)(v539 + 2) = v500;
                                *(uint16_u *)(v539 + 4) = v501;
                                *(uint16_u *)(v539 + 6) = v540;
                                v541 = (void *)(v539 + 20);
                                *(uint64_u *)v541 = v462->f0x0_64;
                                v542 = (void *)(v539 + 28);
                                *(uint32_u *)v542 = v462->f0x8_32;
                                v543 = (void *)(v539 + 32);
                                *(uint64_u *)v543 = v462->f0xc_64;
                                v544 = (void *)(v539 + 40);
                                *(uint32_u *)v544 = v462->f0x14_32;
                                v545 = (void *)(v539 + 44);
                                *(uint64_u *)v545 = v462->f0x18_64;
                                v546 = (void *)(v539 + 52);
                                *(uint32_u *)v546 = v462->f0x20_32;
                                v547 = (*(float_u *)v544 + *(float_u *)v542 + *(float_u *)v546) * 0.33333334f;
                                v548 = (*(float_u *)(v539 + 36) + *(float_u *)(v539 + 24) + *(float_u *)(v539 + 48)) * 0.33333334f;
                                *(float_u *)(v539 + 8) = (*(float_u *)v543 + *(float_u *)v541 + *(float_u *)v545) * 0.33333334f;
                                *(float_u *)(v539 + 12) = v548;
                                *(float_u *)(v539 + 16) = v547;
                                v178 = local_4c8;
                                v176 = local_4e8;
                                v172 = local_4d8;
                                v174 = local_4b8;
                                v175 = *(uint64_u *)local_4a0;
                                v177 = (void *)local_498;
                            }
                        }
                    }
                }
            }
        L_b436:
            local_4e8 = (uint32_t)v176 + 1;
            v173 = *(uint64_u *)local_430 + 1;
            *(uint64_u *)local_430 = v173;
            v549 = sub_140279080(local_3f8);
            v550 = local_4e8;
            if (v550 >= (int32_t)v549) break;
            v176 = (uint32_t)v550;
        }
        if (v178 != 0 && a7 == 0) {
            sub_1403e43f0(0, u"Model has too many faces for collision.  Only the first 65535 faces will support collision.  Consider adding extra materials to split up the source mesh into smaller chunks.", (uint32_t)v550) /* likely */;
        }
    }
    v551 = (struct s_140930510_43 *)local_440;
    v551->f0xe8_32 = *(uint32_u *)local_448;
    sub_1409202a0(v551, &local_450, local_470);
    sub_140920210((void *)v551 + 88, &local_450);
    sub_140920040((void *)v551 + 160, &local_450);
    if (v172 != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"StaticMesh had %i degenerates", v172) /* likely */;
    }
    *(uint32_u *)local_488 = 0;
    if ((int32_t)v551->f0x1a0_32 >= 1) {
        v552 = *(int32_u *)local_4b4;
        v553 = v552 << 3;
        local_428 = v553;
        local_470 = 0;
        v554 = 0;
        v555 = 0;
        v556 = 0;
        do {
            v557 = v551->f0x198_64 + v554;
            v558 = (void *)(v557 + 36);
            *(uint32_u *)v558 = v551->f0x130_32;
            v559 = (void *)(v557 + 40);
            *(uint32_u *)v559 = 0;
            v560 = (void *)(v557 + 44);
            *(uint32_u *)v560 = v551->f0xe8_32;
            v561 = (void *)(v557 + 48);
            *(uint32_u *)v561 = 0;
            v562 = (void *)(v557 + 64);
            *(uint32_u *)v562 = 0;
            v563 = (void *)(v557 + 68);
            if (*(uint32_u *)v563 != (uint32_t)v552) {
                *(uint32_u *)v563 = v552;
                v564 = (void *)(v557 + 56);
                v565 = *(uint64_u *)v564;
                if (v565 != 0 || (int32_t)v552 >= 1) {
                    *(uint64_u *)v564 = sub_140324c10(v565, (uint32_t)(v552 << 3), 8) /* likely */;
                    v552 = *(uint32_u *)local_4b4;
                }
            }
            v566 = *(int32_u *)v562;
            v567 = v566 + v552;
            *(uint32_u *)v562 = v567;
            v568 = *(uint32_u *)v563;
            if ((int32_t)v567 > v568) {
                v569 = sub_1402d7bd0(v567, (uint32_t)v568, 8);
                *(uint32_u *)v563 = v569;
                v570 = (void *)(v557 + 56);
                v571 = *(uint64_u *)v570;
                if (v571 != 0 || (int32_t)v569 >= 1) {
                    *(uint64_u *)v570 = sub_140324c10(v571, (uint32_t)(v569 << 3), 8) /* likely */;
                }
            }
            v572 = (void *)(v557 + 56);
            memset(*(uint64_u *)v572 + (v566 << 3), 0, v553) /* likely */;
            v573 = *(uint32_u *)local_4b4;
            if (v573 >= 1) {
                v574 = (struct s_140930510_44 *)local_440;
                v575 = (void *)(local_468 + 64 + (int64_t)v555 * 96);
                v576 = 0;
                v577 = (uint32_t)v573;
                v578 = 0;
                do {
                    v579 = *(ptr_u *)v572;
                    if (*(uint32_u *)v575 == 0) goto continue_b463;
                    AK__TempAlloc__DumpTempAllocsToFile();
                    v580 = v576 + (uint64_t)v579;
                    *(uint32_u *)v580 = v574->f0x130_32;
                    *(uint32_u *)(v580 + 4) = *(int32_u *)v575 / 3;
                    v581 = v574->f0x130_32;
                    v582 = *(uint32_u *)v575 + v581;
                    v574->f0x130_32 = v582;
                    v583 = v574->f0x134_32;
                    if (v582 > v583) {
                        v584 = sub_1402d7bd0((uint32_t)v582, (uint32_t)v583, 2);
                        v574->f0x134_32 = v584;
                        v585 = v574->f0x128_64;
                        if (v585 != 0 || (int32_t)v584 >= 1) {
                            v574->f0x128_64 = sub_140324c10(v585, (uint32_t)(v584 << 1), 8) /* likely */;
                        }
                    }
                    v586 = (void *)(v574->f0x128_64 + ((int64_t)v581 << 1));
                    v587 = *(ptr_u *)(v575 - 8);
                    *(uint32_u *)v559 = *(uint32_u *)v559 + *(int32_u *)v575 / 3;
                    v588 = *(uint16_u *)v587;
                    *(uint32_u *)v560 = *(uint32_u *)v560 <= v588 ? *(uint32_u *)v560 : v588;
                    v589 = *(uint16_u *)v587;
                    *(uint32_u *)v561 = *(uint32_u *)v561 >= v589 ? *(uint32_u *)v561 : v589;
                    if (*(int32_u *)v575 >= 1) {
                        v590 = 0;
                        do {
                            v591 = *(uint32_u *)v560;
                            v592 = *(uint16_u *)v587;
                            *(uint32_u *)v560 = v592 <= v591 ? v592 : v591;
                            v593 = *(uint32_u *)v561;
                            v594 = *(uint16_u *)v587;
                            *(uint32_u *)v561 = v594 >= v593 ? v594 : v593;
                            *(uint16_u *)v586 = *(uint16_u *)v587;
                            v595 = v590 + 1;
                            v587 = v587 + 2;
                            v586 = v586 + 2;
                            v590 = v595;
                        } while (v590 < *(int32_u *)v575);
                    }
                    v578 = 1;
                continue_b463:
                    v575 = v575 + 96;
                    v576 = v576 + 8;
                    v577 = v577 - 1;
                } while (v577 != 0);
                v556 = *(uint32_u *)local_488;
                v555 = local_470;
                v551 = (struct s_140930510_43 *)local_440;
                if (v578 != 0) goto continue_b469;
            }
            *(uint64_u *)v558 = 0;
            *(uint64_u *)v560 = 0;
        continue_b469:
            v596 = v556 + 1;
            *(uint32_u *)local_488 = v596;
            v597 = *(uint32_u *)local_4b4;
            v598 = v555 + v597;
            local_470 = v598;
            v554 = v554 + 80;
            v552 = v597;
            v553 = local_428;
            v555 = v598;
            v556 = v596;
        } while (v556 < (int32_t)v551->f0x1a0_32);
    }
    local_420 = 0;
    *(uint64_u *)local_418 = 0;
    if ((void *)&local_420 != &v551->f0x128_64) {
        v599 = v551->f0x130_32;
        *(uint32_u *)local_418 = 0;
        if (v599 >= 1) {
            *(uint32_u *)&local_418[4] = v599;
            v600 = sub_140324c10(0, (uint32_t)(v599 << 1), 8) /* likely */;
            local_420 = v600;
            memcpy(v600, v551->f0x128_64, (int64_t)(int32_t)v551->f0x130_32 << 1) /* likely */;
            *(uint32_u *)local_418 = v551->f0x130_32;
        }
    }
    local_208 = (uint64_t)&g_141ce8f38;
    local_200 = (uint64_t)&local_420;
    local_1f8 = (uint64_t)&local_450;
    local_1f0 = (uint64_t)&local_3e0;
    local_428 = (uint64_t)&local_1e8;
    local_1e8 = 0;
    local_1e0 = 0;
    sub_1402d2a20(local_1d8, 0, 0);
    local_1b8 = 0;
    local_1a8 = 0;
    local_1a0 = 0;
    v601 = (struct s_140930510_45 *)local_1f0;
    v602 = *(uint32_u *)(local_200 + 8);
    v601->f0x8_32 = 0;
    if (v601->f0xc_32 != (uint32_t)v602) {
        v601->f0xc_32 = v602;
        v603 = v601->f0x0_64;
        if (v603 != 0 || v602 >= 1) {
            v601->f0x0_64 = sub_140324c10(v603, (uint32_t)(v602 << 4), 8) /* likely */;
        }
    }
    local_208 = (uint64_t)&g_141ce8f48;
    sub_140937c00(&local_208);
    local_208 = (uint64_t)&g_141ce8f38;
    local_1a0 = 0;
    v604 = local_1a8;
    if (v604 != 0) {
        sub_140324820(v604) /* likely */;
        local_1a8 = 0;
    }
    sub_1402d3ad0(&local_1e8);
    *(uint64_u *)local_418 = 0;
    v605 = local_420;
    if (v605 != 0) {
        sub_140324820(v605) /* likely */;
    }
    v606 = *(uint32_u *)local_3d8;
    v607 = v606 << 1;
    v551->f0x188_32 = 0;
    if (v551->f0x18c_32 == (uint32_t)v607) {
        v608 = v606;
    } else {
        v551->f0x18c_32 = v607;
        v609 = v551->f0x180_64;
        if (v609 != 0 || v607 >= 1) {
            v551->f0x180_64 = sub_140324c10(v609, v606 << 2, 8) /* likely */;
            v608 = *(uint32_u *)local_3d8;
        } else {
            v608 = v606;
        }
    }
    if (v608 >= 1) {
        v610 = 0;
        v611 = 0;
        do {
            v612 = v610 + local_3e0;
            v613 = *(uint16_u *)v612;
            v614 = v551->f0x188_32;
            v615 = v614 + 1;
            v551->f0x188_32 = v615;
            v616 = v551->f0x18c_32;
            if (v615 > v616) {
                v617 = sub_1402d7bd0((uint32_t)v615, (uint32_t)v616, 2);
                v551->f0x18c_32 = v617;
                v618 = v551->f0x180_64;
                if (v618 != 0 || (int32_t)v617 >= 1) {
                    v551->f0x180_64 = sub_140324c10(v618, (uint32_t)(v617 << 1), 8) /* likely */;
                }
            }
            *(uint16_u *)(v551->f0x180_64 + ((int64_t)v614 << 1)) = v613;
            v619 = *(uint16_u *)(v612 + 4);
            v620 = v551->f0x188_32;
            v621 = v620 + 1;
            v551->f0x188_32 = v621;
            v622 = v551->f0x18c_32;
            if (v621 <= v622) goto continue_b495;
            v623 = sub_1402d7bd0((uint32_t)v621, (uint32_t)v622, 2);
            v551->f0x18c_32 = v623;
            v624 = v551->f0x180_64;
            if (v624 != 0 || (int32_t)v623 >= 1) {
                v551->f0x180_64 = sub_140324c10(v624, (uint32_t)(v623 << 1), 8) /* likely */;
            }
        continue_b495:
            *(uint16_u *)(v551->f0x180_64 + ((int64_t)v620 << 1)) = v619;
            v625 = v611 + 1;
            v610 = v610 + 16;
            v611 = v625;
        } while (v611 < *(int32_u *)local_3d8);
    }
    sub_1403488b0((void *)v551 + 424);
    local_210 = 0;
    v626 = local_218;
    if (v626 != 0) {
        sub_140324820(v626) /* likely */;
        local_218 = 0;
    }
    sub_1402d3ad0(&local_258);
    v627 = local_498;
    if (v627 != 0) {
        sub_140324820(v627) /* likely */;
    }
    v628 = *(uint64_u *)local_4a0;
    if (v628 != 0) {
        sub_140324820(v628) /* likely */;
    }
    local_2a0 = 0;
    v629 = local_2a8;
    if (v629 != 0) {
        sub_140324820(v629) /* likely */;
        local_2a8 = 0;
    }
    sub_1402d3ad0(&local_2e8);
    v630 = local_438;
    if (v630 >= 1) {
        v631 = (void *)local_468;
        v632 = v630;
        do {
            VCALL(v631, 0)(v631, 0) /* likely */;
            v631 = v631 + 96;
            v632 = v632 - 1;
        } while (v632 != 0);
    }
    v633 = local_468;
    if (v633 != 0) {
        sub_140324820(v633) /* likely */;
    }
    v634 = local_3d0;
    if (v634 != 0) {
        sub_140324820(v634) /* likely */;
    }
    v635 = local_3c8;
    if (v635 != 0) {
        sub_140324820(v635) /* likely */;
    }
    v636 = local_3f0;
    if (v636 != 0) {
        sub_140324820(v636) /* likely */;
    }
    *(uint64_u *)local_3d8 = 0;
    v637 = local_3e0;
    if (v637 != 0) {
        sub_140324820(v637) /* likely */;
        local_3e0 = 0;
    }
    *(uint64_u *)local_448 = 0;
    v638 = local_450;
    if (v638 != 0) {
        sub_140324820(v638) /* likely */;
    }
    return;
}
