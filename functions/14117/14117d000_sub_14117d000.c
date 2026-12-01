/* sub_14117d000 @ 0x14117d000
 * source (likely, from 25 reporter calls): v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, v:\devel\projects\oodle2\core\rrarenaallocator.h:410-444
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::rrScopeArenaAlloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:410, in 15 functions), oo2::rrScopeArenaAlloc::Alloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:444, in 4 functions), oo2::vector_storage_a<unsigned char>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, in 2 functions), oo2::vector_storage_a<struct oo2::indexed_interval>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63), oo2::vector_storage_a<struct oo2::entropyset>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63, in 2 functions), oo2::vector_storage_a<struct oo2::entropyset_codelens_U16_256>::needmakefit (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63), oo2::vector_storage_a<unsigned… (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63), … (v:\devel\projects\oodle2\core\templates/rrvector_a.h:63)
 * 11113 bytes, 505 blocks, 2742 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419faaa0, unwind sub_1419faac0, unwind sub_1419faae0, unwind sub_1419fab00, unwind sub_1419fab20, unwind sub_1419fab40, unwind sub_1419fab60, unwind sub_1419faba0 (+6)
 * calls:
 *   0x14117d199 sub_1411236e0
 *   0x14117d1b2 (indirect)
 *   0x14117d1c8 sub_141124330
 *   0x14117d1f3 sub_141123040
 *   0x14117d278 sub_1411236e0
 *   0x14117d292 (indirect)
 *   0x14117d2a8 sub_141124330
 *   0x14117d2d0 sub_141123040
 *   0x14117d426 sub_1411236e0
 *   0x14117d454 (indirect)
 *   0x14117d464 (indirect)
 *   0x14117d479 sub_141124330
 *   0x14117d4a4 sub_141123040
 *   0x14117d5ed sub_141123040
 *   0x14117d613 memset (import)
 *   0x14117d64f sub_14116b200
 *   0x14117d7e0 sub_141123040
 *   0x14117d874 sub_141123040
 *   0x14117d8a4 sub_141195da0
 *   0x14117d8d5 sub_1411236e0
 *   0x14117d8f0 (indirect)
 *   0x14117d908 sub_141124330
 *   0x14117d930 sub_141123040
 *   0x14117d9a3 sub_141195ea0
 *   0x14117da70 sub_141195d90
 *   0x14117daf1 sub_141123040
 *   0x14117db13 memset (import)
 *   0x14117dbd7 sub_141123040
 *   0x14117dbfa memset (import)
 *   0x14117dc30 sub_141195da0
 *   0x14117dd42 sub_14116b2b0
 *   0x14117de71 (indirect)
 *   0x14117de85 (indirect)
 *   0x14117df34 (indirect)
 *   0x14117dff1 (indirect)
 *   0x14117e094 (indirect)
 *   0x14117e0c6 sub_141195e80
 *   0x14117e0e7 sub_141196000
 *   0x14117e120 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14117e165 sub_1411236e0
 *   0x14117e180 (indirect)
 *   0x14117e191 sub_141124330
 *   0x14117e1c0 sub_141123040
 *   0x14117e2a3 sub_1411236e0
 *   0x14117e2c1 (indirect)
 *   0x14117e2d7 sub_141124330
 *   0x14117e302 sub_141123040
 *   0x14117e379 sub_1411236e0
 *   0x14117e397 (indirect)
 *   0x14117e3ad sub_141124330
 *   0x14117e3d8 sub_141123040
 *   0x14117e443 sub_141123040
 *   0x14117e4a0 sub_141195da0
 *   0x14117e4b7 sub_141195d90
 *   0x14117e5b4 sub_141123040
 *   0x14117e5d6 memset (import)
 *   0x14117e66e sub_141123040
 *   0x14117e737 sub_141123040
 *   0x14117e764 memset (import)
 *   0x14117e7ec sub_141123040
 *   0x14117e835 sub_141123040
 *   0x14117e942 sub_1411956a0
 *   0x14117e949 sub_141187ac0
 *   0x14117e9cf sub_141123040
 *   0x14117ea85 sub_141123040
 *   0x14117eb80 sub_141196920
 *   0x14117eba8 sub_1411968a0
 *   0x14117ed40 (indirect)
 *   0x14117edf1 (indirect)
 *   0x14117ee06 sub_141124180
 *   0x14117ee23 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x14117eef4 (indirect)
 *   0x14117efc2 (indirect)
 *   0x14117eff3 sub_141123460
 *   0x14117f091 sub_141178fc0
 *   0x14117f108 sub_141123260
 *   0x14117f12f (indirect)
 *   0x14117f131 sub_141123240
 *   0x14117f167 sub_1411234e0
 *   0x14117f227 sub_1411797e0
 *   0x14117f2c3 sub_14116e480
 *   0x14117f3e6 sub_141123040
 *   0x14117f442 sub_141123040
 *   0x14117f4a0 sub_141123040
 *   0x14117f510 sub_141123040
 *   0x14117f554 sub_141123040
 *   0x14117f62a sub_14116e480
 *   0x14117f6a5 sub_14116e480
 *   0x14117f732 sub_14116e480
 *   0x14117fa14 memmove (import)
 *   0x14117fa48 (indirect)
 *   0x14117fa89 sub_141123260
 *   0x14117fab0 (indirect)
 *   0x14117fab2 sub_141123240
 *   0x14117fac9 sub_141124180
 *   0x14117fae5 memcpy (import)
 *   0x14117fb01 sub_141124180
 *   0x14117fb1a sub_141124180
 *   0x14117fb36 __security_check_cookie
 * structure: 282 ifs, 0 switches, 50 loops, 13 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x141f475b8 "m_ptr != NULL"
 *   0x141f475c8 "oo2::rrScopeArenaAlloc::rrScopeArenaAlloc"
 *   0x141f475f8 "v:\\devel\\projects\\oodle2\\core\\rrarenaallocator.h"
 *   0x141f47e08 "newsize <= m_capacity"
 *   0x141f47e48 "v:\\devel\\projects\\oodle2\\core\\templates/rrvector_a.h"
 *   0x141f48860 "oo2::rrScopeArenaAlloc::Alloc"
 *   0x141f4c230 "v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp"
 *   0x141f4c538 "OODLE ERROR : WARNING: Too many indices for decoder scratch!..."
 *   0x141f4c578 "OODLE ERROR : not enough comp space"
 *   0x141f4c5a0 "oo2::vector_storage_a<unsigned char>::needmakefit"
 *   0x141f4c5e0 "oo2::vector_storage_a<struct oo2::indexed_interval>::needmak..."
 *   0x141f4c628 "oo2::vector_storage_a<struct oo2::entropyset>::needmakefit"
 *   0x141f4c670 "oo2::vector_storage_a<struct oo2::entropyset_codelens_U16_25..."
 *   0x141f4c6c0 "oo2::vector_storage_a<unsigned short>::needmakefit"
 *   0x141f4c6f8 "oo2::vector_storage_a<unsigned __int64>::needmakefit"
 * globals:
 *   0x141f4a4fc g_141f4a4fc addr
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 *   0x142398538 g_142398538 read 8
 *   0x142519e70 g_142519e70 read 1
 * interface:
 *   signature: i64@rax sub_14117d000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411236e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14117d000_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_32) == 40, "");

struct s_14117d000_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_33) == 16, "");

struct s_14117d000_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1024];
    uint32_t f0x400_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_34) == 1028, "");

struct s_14117d000_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_35) == 40, "");

struct s_14117d000_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_36) == 40, "");

struct s_14117d000_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_37) == 16, "");

struct s_14117d000_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_38) == 16, "");

struct s_14117d000_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_39) == 40, "");

struct s_14117d000_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_40) == 16, "");

struct s_14117d000_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_41) == 16, "");

struct s_14117d000_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_42) == 12, "");

struct s_14117d000_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_43) == 12, "");

struct s_14117d000_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_44) == 40, "");

struct s_1411968a0_2; /* likely: accessed elsewhere (types.h) */

struct s_14117d000_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_45) == 16, "");

struct s_14117d000_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_46) == 16, "");

struct s_14117d000_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_47) == 40, "");

struct s_14117d000_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_48) == 16, "");

struct s_14117d000_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_49) == 16, "");

struct s_14117d000_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14117d000_50) == 64, "");

