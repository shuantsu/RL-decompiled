/* sub_1419a3a00 @ 0x1419a3a00
 * 10818 bytes, 129 blocks, 2190 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a02100, unwind sub_141a0210c
 * calls:
 *   0x1419a447d sub_14196df90
 *   0x1419a4663 sub_14198f760
 *   0x1419a4671 (indirect)
 *   0x1419a4749 (indirect)
 *   0x1419a47d5 sub_1419af390
 *   0x1419a4895 (indirect)
 *   0x1419a4922 sub_1419af390
 *   0x1419a49d0 (indirect)
 *   0x1419a49dd sub_14198ef90
 *   0x1419a49f0 sub_14198ef90
 *   0x1419a4be4 sub_141788740
 *   0x1419a4c5c sub_1418006b0
 *   0x1419a4ce2 sub_14196deb0
 *   0x1419a4d6d (indirect)
 *   0x1419a4f42 __chkstk
 *   0x1419a4f91 sub_141959eb0
 *   0x1419a4fb1 __chkstk
 *   0x1419a4fd2 __chkstk
 *   0x1419a4fe9 sub_14177c0b0
 *   0x1419a4ffc sub_14177cf60
 *   0x1419a501e sub_14177c150
 *   0x1419a5078 __chkstk
 *   0x1419a50a7 __chkstk
 *   0x1419a50ce __chkstk
 *   0x1419a50f5 __chkstk
 *   0x1419a5112 (indirect)
 *   0x1419a512e __chkstk
 *   0x1419a55e8 sub_1419a7350
 *   0x1419a5621 sub_14177c0b0
 *   0x1419a563c sub_14177cf60
 *   0x1419a5658 sub_14177c150
 *   0x1419a56fc sub_14198f760
 *   0x1419a585b (indirect)
 *   0x1419a5893 sub_1419a6f40
 *   0x1419a5958 sub_1419a6450
 *   0x1419a5abb sub_1419a6930
 *   0x1419a5d85 (indirect)
 *   0x1419a5d92 (indirect)
 *   0x1419a6001 (indirect)
 *   0x1419a609c sub_1419af390
 *   0x1419a61a1 (indirect)
 *   0x1419a623c sub_1419af390
 *   0x1419a6286 sub_14177c0e0
 *   0x1419a6302 memcpy (import)
 *   0x1419a6342 sub_14196deb0
 *   0x1419a63a5 memcpy (import)
 *   0x1419a63c8 sub_14177c0e0
 *   0x1419a63db __security_check_cookie
 * structure: 66 ifs, 0 switches, 10 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 24 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1419a3a00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a3a00_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_3) == 28, "");

struct s_1419a3a00_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_2) == 28, "");

struct s_1419a3a00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419a3a00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_1) == 16, "");

struct s_1419a3a00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1419a3a00_34 * */
    uint64_t f0x8_64; /* struct s_1419a3a00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_32) == 16, "");

struct s_1419a3a00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_33) == 32, "");

struct s_1419a3a00_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[616];
            uint8_t f0x268_8;
            uint8_t _pad_0x269[23];
            uint64_t f0x280_64; /* struct s_1419a3a00_39 * */
            uint8_t _pad_0x288[284];
            uint8_t f0x3a4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[616];
            uint32_t f0x268_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_34) == 933, "");

struct s_1419a3a00_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_35) == 32, "");

struct s_1419a3a00_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* struct s_1418006b0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_36) == 80, "");

struct s_1419a3a00_37 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_37) == 32, "");

struct s_14198ef90_1; /* likely: accessed elsewhere (types.h) */

struct s_1418006b0_3; /* likely: accessed elsewhere (types.h) */

struct s_14196deb0_1; /* likely: accessed elsewhere (types.h) */

struct s_1419a3a00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_38) == 28, "");

struct s_1419a3a00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_39) == 16, "");

struct s_1419a3a00_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_40) == 12, "");

struct s_141959eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14177c0b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14177c150_1; /* likely: accessed elsewhere (types.h) */

struct s_1419a3a00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_41) == 16, "");

struct s_1419a3a00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1076];
    uint32_t f0x434_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_42) == 1080, "");

struct s_1419a3a00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_43) == 16, "");

struct s_1419a6f40_1; /* likely: accessed elsewhere (types.h) */

struct s_1419a6450_1; /* likely: accessed elsewhere (types.h) */

struct s_1419a3a00_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_44) == 32, "");

struct s_1419a3a00_45 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_45) == 12, "");

struct s_1419a3a00_46 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_46) == 12, "");

struct s_1419a3a00_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_47) == 32, "");

struct s_1419a3a00_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1419a3a00_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_48) == 16, "");

struct s_1419a3a00_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_49) == 12, "");

struct s_1419a3a00_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_50) == 28, "");

struct s_1419a3a00_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_51) == 32, "");

struct s_1419a3a00_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419a3a00_53 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_52) == 16, "");

struct s_1419a3a00_53 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a3a00_53) == 12, "");