// 0x14117d000 sub_14117d000 (11113 bytes)
// likely: the result (heuristic)
uint64_t sub_14117d000(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    struct s_1411236e0_0 *v1;
    int32_t v2, v3, v4, v8, v10, v11, v12, v13, v27, v30, v44, v54, v55, v56, v57, v64, v67, v77, v78,
        v83, v93, v96, v98, v103, v106, v107, v108, v110, v111, v133, v137, v169, v171, v180, v184, v198,
        v204, v210, v216, v217, v250, v251, v263, v293, v318, v319, v320, v324, v338, v347, v350, v351,
        v354, v362, v371, v375, v378, v400, v403, v411, v412;
    int64_t v5, v6, v7, v9, v45, v174, v182, v222, v230, v244, v245, v261, v271, v312, v315, v327, v344,
        v353, v379, v380, v382, v385, v389, v398, v419, v428, v431;
    uint64_t v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v28, v29, v31, v32, v33, v34, v36, v37,
        v38, v39, v40, v42, v46, v47, v48, v49, v58, v59, v60, v62, v65, v68, v80, v81, v84, v86, v87,
        v89, v90, v91, v94, v97, v99, v101, v102, v105, v114, v115, v119, v121, v122, v123, v124, v128,
        v130, v131, v134, v140, v141, v142, v143, v144, v148, v149, v150, v155, v156, v162, v163, v164,
        v170, v173, v175, v177, v179, v181, v183, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v197, v199, v202, v206, v209, v211, v214, v215, v219, v220, v223, v225, v226, v227, v228, v229,
        v232, v236, v237, v238, v241, v247, v253, v254, v258, v265, v267, v268, v269, v273, v277, v279,
        v281, v284, v286, v288, v291, v294, v296, v297, v298, v303, v304, v305, v306, v307, v316, v322,
        v323, v325, v326, v331, v332, v334, v341, v342, v345, v346, v348, v349, v352, v355, v358, v359,
        v360, v361, v363, v364, v365, v366, v368, v372, v373, v381, v383, v386, v391, v392, v394, v395,
        v396, v397, v399, v404, v405, v406, v408, v409, v413, v415, v416, v420, v422, v424, v427, v429,
        v433, v434, v436, v439, v440, v441, v444, v445, v446, v447, v452, v453, v454, v455, v456;
    bool v15, v63, v66, v109, v176, v233, v249, v313, v370, v402, v418, v426;
    struct s_14117d000_32 *v25;
    uint32_t v26, v43, v50, v51, v52, v53, v70, v74, v76, v186, v234, v242, v246, v252, v255, v256, v259,
        v260, v266, v274, v276, v283, v292, v314, v317, v328, v329, v330, v343, v369, v384, v393, v401,
        v407, v410, v417, v425, v443;
    struct s_14117d000_33 *v35;
    void *v41, *v61, *v69, *v71, *v72, *v73, *v75, *v82, *v88, *v92, *v95, *v100, *v104, *v112, *v113,
        *v116, *v117, *v118, *v120, *v125, *v126, *v127, *v129, *v132, *v135, *v136, *v146, *v147, *v152,
        *v153, *v157, *v159, *v160, *v161, *v166, *v167, *v168, *v178, *v196, *v200, *v201, *v203, *v205,
        *v207, *v208, *v212, *v213, *v218, *v221, *v224, *v231, *v235, *v239, *v240, *v257, *v264, *v275,
        *v280, *v287, *v300, *v301, *v302, *v309, *v310, *v311, *v321, *v333, *v335, *v336, *v340, *v356,
        *v357, *v374, *v376, *v377, *v387, *v414, *v421, *v423, *v430, *v432, *v437, *v438, *v449, *v450,
        *v451, *v458, *v459, *v460;
    struct s_14117d000_34 *v79;
    struct s_1411236e0_0 *v85;
    struct s_14117d000_35 *v138;
    struct s_14117d000_36 *v139;
    struct s_14117d000_37 *v145;
    struct s_14117d000_38 *v151;
    struct s_14117d000_39 *v154;
    struct s_14117d000_40 *v158;
    struct s_14117d000_41 *v165;
    struct s_1411236e0_0 *v172;
    float v185, v337, v339, v390, v435;
    uint16_t v243, v248;
    uint8_t v262, v270, v272, v282, v367, v388;
    struct s_14117d000_42 *v278, *v285, *v289;
    struct s_14117d000_43 *v290;
    struct s_14117d000_47 *v295;
    struct s_14117d000_48 *v299;
    struct s_14117d000_49 *v308;
    struct s_14117d000_44 *v442;
    struct s_14117d000_45 *v448;
    struct s_14117d000_46 *v457;
    uint64_t local_728;
    uint8_t local_6e8;
    uint32_t local_6e4;
    uint32_t local_6e0;
    uint64_t local_6d8;
    uint64_t local_6d0;
    uint8_t local_6c8[8];
    uint64_t local_6c0;
    uint64_t local_6b8;
    uint8_t local_6b0[8];
    uint64_t local_6a8;
    uint32_t local_6a0;
    uint8_t local_698[8];
    uint64_t local_690;
    uint64_t local_688;
    uint64_t local_680;
    uint64_t local_678;
    uint64_t local_670;
    uint8_t local_668[8];
    uint64_t local_660;
    uint8_t local_658[8];
    uint8_t local_650[8];
    uint64_t local_648;
    uint64_t local_640;
    uint64_t local_638;
    uint64_t local_630;
    uint64_t local_628;
    uint64_t local_620;
    uint64_t local_618;
    uint64_t local_610;
    uint64_t local_608;
    uint64_t local_600;
    uint64_t local_5f8;
    uint64_t local_5f0;
    uint64_t local_5e8;
    uint64_t local_5e0;
    uint64_t local_5d8;
    uint64_t local_5d0;
    uint64_t local_5c8;
    uint8_t local_5c0[16];
    uint64_t local_5b0;
    uint64_t local_5a8;
    uint64_t local_5a0;
    uint64_t local_598;
    uint64_t local_590;
    uint64_t local_588;
    uint64_t local_580;
    uint64_t local_578;
    uint64_t local_570;
    uint64_t local_568;
    uint64_t local_560;
    uint64_t local_558;
    uint64_t local_550;
    uint64_t local_548;
    uint64_t local_540;
    uint64_t local_538;
    uint64_t local_530;
    uint64_t local_528;
    uint64_t local_520;
    uint64_t local_518;
    uint64_t local_510;
    uint8_t local_508[256];
    uint8_t local_408[16];
    uint8_t local_3f8[368];
    uint8_t local_288[512];

    local_510 = 0xfffffffffffffffe;
    local_590 = (uint64_t)a4;
    local_598 = a3;
    local_550 = a2;
    local_548 = (uint64_t)a1;
    local_608 = a8;
    local_5a0 = a9;
    v1 = (struct s_1411236e0_0 *)a10;
    local_690 = (uint64_t)v1;
    v2 = (uint32_t)1 << ((uint8_t)a11 & 0x1f);
    v3 = v2 < 32 ? v2 : 32;
    v4 = a11 == 9 ? 62 : (v3 > 8 ? v3 : 8);
    local_6a0 = v4;
    v5 = a5;
    if (v5 < 1) {
        return 0xffffffffffffffff;
    }
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(uint64_u *)a4;
        v7 = v7 + v9;
        v6 = v6 > v9 ? v6 : v9;
        v10 = v8 + 1;
        a4 = a4 + 8;
        v8 = v10;
    } while (v8 < v5);
    local_5a8 = v7;
    local_648 = v6;
    if (v7 < 96) {
        return 0xffffffffffffffff;
    }
    if (v6 < 32) {
        return 0xffffffffffffffff;
    }
    v11 = v4 << 1;
    v12 = v7 / 100;
    v13 = v12 > 64 ? v12 : 64;
    *(uint32_u *)local_658 = v13;
    local_5e0 = 0;
    local_5d8 = 0;
    local_5d0 = 0;
    v14 = (int64_t)(v11 + 1) << 9;
    local_528 = (uint64_t)v1;
    local_518 = v14;
    v15 = v1 == NULL;
    if (v15) {
        v16 = ((fn_t)*(uint64_u *)&g_142398520)(v14, 16, (uint32_t)v4) /* likely */;
        if (v16 == 0) {
            sub_141124330(v14);
        }
        local_520 = v16;
    } else {
        v16 = sub_1411236e0(v1, v14, 0);
        local_520 = v16;
    }
    if (v16 == 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    v17 = (v16 + 15) & 0xfffffffffffffff0;
    local_6a8 = v17;
    local_5e0 = v17;
    v18 = (v16 + v14 - v17) >> 9;
    local_5c8 = v18;
    local_5d8 = v18;
    local_6c0 = 0;
    local_6b8 = 0;
    *(uint64_u *)local_6b0 = 0;
    *(uint128_u *)local_5c0 = 0;
    local_610 = 0;
    local_5b0 = 0;
    local_680 = 0;
    local_678 = 0;
    local_670 = 0;
    v19 = (int64_t)v11 * 1032;
    local_5e8 = v19;
    local_640 = (uint64_t)v1;
    local_630 = v19;
    if (v15) {
        v20 = ((fn_t)*(uint64_u *)&g_142398520)(v19, 16) /* likely */;
        local_660 = v20;
        if (v20 == 0) {
            sub_141124330(v19);
        }
        local_638 = v20;
    } else {
        v20 = sub_1411236e0(v1, v19, 0);
        local_660 = v20;
        local_638 = v20;
    }
    if (v20 == 0) {
        if ((uint32_t)sub_141123040() != 0) {
            __trap("bp");
        }
    }
    v21 = (v20 + 15) & 0xfffffffffffffff0;
    *(uint64_u *)local_698 = v21;
    local_680 = v21;
    v22 = v20 + v19 - v21;
    v23 = v22 / 1032;
    local_688 = v23;
    local_678 = v23;
    local_6e4 = 0;
    *(uint32_u *)local_6c8 = 0;
    local_588 = 0xffffffffffffffff;
    v24 = *(uint64_u *)&local_5c0[8];
    *(uint64_u *)local_668 = v24;
    v25 = *(ptr_u *)local_5c0;
    local_600 = (uint64_t)v25;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = mulhi_u64(v22, 0xfe03f80fe03f80ff);
    v30 = v13;
    for (;;) {
        if (v26 == 1) {
            v31 = (int64_t)v27 * 1032;
            if (v24 != 0) {
                if (v25 == NULL) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v24, v29) /* likely */;
                    *(uint64_u *)&local_5c0[8] = 0;
                } else {
                    v32 = (v28 + 15) & 0xfffffffffffffff0;
                    v33 = v25->f0x20_64;
                    if (v33 == 0) {
                        v34 = v25->f0x8_64;
                        if (v24 + v32 != v34) {
                            ((fn_t)*(uint64_u *)&g_142398528)(v24, v34) /* likely */;
                            *(uint64_u *)&local_5c0[8] = 0;
                        } else {
                            v25->f0x8_64 = v34 - v32;
                            *(uint64_u *)&local_5c0[8] = 0;
                        }
                    } else if (v24 < v33) {
                        ((fn_t)*(uint64_u *)&g_142398528)(v24, v29) /* likely */;
                        *(uint64_u *)&local_5c0[8] = 0;
                    } else if (v24 >= v25->f0x18_64 + v25->f0x0_64) {
                        ((fn_t)*(uint64_u *)&g_142398528)(v24, v29) /* likely */;
                        *(uint64_u *)&local_5c0[8] = 0;
                    } else {
                        v35 = (struct s_14117d000_33 *)(v32 + v24);
                        v35->f0x8_64 = 1;
                        v36 = v25->f0x8_64;
                        if ((uint64_t)v35 + 16 == v36) {
                            v37 = v25->f0x20_64;
                            if (v36 != v37) {
                                while (v35->f0x8_64 == 1) {
                                    v25->f0x8_64 = v25->f0x8_64 + (0xfffffffffffffff0 - v35->f0x0_64);
                                    v38 = v25->f0x8_64;
                                    if (v38 == v37) break;
                                    v35 = (struct s_14117d000_33 *)(v38 - 16);
                                }
                            }
                        }
                        v27 = local_6e4;
                        *(uint64_u *)&local_5c0[8] = 0;
                    }
                }
            }
            local_600 = (uint64_t)v1;
            *(ptr_u *)local_5c0 = v1;
            local_610 = v31;
            local_5b0 = v31;
            if (v1 == NULL) {
                v39 = ((fn_t)*(uint64_u *)&g_142398520)(v31, 16) /* likely */;
                *(uint64_u *)local_668 = v39;
                if (v39 == 0) {
                    sub_141124330(v31);
                }
                *(uint64_u *)&local_5c0[8] = v39;
            } else {
                v39 = sub_1411236e0(v1, v31, 0);
                *(uint64_u *)local_668 = v39;
                *(uint64_u *)&local_5c0[8] = v39;
            }
            if (v39 == 0) {
                if ((uint32_t)sub_141123040() != 0) {
                    __trap("bp");
                }
            }
            v40 = (v39 + 15) & 0xfffffffffffffff0;
            local_6c0 = v40;
            v29 = (v39 + v31 - v40) / 1032;
            local_6b8 = v29;
            v26 = *(uint32_u *)local_6c8;
        }
        local_6e0 = 0;
        v41 = (void *)local_598;
        local_6d8 = (uint64_t)v41;
        v42 = local_590 - (uint64_t)v41;
        local_5f0 = v42;
        v43 = 0xf309cc5e;
        v44 = 0;
        v45 = a5;
        do {
            v46 = *(uint64_u *)(v41 + v42);
            if ((int64_t)v46 < 16) goto continue_b76;
            v47 = *(uint64_u *)v41;
            local_6d0 = v47;
            v48 = v46 + v47;
            v49 = v30;
            local_5f8 = v49;
            v50 = v30 >> 31;
            v51 = (int32_t)(v30 - v50) >> 1;
            *(uint32_u *)local_650 = v51;
            v52 = v51;
            v29 = v50;
            for (;;) {
                v53 = v43 * 0x10dcd + 0x3039;
                v54 = (uint32_t)((v43 * v49) >> 32) + v52;
                v55 = (uint32_t)v48 - (uint32_t)v47;
                v56 = v54 < v55 ? v54 : v55;
                if (v56 < 16) break;
                v43 = v53 * 0x10dcd + 0x3039;
                v57 = v56 < 64 ? (uint32_t)v56 : (uint32_t)((((v56 < 256 ? v56 : 256) - 64) * (uint64_t)v53) >> 32) + 64;
                if (v26 != 0) {
                    v58 = *(uint64_u *)local_6b0;
                    if (v58 + 1 > local_6b8) {
                        if ((uint32_t)sub_141123040() != 0) {
                            __trap("bp");
                        }
                        v58 = *(uint64_u *)local_6b0;
                    }
                    v59 = v58 * 1032 + local_6c0;
                    if (v59 != 0) {
                        memset(v59, 0, 1032) /* likely */;
                        v58 = *(uint64_u *)local_6b0;
                    }
                    v60 = v58 + 1;
                    *(uint64_u *)local_6b0 = v60;
                    v61 = (void *)(local_6c0 - 1032 + v60 * 1032);
                    sub_14116b200(v47, (int64_t)v57, v61, 256, 0) /* likely */;
                    *(uint32_u *)(v61 + 1024) = v57;
                    v62 = local_6d0;
                    v63 = v47 <= v62;
                    if (v63) {
                        v64 = 0xffffffff;
                    } else {
                        v64 = *(uint32_u *)(v61 + ((uint64_t)*(uint8_t *)(v47 - 1) << 2)) - *(uint32_u *)(v61 + ((uint64_t)*(uint8_t *)(v57 + v47 - 1) << 2));
                    }
                    v65 = v57 + v47;
                    v66 = v65 >= v48;
                    if (v66) {
                        v67 = 0xffffffff;
                    } else {
                        v67 = *(uint32_u *)(v61 + ((uint64_t)*(uint8_t *)v65 << 2)) - *(uint32_u *)(v61 + ((uint64_t)*(uint8_t *)v47 << 2));
                    }
                    if (v64 <= v67) {
                        if (v66) {
                            v68 = v47;
                        } else {
                            v68 = v47;
                            do {
                                v69 = v61 + ((uint64_t)*(uint8_t *)v65 << 2);
                                v70 = *(uint32_u *)v69;
                                if ((int32_t)(v70 - *(uint32_u *)(v61 + ((uint64_t)*(uint8_t *)v68 << 2))) < 0) break;
                                *(uint32_u *)v69 = v70 + 1;
                                v71 = v61 + ((uint64_t)*(uint8_t *)v68 << 2);
                                *(uint32_u *)v71 = *(uint32_u *)v71 - 1;
                                v68 = v68 + 1;
                                v65 = v68 + v57;
                            } while (v65 < v48);
                        }
                    } else if (v63) {
                        v68 = v47;
                    } else {
                        v72 = (void *)(v65 - 1);
                        v68 = v47;
                        for (;;) {
                            v73 = v61 + ((uint64_t)*(uint8_t *)(v72 - v57) << 2);
                            v74 = *(uint32_u *)v73;
                            if ((int32_t)(v74 - *(uint32_u *)(v61 + ((uint64_t)*(uint8_t *)v72 << 2))) < 1) break;
                            *(uint32_u *)v73 = v74 + 1;
                            v75 = v61 + ((uint64_t)*(uint8_t *)v72 << 2);
                            *(uint32_u *)v75 = *(uint32_u *)v75 - 1;
                            v68 = v68 - 1;
                            if (v68 <= v62) break;
                            v72 = v72 - 1;
                        }
                    }
                    v29 = v47 > v68 ? v47 : v68;
                    v49 = local_5f8;
                    v52 = *(uint32_u *)local_650;
                    v47 = v29 + v56;
                    v26 = *(uint32_u *)local_6c8;
                    v27 = local_6e4;
                } else {
                    v76 = v27 + 1;
                    local_6e4 = v76;
                    v52 = *(uint32_u *)local_650;
                    v47 = v47 + v56;
                    v27 = v76;
                }
            }
            v44 = local_6e0;
            v41 = (void *)local_6d8;
            v45 = a5;
            v30 = *(uint32_u *)local_658;
            v43 = v53;
        continue_b76:
            v77 = v44 + 1;
            local_6e0 = v77;
            v41 = v41 + 8;
            local_6d8 = (uint64_t)v41;
            v42 = local_5f0;
            v44 = v77;
        } while (v44 < v45);
        v78 = v26 + 1;
        *(uint32_u *)local_6c8 = v78;
        v24 = *(uint64_u *)local_668;
        v28 = local_610;
        v1 = (struct s_1411236e0_0 *)local_690;
        if (v78 < 2) goto continue_14117d340;
        if (local_670 < 2 && local_688 == 0) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
        }
        local_670 = 1;
        v79 = *(ptr_u *)local_698;
        *(uint64_u *)v79 = 0xa0000000a;
        *(uint64_u *)((void *)v79 + 8) = 0xa0000000a;
        v80 = ((uint64_t)v79 + 16) & 0xfffffffffffffff0;
        do {
            *(uint64_u *)v80 = 0xa0000000a;
            *(uint64_u *)((void *)v80 + 8) = 0xa0000000a;
            v80 = v80 + 16;
        } while (v80 < (uint64_t)&v79->f0x400_32);
        v79->f0x400_32 = 2560;
        if (local_5d0 < 2) {
            if (local_5c8 == 0) {
                if ((uint32_t)sub_141123040() != 0) {
                    __trap("bp");
                }
            }
            v81 = v79->f0x400_32;
        } else {
            v81 = 2560;
        }
        local_5d0 = 1;
        v82 = (void *)local_6a8;
        sub_141195da0(v79, v81, v82);
        v83 = *(uint32_u *)local_6b0;
        v84 = (int64_t)(v83 * 3) << 2;
        *(uint64_u *)local_650 = v84;
        v85 = (struct s_1411236e0_0 *)local_690;
        local_628 = (uint64_t)v85;
        local_618 = v84;
        if (v85 == NULL) {
            v86 = ((fn_t)*(uint64_u *)&g_142398520)(v84, 16) /* likely */;
            local_6d8 = v86;
            if (v86 == 0) {
                sub_141124330(v84);
            }
            local_620 = v86;
        } else {
            v86 = sub_1411236e0(v85, v84, 0);
            local_6d8 = v86;
            local_620 = v86;
        }
        if (v86 == 0) {
            if ((uint32_t)sub_141123040() != 0) {
                __trap("bp");
            }
        }
        v87 = (int64_t)v83 << 2;
        v88 = (void *)(v86 + v87);
        local_6d0 = (uint64_t)v88;
        v89 = v87 + (uint64_t)v88;
        *(uint64_u *)local_658 = v89;
        v90 = *(uint64_u *)local_6b0;
        if ((int32_t)v90 < 1) {
            v91 = 1;
        } else {
            v92 = v88;
            v93 = 0;
            v94 = 0;
            do {
                *(uint32_u *)(v92 - v87) = 0x7fffffff;
                *(uint32_u *)v92 = 0;
                v95 = (void *)local_6c0;
                *(uint32_u *)(v92 + v87) = (uint32_t)sub_141195ea0(v95 + (int64_t)v93 * 1032, *(uint32_u *)(v95 + v94 + 1024));
                v96 = v93 + 1;
                v90 = *(uint64_u *)local_6b0;
                v92 = v92 + 4;
                v93 = v96;
                v94 = v94 + 1032;
            } while (v93 < (int32_t)v90);
            v91 = local_670;
            v82 = (void *)local_6a8;
            v89 = *(uint64_u *)local_658;
            v86 = local_6d8;
        }
        if (v90 != 0) {
            v97 = 0;
            while ((int32_t)v91 < (int32_t)(local_6a0 << 1)) {
                v98 = v97;
                if ((int32_t)v90 < 1) {
                    v99 = local_670;
                } else {
                    v100 = (void *)local_6d8;
                    local_5f8 = v89 - local_6d0;
                    local_5f0 = local_6d0 - (uint64_t)v100;
                    v101 = v97;
                    v102 = v97;
                    v103 = v98;
                    do {
                        *(uint64_u *)local_6c8 = v101;
                        v104 = (void *)local_6c0;
                        v105 = sub_141195d90(v104 + (int64_t)v98 * 1032, *(uint32_u *)(v104 + v97 + 1024), v82 + ((int64_t)(int32_t)(v91 - 1) << 9));
                        v89 = local_5f0 + (uint64_t)v100;
                        v106 = (uint32_t)v105 - *(uint32_u *)(v89 + local_5f8);
                        v107 = *(uint32_u *)v100;
                        if (v106 >= v107) {
                            v108 = v107;
                        } else {
                            *(uint32_u *)v100 = v106;
                            *(uint32_u *)v89 = (uint32_t)local_670 - 1;
                            v108 = *(uint32_u *)v100;
                        }
                        v109 = v108 <= v103;
                        v101 = v109 ? *(uint64_u *)local_6c8 : v102;
                        v110 = v109 ? v103 : v108;
                        v111 = v98 + 1;
                        v90 = *(uint64_u *)local_6b0;
                        v98 = v111;
                        v97 = v97 + 1032;
                        v100 = v100 + 4;
                        v102 = v102 + 1;
                        v103 = v110;
                    } while (v98 < (int32_t)v90);
                    v99 = local_670;
                    if (v110 >= 8193) {
                        v91 = v99 + 1;
                        if (v91 > local_688) {
                            if ((uint32_t)sub_141123040() != 0) {
                                __trap("bp");
                            }
                        }
                        v112 = *(ptr_u *)local_698;
                        v113 = v112 + v99 * 1032;
                        if (v113 != NULL) {
                            memset(v113, 0, 1032) /* likely */;
                        }
                        local_670 = v91;
                        v114 = v101 * 1032;
                        v115 = v91 * 1032;
                        v116 = v112 - 1032 + v115;
                        v117 = (void *)(local_6c0 + v114);
                        v118 = v116;
                        v119 = 8;
                        do {
                            *(uint128_u *)v118 = *(uint128_u *)v117;
                            *(uint128_u *)(v118 + 16) = *(uint128_u *)(v117 + 16);
                            *(uint128_u *)(v118 + 32) = *(uint128_u *)(v117 + 32);
                            *(uint128_u *)(v118 + 48) = *(uint128_u *)(v117 + 48);
                            *(uint128_u *)(v118 + 64) = *(uint128_u *)(v117 + 64);
                            *(uint128_u *)(v118 + 80) = *(uint128_u *)(v117 + 80);
                            *(uint128_u *)(v118 + 96) = *(uint128_u *)(v117 + 96);
                            v120 = v118 + 128;
                            *(uint128_u *)(v118 + 112) = *(uint128_u *)(v117 + 112);
                            v117 = v117 + 128;
                            v118 = v120;
                            v119 = v119 - 1;
                        } while (v119 != 0);
                        *(uint64_u *)v120 = *(uint64_u *)v117;
                        v121 = local_5d0;
                        v122 = v121 + 1;
                        if (v122 > local_5c8) {
                            if ((uint32_t)sub_141123040() != 0) {
                                __trap("bp");
                            }
                        }
                        v123 = (v121 << 9) + local_6a8;
                        if (v123 != 0) {
                            memset(v123, 0, 512) /* likely */;
                        }
                        local_5d0 = v122;
                        v82 = (void *)local_6a8;
                        sub_141195da0(v116, *(uint32_u *)(v112 + v115 - 8), v82 - 512 + (v122 << 9));
                        v124 = *(uint64_u *)local_6b0 - 1;
                        v125 = (void *)local_6c0;
                        v126 = v125 + v124 * 1032;
                        v127 = v125 + v114;
                        v128 = 8;
                        for (;;) {
                            *(uint128_u *)v127 = *(uint128_u *)v126;
                            *(uint128_u *)(v127 + 16) = *(uint128_u *)(v126 + 16);
                            *(uint128_u *)(v127 + 32) = *(uint128_u *)(v126 + 32);
                            *(uint128_u *)(v127 + 48) = *(uint128_u *)(v126 + 48);
                            *(uint128_u *)(v127 + 64) = *(uint128_u *)(v126 + 64);
                            *(uint128_u *)(v127 + 80) = *(uint128_u *)(v126 + 80);
                            *(uint128_u *)(v127 + 96) = *(uint128_u *)(v126 + 96);
                            v129 = v127 + 128;
                            *(uint128_u *)(v127 + 112) = *(uint128_u *)(v126 + 112);
                            v126 = v126 + 128;
                            v97 = v128 - 1;
                            if (v128 == 1) goto continue_14117dcb2;
                            v127 = v129;
                            v128 = v97;
                        }
                    }
                    v86 = local_6d8;
                }
                v88 = (void *)local_6d0;
                v91 = v99;
                break;
            continue_14117dcb2:
                *(uint64_u *)v129 = *(uint64_u *)v126;
                *(uint64_u *)local_6b0 = *(uint64_u *)local_6b0 - 1;
                v89 = *(uint64_u *)local_658;
                v130 = v124 << 2;
                v131 = v101 << 2;
                *(uint32_u *)(v89 + v131) = *(uint32_u *)(v89 + v130);
                v86 = local_6d8;
                *(uint32_u *)(v86 + v131) = *(uint32_u *)(v86 + v130);
                v88 = (void *)local_6d0;
                *(uint32_u *)(v88 + v131) = *(uint32_u *)(v88 + v130);
                v90 = *(uint64_u *)local_6b0;
                if (v90 == 0) break;
            }
        }
        if ((int32_t)v90 >= 1) {
            v132 = *(ptr_u *)local_698;
            v133 = 0;
            v134 = 0;
            do {
                v135 = v132 + (int64_t)*(int32_u *)v88 * 1032;
                sub_141187d20(v135, v135, (int64_t)v133 * 1032 + local_6c0);
                v136 = v135 + 1024;
                *(uint32_u *)v136 = *(uint32_u *)v136 + *(uint32_u *)(v134 + local_6c0 + 1024);
                v137 = v133 + 1;
                v88 = v88 + 4;
                v133 = v137;
                v134 = v134 + 1032;
            } while (v133 < *(int32_u *)local_6b0);
            v86 = local_6d8;
            v89 = __clobbered_rdx;
        }
        *(uint64_u *)local_6b0 = v91;
        local_6c0 = *(uint64_u *)local_698;
        local_6b8 = local_688;
        v138 = (struct s_14117d000_35 *)local_600;
        local_640 = (uint64_t)v138;
        v139 = (struct s_14117d000_36 *)local_690;
        *(ptr_u *)local_5c0 = v139;
        v140 = *(uint64_u *)local_668;
        local_638 = v140;
        *(uint64_u *)&local_5c0[8] = local_660;
        v141 = local_610;
        local_630 = v141;
        local_5b0 = local_5e8;
        local_670 = 0;
        local_680 = 0;
        local_678 = 0;
        if (v86 == 0) {
            v142 = *(uint64_u *)local_650;
        } else if (v139 == NULL) {
            ((fn_t)*(uint64_u *)&g_142398528)(v86, v89, v139) /* likely */;
            v89 = __clobbered_rdx;
            v142 = *(uint64_u *)local_650;
            local_620 = 0;
            v86 = 0;
        } else {
            v142 = *(uint64_u *)local_650;
            v143 = (v142 + 15) & 0xfffffffffffffff0;
            v144 = v139->f0x20_64;
            if (v144 == 0) {
                v89 = v139->f0x8_64;
                if (v143 + v86 == v89) {
                    v89 = v89 - v143;
                    v139->f0x8_64 = v89;
                    local_620 = 0;
                    v86 = 0;
                    goto L_b150;
                }
            } else if (v86 >= v144 && v86 < v139->f0x18_64 + v139->f0x0_64) {
                v145 = (struct s_14117d000_37 *)(v143 + v86);
                v145->f0x8_64 = 1;
                v146 = (void *)v139->f0x8_64;
                if ((uint64_t)v145 + 16 != (uint64_t)v146) {
                    local_620 = 0;
                    v86 = 0;
                    goto L_b150;
                }
                v89 = v139->f0x20_64;
                if ((uint64_t)v146 == v89) {
                    local_620 = 0;
                    v86 = 0;
                    goto L_b150;
                }
                while (v145->f0x8_64 == 1) {
                    v139->f0x8_64 = v139->f0x8_64 + (0xfffffffffffffff0 - v145->f0x0_64);
                    v147 = (void *)v139->f0x8_64;
                    if ((uint64_t)v147 == v89) {
                        local_620 = 0;
                        v86 = 0;
                        goto L_b150;
                    }
                    v145 = v147 - 16;
                }
                local_620 = 0;
                v86 = 0;
                goto L_b150;
            }
            ((fn_t)*(uint64_u *)&g_142398528)(v86, v89, v139) /* likely */;
            local_620 = 0;
            v89 = __clobbered_rdx;
            v86 = 0;
        }
    L_b150:
        if (v140 != 0) {
            if (v138 == NULL) {
                ((fn_t)*(uint64_u *)&g_142398528)(v140) /* likely */;
                v89 = __clobbered_rdx;
                local_638 = 0;
                v140 = 0;
            } else {
                v148 = (v141 + 15) & 0xfffffffffffffff0;
                v149 = v138->f0x20_64;
                if (v149 == 0) {
                    v150 = v138->f0x8_64;
                    if (v148 + v140 != v150) {
                        ((fn_t)*(uint64_u *)&g_142398528)(v140) /* likely */;
                        v89 = __clobbered_rdx;
                        local_638 = 0;
                        v140 = 0;
                    } else {
                        v89 = v150 - v148;
                        v138->f0x8_64 = v89;
                        local_638 = 0;
                        v140 = 0;
                    }
                } else if (v140 < v149) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v140) /* likely */;
                    v89 = __clobbered_rdx;
                    local_638 = 0;
                    v140 = 0;
                } else if (v140 >= v138->f0x18_64 + v138->f0x0_64) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v140) /* likely */;
                    v89 = __clobbered_rdx;
                    local_638 = 0;
                    v140 = 0;
                } else {
                    v151 = (struct s_14117d000_38 *)(v148 + v140);
                    v151->f0x8_64 = 1;
                    v152 = (void *)v138->f0x8_64;
                    if ((uint64_t)v151 + 16 != (uint64_t)v152) {
                        local_638 = 0;
                        v140 = 0;
                    } else {
                        v89 = v138->f0x20_64;
                        if ((uint64_t)v152 == v89) {
                            local_638 = 0;
                            v140 = 0;
                        } else {
                            do {
                                if (v151->f0x8_64 != 1) {
                                    local_638 = 0;
                                    v140 = 0;
                                    goto L_b164;
                                }
                                v138->f0x8_64 = v138->f0x8_64 + (0xfffffffffffffff0 - v151->f0x0_64);
                                v153 = (void *)v138->f0x8_64;
                                v151 = v153 - 16;
                            } while ((uint64_t)v153 != v89);
                            local_638 = 0;
                            v140 = 0;
                        }
                    }
                }
            }
        }
    L_b164:
        local_5d0 = 0;
        if (v86 != 0) {
            v154 = (struct s_14117d000_39 *)local_690;
            if (v154 == NULL) {
                ((fn_t)*(uint64_u *)&g_142398528)(v86, v89, v154) /* likely */;
                local_620 = 0;
                v86 = 0;
            } else {
                v155 = (v142 + 15) & 0xfffffffffffffff0;
                v156 = v154->f0x20_64;
                if (v156 == 0) {
                    v157 = (void *)v154->f0x8_64;
                    if (v155 + v86 != (uint64_t)v157) {
                        ((fn_t)*(uint64_u *)&g_142398528)(v86, v157, v154) /* likely */;
                        local_620 = 0;
                        v86 = 0;
                    } else {
                        v154->f0x8_64 = (uint64_t)v157 - v155;
                        local_620 = 0;
                        v86 = 0;
                    }
                } else if (v86 < v156) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v86, v89, v154) /* likely */;
                    local_620 = 0;
                    v86 = 0;
                } else if (v86 >= v154->f0x18_64 + v154->f0x0_64) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v86, v89, v154) /* likely */;
                    local_620 = 0;
                    v86 = 0;
                } else {
                    v158 = (struct s_14117d000_40 *)(v155 + v86);
                    v158->f0x8_64 = 1;
                    v159 = (void *)v154->f0x8_64;
                    if ((uint64_t)v158 + 16 != (uint64_t)v159) {
                        local_620 = 0;
                        v86 = 0;
                    } else {
                        v160 = (void *)v154->f0x20_64;
                        if (v159 == v160) {
                            local_620 = 0;
                            v86 = 0;
                        } else {
                            while (v158->f0x8_64 == 1) {
                                v154->f0x8_64 = v154->f0x8_64 + (0xfffffffffffffff0 - v158->f0x0_64);
                                v161 = (void *)v154->f0x8_64;
                                if (v161 == v160) {
                                    local_620 = 0;
                                    v86 = 0;
                                    goto L_b178;
                                }
                                v158 = v161 - 16;
                            }
                            local_620 = 0;
                            v86 = 0;
                        }
                    }
                }
            }
        }
    L_b178:
        if (v140 != 0) {
            if (v138 == NULL) {
                ((fn_t)*(uint64_u *)&g_142398528)(v140) /* likely */;
                local_638 = v86;
            } else {
                v162 = (v141 + 15) & 0xfffffffffffffff0;
                v163 = v138->f0x20_64;
                if (v163 == 0) {
                    v164 = v138->f0x8_64;
                    if (v162 + v140 != v164) {
                        ((fn_t)*(uint64_u *)&g_142398528)(v140) /* likely */;
                        local_638 = v86;
                    } else {
                        v138->f0x8_64 = v164 - v162;
                        local_638 = v86;
                    }
                } else if (v140 < v163) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v140) /* likely */;
                    local_638 = v86;
                } else if (v140 >= v138->f0x18_64 + v138->f0x0_64) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v140) /* likely */;
                    local_638 = v86;
                } else {
                    v165 = (struct s_14117d000_41 *)(v162 + v140);
                    v165->f0x8_64 = 1;
                    v166 = (void *)v138->f0x8_64;
                    if ((uint64_t)v165 + 16 != (uint64_t)v166) {
                        local_638 = v86;
                    } else {
                        v167 = (void *)v138->f0x20_64;
                        if (v166 == v167) {
                            local_638 = v86;
                        } else {
                            do {
                                if (v165->f0x8_64 != 1) {
                                    local_638 = v86;
                                    goto L_b192;
                                }
                                v138->f0x8_64 = v138->f0x8_64 + (0xfffffffffffffff0 - v165->f0x0_64);
                                v168 = (void *)v138->f0x8_64;
                                v165 = v168 - 16;
                            } while (v168 != v167);
                            local_638 = v86;
                        }
                    }
                }
            }
        }
    L_b192:
        local_670 = v86;
        local_680 = v86;
        local_678 = v86;
        v169 = *(uint64_u *)local_6b0;
        if (v169 == 0) {
            v170 = 0xffffffffffffffff;
        } else {
            v171 = local_6a0;
            if (v169 <= v171) {
                v172 = (struct s_1411236e0_0 *)local_690;
            } else {
                v173 = sub_141195e80();
                v172 = (struct s_1411236e0_0 *)local_690;
                sub_141196000(&local_6c0, 2.0f, 0.0, (uint32_t)v171, v173, v172);
            }
            if (*(uint32_u *)local_6b0 == 1) {
                v170 = 0xffffffffffffffff;
            } else {
                local_728 = (uint64_t)sub_14112d470;
                eh_vector_constructor_iterator(local_408, 24, 16, sub_1403002c0);
                local_538 = v86;
                v174 = a5;
                v175 = ((local_5a8 + v174) * 12) >> 1;
                local_540 = (uint64_t)v172;
                local_530 = v175;
                v176 = v172 == NULL;
                if (v176) {
                    v177 = ((fn_t)*(uint64_u *)&g_142398520)(v175, 16) /* likely */;
                    if (v177 == 0) {
                        sub_141124330(v175);
                    }
                    local_538 = v177;
                } else {
                    v177 = sub_1411236e0(v172, v175, 0);
                    local_538 = v177;
                }
                if (v177 == 0) {
                    if ((uint32_t)sub_141123040() != 0) {
                        __trap("bp");
                    }
                }
                v178 = (void *)local_590;
                v179 = (uint64_t)local_408;
                v180 = v86;
                do {
                    v181 = *(uint64_u *)v178;
                    if (v181 != 0) {
                        v182 = v181 + 1;
                        v183 = ((v182 - (v182 >> 63)) >> 1) * 12;
                        *(uint64_u *)v179 = v177;
                        *(uint64_u *)(v179 + 8) = v183 / 12;
                        v177 = v177 + v183;
                    }
                    v184 = v180 + 1;
                    v178 = v178 + 8;
                    v179 = v179 + 24;
                    v180 = v184;
                } while (v180 < v174);
                v185 = as_f32(a7);
                v186 = (uint32_t)f32_to_i64_trunc(v185 * 55.0f * 8.0f * 256.0f) + 3840;
                *(uint32_u *)local_6c8 = v186 < 0x63ff ? v186 : 0x63ff;
                local_628 = v86;
                local_620 = v86;
                local_618 = v86;
                local_680 = v86;
                local_678 = v86;
                local_670 = v86;
                v187 = local_648;
                v188 = v187 * 9;
                local_568 = (uint64_t)v172;
                local_558 = v188;
                if (v176) {
                    v189 = ((fn_t)*(uint64_u *)&g_142398520)(v188, 16, v178, (uint32_t)v184) /* likely */;
                    local_6d0 = v189;
                    if (v189 == 0) {
                        sub_141124330(v188);
                    }
                    local_560 = v189;
                } else {
                    v189 = sub_1411236e0(v172, v188, 0);
                    local_6d0 = v189;
                    local_560 = v189;
                }
                if (v189 == 0) {
                    if ((uint32_t)sub_141123040() != 0) {
                        __trap("bp");
                    }
                }
                local_628 = v189;
                v190 = v187 & 0x1fffffffffffffff;
                local_5f0 = v190;
                local_620 = v190;
                local_680 = v189 + (v187 << 3);
                local_678 = v187;
                local_640 = v86;
                local_638 = v86;
                local_630 = v86;
                local_578 = 0;
                v191 = (int64_t)(int32_t)((local_6a0 + 8) & 0xfffffff8) << 9;
                local_600 = v191;
                local_580 = (uint64_t)v172;
                local_570 = v191;
                if (v176) {
                    v192 = ((fn_t)*(uint64_u *)&g_142398520)(v191, 16) /* likely */;
                    local_6d8 = v192;
                    if (v192 == 0) {
                        sub_141124330(v191);
                    }
                    local_578 = v192;
                } else {
                    v192 = sub_1411236e0(v172, v191, 0);
                    local_6d8 = v192;
                    local_578 = v192;
                }
                if (v192 == 0) {
                    if ((uint32_t)sub_141123040() != 0) {
                        __trap("bp");
                    }
                }
                local_640 = v192;
                v193 = v191 >> 1;
                local_5e8 = v193;
                local_638 = v193;
                local_6e0 = 0;
                v194 = *(uint64_u *)local_6b0;
                v195 = 0;
                v196 = (void *)v86;
                for (;;) {
                    if (v194 >= v195) {
                        if (v194 <= local_5c8) {
                            v197 = v194;
                        } else {
                            if ((uint32_t)sub_141123040() != 0) {
                                __trap("bp");
                            }
                            v197 = *(uint64_u *)local_6b0;
                        }
                        local_5d0 = v194;
                    } else {
                        local_5d0 = v194;
                        v197 = v194;
                    }
                    v198 = v197 - 1;
                    if (v198 >= 0) {
                        v199 = (int64_t)v198 * 1032;
                        v200 = (void *)(local_6a8 + ((int64_t)v198 << 9));
                        v201 = (void *)local_6c0;
                        v202 = v199;
                        v203 = v200;
                        v204 = v198;
                        do {
                            sub_141195da0(v201 + v202, *(uint32_u *)(v201 + v199 + 1024), v200);
                            v205 = (void *)local_6c0;
                            v206 = sub_141195d90(v205 + v202, *(uint32_u *)(v205 + v199 + 1024), v200);
                            v201 = (void *)local_6c0;
                            if ((uint32_t)v206 < *(uint32_u *)(v201 + v199 + 1024) * 2035) goto continue_b239;
                            v207 = (void *)(local_6a8 - 512 + (v194 << 9));
                            v208 = v203;
                            v209 = 4;
                            do {
                                *(uint128_u *)v208 = *(uint128_u *)v207;
                                *(uint128_u *)(v208 + 16) = *(uint128_u *)(v207 + 16);
                                *(uint128_u *)(v208 + 32) = *(uint128_u *)(v207 + 32);
                                *(uint128_u *)(v208 + 48) = *(uint128_u *)(v207 + 48);
                                *(uint128_u *)(v208 + 64) = *(uint128_u *)(v207 + 64);
                                *(uint128_u *)(v208 + 80) = *(uint128_u *)(v207 + 80);
                                *(uint128_u *)(v208 + 96) = *(uint128_u *)(v207 + 96);
                                *(uint128_u *)(v208 + 112) = *(uint128_u *)(v207 + 112);
                                v207 = v207 + 128;
                                v208 = v208 + 128;
                                v209 = v209 - 1;
                            } while (v209 != 0);
                            v194 = v194 - 1;
                            local_5d0 = v194;
                            v201 = (void *)local_6c0;
                        continue_b239:
                            v210 = v204 - 1;
                            v199 = v199 - 1032;
                            v202 = v202 - 1032;
                            v200 = v200 - 512;
                            v203 = v203 - 512;
                            v204 = v210;
                        } while (v204 > -1);
                        v86 = local_630;
                        v192 = local_6d8;
                        v196 = (void *)local_618;
                    }
                    if (v194 > 62) {
                        v211 = v194;
                        v212 = (void *)local_6a8;
                    } else {
                        v211 = v194 + 1;
                        if (v211 > local_5c8) {
                            if ((uint32_t)sub_141123040() != 0) {
                                __trap("bp");
                            }
                        }
                        v212 = (void *)local_6a8;
                        v213 = v212 + (v194 << 9);
                        if (v213 != NULL) {
                            memset(v213, 0, 512) /* likely */;
                        }
                        local_5d0 = v211;
                        v214 = (v211 << 9) + (uint64_t)v212;
                        *(uint64_u *)(v214 - 512) = 0x7f307f307f307f3;
                        *(uint64_u *)((void *)(v214 - 512) + 8) = 0x7f307f307f307f3;
                        v215 = (v214 - 496) & 0xfffffffffffffff0;
                        do {
                            *(uint64_u *)v215 = 0x7f307f307f307f3;
                            *(uint64_u *)((void *)v215 + 8) = 0x7f307f307f307f3;
                            v215 = v215 + 16;
                        } while (v215 < v214);
                    }
                    *(uint32_u *)local_668 = v211;
                    v216 = (uint32_t)(v211 + 7) & 0xfffffff8;
                    *(uint32_u *)local_698 = v216;
                    v217 = v216 << 8;
                    if ((uint64_t)v217 >= v86) {
                        if ((uint64_t)v217 > local_5e8) {
                            if ((uint32_t)sub_141123040() != 0) {
                                __trap("bp");
                            }
                        }
                        local_630 = v217;
                    } else {
                        local_630 = v217;
                    }
                    v218 = (void *)(v217 == 0 ? 0 : v192);
                    local_610 = (uint64_t)v218;
                    v219 = (int32_t)v211;
                    local_688 = v219;
                    v220 = 256;
                    do {
                        if ((int32_t)v211 >= 1) {
                            v221 = v212;
                            v222 = 0;
                            do {
                                *(uint16_u *)(v218 + (v222 << 1)) = *(uint16_u *)v221;
                                v222 = v222 + 1;
                                v221 = v221 + 512;
                            } while (v222 < (int64_t)v219);
                        }
                        if ((int32_t)v211 >= v216) goto continue_14117e6ee;
                        v223 = (int32_t)(v216 - (uint32_t)v211);
                        v224 = v218 + (v219 << 1);
                        while (v223 != 0) {
                            *(uint16_u *)v224 = 3584;
                            v223 = v223 - 1;
                            v224 = v224 + 2;
                        }
                    continue_14117e6ee:
                        v212 = v212 + 2;
                        v218 = v218 + ((int64_t)v216 << 1);
                        v220 = v220 - 1;
                    } while (v220 != 0);
                    local_5d0 = 0;
                    v225 = *(uint64_u *)local_6b0;
                    if (v219 >= v225) {
                        if (v219 <= local_6b8) {
                            v226 = v225;
                        } else {
                            if ((uint32_t)sub_141123040() != 0) {
                                __trap("bp");
                            }
                            v226 = *(uint64_u *)local_6b0;
                        }
                        v219 = v226 + (v219 - v225);
                    }
                    *(uint64_u *)local_6b0 = v219;
                    memset(v219 == 0 ? 0 : local_6c0, 0, v219 * 1032) /* likely */;
                    local_6e4 = 0;
                    *(uint32_u *)local_658 = 0;
                    v227 = local_590;
                    local_660 = v227;
                    v228 = local_598 - v227;
                    *(uint64_u *)local_650 = v228;
                    v229 = (uint64_t)local_3f8;
                    v230 = a5;
                    do {
                        v231 = *(ptr_u *)(v228 + v227);
                        v232 = *(uint64_u *)v227;
                        v233 = v232 == 0;
                        if (v233) {
                            v234 = local_6e0;
                        } else {
                            v235 = v231 + v232;
                            if (v232 >= (uint64_t)v196) {
                                if (v232 > local_5f0) {
                                    if ((uint32_t)sub_141123040() != 0) {
                                        __trap("bp");
                                    }
                                }
                                local_618 = v232;
                            } else {
                                local_618 = v232;
                            }
                            v236 = local_670;
                            if (v232 >= v236) {
                                if (v232 <= local_648) {
                                    v237 = v236;
                                } else {
                                    if ((uint32_t)sub_141123040() != 0) {
                                        __trap("bp");
                                    }
                                    v237 = local_670;
                                }
                                v238 = v237 + (v232 - v236);
                            } else {
                                v238 = v232;
                            }
                            local_670 = v238;
                            v239 = (void *)(v233 ? 0 : local_6d0);
                            v240 = (void *)(v238 == 0 ? 0 : local_680);
                            local_5f8 = (uint64_t)v240;
                            v241 = local_610 + ((int64_t)(int32_t)(*(uint8_t *)v231 * *(uint32_u *)local_698) << 1);
                            if ((int64_t)local_688 < 1) {
                                v242 = 0xffffffff;
                                v243 = 0x7fff;
                            } else {
                                v244 = local_688;
                                v245 = 0;
                                v246 = 0;
                                v243 = 0x7fff;
                                v242 = 0xffffffff;
                                do {
                                    v247 = v245 << 1;
                                    v248 = *(uint16_u *)(v241 + v247);
                                    *(uint16_u *)((void *)&local_648 + v247 + 320) = v248;
                                    v249 = v248 >= v243;
                                    v242 = v249 ? v242 : v246;
                                    v243 = v249 ? v243 : v248;
                                    v245 = v245 + 1;
                                    v246 = v246 + 1;
                                } while (v245 < v244);
                            }
                            v250 = *(uint32_u *)local_698;
                            v251 = *(uint32_u *)local_668;
                            if (v251 >= v250) {
                                v252 = v251;
                            } else {
                                v253 = v250 - v251;
                                v254 = (uint64_t)local_508 + (local_688 << 1);
                                while (v253 != 0) {
                                    *(uint16_u *)v254 = 3584;
                                    v253 = v253 - 1;
                                    v254 = v254 + 2;
                                }
                                v252 = *(uint32_u *)local_668;
                            }
                            *(uint64_u *)v239 = 0;
                            *(uint8_t *)v240 = v242;
                            v255 = *(uint16_u *)local_6c8;
                            v256 = v243;
                            v257 = v231 + 1;
                            v258 = local_610;
                            if ((*(uint8_t *)&g_142519e70 & 8) == 0) {
                                sub_141187ac0(v239, v240, v257, v231, v235, local_508, v258, v252, v250, v256, v255);
                            } else {
                                sub_1411956a0(v239, v240, v257, v231, v235, local_508, v258, v252, v250, v256, v255);
                            }
                            v259 = local_6e4 + 1;
                            local_6e4 = v259;
                            v260 = local_6e0;
                            if (v260 != 2) {
                                v261 = (int64_t)(int32_t)v232 - 1;
                                v262 = *(uint8_t *)(v240 + v261);
                                if (v261 < 0) {
                                    v234 = v260;
                                } else {
                                    v263 = v262;
                                    v264 = v231 + v261;
                                    v265 = (uint64_t)1 << (v262 & 0x3f);
                                    v266 = v259;
                                    do {
                                        v267 = v263;
                                        v268 = local_6c0 + ((v267 * 258 + *(uint8_t *)v264) << 2);
                                        *(uint32_u *)v268 = *(uint32_u *)v268 + 1;
                                        v269 = v267 * 1032 + local_6c0 + 1024;
                                        *(uint32_u *)v269 = *(uint32_u *)v269 + 1;
                                        if ((*(uint64_u *)(v239 + (v261 << 3)) & v265) != 0) {
                                            v270 = *(uint8_t *)(v240 - (uint64_t)v231 + (uint64_t)v264 - 1);
                                            v263 = v270;
                                            v265 = (uint64_t)1 << (v270 & 0x3f);
                                            v266 = v266 + 1;
                                        }
                                        v261 = v261 - 1;
                                        v264 = v264 - 1;
                                    } while (v261 > -1);
                                    local_6e4 = v266;
                                    v234 = v260;
                                }
                            } else {
                                v271 = v232 - 1;
                                v272 = *(uint8_t *)(v240 + v271);
                                if (v271 >= 0) {
                                    v273 = (uint64_t)1 << (v272 & 0x3f);
                                    v274 = v272;
                                    v275 = v240 - 1 + v271;
                                    v276 = v259;
                                    do {
                                        if ((*(uint64_u *)(v239 + (v271 << 3)) & v273) == 0) goto continue_b306;
                                        if (*(uint64_u *)v229 + 1 > *(uint64_u *)(v229 - 8)) {
                                            if ((uint32_t)sub_141123040() != 0) {
                                                __trap("bp");
                                            }
                                            v276 = local_6e4;
                                        }
                                        v277 = v229 - 16;
                                        v278 = *(ptr_u *)v277;
                                        v279 = *(uint64_u *)v229;
                                        v280 = (void *)v278 + v279 * 12;
                                        if (v280 != NULL) {
                                            *(uint64_u *)v280 = 0;
                                            *(uint32_u *)(v280 + 8) = 0;
                                            v279 = *(uint64_u *)v229;
                                            v278 = *(ptr_u *)v277;
                                        }
                                        v281 = v279 + 1;
                                        *(uint64_u *)v229 = v281;
                                        *(uint32_u *)((void *)v278 + v281 * 12 - 12) = v271;
                                        *(uint32_u *)(*(uint64_u *)v277 + *(uint64_u *)v229 * 12 - 8) = (uint32_t)v232 - (uint32_t)v271;
                                        *(uint32_u *)(*(uint64_u *)v277 + *(uint64_u *)v229 * 12 - 4) = v274;
                                        v282 = *(uint8_t *)v275;
                                        v283 = v276 + 1;
                                        local_6e4 = v283;
                                        v273 = (uint64_t)1 << (v282 & 0x3f);
                                        v232 = v271;
                                        v274 = v282;
                                        v276 = v283;
                                    continue_b306:
                                        v271 = v271 - 1;
                                        v275 = v275 - 1;
                                    } while (v271 > -1);
                                    v240 = (void *)local_5f8;
                                }
                                if (*(uint64_u *)v229 + 1 > *(uint64_u *)(v229 - 8)) {
                                    if ((uint32_t)sub_141123040() != 0) {
                                        __trap("bp");
                                    }
                                }
                                v284 = v229 - 16;
                                v285 = *(ptr_u *)v284;
                                v286 = *(uint64_u *)v229;
                                v287 = (void *)v285 + v286 * 12;
                                if (v287 != NULL) {
                                    *(uint64_u *)v287 = 0;
                                    *(uint32_u *)(v287 + 8) = 0;
                                    v286 = *(uint64_u *)v229;
                                    v285 = *(ptr_u *)v284;
                                }
                                v288 = v286 + 1;
                                *(uint64_u *)v229 = v288;
                                *(uint32_u *)((void *)v285 + v288 * 12 - 12) = 0;
                                *(uint32_u *)(*(uint64_u *)v284 + *(uint64_u *)v229 * 12 - 8) = v232;
                                *(uint32_u *)(*(uint64_u *)v284 + *(uint64_u *)v229 * 12 - 4) = *(uint8_t *)(v240 + v232 - 1);
                                v289 = *(ptr_u *)v284;
                                v290 = (void *)v289 + (*(uint64_u *)v229 - 1) * 12;
                                while ((uint64_t)v290 > (uint64_t)v289) {
                                    v291 = v289->f0x0_64;
                                    v292 = v289->f0x8_32;
                                    v289->f0x0_64 = v290->f0x0_64;
                                    v289->f0x8_32 = v290->f0x8_32;
                                    v290->f0x0_64 = v291;
                                    v290->f0x8_32 = v292;
                                    v289 = (void *)v289 + 12;
                                    v290 = (void *)v290 - 12;
                                }
                                v234 = local_6e0;
                            }
                            v230 = a5;
                        }
                        v293 = *(uint32_u *)local_658 + 1;
                        *(uint32_u *)local_658 = v293;
                        v227 = local_660 + 8;
                        local_660 = v227;
                        v228 = *(uint64_u *)local_650;
                        v196 = (void *)local_618;
                        v229 = v229 + 24;
                    } while (v293 < v230);
                    if (v234 == 2) {
                        v294 = local_6d8;
                        v295 = (struct s_14117d000_47 *)local_690;
                        if (v294 != 0) {
                            if (v295 == NULL) {
                                ((fn_t)*(uint64_u *)&g_142398528)(v294) /* likely */;
                                local_578 = 0;
                            } else {
                                v296 = (local_600 + 15) & 0xfffffffffffffff0;
                                v297 = v295->f0x20_64;
                                if (v297 == 0) {
                                    v298 = v295->f0x8_64;
                                    if (v294 + v296 != v298) {
                                        ((fn_t)*(uint64_u *)&g_142398528)(v294) /* likely */;
                                        local_578 = 0;
                                    } else {
                                        v295->f0x8_64 = v298 - v296;
                                        local_578 = 0;
                                    }
                                } else if (v294 < v297) {
                                    ((fn_t)*(uint64_u *)&g_142398528)(v294) /* likely */;
                                    local_578 = 0;
                                } else if (v294 >= v295->f0x18_64 + v295->f0x0_64) {
                                    ((fn_t)*(uint64_u *)&g_142398528)(v294) /* likely */;
                                    local_578 = 0;
                                } else {
                                    v299 = (struct s_14117d000_48 *)(v296 + v294);
                                    v299->f0x8_64 = 1;
                                    v300 = (void *)v295->f0x8_64;
                                    if ((uint64_t)v299 + 16 != (uint64_t)v300) {
                                        local_578 = 0;
                                    } else {
                                        v301 = (void *)v295->f0x20_64;
                                        if (v300 == v301) {
                                            local_578 = 0;
                                        } else {
                                            while (v299->f0x8_64 == 1) {
                                                v295->f0x8_64 = v295->f0x8_64 + (0xfffffffffffffff0 - v299->f0x0_64);
                                                v302 = (void *)v295->f0x8_64;
                                                if (v302 == v301) {
                                                    local_578 = 0;
                                                    goto L_b380;
                                                }
                                                v299 = v302 - 16;
                                            }
                                            local_578 = 0;
                                        }
                                    }
                                }
                            }
                        }
                    L_b380:
                        local_630 = 0;
                        local_640 = 0;
                        local_638 = 0;
                        v303 = local_6d0;
                        if (v303 != 0) {
                            if (v295 == NULL) {
                                ((fn_t)*(uint64_u *)&g_142398528)(v303) /* likely */;
                                local_560 = 0;
                            } else {
                                v304 = local_648;
                                v305 = ((v304 << 3) + 15 + v304) & 0xfffffffffffffff0;
                                v306 = v295->f0x20_64;
                                if (v306 == 0) {
                                    v307 = v295->f0x8_64;
                                    if (v303 + v305 != v307) {
                                        ((fn_t)*(uint64_u *)&g_142398528)(v303) /* likely */;
                                        local_560 = 0;
                                    } else {
                                        v295->f0x8_64 = v307 - v305;
                                        local_560 = 0;
                                    }
                                } else if (v303 < v306) {
                                    ((fn_t)*(uint64_u *)&g_142398528)(v303) /* likely */;
                                    local_560 = 0;
                                } else if (v303 >= v295->f0x18_64 + v295->f0x0_64) {
                                    ((fn_t)*(uint64_u *)&g_142398528)(v303) /* likely */;
                                    local_560 = 0;
                                } else {
                                    v308 = (struct s_14117d000_49 *)(v305 + v303);
                                    v308->f0x8_64 = 1;
                                    v309 = (void *)v295->f0x8_64;
                                    if ((uint64_t)v308 + 16 != (uint64_t)v309) {
                                        local_560 = 0;
                                    } else {
                                        v310 = (void *)v295->f0x20_64;
                                        if (v309 == v310) {
                                            local_560 = 0;
                                        } else {
                                            do {
                                                if (v308->f0x8_64 != 1) {
                                                    local_560 = 0;
                                                    goto L_b394;
                                                }
                                                v295->f0x8_64 = v295->f0x8_64 + (0xfffffffffffffff0 - v308->f0x0_64);
                                                v311 = (void *)v295->f0x8_64;
                                                v308 = v311 - 16;
                                            } while (v311 != v310);
                                            local_560 = 0;
                                        }
                                    }
                                }
                            }
                        }
                    L_b394:
                        local_670 = 0;
                        local_680 = 0;
                        local_678 = 0;
                        local_618 = 0;
                        local_628 = 0;
                        local_620 = 0;
                        sub_141123460(local_288, 504) /* likely */;
                        v312 = local_688;
                        v313 = v312 < 1;
                        if (!v313) {
                            v314 = 0;
                            v315 = 0;
                            do {
                                *(uint32_u *)((void *)&local_648 + (v315 << 3) + 960) = v314;
                                v315 = v315 + 1;
                                v314 = v314 + 1;
                            } while (v315 < v312);
                        }
                        v316 = (uint64_t)local_408;
                        v317 = 0;
                        v318 = 0;
                        do {
                            v319 = *(uint32_u *)(v316 + 16);
                            v320 = v317 + v319;
                            if (v319 < 1) goto continue_14117f066;
                            v321 = (void *)(*(uint64_u *)v316 + 8);
                            v322 = v319;
                            do {
                                v323 = (uint64_t)&local_648 + ((int64_t)*(int32_u *)v321 << 3) + 964;
                                *(uint32_u *)v323 = *(uint32_u *)v323 + 1;
                                v321 = v321 + 12;
                                v322 = v322 - 1;
                            } while (v322 != 0);
                        continue_14117f066:
                            v324 = v318 + 1;
                            v316 = v316 + 24;
                            v317 = v320;
                            v318 = v324;
                        } while (v318 < v230);
                        v325 = *(int32_u *)local_668;
                        v326 = v325 << 3;
                        sub_141178fc0(local_288, local_288 + v326);
                        if (!v313) {
                            v327 = 0;
                            v328 = 0;
                            do {
                                *(uint32_u *)((void *)&local_648 + ((int64_t)*(int32_u *)((void *)&local_648 + (v327 << 3) + 960) << 2) + 320) = v328;
                                v327 = v327 + 1;
                                v328 = v328 + 1;
                            } while (v327 < v312);
                        }
                        if (*(uint32_u *)((void *)&local_648 + v326 + 956) == 0) {
                            for (;;) {
                                v329 = (uint32_t)v325 - 1;
                                if (*(uint32_u *)((void *)&local_648 + ((int64_t)(int32_t)v325 << 3) + 948) == 0) {
                                    v325 = v329;
                                } else {
                                    break;
                                }
                            }
                            *(uint32_u *)local_668 = v329;
                            v325 = v329;
                        }
                        if ((uint32_t)v325 != 1) {
                            v330 = (uint32_t)a5 + v320;
                            *(uint32_u *)local_698 = v330;
                            if ((int32_t)(v330 * 6) < 49152) {
                                v331 = local_5a8;
                                v332 = v331 + 32;
                                local_6d8 = v320;
                                sub_1411234e0(&local_680, (int32_t)(v330 << 1) + v332 + v320 + v331, v295, 0);
                                v333 = (void *)local_678;
                                v334 = v332 + (uint64_t)v333;
                                local_6d0 = v334;
                                *(uint8_t *)v333 = v325 + 128;
                                v335 = v333 + 1;
                                local_688 = (uint64_t)v335;
                                local_630 = 0;
                                local_640 = v334;
                                local_638 = v331;
                                v336 = (void *)(v334 + v331);
                                local_648 = (uint64_t)v336;
                                a6 = a6 & 0xffffffef;
                                if ((int32_t)v325 < 1) {
                                    v337 = 1.0f;
                                } else {
                                    v338 = 0;
                                    v339 = 1.0f;
                                    do {
                                        local_630 = 0;
                                        *(uint32_u *)local_6c8 = 0;
                                        v340 = (void *)local_598;
                                        v341 = (uint64_t)local_3f8;
                                        v342 = 0;
                                        v343 = 0;
                                        v344 = a5;
                                        do {
                                            v345 = *(uint64_u *)v340;
                                            if (*(int32_u *)v341 < 1) goto continue_b423;
                                            v346 = 0;
                                            v347 = 0;
                                            do {
                                                v348 = *(uint64_u *)(v341 - 16) + v346;
                                                if (*(uint32_u *)((void *)&local_648 + ((int64_t)*(int32_u *)(v348 + 8) << 2) + 320) == (uint32_t)v338) {
                                                    v349 = *(int32_u *)v348 + v345;
                                                    sub_1411797e0(&local_640, v342, v349, *(int32_u *)(v348 + 4) + v349);
                                                    v342 = local_630;
                                                    v334 = local_640;
                                                }
                                                v350 = v347 + 1;
                                                v346 = v346 + 12;
                                                v347 = v350;
                                            } while (v347 < *(int32_u *)v341);
                                            v343 = *(uint32_u *)local_6c8;
                                            v344 = a5;
                                        continue_b423:
                                            v351 = v343 + 1;
                                            *(uint32_u *)local_6c8 = v351;
                                            v340 = v340 + 8;
                                            v341 = v341 + 24;
                                            v343 = *(uint32_u *)local_6c8;
                                        } while (v351 < v344);
                                        *(uint32_u *)local_658 = 0x4e800000;
                                        v352 = local_688;
                                        v353 = sub_14116e480(v352, local_6d0, v342 == 0 ? 0 : v334, (int64_t)(int32_t)v342, a6, v185, local_608, local_658, 0x53800000, local_690, a11, 0) /* likely */;
                                        if (v353 < 0) {
                                            sub_141124180(&local_680);
                                            v170 = local_588;
                                            goto break_b363;
                                        }
                                        v335 = (void *)(v352 + v353);
                                        local_688 = (uint64_t)v335;
                                        v337 = v339 + *(float_u *)local_658;
                                        if (v337 >= *(float_u *)local_5a0) {
                                            sub_141124180(&local_680);
                                            v170 = local_588;
                                            goto break_b363;
                                        }
                                        v354 = v338 + 1;
                                        v338 = v354;
                                        v339 = v337;
                                    } while (v338 < *(int32_u *)local_668);
                                    v336 = (void *)local_648;
                                }
                                local_5e8 = (uint64_t)v335;
                                local_688 = (uint64_t)v335 + 2;
                                local_618 = 0;
                                local_558 = 0;
                                local_570 = 0;
                                v355 = *(int32_u *)local_698;
                                local_6a8 = v355;
                                local_580 = (uint64_t)v336;
                                local_578 = v355;
                                v356 = v336 + v355;
                                local_628 = (uint64_t)v356;
                                local_620 = v355;
                                v357 = v356 + v355;
                                local_648 = (uint64_t)v357;
                                local_568 = (uint64_t)v357;
                                v358 = local_6d8;
                                local_560 = v358;
                                *(uint32_u *)local_6c8 = 0;
                                local_6a0 = 0;
                                local_660 = (uint64_t)local_408;
                                v359 = (uint64_t)local_408;
                                v360 = 0;
                                v361 = 0;
                                v362 = 0;
                                v363 = 0;
                                do {
                                    *(uint32_u *)local_698 = 0;
                                    if (*(int32_u *)(v359 + 16) < 1) {
                                        v364 = v360;
                                        v365 = v363;
                                    } else {
                                        v366 = 0;
                                        do {
                                            v367 = (uint8_t)*(uint32_u *)((void *)&local_648 + ((int64_t)*(int32_u *)(v366 + *(uint64_u *)v359 + 8) << 2) + 320) + 1;
                                            v364 = v360 + 1;
                                            if (v364 > v355) {
                                                if ((uint32_t)sub_141123040() != 0) {
                                                    __trap("bp");
                                                }
                                                v358 = local_6d8;
                                            }
                                            v368 = local_628 + v360;
                                            if (v368 != 0) {
                                                *(uint8_t *)v368 = v367;
                                            }
                                            local_618 = v364;
                                            v369 = *(uint32_u *)(v366 + *(uint64_u *)v359 + 4);
                                            v370 = v369 == 0;
                                            v371 = v370 ? 0xffffffff : (uint32_t)(v370 ? v359 : (uint64_t)(31 - clz32(v369)));
                                            v372 = v361 + 1;
                                            if (v372 > v358) {
                                                if ((uint32_t)sub_141123040() != 0) {
                                                    __trap("bp");
                                                }
                                            }
                                            v373 = local_648 + v361;
                                            if (v373 != 0) {
                                                *(uint8_t *)v373 = v371;
                                            }
                                            local_558 = v372;
                                            v362 = v371 > v362 ? v371 : v362;
                                            *(uint32_u *)local_6c8 = *(uint32_u *)local_6c8 + v371;
                                            v365 = v363 + 1;
                                            v355 = local_6a8;
                                            if (v365 > v355) {
                                                if ((uint32_t)sub_141123040() != 0) {
                                                    __trap("bp");
                                                }
                                                v355 = local_6a8;
                                            }
                                            v336 = (void *)local_580;
                                            v374 = v336 + v363;
                                            if (v374 != NULL) {
                                                *(uint8_t *)v374 = ((uint8_t)v371 << 4) | v367;
                                            }
                                            local_570 = v365;
                                            v375 = *(uint32_u *)local_698 + 1;
                                            *(uint32_u *)local_698 = v375;
                                            v359 = local_660;
                                            v366 = v366 + 12;
                                            v360 = v364;
                                            v361 = v372;
                                            v358 = local_6d8;
                                            v363 = v365;
                                        } while (v375 < *(int32_u *)(v359 + 16));
                                        v356 = (void *)local_628;
                                        v361 = v372;
                                    }
                                    v360 = v364 + 1;
                                    if (v360 > v355) {
                                        if ((uint32_t)sub_141123040() != 0) {
                                            __trap("bp");
                                        }
                                        v355 = local_6a8;
                                    }
                                    v376 = v356 + v364;
                                    if (v376 != NULL) {
                                        *(uint8_t *)v376 = 0;
                                    }
                                    local_618 = v360;
                                    v363 = v365 + 1;
                                    if (v363 > v355) {
                                        if ((uint32_t)sub_141123040() != 0) {
                                            __trap("bp");
                                        }
                                        v355 = local_6a8;
                                    }
                                    v377 = v336 + v365;
                                    if (v377 != NULL) {
                                        *(uint8_t *)v377 = 0;
                                    }
                                    local_570 = v363;
                                    v378 = local_6a0 + 1;
                                    local_6a0 = v378;
                                    v359 = v359 + 24;
                                    local_660 = v359;
                                    v358 = local_6d8;
                                } while (v378 < (int64_t)a5);
                                v379 = (int64_t)*(int32_u *)local_6c8 + 7;
                                v380 = ((int64_t)(((uint32_t)(v379 >> 63) & 7) + (uint64_t)v379) >> 3) + 16;
                                local_6e8 = 0;
                                local_6e4 = 0x4e800000;
                                v381 = local_688;
                                v382 = sub_14116e480(v381, local_6d0, v364 == -1 ? 0 : (uint64_t)v356, v355, a6, v185, local_608, &local_6e4, 0x53800000, local_690, a11, 0) /* likely */;
                                if (v382 < 1) {
                                    local_588 = 0xffffffffffffffff;
                                    sub_141124180(&local_680);
                                    v170 = local_588;
                                    break;
                                }
                                v383 = v382 + v381;
                                local_6e0 = 0x4e800000;
                                v384 = a6;
                                v385 = sub_14116e480(v383, local_6d0, v361 == 0 ? 0 : local_648, local_6d8, v384, v185, local_608, &local_6e0, 0x53800000, local_690, a11, 0) /* likely */;
                                if (v385 < 1) {
                                    local_588 = 0xffffffffffffffff;
                                    sub_141124180(&local_680);
                                    v170 = local_588;
                                    break;
                                }
                                v386 = v383 + v385;
                                local_660 = v386;
                                *(float_u *)local_650 = as_f32(local_6e0) + as_f32(local_6e4);
                                if (*(int32_u *)local_668 > 15 || v362 > 15) {
                                    v387 = (void *)local_6d0;
                                    v388 = 0;
                                } else {
                                    v387 = (void *)local_6d0;
                                    v389 = sub_14116e480(v381, v387, v365 == -1 ? 0 : (uint64_t)v336, local_6a8, v384, v185, local_608, local_650, 0x53800000, local_690, a11, 0) /* likely */;
                                    if (v389 < 1) {
                                        v388 = 0;
                                    } else {
                                        v386 = v389 + v381;
                                        local_660 = v386;
                                        local_6e8 = 1;
                                        v388 = 1;
                                    }
                                }
                                v390 = v337 + 2.0f + *(float_u *)local_650;
                                if ((float)v380 + v390 >= *(float_u *)local_5a0) {
                                    local_588 = 0xffffffffffffffff;
                                    sub_141124180(&local_680);
                                    v170 = local_588;
                                    break;
                                }
                                if (v380 > (int64_t)((uint64_t)v387 - v386)) {
                                    local_588 = 0xffffffffffffffff;
                                    sub_141124180(&local_680);
                                    v170 = local_588;
                                    break;
                                }
                                *(uint32_u *)local_698 = 0;
                                v391 = (uint64_t)local_3f8;
                                v392 = 0;
                                v393 = 0;
                                v394 = 0;
                                v395 = 63;
                                v396 = 0;
                                v397 = 63;
                                v398 = a5;
                                do {
                                    if (*(int32_u *)v391 < 1) goto continue_b481;
                                    v399 = 0;
                                    v400 = 0;
                                    do {
                                        v401 = *(uint32_u *)(*(uint64_u *)(v391 - 16) + v399 + 4);
                                        v402 = v401 == 0;
                                        v403 = v402 ? 0xffffffff : (uint32_t)(v402 ? v392 : (uint64_t)(31 - clz32(v401)));
                                        v404 = (((uint32_t)1 << ((uint8_t)v403 & 0x1f)) - 1) & v401;
                                        if (v393 != 0) {
                                            v396 = (v396 << ((uint8_t)v403 & 0x3f)) | v404;
                                            v405 = v397 - v403;
                                            v406 = (int64_t)(63 - v405) >> 3;
                                            v407 = v405 + 1;
                                            *(uint64_u *)(v387 - 8) = v396 << ((uint8_t)v407 & 0x3f);
                                            v392 = v407;
                                            v397 = v405 + (v406 << 3);
                                            v387 = v387 - v406;
                                        } else {
                                            v394 = (v394 << ((uint8_t)v403 & 0x3f)) | v404;
                                            v408 = v395 - v403;
                                            v409 = (int64_t)(63 - v408) >> 3;
                                            v410 = v408 + 1;
                                            *(uint64_u *)v386 = bswap64(v394 << ((uint8_t)v410 & 0x3f));
                                            v392 = v410;
                                            v395 = v408 + (v409 << 3);
                                            v386 = v386 + v409;
                                        }
                                        v393 = v393 ^ 1;
                                        v411 = v400 + 1;
                                        v399 = v399 + 12;
                                        v400 = v411;
                                    } while (v400 < *(int32_u *)v391);
                                    v392 = *(uint32_u *)local_698;
                                    v388 = local_6e8;
                                    v398 = a5;
                                continue_b481:
                                    v412 = (uint32_t)v392 + 1;
                                    *(uint32_u *)local_698 = v412;
                                    v391 = v391 + 24;
                                    v392 = (uint32_t)v412;
                                    v393 = v388 == 0 ? v393 : v393 ^ 1;
                                } while (v412 < v398);
                                v413 = (int64_t)(63 - v395) >> 3;
                                *(uint64_u *)v386 = bswap64(v394 << ((uint8_t)(v395 + 1) & 0x3f));
                                v414 = (void *)(v386 + v413);
                                v415 = v395 + (v413 << 3);
                                v416 = local_660;
                                if ((int64_t)(63 - v415) >= 1) {
                                    v417 = (uint32_t)(v415 + 1) & 7;
                                    v418 = v417 == 0;
                                    v415 = v418 ? v415 : v415 - v417;
                                    v419 = 63 - v415;
                                    if (v419 >= 8) {
                                        v420 = v418 ? v394 : shl64(v394, (uint8_t)v417);
                                        v421 = (void *)&g_141f4a4fc - (v415 << 2);
                                        do {
                                            v419 = v419 - 8;
                                            *(uint8_t *)v414 = v420 >> ((uint8_t)v419 & 0x3f);
                                            v414 = v414 + 1;
                                            v415 = v415 + 8;
                                            v421 = v421 - 32;
                                            v420 = v420 & *(uint32_u *)v421;
                                        } while (v419 > 7);
                                        v388 = local_6e8;
                                    }
                                }
                                v422 = (int64_t)(63 - v397) >> 3;
                                *(uint64_u *)(v387 - 8) = v396 << ((uint8_t)(v397 + 1) & 0x3f);
                                v423 = v387 - v422;
                                v424 = v397 + (v422 << 3);
                                if ((int64_t)(63 - v424) >= 1) {
                                    v425 = (uint32_t)(v424 + 1) & 7;
                                    v426 = v425 == 0;
                                    v427 = v426 ? v424 : v424 - v425;
                                    v428 = 63 - v427;
                                    if (v428 >= 8) {
                                        v429 = v426 ? v396 : shl64(v396, (uint8_t)v425);
                                        v430 = (void *)&g_141f4a4fc - (v427 << 2);
                                        do {
                                            v423 = v423 - 1;
                                            v428 = v428 - 8;
                                            *(uint8_t *)v423 = v429 >> ((uint8_t)v428 & 0x3f);
                                            v430 = v430 - 32;
                                            v429 = v429 & *(uint32_u *)v430;
                                        } while (v428 > 7);
                                    }
                                }
                                v431 = 70 - v415;
                                v432 = v414 + ((int64_t)(v431 + (uint64_t)((uint32_t)(v431 >> 63) & 7)) >> 3);
                                v433 = local_6d0 - (uint64_t)v423;
                                memmove(v432, v423, v433, v397) /* likely */;
                                v434 = (uint64_t)v432 - v416 + v433;
                                *(uint16_u *)local_5e8 = v388 == 0 ? (uint16_t)v434 : (uint16_t)v434 | 0x8000;
                                v435 = as_f32((uint32_t)((fn_t)*(uint64_u *)(local_608 + 56))(local_6d8, local_5a8) /* likely */) * v185 + ((float)(int64_t)v434 + v390);
                                v436 = local_678;
                                v437 = (void *)(v416 + v434 - v436);
                                v438 = (void *)local_5a0;
                                if (v435 >= *(float_u *)v438) {
                                    local_588 = 0xffffffffffffffff;
                                    sub_141124180(&local_680);
                                    v170 = local_588;
                                    break;
                                }
                                v439 = local_548;
                                if ((int64_t)v437 <= (int64_t)(local_550 - v439)) {
                                    *(float_u *)v438 = v435;
                                    memcpy(v439, v436, v437) /* likely */;
                                    local_588 = (uint64_t)v437;
                                    sub_141124180(&local_680);
                                    v170 = local_588;
                                    break;
                                }
                                sub_141123260();
                                v440 = *(uint64_u *)&g_142398538;
                                if (v440 != 0) {
                                    ((fn_t)v440)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp", 3914, "OODLE ERROR : not enough comp space") /* likely */;
                                }
                                sub_141123240();
                                local_588 = 0xffffffffffffffff;
                                sub_141124180(&local_680);
                                v170 = local_588;
                                break;
                            }
                            sub_141123260();
                            v441 = *(uint64_u *)&g_142398538;
                            if (v441 == 0) {
                                sub_141123240();
                            } else {
                                ((fn_t)v441)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_multiarrays.cpp", 3475, "OODLE ERROR : WARNING: Too many indices for decoder scratch!\n") /* likely */;
                                sub_141123240();
                            }
                        }
                    } else {
                        sub_141196920(&local_6c0);
                        v442 = (struct s_14117d000_44 *)local_690;
                        if (*(uint32_u *)local_6b0 != 1) {
                            sub_1411968a0(&local_6c0, v185, local_608, local_6a0, v442);
                            v194 = *(uint64_u *)local_6b0;
                            if ((uint32_t)v194 != 1) {
                                if ((int32_t)local_6e4 < 4001) goto continue_b333;
                                v443 = (uint32_t)*(uint16_u *)local_6c8 << 1;
                                if (v443 > 0x63fe) {
                                    *(uint16_u *)local_6c8 = 0x63ff;
                                    goto continue_b333;
                                }
                                *(uint16_u *)local_6c8 = v443;
                                v234 = v234 - 1;
                                goto continue_b333;
                            }
                        }
                        v444 = local_6d8;
                        if (v444 != 0) {
                            if (v442 == NULL) {
                                ((fn_t)*(uint64_u *)&g_142398528)(v444) /* likely */;
                            } else {
                                v445 = (local_600 + 15) & 0xfffffffffffffff0;
                                v446 = v442->f0x20_64;
                                if (v446 == 0) {
                                    v447 = v442->f0x8_64;
                                    if (v445 + v444 != v447) {
                                        ((fn_t)*(uint64_u *)&g_142398528)(v444) /* likely */;
                                    } else {
                                        v442->f0x8_64 = v447 - v445;
                                    }
                                } else if (v444 < v446) {
                                    ((fn_t)*(uint64_u *)&g_142398528)(v444) /* likely */;
                                } else if (v444 >= v442->f0x18_64 + v442->f0x0_64) {
                                    ((fn_t)*(uint64_u *)&g_142398528)(v444) /* likely */;
                                } else {
                                    v448 = (struct s_14117d000_45 *)(v445 + v444);
                                    v448->f0x8_64 = 1;
                                    v449 = (void *)v442->f0x8_64;
                                    if ((uint64_t)v448 + 16 == (uint64_t)v449) {
                                        v450 = (void *)v442->f0x20_64;
                                        if (v449 != v450) {
                                            while (v448->f0x8_64 == 1) {
                                                v442->f0x8_64 = v442->f0x8_64 + (0xfffffffffffffff0 - v448->f0x0_64);
                                                v451 = (void *)v442->f0x8_64;
                                                if (v451 == v450) break;
                                                v448 = v451 - 16;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v452 = local_6d0;
                        if (v452 != 0) {
                            if (v442 == NULL) {
                                ((fn_t)*(uint64_u *)&g_142398528)(v452) /* likely */;
                            } else {
                                v453 = local_648;
                                v454 = ((v453 << 3) + 15 + v453) & 0xfffffffffffffff0;
                                v455 = v442->f0x20_64;
                                if (v455 == 0) {
                                    v456 = v442->f0x8_64;
                                    if (v454 + v452 != v456) {
                                        ((fn_t)*(uint64_u *)&g_142398528)(v452) /* likely */;
                                    } else {
                                        v442->f0x8_64 = v456 - v454;
                                    }
                                } else if (v452 < v455) {
                                    ((fn_t)*(uint64_u *)&g_142398528)(v452) /* likely */;
                                } else if (v452 >= v442->f0x18_64 + v442->f0x0_64) {
                                    ((fn_t)*(uint64_u *)&g_142398528)(v452) /* likely */;
                                } else {
                                    v457 = (struct s_14117d000_46 *)(v454 + v452);
                                    v457->f0x8_64 = 1;
                                    v458 = (void *)v442->f0x8_64;
                                    if ((uint64_t)v457 + 16 == (uint64_t)v458) {
                                        v459 = (void *)v442->f0x20_64;
                                        if (v458 != v459) {
                                            while (v457->f0x8_64 == 1) {
                                                v442->f0x8_64 = v442->f0x8_64 + (0xfffffffffffffff0 - v457->f0x0_64);
                                                v460 = (void *)v442->f0x8_64;
                                                if (v460 == v459) break;
                                                v457 = v460 - 16;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v170 = 0xffffffffffffffff;
                    break;
                continue_b333:
                    local_6e0 = v234 + 1;
                    v195 = local_5d0;
                    v86 = local_630;
                    v192 = local_6d8;
                    v196 = (void *)local_618;
                }
            break_b363:
                sub_141124180(&local_540);
                eh_vector_destructor_iterator(local_408, 24, 16, sub_14112d470);
                v86 = 0;
            }
        }
        sub_141124180(local_5c0);
        *(uint64_u *)local_6b0 = v86;
        local_6c0 = v86;
        local_6b8 = v86;
        sub_141124180(&local_528);
        return v170;
    continue_14117d340:
        v26 = v78;
        v25 = (struct s_14117d000_32 *)local_600;
    }
}