// 0x1419a3a00 sub_1419a3a00 (10818 bytes)
// likely: the result (heuristic)
int8_t sub_1419a3a00(void *a1, struct s_1419a3a00_1 *a2, struct s_1419a3a00_2 *a3, struct s_1419a3a00_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    struct s_1419a3a00_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v107, v111, v112, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v141,
        v142, v143, v144, v145, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v174, v175, v176, v177, v178, v179, v180, v226, v227, v228, v229, v238,
        v241, v242, v244, v245, v246, v247, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258,
        v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v287, v297, v298, v299, v300,
        v301, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v322, v323, v324, v330, v335,
        v336, v337, v338, v342, v350, v351, v352, v353, v354, v355, v357, v358, v359, v360, v361, v362;
    uint32_t v36, v37, v38, v108, v113, v114, v118, v120, v121, v122, v140, v147, v166, v172, v191, v194,
        v198, v218, v219, v220, v221, v222, v223, v232, v235, v284, v286, v291, v295, v304, v316, v318,
        v321, v325, v329, v331, v333, v339, v343, v346, v348, v363, v364, v365, v372, v374, v378, v379,
        v388, v391, v392, v393;
    struct s_1419a3a00_33 *v103, *v167;
    uint64_t v104, v138, v139, v185, v186, v188, v189, v190, v195, v196, v197, v202, v203, v204, v205,
        v206, v207, v209, v210, v211, v212, v213, v214, v215, v216, v217, v224, v230, v233, v234, v270,
        v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v292, v296, v303, v315, v317,
        v319, v320, v326, v327, v328, v332, v334, v340, v341, v344, v345, v356, v370, v373, v376, v377,
        v387, v389, v395;
    struct s_1419a3a00_35 *v105;
    bool v106, v165, v171, v187, v208, v225;
    uint128_t v109, v110, v288, v289, v290;
    struct s_1419a3a00_36 *v115, *v181;
    void *v116, *v117, *v119, *v123, *v124, *v125, *v126, *v146, *v182, *v183, *v184, *v192, *v193, *v200,
        *v201, *v231, *v236, *v237, *v239, *v240, *v243, *v248, *v282, *v283, *v285, *v293, *v294, *v302,
        *v347, *v366, *v367, *v368, *v369, *v375, *v380, *v381, *v382, *v383, *v384, *v390, *v397;
    struct s_1419a3a00_37 *v127;
    struct s_1419a3a00_34 *v164;
    struct s_14196deb0_1 *v168;
    struct s_1419a3a00_38 *v169;
    struct s_1419a3a00_39 *v170;
    struct s_1419a3a00_40 *v173;
    struct s_14177c150_1 *v199;
    struct s_1419a3a00_44 *v349;
    struct s_1419a3a00_46 *v371;
    struct s_1419a3a00_45 *v385;
    uint16_t v386;
    struct s_1419a3a00_47 *v394;
    struct s_1419a3a00_48 *v396;
    struct s_14196deb0_1 *v398;
    struct s_1419a3a00_50 *v399;
    struct s_1419a3a00_53 *v400;
    uint8_t local_568[144];
    uint8_t local_4d8[4];
    uint8_t local_4d4;
    uint32_t local_4d0;
    uint32_t local_4cc;
    uint32_t local_4c8;
    uint32_t local_4c4;
    uint32_t local_4c0;
    uint32_t local_4bc;
    uint32_t local_4b8;
    uint32_t local_4b4;
    uint32_t local_4b0;
    uint32_t local_4ac;
    uint32_t local_4a8;
    uint32_t local_4a4;
    uint64_t local_4a0;
    uint32_t local_498;
    uint32_t local_494;
    uint32_t local_490;
    uint32_t local_48c;
    uint32_t local_488;
    uint32_t local_484;
    uint32_t local_480;
    uint32_t local_47c;
    uint32_t local_478;
    uint32_t local_474;
    uint32_t local_470;
    uint32_t local_46c;
    uint32_t local_460;
    uint64_t local_458;
    uint8_t local_450[16];
    uint64_t local_440;
    uint64_t local_438;
    uint32_t local_430;
    uint32_t local_42c;
    uint32_t local_428;
    uint32_t local_424;
    uint32_t local_420;
    uint32_t local_41c;
    uint32_t local_418;
    uint32_t local_414;
    uint32_t local_410;
    uint32_t local_40c;
    uint32_t local_408;
    uint32_t local_404;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint64_t local_3e8;
    uint64_t local_3e0;
    uint64_t local_3d8;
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
    uint32_t local_3a4;
    uint8_t local_398[16];
    uint8_t local_388[8];
    uint32_t local_380;
    uint32_t local_378;
    uint32_t local_374;
    uint32_t local_370;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint32_t local_35c;
    uint32_t local_358;
    uint32_t local_354;
    uint32_t local_350;
    uint32_t local_34c;
    uint32_t local_348;
    uint32_t local_344;
    uint32_t local_340;
    uint32_t local_33c;
    uint32_t local_330;
    uint32_t local_32c;
    uint32_t local_328;
    uint32_t local_324;
    uint32_t local_320;
    uint32_t local_31c;
    uint32_t local_318;
    uint32_t local_314;
    uint32_t local_310;
    uint32_t local_30c;
    uint32_t local_308;
    uint32_t local_304;
    uint64_t local_300;
    uint64_t local_2f8;
    uint64_t local_2f0;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint8_t local_2e0[8];
    uint32_t local_2d8;
    uint8_t local_2d0[8];
    uint32_t local_2c8;
    uint32_t local_2c0;
    uint32_t local_2bc;
    uint32_t local_2b8;
    uint32_t local_2b0;
    uint32_t local_2ac;
    uint32_t local_2a8;
    uint32_t local_2a0;
    uint128_t local_298;
    uint64_t local_288;
    uint64_t local_280;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint8_t local_200[16];
    uint64_t local_1f0;
    uint8_t local_1d8[16];
    uint64_t local_1c8;
    uint64_t local_198;
    uint32_t local_190;
    uint64_t local_18c;
    uint32_t local_184;
    uint128_t local_180;
    uint128_t local_170;
    uint32_t local_160;
    uint8_t local_158[64];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint32_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    local_208 = 0xfffffffffffffffe;
    local_58 = xmm6;
    local_68 = xmm7;
    local_78 = xmm8;
    local_88 = xmm9;
    local_98 = xmm10;
    local_a8 = xmm11;
    local_b8 = xmm12;
    local_c8 = xmm13;
    local_d8 = xmm14;
    local_e8 = xmm15;
    local_3f0 = (uint64_t)a4;
    local_3d8 = (uint64_t)a2;
    local_458 = a5;
    v1 = (struct s_1419a3a00_32 *)a6;
    local_3f8 = (uint64_t)v1;
    v2 = a3->f0xc_f32;
    v3 = v2 + v2;
    v4 = a3->f0x10_f32;
    v5 = v4 + v4;
    v6 = a3->f0x14_f32;
    v7 = v6 + v6;
    v8 = v2 * v3;
    v9 = v4 * v5;
    v10 = v6 * v7;
    v11 = v4 * v3;
    v12 = v6 * v3;
    v13 = a3->f0x18_f32;
    v14 = v13 * v3;
    v15 = v6 * v5;
    v16 = v13 * v5;
    v17 = v13 * v7;
    local_430 = as_u32(1.0f - (v10 + v9));
    local_42c = as_u32(v17 + v11);
    local_428 = as_u32(v12 - v16);
    local_424 = as_u32(v11 - v17);
    local_420 = as_u32(1.0f - (v10 + v8));
    local_41c = as_u32(v15 + v14);
    local_418 = as_u32(v16 + v12);
    local_414 = as_u32(v15 - v14);
    local_410 = as_u32(1.0f - (v9 + v8));
    local_40c = a3->f0x0_32;
    v18 = a3->f0x4_f32;
    local_408 = as_u32(v18);
    v19 = a3->f0x8_f32;
    local_404 = as_u32(v19);
    v20 = a4->f0xc_f32;
    v21 = v20 + v20;
    v22 = a4->f0x10_f32;
    v23 = v22 + v22;
    v24 = a4->f0x14_f32;
    v25 = v24 + v24;
    v26 = v20 * v21;
    v27 = v22 * v23;
    v28 = v24 * v25;
    v29 = v22 * v21;
    v30 = v24 * v21;
    v31 = a4->f0x18_f32;
    v32 = v31 * v21;
    v33 = v24 * v23;
    v34 = v31 * v23;
    v35 = v31 * v25;
    local_498 = as_u32(1.0f - (v28 + v27));
    local_494 = as_u32(v35 + v29);
    local_490 = as_u32(v30 - v34);
    local_48c = as_u32(v29 - v35);
    local_488 = as_u32(1.0f - (v28 + v26));
    local_484 = as_u32(v33 + v32);
    local_480 = as_u32(v34 + v30);
    local_47c = as_u32(v33 - v32);
    local_478 = as_u32(1.0f - (v27 + v26));
    local_474 = a4->f0x0_32;
    local_470 = a4->f0x4_32;
    local_46c = a4->f0x8_32;
    v36 = a4->f0x14_32;
    v37 = a4->f0x10_32;
    v38 = a4->f0xc_32;
    v39 = a4->f0x18_f32;
    v40 = a3->f0x10_f32;
    v41 = a3->f0xc_f32;
    *(float_u *)local_4d8 = v41;
    v42 = a3->f0x14_f32;
    local_4d0 = as_u32(v42);
    v43 = as_f32(v38 ^ 0x80000000);
    v44 = as_f32(v37 ^ 0x80000000);
    v45 = as_f32(v36 ^ 0x80000000);
    v46 = a3->f0x18_f32;
    local_4c0 = as_u32(v46);
    local_4c8 = as_u32(v40 * v43);
    local_4c8 = as_u32(as_f32(local_4c8) - *(float_u *)local_4d8 * v44);
    *(float_u *)local_4d8 = *(float_u *)local_4d8 * v45;
    *(float_u *)local_4d8 = *(float_u *)local_4d8 - as_f32(local_4d0) * v43;
    v47 = *(float_u *)local_4d8 + v40 * v39;
    v48 = as_f32(local_4d0) * v44 - v40 * v45 + v41 * v39;
    local_4c8 = as_u32(as_f32(local_4c8) + v42 * v39 + v46 * v45);
    *(float_u *)local_4d8 = v47 + v46 * v44;
    local_4d0 = as_u32(v48 + v46 * v43);
    local_4c0 = as_u32(as_f32(local_4c0) * v39 - (v41 * v43 + v40 * v44 + v42 * v45));
    v49 = v19 - a4->f0x8_f32;
    v50 = v18 - a4->f0x4_f32;
    v51 = a3->f0x0_f32 - a4->f0x0_f32;
    v52 = v50 * v44 + v51 * v43 + v49 * v45;
    v53 = v39 * 2.0f * v39 - 1.0f;
    local_4cc = as_u32(v53 * v49 + (v50 * v43 - v44 * v51) * v39 * 2.0f + v52 * v45 * 2.0f);
    local_4bc = as_u32(v53 * v50 + (v45 * v51 - v49 * v43) * v39 * 2.0f + v52 * v44 * 2.0f);
    local_4b8 = as_u32(v53 * v51 + v39 * (v49 * v44 - v50 * v45) * 2.0f + v52 * v43 * 2.0f);
    v54 = a3->f0x18_f32;
    v55 = a4->f0x10_f32;
    v56 = a4->f0xc_f32;
    v57 = a4->f0x14_f32;
    v58 = as_f32(a3->f0xc_32 ^ 0x80000000);
    v59 = as_f32(a3->f0x10_32 ^ 0x80000000);
    v60 = as_f32(a3->f0x14_32 ^ 0x80000000);
    local_4a8 = as_u32(v56 * v58 + v59 * v55 + v60 * v57);
    v61 = a4->f0x18_f32;
    local_4b4 = as_u32(v55 * v58);
    v62 = as_f32(local_4b4) - v59 * v56;
    local_4c4 = as_u32(v60 * v56);
    local_4c4 = as_u32(as_f32(local_4c4) - v57 * v58);
    v63 = as_f32(local_4c4) + v54 * v55;
    local_4b4 = as_u32(v62 + v54 * v57 + v61 * v60);
    local_4c4 = as_u32(v63 + v61 * v59);
    local_4ac = as_u32(v59 * v57 - v60 * v55 + v54 * v56 + v61 * v58);
    local_4a8 = as_u32(v54 * v61 - as_f32(local_4a8));
    v64 = a4->f0x8_f32 - a3->f0x8_f32;
    v65 = a4->f0x4_f32 - a3->f0x4_f32;
    v66 = a4->f0x0_f32 - a3->f0x0_f32;
    v67 = v65 * v59 + v66 * v58 + v64 * v60;
    v68 = v54 * 2.0f * v54 - 1.0f;
    local_4a4 = as_u32(v64 * v68 + v54 * (v65 * v58 - v59 * v66) * 2.0f + v67 * v60 * 2.0f);
    local_4b0 = as_u32(v65 * v68 + v54 * (v60 * v66 - v64 * v58) * 2.0f + v67 * v59 * 2.0f);
    local_460 = as_u32(v66 * v68 + v54 * (v64 * v59 - v65 * v60) * 2.0f + v67 * v58 * 2.0f);
    v69 = as_f32(local_4d0);
    v70 = v69 + v69;
    v71 = *(float_u *)local_4d8;
    v72 = v71 + v71;
    v73 = as_f32(local_4c8);
    v74 = v73 + v73;
    v75 = v69 * v70;
    v76 = v71 * v72;
    v77 = v73 * v74;
    v78 = v71 * v70;
    v79 = v73 * v70;
    v80 = as_f32(local_4c0);
    v81 = v80 * v70;
    v82 = v73 * v72;
    v83 = v80 * v72;
    v84 = v80 * v74;
    local_3d0 = as_u32(1.0f - (v77 + v76));
    local_3cc = as_u32(v84 + v78);
    local_3c8 = as_u32(v79 - v83);
    local_3c4 = as_u32(v78 - v84);
    local_3c0 = as_u32(1.0f - (v77 + v75));
    local_3bc = as_u32(v82 + v81);
    local_3b8 = as_u32(v83 + v79);
    local_3b4 = as_u32(v82 - v81);
    local_3b0 = as_u32(1.0f - (v76 + v75));
    v85 = as_f32(local_4b8);
    local_3ac = as_u32(v85);
    local_3a8 = local_4bc;
    local_3a4 = local_4cc;
    v86 = as_f32(local_4ac);
    v87 = v86 + v86;
    v88 = as_f32(local_4c4);
    v89 = v88 + v88;
    v90 = as_f32(local_4b4);
    v91 = v90 + v90;
    v92 = v87 * v86;
    v93 = v88 * v89;
    v94 = v90 * v91;
    v95 = v88 * v87;
    v96 = v90 * v87;
    v97 = as_f32(local_4a8);
    v98 = v97 * v87;
    v99 = v90 * v89;
    v100 = v97 * v89;
    v101 = v97 * v91;
    local_368 = as_u32(1.0f - (v94 + v93));
    local_364 = as_u32(v101 + v95);
    local_360 = as_u32(v96 - v100);
    local_35c = as_u32(v95 - v101);
    local_358 = as_u32(1.0f - (v94 + v92));
    local_354 = as_u32(v99 + v98);
    v102 = v100 + v96;
    local_350 = as_u32(v102);
    local_34c = as_u32(v99 - v98);
    local_348 = as_u32(1.0f - (v93 + v92));
    local_344 = local_460;
    local_340 = local_4b0;
    local_33c = local_4a4;
    v103 = (struct s_1419a3a00_33 *)v1->f0x8_64;
    v104 = v1->f0x0_64 + 1096;
    v105 = (struct s_1419a3a00_35 *)sub_14196df90(v104, v103);
    *(ptr_u *)local_2d0 = v105;
    v106 = v105 == NULL;
    if (v106) {
        v107 = as_f32(local_4bc);
        v108 = local_4c0;
        v109 = (uint128_t)as_u32(v102);
    } else {
        v107 = as_f32(local_4bc);
        v110 = (uint128_t)as_u32(v105->f0xc_f32 - v69) & 0x7fffffff;
        v111 = f32_max_x86(as_f32((uint32_t)v110), f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v105->f0x8_f32 - as_f32(local_4cc)) & 0x7fffffff)), f32_max_x86(as_f32(as_u32(v105->f0x4_f32 - v107) & 0x7fffffff), f32_max_x86(as_f32(as_u32(v105->f0x0_f32 - v85) & 0x7fffffff), 0.0f))));
        v112 = as_f32(local_4c0);
        if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v105->f0x18_f32 - v112) & 0x7fffffff)), f32_max_x86(as_f32(as_u32(v105->f0x14_f32 - v73) & 0x7fffffff), f32_max_x86(as_f32(as_u32(v105->f0x10_f32 - v71) & 0x7fffffff), v111))) >= 0.01f)) {
            v113 = v105->f0x1c_32;
            v114 = (v104 & 0xffffffffffffff00) | 0;
            local_4d0 = v114;
            v115 = (struct s_1419a3a00_36 *)a2->f0x8_64;
            v116 = (void *)v115->f0x8_64;
            v117 = (void *)v115->f0x10_64;
            local_438 = (uint64_t)v117;
            *(uint16_u *)local_4d8 = 256;
            *(uint8_t *)&local_4d8[2] = 2;
            local_4cc = 0xffffffff;
            if (v113 == 0) {
                return v114;
            }
            v118 = v113;
            v119 = (void *)v105 + 32;
            do {
                local_4a4 = v118 - 1;
                v120 = *(uint32_u *)v119;
                local_3f0 = (uint64_t)v119 + 4;
                v121 = v120 >> 24;
                v122 = (v120 & 0xffffff) >> 1;
                v123 = v117 + (uint64_t)v122 * 12;
                v124 = v116 + (uint64_t)*(uint32_u *)v123 * 12;
                *(uint32_u *)local_118 = *(uint32_u *)v124;
                *(uint32_u *)&local_118[4] = *(uint32_u *)(v124 + 4);
                *(uint32_u *)&local_118[8] = *(uint32_u *)(v124 + 8);
                v125 = v116 + (uint64_t)*(uint32_u *)(v123 + 4) * 12;
                *(uint32_u *)&local_118[12] = *(uint32_u *)v125;
                *(uint32_u *)local_108 = *(uint32_u *)(v125 + 4);
                *(uint32_u *)&local_108[4] = *(uint32_u *)(v125 + 8);
                v126 = v116 + (uint64_t)*(uint32_u *)(v123 + 8) * 12;
                *(uint32_u *)&local_108[8] = *(uint32_u *)v126;
                *(uint32_u *)&local_108[12] = *(uint32_u *)(v126 + 4);
                local_f8 = *(uint32_u *)(v126 + 8);
                sub_14198f760(local_450, local_118, &local_118[12], &local_108[8]);
                v127 = (struct s_1419a3a00_37 *)VCALL(a1, 6)(a1, v121, &local_118[12], &local_108[8]) /* likely */;
                if ((v120 & 1) == 0) {
                    v128 = *(float_u *)&local_450[8];
                    v129 = as_f32(local_47c) * v128;
                    v130 = as_f32(local_478) * v128;
                    v131 = *(float_u *)&local_450[4];
                    v132 = as_f32(local_488) * v131;
                    v133 = as_f32(local_484) * v131;
                    v134 = *(float_u *)local_450;
                    v135 = as_f32(local_494) * v134 + v132;
                    v136 = as_f32(local_490) * v134 + v133;
                    *(float_u *)local_2e0 = as_f32(local_498) * v134 + as_f32(local_48c) * v131 + as_f32(local_480) * v128;
                    v137 = v135 + v129;
                    *(float_u *)&local_2e0[4] = v137;
                    local_2d8 = as_u32(v136 + v130);
                    v138 = VCALL(a1, 10)(a1, v132, v133, v137) /* likely */;
                    v139 = sub_1419af390(3, local_118, local_4d8, &local_498, local_450, v127->f0x0_16, v138, v127->f0x4_64, &local_430, (void *)v127 + 20, local_2e0, &local_368, &local_3d0, 0, v122, local_458, 0);
                    v140 = (uint8_t)v139 != 0 ? 1 : (uint32_t)(uint8_t)local_4d0;
                    local_4d0 = v140;
                    v114 = v140;
                } else {
                    if (v121 != local_4cc) {
                        local_4cc = v121;
                        v141 = v127->f0x14_f32;
                        v142 = v127->f0x18_f32;
                        v143 = v127->f0x1c_f32;
                        v144 = as_f32(local_42c) * v141 + as_f32(local_420) * v142 + as_f32(local_414) * v143;
                        v145 = as_f32(local_428) * v141 + as_f32(local_41c) * v142 + as_f32(local_410) * v143;
                        *(float_u *)local_2d0 = as_f32(local_430) * v141 + as_f32(local_424) * v142 + as_f32(local_418) * v143;
                        *(float_u *)&local_2d0[4] = v144;
                        local_2c8 = as_u32(v145);
                    }
                    v146 = (void *)VCALL(a1, 10)(a1) /* likely */;
                    if ((uint8_t)sub_1419af390(v127->f0x0_16, v146, v127->f0x4_64, &local_430, (void *)v127 + 20, 3, local_118, local_4d8, &local_498, local_450, local_2d0, &local_3d0, &local_368, 0, v122, local_458, 1) == 0) {
                        v114 = local_4d0;
                    } else {
                        v114 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        local_4d0 = v114;
                    }
                }
                v147 = local_4a4;
                v118 = v147;
                v119 = (void *)local_3f0;
                v117 = (void *)local_438;
            } while (v118 != 0);
            return v114;
        }
        v103->f0x0_64 = 0;
        v103->f0x8_32 = 0xffffffff;
        v108 = as_u32(v112);
        v109 = insert128(v110, as_u32(v111), 0, 32);
    }
    *(float_u *)local_398 = v85;
    *(float_u *)&local_398[4] = v107;
    *(uint32_u *)&local_398[8] = local_4cc;
    *(float_u *)&local_398[12] = v69;
    *(float_u *)local_388 = v71;
    *(float_u *)&local_388[4] = v73;
    local_380 = v108;
    VCALL(a1, 3)(a1, &local_248, &local_378, v109) /* likely */;
    sub_14198ef90(local_1d8, a3);
    sub_14198ef90(local_158, local_3f0);
    v148 = as_f32(local_240);
    v149 = as_f32(local_244);
    v150 = as_f32(local_248);
    v151 = (v148 + as_f32(local_370)) * 0.5f;
    v152 = (v149 + as_f32(local_374)) * 0.5f;
    v153 = (v150 + as_f32(local_378)) * 0.5f;
    v154 = a3->f0x10_f32;
    v155 = a3->f0xc_f32;
    v156 = a3->f0x14_f32;
    v157 = v155 * v153 + v154 * v152 + v156 * v151;
    v158 = a3->f0x18_f32;
    v159 = (v158 + v158) * v158 - 1.0f;
    v160 = v159 * v152 + (v156 * v153 - v155 * v151) * v158 * 2.0f + v154 * v157 * 2.0f + a3->f0x4_f32;
    v161 = v159 * v153 + v158 * (v154 * v151 - v156 * v152) * 2.0f + v155 * v157 * 2.0f + a3->f0x0_f32;
    local_2a8 = as_u32(v159 * v151 + (v155 * v152 - v154 * v153) * v158 * 2.0f + v156 * v157 * 2.0f + a3->f0x8_f32);
    v162 = (as_f32(local_374) - v149) * 0.5f;
    v163 = (as_f32(local_378) - v150) * 0.5f;
    local_2b8 = as_u32((as_f32(local_370) - v148) * 0.5f);
    local_198 = ((uint64_t)as_u32(v160) << 32) | as_u32(v161);
    local_190 = local_2a8;
    local_18c = ((uint64_t)as_u32(v162) << 32) | as_u32(v163);
    local_184 = local_2b8;
    sub_141788740(local_1d8, local_118);
    local_180 = *(uint128_u *)local_118;
    local_170 = *(uint128_u *)local_108;
    local_160 = local_f8;
    v164 = (struct s_1419a3a00_34 *)v1->f0x0_64;
    local_280 = (uint64_t)v164;
    v164->f0x268_32 = v164->f0x268_32 & 0xffffffec;
    v164->f0x3a4_8 = 0;
    v165 = (uint8_t)sub_1418006b0((void *)v164 + 608, (void *)v164 + 960, &local_198, *(uint64_u *)(a2->f0x8_64 + 72), 0, local_158) != 0;
    if ((uint8_t)((v164->f0x268_8 & 4) != 0 ? (uint32_t)v165 : 0) == 0) {
        if (!v106) {
            if (v105->f0x1c_32 == 0) {
                *(uint128_u *)v105 = *(uint128_u *)local_398;
                v105->f0x10_64 = *(uint64_u *)local_388;
                v166 = local_380;
                v105->f0x18_32 = v166;
                v105->f0x1c_32 = 0;
                v167 = (struct s_1419a3a00_33 *)(uint64_t)v166;
                return 0;
            }
        }
        local_440 = 0;
        v168 = (struct s_14196deb0_1 *)sub_14196deb0(v1->f0x0_64 + 1096, &local_298, 32, 0, &local_440);
        *(uint128_u *)v1->f0x8_64 = *(uint128_u *)v168;
        v167 = (struct s_1419a3a00_33 *)v1->f0x8_64;
        if (v167->f0x8_32 == -1) {
            return 0;
        }
        v169 = (struct s_1419a3a00_38 *)local_440;
        *(uint128_u *)v169 = *(uint128_u *)local_398;
        v169->f0x10_64 = *(uint64_u *)local_388;
        v169->f0x18_32 = local_380;
        v167 = (struct s_1419a3a00_33 *)local_440;
        v167->f0x1c_32 = 0;
        return 0;
    }
    v170 = (struct s_1419a3a00_39 *)v164->f0x280_64;
    v171 = v170 == NULL;
    if (v171) {
        v172 = 0;
    } else {
        v172 = v170->f0x4_32;
    }
    local_4c8 = v172;
    if (v171) {
        local_300 = 0;
    } else {
        local_300 = v170->f0x8_64;
    }
    v173 = (struct s_1419a3a00_40 *)VCALL(a1, 4)(a1, v165) /* likely */;
    v174 = v173->f0x8_f32;
    v175 = v173->f0x4_f32;
    v176 = v173->f0x0_f32;
    v177 = as_f32(local_3cc) * v176 + as_f32(local_3c0) * v175 + as_f32(local_3b4) * v174;
    v178 = v176 * as_f32(local_3d0) + v175 * as_f32(local_3c4) + v174 * as_f32(local_3b8);
    local_324 = as_u32(as_f32(local_3a4) + (as_f32(local_3c8) * v176 + as_f32(local_3bc) * v175 + as_f32(local_3b0) * v174));
    local_320 = as_u32(as_f32(local_3a8) + v177);
    local_31c = as_u32(as_f32(local_3ac) + v178);
    v179 = v176 * as_f32(local_42c) + v175 * as_f32(local_420) + v174 * as_f32(local_414);
    v180 = v176 * as_f32(local_430) + v175 * as_f32(local_424) + v174 * as_f32(local_418);
    local_330 = as_u32(v176 * as_f32(local_428) + v175 * as_f32(local_41c) + v174 * as_f32(local_410) + as_f32(local_404));
    local_32c = as_u32(v179 + as_f32(local_408));
    local_328 = as_u32(as_f32(local_40c) + v180);
    v181 = (struct s_1419a3a00_36 *)a2->f0x8_64;
    v182 = (void *)v181->f0x30_64;
    local_218 = v181->f0x38_64;
    local_4a4 = v181->f0x2c_32;
    v183 = (void *)v181->f0x8_64;
    v184 = (void *)v181->f0x10_64;
    v185 = (uint64_t)v172 << 2;
    v186 = v185 + 15;
    v187 = v186 > v185;
    if (v187) {
        v188 = v186;
    } else {
        v188 = 0xffffffffffffff0;
    }
    __chkstk();
    v189 = (uint64_t)local_568 - (v188 & 0xfffffffffffffff0);
    v190 = v189 + 144;
    local_288 = v190;
    v191 = local_4c8;
    v192 = (void *)local_300;
    v193 = v192;
    v194 = v191;
    while (v194 != 0) {
        *(uint32_u *)(v193 + (v190 - (uint64_t)v192)) = *(uint16_u *)(v182 + ((uint64_t)*(uint32_u *)v193 << 1));
        v193 = v193 + 4;
        v194 = v194 - 1;
    }
    sub_141959eb0(local_280, *(uint32_u *)a2->f0x8_64);
    if (v187) {
        v195 = v186;
    } else {
        v195 = 0xffffffffffffff0;
    }
    __chkstk();
    v196 = v189 - (v195 & 0xfffffffffffffff0);
    if (!v187) {
        v186 = 0xffffffffffffff0;
    }
    __chkstk();
    v197 = v196 - (v186 & 0xfffffffffffffff0);
    sub_14177c0b0(local_200);
    sub_14177cf60(local_200, v196 + 144, v197 + 144);
    v198 = local_4c8;
    v199 = (struct s_14177c150_1 *)local_288;
    v200 = *(ptr_u *)(sub_14177c150(local_200, v199, v198, 1) + 8);
    local_2f0 = (uint64_t)v200;
    local_210 = v185 + (uint64_t)v200;
    local_4b4 = *(uint32_u *)((void *)v199 + ((uint64_t)*(uint32_u *)v200 << 2));
    v201 = (void *)local_1f0;
    local_4a0 = (uint64_t)v201;
    local_4d0 = 0;
    v202 = (uint64_t)v198 * 36;
    v203 = v202 + 15;
    if (v203 <= v202) {
        v203 = 0xffffffffffffff0;
    }
    __chkstk();
    v204 = v197 - (v203 & 0xfffffffffffffff0);
    v205 = v204 + 144;
    local_2f8 = v205;
    v206 = (uint64_t)v198 << 2;
    v207 = v206 + 15;
    v208 = v207 > v206;
    if (v208) {
        v209 = v207;
    } else {
        v209 = 0xffffffffffffff0;
    }
    __chkstk();
    v210 = v204 - (v209 & 0xfffffffffffffff0);
    local_3e0 = v210 + 144;
    if (v208) {
        v211 = v207;
    } else {
        v211 = 0xffffffffffffff0;
    }
    __chkstk();
    v212 = v210 - (v211 & 0xfffffffffffffff0);
    local_228 = v212 + 144;
    if (!v208) {
        v207 = 0xffffffffffffff0;
    }
    __chkstk();
    v213 = v212 - (v207 & 0xfffffffffffffff0);
    local_220 = v213 + 144;
    v214 = (uint64_t)(uint32_t)VCALL(a1, 5)(a1, v198) /* likely */ << 2;
    v215 = v214 + 15;
    if (v215 <= v214) {
        v215 = 0xffffffffffffff0;
    }
    __chkstk();
    v216 = v213 - (v215 & 0xfffffffffffffff0);
    local_3f0 = v216 + 144;
    local_4d4 = 0;
    local_4c0 = 0;
    v217 = local_2f0;
    local_440 = v217;
    v218 = local_4c8;
    if (v218 != -1) {
        v219 = v218 + 1;
        v220 = local_4b4;
        v221 = local_4d0;
        do {
            local_4c8 = v219 - 1;
            if (v217 == local_210) {
                local_4a8 = 0xffffffff;
                v222 = 0xffffffff;
            } else {
                v223 = *(uint32_u *)v217;
                local_2f0 = v217 + 4;
                v224 = (uint64_t)v223 << 2;
                v222 = *(uint32_u *)(local_288 + v224);
                local_4a8 = *(uint32_u *)(local_300 + v224);
            }
            if (v222 == v220) goto continue_b119;
            local_4b4 = v222;
            local_4cc = 0;
            local_4b0 = 0;
            local_4c4 = 0;
            local_4bc = 0;
            v225 = v221 == 0;
            if (v225) {
                v226 = 0.0f;
                v227 = 0.0f;
                v228 = 0.0f;
                v229 = 0.0f;
            } else {
                v230 = local_3e0 - (uint64_t)v201;
                v231 = (void *)local_218;
                v232 = local_4a4;
                v233 = v221;
                do {
                    v234 = *(uint32_u *)v201;
                    if (v232 > 255) {
                        v235 = *(uint16_u *)(v231 + (v234 << 1));
                    } else {
                        v235 = *(uint8_t *)(v231 + v234);
                    }
                    *(uint32_u *)(v201 + v230) = v235;
                    v236 = v184 + (uint64_t)*(uint32_u *)v201 * 12;
                    v237 = v183 + (uint64_t)*(uint32_u *)v236 * 12;
                    v238 = *(float_u *)(v237 + 8);
                    v239 = v183 + (uint64_t)*(uint32_u *)(v236 + 8) * 12;
                    v240 = v239 + 8;
                    v241 = v238 - *(float_u *)v240;
                    v242 = *(float_u *)(v237 + 4);
                    v243 = v239 + 4;
                    v244 = v242 - *(float_u *)v243;
                    v245 = *(float_u *)v237;
                    v246 = *(float_u *)v239;
                    v247 = v245 - v246;
                    v248 = v183 + (uint64_t)*(uint32_u *)(v236 + 4) * 12;
                    v249 = *(float_u *)(v248 + 8);
                    v250 = v238 - v249;
                    v251 = *(float_u *)(v248 + 4);
                    v252 = v242 - v251;
                    v253 = *(float_u *)v248;
                    v254 = v245 - v253;
                    v255 = v244 * v254 - v252 * v247;
                    v256 = v250 * v247 - v241 * v254;
                    v257 = v252 * v241 - v250 * v244;
                    v258 = f32_sqrt(v256 * v256 + v257 * v257 + v255 * v255) * 0.5f;
                    v259 = (*(float_u *)v240 + (v249 + v238)) * 0.33333334f * v258;
                    v260 = (*(float_u *)v243 + (v251 + v242)) * 0.33333334f * v258;
                    v261 = as_f32(local_4bc) + v258 * ((v246 + (v253 + v245)) * 0.33333334f);
                    local_4bc = as_u32(v261);
                    v228 = as_f32(local_4c4) + v260;
                    local_4c4 = as_u32(v228);
                    v229 = as_f32(local_4b0) + v259;
                    local_4b0 = as_u32(v229);
                    v226 = as_f32(local_4cc) + v258;
                    local_4cc = as_u32(v226);
                    v201 = v201 + 4;
                    v233 = v233 - 1;
                } while (v233 != 0);
                v227 = v261;
                v201 = (void *)local_4a0;
                v205 = local_2f8;
            }
            v262 = 1.0f / v226;
            v263 = v227 * v262;
            v264 = v228 * v262;
            v265 = v229 * v262;
            v266 = as_f32(local_494) * v263 + as_f32(local_488) * v264 + as_f32(local_47c) * v265 + as_f32(local_470);
            v267 = as_f32(local_474) + (as_f32(local_498) * v263 + as_f32(local_48c) * v264 + as_f32(local_480) * v265);
            local_2a0 = as_u32(as_f32(local_330) - (as_f32(local_490) * v263 + as_f32(local_484) * v264 + as_f32(local_478) * v265 + as_f32(local_46c)));
            local_2e8 = as_u32(as_f32(local_32c) - v266);
            local_2e4 = as_u32(as_f32(local_328) - v267);
            v268 = as_f32(local_360) * v263 + as_f32(local_354) * v264 + as_f32(local_348) * v265 + as_f32(local_33c);
            v269 = as_f32(local_340) + (as_f32(local_364) * v263 + as_f32(local_358) * v264 + as_f32(local_34c) * v265);
            local_238 = as_u32(as_f32(local_344) + (as_f32(local_368) * v263 + as_f32(local_35c) * v264 + as_f32(local_350) * v265));
            local_234 = as_u32(v269);
            local_230 = as_u32(v268);
            local_4cc = 0xffffffff;
            local_4b0 = 0x7f7fffff;
            local_4b8 = 0;
            v270 = v216 + 104;
            *(ptr_u *)v270 = &local_4cc;
            v271 = v216 + 96;
            *(ptr_u *)v271 = &local_278;
            v272 = v216 + 88;
            *(ptr_u *)v272 = &local_4b0;
            v273 = local_3f0;
            v274 = v216 + 80;
            *(uint64_u *)v274 = v273;
            v275 = v216 + 72;
            *(ptr_u *)v275 = &local_4b8;
            v276 = local_3f8;
            v277 = v216 + 64;
            *(uint64_u *)v277 = v276;
            v278 = v216 + 56;
            *(ptr_u *)v278 = v201;
            v279 = v216 + 48;
            *(uint32_u *)v279 = v221;
            v280 = v216 + 40;
            *(ptr_u *)v280 = &local_238;
            v281 = v216 + 32;
            *(ptr_u *)v281 = &local_3d0;
            if ((uint8_t)sub_1419a7350(a1, local_3d8, &local_430, &local_498, &local_3d0, &local_238, v221, v201, v276, &local_4b8, v273, &local_4b0, &local_278, &local_4cc) != 0) {
                local_4ac = 0xffffffff;
                *(uint32_u *)(local_280 + 1076) = 0;
                sub_14177c0b0(local_1d8);
                sub_14177cf60(local_1d8, local_228, local_220);
                v282 = *(ptr_u *)(sub_14177c150(local_1d8, local_3e0, v221, 1) + 8);
                *(ptr_u *)local_2e0 = v282;
                v283 = (void *)local_3e0;
                v284 = *(uint32_u *)(v283 + ((uint64_t)*(uint32_u *)v282 << 2));
                v285 = (void *)local_1c8;
                local_438 = (uint64_t)v285;
                local_460 = 0;
                local_4bc = 0;
                local_3e8 = (uint64_t)v282;
                v286 = 0;
                v287 = 3.4028235e38f;
                v288 = 0;
                v289 = 0;
                v290 = 0;
                do {
                    if (v225) {
                        local_4c4 = 0xffffffff;
                        v291 = 0xffffffff;
                    } else {
                        v292 = (uint64_t)*(uint32_u *)v282 << 2;
                        v291 = *(uint32_u *)(v283 + v292);
                        local_4c4 = *(uint32_u *)(local_4a0 + v292);
                        v282 = (void *)local_3e8;
                    }
                    if (v291 != v284) {
                        local_308 = v291;
                        v293 = v184 + (uint64_t)*(uint32_u *)v285 * 12;
                        v294 = v183 + (uint64_t)*(uint32_u *)v293 * 12;
                        sub_14198f760(local_450, v294, v183 + (uint64_t)*(uint32_u *)(v293 + 4) * 12, v183 + (uint64_t)*(uint32_u *)(v293 + 8) * 12);
                        v295 = local_4bc;
                        v296 = v205 + (uint64_t)v295 * 36;
                        *(uint32_u *)(v296 + 4) = v286;
                        v297 = *(float_u *)&local_450[8];
                        v298 = *(float_u *)&local_450[4];
                        v299 = *(float_u *)local_450;
                        v300 = as_f32(local_490) * v299 + as_f32(local_484) * v298 + as_f32(local_478) * v297;
                        v301 = as_f32(local_494) * v299 + as_f32(local_488) * v298 + as_f32(local_47c) * v297;
                        *(float_u *)(v296 + 8) = as_f32(local_498) * v299 + as_f32(local_48c) * v298 + as_f32(local_480) * v297;
                        *(float_u *)(v296 + 12) = v301;
                        *(float_u *)(v296 + 16) = v300;
                        *(float_u *)(v296 + 20) = v299;
                        *(float_u *)(v296 + 24) = v298;
                        *(float_u *)(v296 + 28) = v297;
                        *(uint32_u *)(v296 + 32) = *(uint32_u *)&local_450[12];
                        local_4bc = v295 + 1;
                        if (!((as_f32(local_31c) - *(float_u *)v294) * v299 + (as_f32(local_320) - *(float_u *)(v294 + 4)) * v298 + (as_f32(local_324) - *(float_u *)(v294 + 8)) * v297 > 0.0f)) {
                            v221 = local_4d0;
                        } else {
                            v302 = *(ptr_u *)a1;
                            *(ptr_u *)v280 = &local_318;
                            *(ptr_u *)v281 = &local_30c;
                            v303 = local_3f8;
                            VTCALL(v302, 2)(a1, local_450, &local_3d0, v303, &local_30c, &local_318) /* likely */;
                            *(ptr_u *)v279 = &local_310;
                            *(ptr_u *)v280 = &local_314;
                            *(uint64_u *)v281 = v303;
                            v304 = local_4d0;
                            sub_1419a6f40(local_450, local_3d8, v304, local_4a0, v303, &local_314, &local_310);
                            v305 = as_f32(local_318);
                            v306 = as_f32(local_314);
                            if (!(v305 >= v306)) {
                                v221 = v304;
                            } else {
                                v307 = as_f32(local_310);
                                v308 = as_f32(local_30c);
                                if (!(v307 >= v308)) {
                                    v221 = v304;
                                } else {
                                    v309 = f32_min_x86(v307 - v308, v305 - v306);
                                    v310 = as_f32(local_4b0);
                                    if (v309 >= v310) {
                                        v311 = v310;
                                        v312 = as_f32(local_270);
                                        v313 = as_f32(local_274);
                                        v314 = as_f32(local_278);
                                    } else {
                                        v311 = v309;
                                        v312 = *(float_u *)&local_450[8];
                                        v313 = *(float_u *)&local_450[4];
                                        v314 = *(float_u *)local_450;
                                    }
                                    v315 = *(uint64_u *)local_3f8 + 1064;
                                    *(uint64_u *)v279 = v315;
                                    v316 = local_4cc;
                                    *(uint32_u *)v280 = v316;
                                    v317 = local_438;
                                    *(uint64_u *)v281 = v317;
                                    sub_1419a6450(a1, local_3d8, &local_3d0, v286, v317, v316, v315);
                                    if (v311 >= v287) {
                                        v221 = v304;
                                    } else {
                                        v290 = (uint128_t)as_u32(as_f32(local_490) * v314 + as_f32(local_484) * v313 + as_f32(local_478) * v312);
                                        v289 = (uint128_t)as_u32(as_f32(local_494) * v314 + as_f32(local_488) * v313 + as_f32(local_47c) * v312);
                                        v288 = (uint128_t)as_u32(as_f32(local_498) * v314 + as_f32(local_48c) * v313 + as_f32(local_480) * v312);
                                        local_4ac = local_4cc;
                                        local_298 = *(uint128_u *)local_450;
                                        v221 = v304;
                                        v287 = v311;
                                    }
                                }
                            }
                        }
                        v286 = 0;
                        v285 = (void *)local_438;
                        v282 = (void *)local_3e8;
                        v284 = local_308;
                    }
                    *(uint32_u *)(v285 + ((uint64_t)v286 << 2)) = local_4c4;
                    v318 = local_460 + 1;
                    local_460 = v318;
                    v282 = v282 + 4;
                    local_3e8 = (uint64_t)v282;
                    v225 = v318 == v221;
                    v283 = (void *)local_3e0;
                    v286 = v286 + 1;
                } while (v318 <= v221);
                v201 = (void *)local_4a0;
                if (local_4ac != -1) {
                    *(ptr_u *)v272 = &local_304;
                    *(ptr_u *)v274 = &local_268;
                    v319 = local_3f8;
                    *(uint64_u *)v275 = v319;
                    *(ptr_u *)v277 = &local_298;
                    v320 = local_3f0;
                    *(uint64_u *)v278 = v320;
                    v321 = local_4b8;
                    *(uint32_u *)v279 = v321;
                    *(ptr_u *)v280 = v201;
                    *(uint32_u *)v281 = v221;
                    if ((uint8_t)sub_1419a6930(a1, local_3d8, &local_3d0, &local_368, v221, v201, v321, v320, &local_298, v319, &local_268, &local_304) != 0) {
                        if (!(as_f32(local_304) >= v287)) {
                            v322 = as_f32(local_260);
                            v323 = as_f32(local_264);
                            v324 = as_f32(local_268);
                            v288 = (uint128_t)as_u32(as_f32(local_498) * v324 + as_f32(local_48c) * v323 + as_f32(local_480) * v322);
                            v289 = (uint128_t)as_u32(as_f32(local_494) * v324 + as_f32(local_488) * v323 + as_f32(local_47c) * v322);
                            v290 = (uint128_t)as_u32(as_f32(local_490) * v324 + as_f32(local_484) * v323 + as_f32(local_478) * v322);
                        }
                        *(uint32_u *)v205 = 0;
                        v325 = local_4bc;
                        if (v325 >= 2) {
                            v326 = v205;
                            v327 = v205 + 36;
                            v328 = v325 - 1;
                            do {
                                *(uint32_u *)v327 = *(uint32_u *)(v326 + 4) + *(uint32_u *)v326;
                                v326 = v326 + 36;
                                v327 = v327 + 36;
                                v328 = v328 - 1;
                            } while (v328 != 0);
                        }
                        if (!(as_f32((uint32_t)v288) * as_f32(local_2e4) + as_f32(local_2e8) * as_f32((uint32_t)v289) + as_f32(local_2a0) * as_f32((uint32_t)v290) >= 0.0f)) {
                            v288 = v288 ^ 0x80000000;
                            v289 = v289 ^ 0x80000000;
                            v290 = v290 ^ 0x80000000;
                        }
                        if (v325 < 4) {
                            v329 = 0;
                            v330 = -3.4028235e38f;
                            v331 = 0xffffffff;
                        } else {
                            v332 = v205 + 16;
                            v330 = -3.4028235e38f;
                            v333 = 0;
                            v334 = 2;
                            v331 = 0xffffffff;
                            do {
                                v335 = as_f32((uint32_t)v288) * *(float_u *)(v332 - 8) + as_f32((uint32_t)v289) * *(float_u *)(v332 - 4) + as_f32((uint32_t)v290) * *(float_u *)v332;
                                if (v335 > v330) {
                                    v330 = v335;
                                    v331 = v333;
                                }
                                v336 = as_f32((uint32_t)v288) * *(float_u *)(v332 + 28) + as_f32((uint32_t)v289) * *(float_u *)(v332 + 32) + as_f32((uint32_t)v290) * *(float_u *)(v332 + 36);
                                if (v336 > v330) {
                                    v330 = v336;
                                    v331 = v334 - 1;
                                }
                                v337 = as_f32((uint32_t)v288) * *(float_u *)(v332 + 64) + as_f32((uint32_t)v289) * *(float_u *)(v332 + 68) + as_f32((uint32_t)v290) * *(float_u *)(v332 + 72);
                                if (v337 > v330) {
                                    v330 = v337;
                                    v331 = v334;
                                }
                                v338 = as_f32((uint32_t)v288) * *(float_u *)(v332 + 100) + as_f32((uint32_t)v289) * *(float_u *)(v332 + 104) + as_f32((uint32_t)v290) * *(float_u *)(v332 + 108);
                                if (v338 > v330) {
                                    v330 = v338;
                                    v331 = v334 + 1;
                                }
                                v339 = v333 + 4;
                                v332 = v332 + 144;
                                v333 = v339;
                                v334 = (uint32_t)v334 + 4;
                            } while (v333 < v325 - 3);
                            v329 = v339;
                        }
                        if (v329 < v325) {
                            v340 = v329;
                            v341 = v205 + (((v340 << 3) + 4 + v340) << 2);
                            do {
                                v342 = as_f32((uint32_t)v288) * *(float_u *)(v341 - 8) + as_f32((uint32_t)v289) * *(float_u *)(v341 - 4) + as_f32((uint32_t)v290) * *(float_u *)v341;
                                if (v342 > v330) {
                                    v330 = v342;
                                    v331 = v329;
                                }
                                v343 = v329 + 1;
                                v341 = v341 + 36;
                                v329 = v343;
                            } while (v329 < v325);
                        }
                        if (v331 != -1) {
                            v344 = v331;
                            v345 = v205 + v344 * 36;
                            v346 = *(uint32_u *)(v345 + 4);
                            v347 = (void *)(*(uint64_u *)local_2e0 + ((uint64_t)*(uint32_u *)v345 << 2));
                            local_258 = v288 ^ 0x80000000;
                            local_254 = v289 ^ 0x80000000;
                            local_250 = v290 ^ 0x80000000;
                            v348 = (uint32_t)VCALL(a1, 0)(a1, &local_258, &local_430, v325) /* likely */;
                            local_4ac = v348;
                            v349 = (struct s_1419a3a00_44 *)VCALL(a1, 6)(a1, v348) /* likely */;
                            local_438 = (uint64_t)v349;
                            v350 = v349->f0x14_f32;
                            v351 = v349->f0x18_f32;
                            v352 = v349->f0x1c_f32;
                            v353 = as_f32(local_428) * v350 + as_f32(local_41c) * v351 + v352 * as_f32(local_410);
                            v354 = as_f32(local_42c) * v350 + as_f32(local_420) * v351 + v352 * as_f32(local_414);
                            v355 = as_f32(local_430) * v350 + as_f32(local_424) * v351 + v352 * as_f32(local_418);
                            local_2c0 = as_u32(v355);
                            local_2bc = as_u32(v354);
                            local_2b8 = as_u32(v353);
                            *(uint16_u *)local_4d8 = 256;
                            *(uint8_t *)&local_4d8[2] = 2;
                            v356 = v205 + ((v344 * 9 + 5) << 2);
                            local_3e8 = v356;
                            v357 = *(float_u *)(v356 + 8);
                            v358 = *(float_u *)(v356 + 4);
                            v359 = *(float_u *)v356;
                            v360 = v357 * as_f32(local_478) + (v358 * as_f32(local_484) + v359 * as_f32(local_490));
                            v361 = v357 * as_f32(local_47c) + (v358 * as_f32(local_488) + v359 * as_f32(local_494));
                            v362 = v359 * as_f32(local_498) + v358 * as_f32(local_48c) + v357 * as_f32(local_480);
                            local_2b0 = as_u32(v362);
                            local_2ac = as_u32(v361);
                            local_2a8 = as_u32(v360);
                            if (!(as_f32((uint32_t)((uint128_t)as_u32(v355 * as_f32((uint32_t)v288) + v354 * as_f32((uint32_t)v289) + v353 * as_f32((uint32_t)v290)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > as_f32(as_u32(v362 * as_f32((uint32_t)v288) + as_f32((uint32_t)v289) * v361 + as_f32((uint32_t)v290) * v360) & 0x7fffffff))) {
                                if (v346 == 0) goto L_b116;
                                v363 = v346;
                                v364 = local_4c0;
                                do {
                                    v365 = *(uint32_u *)(local_4a0 + ((uint64_t)*(uint32_u *)v347 << 2));
                                    local_4b8 = v365;
                                    v366 = v184 + (uint64_t)v365 * 12;
                                    v367 = v183 + (uint64_t)*(uint32_u *)v366 * 12;
                                    *(uint32_u *)local_118 = *(uint32_u *)v367;
                                    *(uint32_u *)&local_118[4] = *(uint32_u *)(v367 + 4);
                                    *(uint32_u *)&local_118[8] = *(uint32_u *)(v367 + 8);
                                    v368 = v183 + (uint64_t)*(uint32_u *)(v366 + 4) * 12;
                                    *(uint32_u *)&local_118[12] = *(uint32_u *)v368;
                                    *(uint32_u *)local_108 = *(uint32_u *)(v368 + 4);
                                    *(uint32_u *)&local_108[4] = *(uint32_u *)(v368 + 8);
                                    v369 = v183 + (uint64_t)*(uint32_u *)(v366 + 8) * 12;
                                    *(uint32_u *)&local_108[8] = *(uint32_u *)v369;
                                    *(uint32_u *)&local_108[12] = *(uint32_u *)(v369 + 4);
                                    local_f8 = *(uint32_u *)(v369 + 8);
                                    v370 = VCALL(a1, 10)(a1, (uint64_t)v365 * 3) /* likely */;
                                    v371 = (struct s_1419a3a00_46 *)local_438;
                                    v372 = v371->f0x0_16;
                                    *(uint8_t *)(v216 + 128) = 0;
                                    v373 = local_458;
                                    *(uint64_u *)(v216 + 120) = v373;
                                    v374 = local_4b8;
                                    *(uint32_u *)(v216 + 112) = v374;
                                    *(uint32_u *)v270 = 0;
                                    *(ptr_u *)v271 = &local_3d0;
                                    *(ptr_u *)v272 = &local_368;
                                    *(ptr_u *)v274 = &local_2b0;
                                    v375 = (void *)v371 + 20;
                                    *(ptr_u *)v275 = v375;
                                    *(ptr_u *)v277 = &local_430;
                                    v376 = v371->f0x4_64;
                                    *(uint64_u *)v278 = v376;
                                    *(uint64_u *)v279 = v370;
                                    *(uint32_u *)v280 = v372;
                                    v377 = local_3e8;
                                    *(uint64_u *)v281 = v377;
                                    if ((uint8_t)sub_1419af390(3, local_118, local_4d8, &local_498, v377, v372, v370, v376, &local_430, v375, &local_2b0, &local_368, &local_3d0, 0, v374, v373, 0) != 0) {
                                        local_4d4 = 1;
                                        *(uint32_u *)(local_440 + ((uint64_t)v364 << 2)) = ((local_4ac << 23) | local_4b8) << 1;
                                        v364 = v364 + 1;
                                    }
                                    v363 = v363 - 1;
                                    v347 = v347 + 4;
                                } while (v363 != 0);
                            } else {
                                if (v346 == 0) goto L_b116;
                                v378 = v346;
                                v364 = local_4c0;
                                do {
                                    v379 = *(uint32_u *)(local_4a0 + ((uint64_t)*(uint32_u *)v347 << 2));
                                    local_4b8 = v379;
                                    v380 = v184 + (uint64_t)v379 * 12;
                                    v381 = v183 + (uint64_t)*(uint32_u *)v380 * 12;
                                    *(uint32_u *)local_118 = *(uint32_u *)v381;
                                    *(uint32_u *)&local_118[4] = *(uint32_u *)(v381 + 4);
                                    *(uint32_u *)&local_118[8] = *(uint32_u *)(v381 + 8);
                                    v382 = v183 + (uint64_t)*(uint32_u *)(v380 + 4) * 12;
                                    *(uint32_u *)&local_118[12] = *(uint32_u *)v382;
                                    *(uint32_u *)local_108 = *(uint32_u *)(v382 + 4);
                                    *(uint32_u *)&local_108[4] = *(uint32_u *)(v382 + 8);
                                    v383 = v183 + (uint64_t)*(uint32_u *)(v380 + 8) * 12;
                                    *(uint32_u *)&local_108[8] = *(uint32_u *)v383;
                                    *(uint32_u *)&local_108[12] = *(uint32_u *)(v383 + 4);
                                    local_f8 = *(uint32_u *)(v383 + 8);
                                    v384 = (void *)VCALL(a1, 10)(a1, (uint64_t)v379 * 3) /* likely */;
                                    v385 = (struct s_1419a3a00_45 *)local_438;
                                    v386 = v385->f0x0_16;
                                    *(uint8_t *)(v216 + 128) = 1;
                                    v387 = local_458;
                                    *(uint64_u *)(v216 + 120) = v387;
                                    v388 = local_4b8;
                                    *(uint32_u *)(v216 + 112) = v388;
                                    *(uint32_u *)v270 = 0;
                                    *(ptr_u *)v271 = &local_368;
                                    *(ptr_u *)v272 = &local_3d0;
                                    *(ptr_u *)v274 = &local_2c0;
                                    v389 = local_3e8;
                                    *(uint64_u *)v275 = v389;
                                    *(ptr_u *)v277 = &local_498;
                                    *(ptr_u *)v278 = local_4d8;
                                    *(ptr_u *)v279 = local_118;
                                    *(uint32_u *)v280 = 3;
                                    v390 = (void *)v385 + 20;
                                    *(ptr_u *)v281 = v390;
                                    if ((uint8_t)sub_1419af390(v386, v384, v385->f0x4_64, &local_430, v390, 3, local_118, local_4d8, &local_498, v389, &local_2c0, &local_3d0, &local_368, 0, v388, v387, 1) != 0) {
                                        local_4d4 = 1;
                                        *(uint32_u *)(local_440 + ((uint64_t)v364 << 2)) = (((local_4ac << 23) | local_4b8) << 1) | 1;
                                        v364 = v364 + 1;
                                    }
                                    v378 = v378 - 1;
                                    v347 = v347 + 4;
                                } while (v378 != 0);
                            }
                            local_4c0 = v364;
                            v205 = local_2f8;
                        L_b116:
                            v201 = (void *)local_4a0;
                        }
                    }
                }
                sub_14177c0e0(local_1d8);
            }
            v221 = 0;
            v220 = local_4b4;
        continue_b119:
            *(uint32_u *)(v201 + ((uint64_t)v221 << 2)) = local_4a8;
            v391 = v221 + 1;
            local_4d0 = v391;
            v392 = local_4c8;
            v219 = v392;
            v217 = local_2f0;
            v221 = v391;
        } while (v219 != 0);
        v393 = local_4c0;
        if (v393 != 0) {
            v394 = *(ptr_u *)local_2d0;
            if (v394 != NULL) {
                if (v394->f0x1c_32 == v393) {
                    *(uint128_u *)v394 = *(uint128_u *)local_398;
                    v394->f0x10_64 = *(uint64_u *)local_388;
                    v394->f0x18_32 = local_380;
                    v394->f0x1c_32 = v393;
                    memcpy((void *)v394 + 32, local_440, (uint64_t)v393 << 2) /* likely */;
                    sub_14177c0e0(local_200);
                    return local_4d4;
                }
            }
            local_458 = 0;
            v395 = (uint64_t)v393 << 2;
            v396 = (struct s_1419a3a00_48 *)local_3f8;
            v397 = (void *)(v396->f0x0_64 + 1096);
            *(ptr_u *)(v216 + 32) = &local_458;
            v398 = (struct s_14196deb0_1 *)sub_14196deb0(v397, &local_298, (uint32_t)(v395 + 32), 0, &local_458);
            *(uint128_u *)v396->f0x8_64 = *(uint128_u *)v398;
            if (*(uint32_u *)(v396->f0x8_64 + 8) == -1) {
                sub_14177c0e0(local_200);
                return local_4d4;
            }
            v399 = (struct s_1419a3a00_50 *)local_458;
            *(uint128_u *)v399 = *(uint128_u *)local_398;
            v399->f0x10_64 = *(uint64_u *)local_388;
            v399->f0x18_32 = local_380;
            *(uint32_u *)(local_458 + 28) = v393;
            memcpy(local_458 + 32, local_440, v395) /* likely */;
            sub_14177c0e0(local_200);
            return local_4d4;
        }
    }
    v400 = *(ptr_u *)(local_3f8 + 8);
    v400->f0x0_64 = 0;
    v400->f0x8_32 = 0xffffffff;
    sub_14177c0e0(local_200);
    return local_4d4;
}
