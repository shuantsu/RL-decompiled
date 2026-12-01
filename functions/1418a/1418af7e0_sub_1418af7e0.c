/* sub_1418af7e0 @ 0x1418af7e0
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\CCDTest.cpp
 * 7730 bytes, 109 blocks, 1697 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a001b8
 * calls:
 *   0x1418af8ba (indirect)
 *   0x1418af8ca sub_1417bd820
 *   0x1418af95f sub_1417bd820
 *   0x1418af9ff (indirect)
 *   0x1418afa1b sub_141762fc0
 *   0x1418afa37 (indirect)
 *   0x1418afa52 sub_1417a8b60
 *   0x1418afa68 (indirect)
 *   0x1418afa78 (indirect)
 *   0x1418afac3 memset (import)
 *   0x1418afaeb void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1418afaff memset (import)
 *   0x1418afccb sub_1417bd820
 *   0x1418afd59 sub_1417bd820
 *   0x1418afde4 sub_1417bd820
 *   0x1418afe86 sub_14180a3c0
 *   0x1418b0d69 sub_141748260
 *   0x1418b131c sub_14081b280
 *   0x1418b13b7 sub_1419243c0
 *   0x1418b1418 sub_14081b280
 *   0x1418b1474 sub_1417bd820
 *   0x1418b1506 sub_1417bd820
 *   0x1418b15a6 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1418b15ba __security_check_cookie
 * structure: 58 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 14 loads from read-only memory folded
 * strings:
 *   0x14209a4a8 "..\\..\\Core\\Common\\src\\CCDTest.cpp"
 *   0x14209a4d0 "CCD skeleton with more than 64 vertices. Continuous Collisio..."
 * globals:
 *   0x1425578c8 g_1425578c8 read 8
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255ac68 g_14255ac68 read 4
 *   0x14255acc4 g_14255acc4 read 4
 * interface:
 *   signature: void sub_1418af7e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418af7e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[464];
    uint64_t f0x1d8_64; /* struct s_1418af7e0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_2) == 480, "");

struct s_1418af7e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_0) == 96, "");

struct s_1418af7e0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_32) == 12, "");

struct s_1418af7e0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_33) == 12, "");

struct s_1418af7e0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_34) == 36, "");

struct s_1418af7e0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_35) == 12, "");

struct s_1418af7e0_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_36) == 36, "");

struct s_1418af7e0_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_37) == 12, "");

struct s_1418af7e0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[104];
    uint64_t f0x88_64;
    uint64_t f0x90_64; /* struct s_1418af7e0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_38) == 152, "");

struct s_1418af7e0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_39) == 40, "");

struct s_1418af7e0_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_40) == 40, "");

struct s_1418af7e0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_41) == 36, "");

struct s_1418af7e0_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_42) == 12, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1418af7e0_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_43) == 48, "");

struct s_1418af7e0_44 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_44) == 48, "");

struct s_1418af7e0_45 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_45) == 48, "");

struct s_1418af7e0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_46) == 24, "");

struct s_1418af7e0_47 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_47) == 12, "");

struct s_1418af7e0_48 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_48) == 48, "");

struct s_1418af7e0_49 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af7e0_49) == 36, "");

// 0x1418af7e0 sub_1418af7e0 (7730 bytes)
// likely: that there is no result (heuristic)
void sub_1418af7e0(struct s_1418af7e0_0 *a1, void *a2, struct s_1418af7e0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_1418af7e0_32 *v1;
    struct s_1418af7e0_33 *v2;
    float v3, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v36, v40, v50, v53,
        v54, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74, v76,
        v77, v78, v79, v80, v82, v83, v84, v85, v86, v114, v116, v117, v119, v120, v121, v122, v123, v124,
        v125, v126, v129, v131, v132, v133, v134, v135, v137, v138, v139, v140, v141, v142, v143, v144,
        v148, v150, v151, v152, v153, v154, v155, v157, v159, v161, v163, v165, v167, v168, v169, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v193, v196, v198,
        v199, v201, v203, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v222, v223, v238,
        v239, v250, v251, v252, v253, v254, v255, v261, v262, v263, v264, v280, v281, v282, v283, v289,
        v290, v291, v292, v293, v294, v295, v303, v304, v310, v311, v312, v313, v314, v315, v316, v317,
        v318, v319, v320, v321, v326, v328, v329, v331, v332, v333, v335, v336, v338, v339, v340, v341,
        v342, v344, v345, v346, v347, v348;
    struct s_1418af7e0_34 *v4;
    struct s_1418af7e0_35 *v5;
    struct s_1418af7e0_36 *v12;
    struct s_1418af7e0_37 *v13;
    struct s_1418af7e0_38 *v23, *v27;
    uint64_t v24, v25, v30, v43, v87, v89, v90, v91, v96, v97, v98, v99, v105, v106, v107, v184, v186,
        v187, v188, v190, v192, v220, v221, v230, v231, v243, v244, v245, v246, v247, v248, v249, v258,
        v259, v260, v267, v268, v269, v277, v278, v279, v286, v288, v298, v300, v302, v307, v322;
    struct s_1418af7e0_39 *v26;
    uint32_t v28, v31, v33, v35, v37, v38, v39, v42, v92, v93, v94, v95, v100, v103, v108, v185, v189,
        v217, v219, v224, v227, v229, v232, v233, v234, v235, v242, v256, v257, v265, v270, v274, v276,
        v296, v299, v301, v306;
    struct s_1418af7e0_40 *v29;
    struct s_1418af7e0_41 *v32;
    struct s_1418af7e0_42 *v34;
    void *v41, *v44, *v45, *v46, *v47, *v48, *v49, *v51, *v52, *v55, *v57, *v88, *v109, *v110, *v111,
        *v112, *v113, *v115, *v118, *v127, *v128, *v130, *v136, *v145, *v146, *v147, *v149, *v156, *v158,
        *v160, *v162, *v164, *v166, *v191, *v194, *v195, *v197, *v200, *v202, *v204, *v236, *v237, *v240,
        *v241, *v287, *v297, *v305, *v308, *v309, *v323, *v324, *v325, *v327, *v330, *v334;
    struct s_1418af7e0_43 *v69;
    struct s_1418af7e0_44 *v75;
    struct s_1418af7e0_45 *v81;
    int32_t v101, v102, v104, v215, v216, v218, v225, v226, v228, v272, v273, v275;
    uint128_t v266, v284, v285;
    struct s_1418af7e0_47 *v271;
    struct s_1418af7e0_48 *v337;
    struct s_1418af7e0_49 *v343;
    uint64_t local_858;
    uint32_t local_848;
    uint32_t local_844;
    uint32_t local_840;
    uint32_t local_83c;
    uint32_t local_838;
    uint32_t local_834;
    uint32_t local_830;
    uint32_t local_82c;
    uint32_t local_828;
    uint32_t local_824;
    uint32_t local_820;
    uint32_t local_81c;
    uint32_t local_818;
    uint32_t local_814;
    uint32_t local_810;
    uint8_t local_808[8];
    uint32_t local_800;
    uint8_t local_7f8[8];
    uint8_t local_7f0[8];
    uint32_t local_7e8;
    uint32_t local_7e4;
    uint32_t local_7e0;
    uint32_t local_7dc;
    uint32_t local_7d8;
    uint32_t local_7d4;
    uint32_t local_7d0;
    uint32_t local_7cc;
    uint64_t local_7c8;
    uint64_t local_7c0;
    uint8_t local_7b8[8];
    uint32_t local_7b0;
    uint64_t local_7a8;
    uint64_t local_7a0;
    uint64_t local_798;
    uint32_t local_790;
    uint32_t local_78c;
    uint64_t local_788;
    uint64_t local_780;
    uint64_t local_778;
    uint32_t local_770;
    uint32_t local_76c;
    uint32_t local_768;
    uint32_t local_764;
    uint64_t local_760;
    uint64_t local_758;
    uint64_t local_750;
    uint64_t local_748;
    uint64_t local_740;
    uint64_t local_738;
    uint64_t local_730;
    uint64_t local_728;
    uint64_t local_720;
    uint32_t local_718;
    uint32_t local_714;
    uint32_t local_710;
    uint32_t local_70c;
    uint32_t local_708;
    uint32_t local_704;
    uint64_t local_700;
    uint64_t local_6f8;
    uint64_t local_6f0;
    uint8_t local_6e8[16];
    uint8_t local_6d8[8];
    uint8_t local_6c8[896];
    uint8_t local_348[512];
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_110;
    uint64_t local_100;
    uint64_t local_f0;

    local_6f0 = 0xfffffffffffffffe;
    local_778 = (uint64_t)a3;
    local_760 = a6;
    v1 = (struct s_1418af7e0_32 *)a9;
    *(ptr_u *)local_808 = v1;
    v2 = (struct s_1418af7e0_33 *)a10;
    *(ptr_u *)local_7b8 = v2;
    v3 = *(float_u *)&g_14255abc4 * *(float_u *)&g_14255ac68;
    local_730 = 1;
    if (!f32_lessgreater(v3, 0.0f)) {
        local_730 = 0;
    }
    local_6f8 = VCALL(a2, 62)(a2) /* likely */;
    v4 = (struct s_1418af7e0_34 *)sub_1417bd820(a3);
    v5 = (struct s_1418af7e0_35 *)a7;
    v6 = v5->f0x4_f32;
    v7 = v5->f0x0_f32;
    v8 = v5->f0x8_f32;
    v9 = v6 * v4->f0xc_f32 + v7 * v4->f0x0_f32 + v8 * v4->f0x18_f32;
    local_83c = as_u32(v9);
    v10 = v7 * v4->f0x4_f32 + v6 * v4->f0x10_f32 + v8 * v4->f0x1c_f32;
    local_830 = as_u32(v10);
    v11 = v7 * v4->f0x8_f32 + v6 * v4->f0x14_f32 + v8 * v4->f0x20_f32;
    local_81c = as_u32(v11);
    v12 = (struct s_1418af7e0_36 *)sub_1417bd820(a3);
    v13 = (struct s_1418af7e0_37 *)a8;
    v14 = v13->f0x4_f32;
    v15 = v13->f0x0_f32;
    v16 = v13->f0x8_f32;
    v17 = v14 * v12->f0xc_f32 + v15 * v12->f0x0_f32 + v16 * v12->f0x18_f32;
    local_838 = as_u32(v17);
    v18 = v16 * v12->f0x1c_f32;
    v19 = v15 * v12->f0x4_f32 + v14 * v12->f0x10_f32 + v18;
    local_844 = as_u32(v19);
    v20 = v14 * v12->f0x14_f32;
    v21 = v16 * v12->f0x20_f32;
    v22 = v15 * v12->f0x8_f32 + v20 + v21;
    local_848 = as_u32(v22);
    local_82c = 0;
    if ((uint32_t)VCALL(a3, 1)(a3, v18, v20, v21) /* likely */ != 6) {
        if ((uint32_t)VCALL(a3, 1)(a3) /* likely */ == 5) {
            v23 = (struct s_1418af7e0_38 *)a3->f0x1d8_64;
            if (v23->f0x88_64 == 0) {
                sub_1417a8b60(v23);
            }
            local_7a8 = v23->f0x88_64;
            v24 = VCALL(v23, 14)(v23) /* likely */;
            local_7c8 = v24;
            v25 = VCALL(v23, 15)(v23) /* likely */;
            local_798 = v25;
            v26 = (struct s_1418af7e0_39 *)local_7a8;
            goto L_b12;
        }
        v25 = *(uint64_u *)local_808;
        v24 = *(uint64_u *)local_808;
        v26 = *(ptr_u *)local_808;
    } else {
        v27 = (struct s_1418af7e0_38 *)a3->f0x1d8_64;
        if (v27->f0x90_64 == 0) {
            sub_141762fc0((void *)v27 + 8);
        }
        v25 = v27->f0x10_64;
        v24 = v27->f0x18_64;
        v26 = (struct s_1418af7e0_39 *)v27->f0x90_64;
    }
    local_798 = v25;
    local_7c8 = v24;
    local_7a8 = (uint64_t)v26;
L_b12:
    local_728 = v26->f0x18_64;
    local_720 = v26->f0x20_64;
    memset(local_348, 0xffffffff, 512) /* likely */;
    local_858 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    eh_vector_constructor_iterator(local_6c8, 28, 32, sub_1402d4060);
    memset(local_6c8, 0, 896) /* likely */;
    v28 = a5;
    v29 = *(ptr_u *)local_7f0;
    v30 = *(uint64_u *)local_7f8;
    v31 = *(uint32_u *)local_7f0;
    v32 = *(ptr_u *)local_7f8;
    v33 = *(uint32_u *)local_7f0;
    v34 = *(ptr_u *)local_7f8;
    if (v28 == 0) {
        v35 = 0;
        v36 = 1.0f;
        v37 = v33;
        v38 = v31;
    } else {
        local_750 = (uint64_t)v29;
        local_748 = v30;
        local_7cc = v31;
        local_740 = (uint64_t)v32;
        local_7d0 = v33;
        local_758 = (uint64_t)v34;
        v39 = v28;
        v40 = v9;
        v36 = 1.0f;
        do {
            a5 = v39 - 1;
            v41 = (void *)local_760;
            v42 = *(uint32_u *)v41;
            local_810 = v42;
            local_760 = (uint64_t)v41 + 4;
            v43 = (uint64_t)v42 * 12;
            v44 = (void *)(v24 + v43);
            local_7a0 = (uint64_t)v44;
            v45 = (void *)(v25 + (uint64_t)*(uint32_u *)v44 * 12);
            local_130 = (uint64_t)v45;
            v46 = (void *)(v25 + (uint64_t)*(uint32_u *)(v44 + 4) * 12);
            local_128 = (uint64_t)v46;
            v47 = (void *)(v25 + (uint64_t)*(uint32_u *)(v44 + 8) * 12);
            local_120 = (uint64_t)v47;
            v48 = v46 + 8;
            v49 = v45 + 8;
            v50 = *(float_u *)v48 - *(float_u *)v49;
            v51 = v46 + 4;
            v52 = v45 + 4;
            v53 = *(float_u *)v51 - *(float_u *)v52;
            v54 = *(float_u *)v46 - *(float_u *)v45;
            v55 = v47 + 8;
            v56 = *(float_u *)v55 - *(float_u *)v49;
            v57 = v47 + 4;
            v58 = *(float_u *)v57 - *(float_u *)v52;
            v59 = *(float_u *)v47 - *(float_u *)v45;
            v60 = v56 * v53 - v58 * v50;
            local_7d4 = as_u32(v60);
            v61 = v59 * v50 - v54 * v56;
            local_840 = as_u32(v61);
            v62 = v58 * v54 - v59 * v53;
            local_7d8 = as_u32(v62);
            if (v61 * v10 + v60 * v40 + v62 * v11 > 0.0f) goto continue_b96;
            v63 = f32_sqrt(v61 * v61 + v60 * v60 + v62 * v62);
            if (!f32_lessgreater(v63, 0.0f)) {
                v64 = v61;
                v65 = v62;
            } else {
                v66 = 1.0f / v63;
                v60 = v60 * v66;
                local_7d4 = as_u32(v60);
                v67 = v61 * v66;
                local_840 = as_u32(v67);
                v68 = v62 * v66;
                local_7d8 = as_u32(v68);
                v64 = v67;
                v65 = v68;
            }
            if (local_730 != 0) {
                v69 = (struct s_1418af7e0_43 *)sub_1417bd820(local_778);
                v70 = *(float_u *)v57;
                v71 = *(float_u *)v47;
                v72 = *(float_u *)v55;
                v73 = v70 * v69->f0x1c_f32 + v71 * v69->f0x18_f32 + v72 * v69->f0x20_f32 + v69->f0x2c_f32;
                v74 = v70 * v69->f0x10_f32 + v71 * v69->f0xc_f32 + v72 * v69->f0x14_f32 + v69->f0x28_f32;
                local_70c = as_u32(v70 * v69->f0x4_f32 + v71 * v69->f0x0_f32 + v72 * v69->f0x8_f32 + v69->f0x24_f32);
                local_708 = as_u32(v74);
                local_704 = as_u32(v73);
                v75 = (struct s_1418af7e0_44 *)sub_1417bd820(local_778);
                v76 = *(float_u *)v51;
                v77 = *(float_u *)v46;
                v78 = *(float_u *)v48;
                v79 = v77 * v75->f0x18_f32 + v76 * v75->f0x1c_f32 + v78 * v75->f0x20_f32 + v75->f0x2c_f32;
                v80 = v77 * v75->f0xc_f32 + v76 * v75->f0x10_f32 + v78 * v75->f0x14_f32 + v75->f0x28_f32;
                local_718 = as_u32(v76 * v75->f0x4_f32 + v77 * v75->f0x0_f32 + v78 * v75->f0x8_f32 + v75->f0x24_f32);
                local_714 = as_u32(v80);
                local_710 = as_u32(v79);
                v81 = (struct s_1418af7e0_45 *)sub_1417bd820(local_778);
                v82 = *(float_u *)v52;
                v83 = *(float_u *)v45;
                v84 = *(float_u *)v49;
                v85 = v83 * v81->f0x18_f32 + v82 * v81->f0x1c_f32 + v84 * v81->f0x20_f32 + v81->f0x2c_f32;
                v86 = v83 * v81->f0xc_f32 + v82 * v81->f0x10_f32 + v84 * v81->f0x14_f32 + v81->f0x28_f32;
                *(float_u *)local_7f8 = v82 * v81->f0x4_f32 + v83 * v81->f0x0_f32 + v84 * v81->f0x8_f32 + v81->f0x24_f32;
                *(float_u *)&local_7f8[4] = v86;
                *(float_u *)local_7f0 = v85;
                sub_14180a3c0(local_6f8, local_7f8, &local_718, &local_70c, 0xffff00ff);
                v64 = as_f32(local_840);
            }
            local_814 = as_u32(v64 * *(float_u *)v52 + v60 * *(float_u *)v45 + v65 * *(float_u *)v49);
            v87 = *(uint64_u *)(local_7a8 + 16) + v43;
            local_788 = v87;
            local_780 = (uint64_t)&local_110;
            local_7c0 = (uint64_t)&local_148;
            v88 = v44 - v87;
            local_738 = (uint64_t)v88;
            v89 = 0;
            v90 = (uint64_t)&local_148;
            v91 = (uint64_t)&local_110;
            do {
                v92 = *(uint32_u *)(v88 + v87);
                v93 = v89 + 1;
                local_818 = v93;
                v94 = *(uint32_u *)(v44 + ((uint64_t)(((~v93 >> 1) & 1) | (((uint32_t)v89 & 1) << 1)) << 2));
                local_7dc = v94;
                if (v92 <= v94) {
                    *(uint64_u *)v90 = 0;
                    v95 = v94;
                    v96 = v92;
                } else {
                    local_7dc = v92;
                    *(uint64_u *)v90 = 0xffffffffffffffff;
                    v95 = v92;
                    v96 = v94;
                }
                v97 = v95;
                v98 = (uint32_t)v96;
                v99 = ((uint64_t)v95 << 32) | (uint32_t)v96;
                local_700 = v99;
                v100 = ((uint32_t)v96 << 16) | (uint16_t)v95;
                v101 = v100 + ~(v100 << 15);
                v102 = ((v101 >> 10) ^ v101) * 9;
                v103 = v102 ^ (v102 >> 6);
                v104 = v103 + ~(v103 << 11);
                v105 = (uint64_t)&local_778 + ((uint64_t)((uint32_t)((v104 >> 16) ^ v104) & 0x1f) << 4);
                v106 = v105 + 1072;
                if (*(uint64_u *)v106 != v99) {
                    *(uint64_u *)v106 = v99;
                    v107 = (uint64_t)(*(uint32_u *)local_788 & 0xfffffff) << 3;
                    v108 = *(uint32_u *)(local_728 + v107 + 4);
                    v109 = (void *)local_7c8;
                    v110 = v109 + (uint64_t)*(uint32_u *)(local_720 + ((uint64_t)v108 << 2)) * 12;
                    v111 = (void *)(v25 + (uint64_t)*(uint32_u *)(v110 + 4) * 12);
                    v112 = (void *)(v25 + (uint64_t)*(uint32_u *)v110 * 12);
                    v113 = v112 + 8;
                    v114 = *(float_u *)(v111 + 8) - *(float_u *)v113;
                    v115 = v112 + 4;
                    v116 = *(float_u *)(v111 + 4) - *(float_u *)v115;
                    v117 = *(float_u *)v111 - *(float_u *)v112;
                    v118 = (void *)(v25 + (uint64_t)*(uint32_u *)(v110 + 8) * 12);
                    v119 = *(float_u *)(v118 + 8) - *(float_u *)v113;
                    v120 = *(float_u *)(v118 + 4) - *(float_u *)v115;
                    v121 = *(float_u *)v118 - *(float_u *)v112;
                    v122 = v119 * v116 - v120 * v114;
                    v123 = v114 * v121 - v119 * v117;
                    v124 = v120 * v117 - v116 * v121;
                    v125 = f32_sqrt(v123 * v123 + v122 * v122 + v124 * v124);
                    if (f32_lessgreater(v125, 0.0f)) {
                        v126 = 1.0f / v125;
                        v123 = v123 * v126;
                        v122 = v122 * v126;
                        v124 = v124 * v126;
                    }
                    if (*(uint16_u *)(local_728 + v107 + 2) >= 2) {
                        v127 = v109 + (uint64_t)*(uint32_u *)(local_720 + ((uint64_t)(v108 + 1) << 2)) * 12;
                        v128 = (void *)(v25 + (uint64_t)*(uint32_u *)v127 * 12);
                        v129 = *(float_u *)(v128 + 8);
                        v130 = (void *)(v25 + (uint64_t)*(uint32_u *)(v127 + 4) * 12);
                        v131 = *(float_u *)(v130 + 8) - v129;
                        local_820 = as_u32(v131);
                        v132 = *(float_u *)(v128 + 4);
                        local_824 = as_u32(v132);
                        v133 = *(float_u *)(v130 + 4) - v132;
                        local_828 = as_u32(v133);
                        v134 = *(float_u *)v128;
                        v135 = *(float_u *)v130 - v134;
                        local_834 = as_u32(v135);
                        v136 = (void *)(v25 + (uint64_t)*(uint32_u *)(v127 + 8) * 12);
                        v137 = *(float_u *)(v136 + 8) - v129;
                        v138 = *(float_u *)(v136 + 4) - v132;
                        v139 = *(float_u *)v136 - v134;
                        v140 = v137 * v133 - v138 * v131;
                        v141 = v131 * v139 - v137 * v135;
                        v142 = v138 * as_f32(local_834) - v133 * v139;
                        v143 = f32_sqrt(v141 * v141 + v140 * v140 + v142 * v142);
                        if (f32_lessgreater(v143, 0.0f)) {
                            v144 = 1.0f / v143;
                            v141 = v141 * v144;
                            v140 = v140 * v144;
                            v142 = v142 * v144;
                        }
                        if (!(v141 * v123 + v140 * v122 + v142 * v124 > -0.99f)) {
                            v145 = (void *)(v25 + v97 * 12);
                            v146 = (void *)(v25 + v98 * 12);
                            v147 = v146 + 8;
                            v148 = *(float_u *)(v145 + 8) - *(float_u *)v147;
                            v149 = v146 + 4;
                            v150 = *(float_u *)(v145 + 4) - *(float_u *)v149;
                            v151 = *(float_u *)v145 - *(float_u *)v146;
                            v122 = v150 * v142 - v148 * v141;
                            v123 = v148 * v140 - v151 * v142;
                            v124 = v151 * v141 - v150 * v140;
                            v152 = f32_sqrt(v123 * v123 + v122 * v122 + v124 * v124);
                            if (f32_lessgreater(v152, 0.0f)) {
                                v153 = 1.0f / v152;
                                v123 = v153 * v123;
                                v122 = v153 * v122;
                                v124 = v153 * v124;
                            }
                            v40 = as_f32(local_83c);
                            if (v123 * (as_f32(local_824) + (v138 + as_f32(local_828)) * 0.25f - *(float_u *)v149) + (v134 + (v139 + as_f32(local_834)) * 0.25f - *(float_u *)v146) * v122 + v124 * (v129 + (v137 + as_f32(local_820)) * 0.25f - *(float_u *)v147) > 0.0f) {
                                v124 = as_f32(as_u32(v124) ^ 0x80000000);
                                v123 = as_f32(as_u32(v123) ^ 0x80000000);
                                v122 = as_f32(as_u32(v122) ^ 0x80000000);
                            }
                        } else {
                            v124 = v142 + v124;
                            v123 = v141 + v123;
                            v122 = v122 + v140;
                            v154 = f32_sqrt(v123 * v123 + v122 * v122 + v124 * v124);
                            v40 = as_f32(local_83c);
                            if (f32_lessgreater(v154, 0.0f)) {
                                v155 = 1.0f / v154;
                                v124 = v124 * v155;
                                v123 = v123 * v155;
                                v122 = v122 * v155;
                            }
                        }
                    }
                    v156 = (void *)(v25 + v97 * 12);
                    v157 = *(float_u *)v156;
                    v158 = (void *)(v25 + v98 * 12);
                    v159 = *(float_u *)v158;
                    local_7e4 = as_u32(v157 - v159);
                    v160 = v156 + 4;
                    v161 = *(float_u *)v160;
                    v162 = v158 + 4;
                    v163 = *(float_u *)v162;
                    local_834 = as_u32(v161 - v163);
                    local_770 = as_u32(v161 * v159 - v163 * v157);
                    v164 = v156 + 8;
                    v165 = *(float_u *)v164;
                    v166 = v158 + 8;
                    v167 = *(float_u *)v166;
                    local_7e8 = as_u32(v165 - v167);
                    local_764 = as_u32(v165 * v159 - v167 * v157);
                    local_78c = as_u32(v165 * v163 - v167 * v161);
                    v168 = *(float_u *)&g_14255acc4;
                    v169 = v168 * v124;
                    v170 = v168 * v123;
                    v171 = v168 * v122;
                    v172 = v167 + v169;
                    v173 = v163 + v170;
                    v174 = v171 + v159;
                    v175 = v165 + v169;
                    v176 = v161 + v170;
                    v177 = v171 + v157;
                    v178 = v177 - v174;
                    local_824 = as_u32(v178);
                    v179 = v176 - v173;
                    local_828 = as_u32(v179);
                    v180 = v174 * v176 - v177 * v173;
                    local_820 = as_u32(v180);
                    v181 = v175 - v172;
                    local_7e0 = as_u32(v181);
                    v182 = v174 * v175 - v177 * v172;
                    local_768 = as_u32(v182);
                    v183 = v175 * v173 - v176 * v172;
                    local_76c = as_u32(v183);
                    *(uint64_u *)v91 = 0;
                    a1->f0x58_64 = a1->f0x30_64;
                    v184 = a1->f0x38_64;
                    v185 = 0;
                    v186 = 0;
                    do {
                        v187 = a1->f0x58_64;
                        a1->f0x58_64 = v187 + 36;
                        v188 = v187 < v184 ? v187 : 0;
                        if (v188 == 0) break;
                        local_790 = as_u32(v178 * *(float_u *)(v188 + 20) - v179 * *(float_u *)(v188 + 16) + v180 * *(float_u *)(v188 + 12) + v181 * *(float_u *)(v188 + 8) - v182 * *(float_u *)(v188 + 4) + v183 * *(float_u *)v188);
                        v186 = v186 | ((uint64_t)local_790 >> 31 << ((uint8_t)v185 & 0x3f));
                        *(uint64_u *)v91 = v186;
                        v189 = v185 + 1;
                        v185 = v189;
                    } while (v185 < 64);
                    *(uint64_u *)(v105 + 1080) = v186;
                    v190 = a1->f0x20_64;
                    v191 = (void *)(v190 + 44);
                    a1->f0x50_64 = (uint64_t)v191;
                    v192 = v190 < a1->f0x28_64 ? v190 : 0;
                    v193 = as_f32(local_81c);
                    if (v192 == 0) {
                        v22 = as_f32(local_848);
                    } else {
                        do {
                            v22 = as_f32(local_848);
                            v194 = (void *)(v192 + 36);
                            if ((*(uint32_u *)v194 & 0x1000000) != 0) goto continue_b58;
                            v195 = (void *)(v192 + 8);
                            v196 = *(float_u *)v195;
                            v197 = (void *)(v192 + 16);
                            v198 = *(float_u *)v197;
                            v199 = *(float_u *)v192;
                            v200 = (void *)(v192 + 12);
                            v201 = *(float_u *)v200;
                            v202 = (void *)(v192 + 4);
                            v203 = *(float_u *)v202;
                            v204 = (void *)(v192 + 20);
                            v205 = *(float_u *)v204;
                            v206 = as_f32(local_838);
                            v207 = (as_f32(local_834) * v198 - as_f32(local_7e8) * v196 - as_f32(local_78c) * v199 - as_f32(local_770) * v201 + as_f32(local_764) * v203 - as_f32(local_7e4) * v205) / ((v22 * v199 - v206 * v201) * as_f32(local_834) - (as_f32(local_844) * v199 - v206 * v203) * as_f32(local_7e8) - (v22 * v203 - as_f32(local_844) * v201) * as_f32(local_7e4));
                            if (!(v207 >= 0.0f)) goto continue_b58;
                            v208 = as_f32(local_828);
                            v209 = as_f32(local_76c);
                            v210 = as_f32(local_768);
                            v211 = as_f32(local_838);
                            v212 = as_f32(local_7e0);
                            v213 = as_f32(local_824);
                            v214 = (v208 * v198 - as_f32(local_7e0) * v196 - v209 * v199 - as_f32(local_820) * v201 + v210 * v203 - as_f32(local_824) * v205) / ((as_f32(local_848) * v199 - v211 * v201) * v208 - (as_f32(local_844) * v199 - v211 * v203) * v212 - (as_f32(local_848) * v203 - as_f32(local_844) * v201) * v213);
                            if (!(v207 >= v214)) {
                                v22 = as_f32(local_848);
                            } else if (v214 > v36) {
                                v22 = as_f32(local_848);
                            } else {
                                v215 = ~((uint32_t)v96 << 15) + (uint32_t)v96;
                                v216 = ((v215 >> 10) ^ v215) * 9;
                                v217 = v216 ^ (v216 >> 6);
                                v218 = v217 + ~(v217 << 11);
                                v219 = v96 + 1;
                                v220 = (uint64_t)&local_778 + (uint64_t)((uint32_t)((v218 >> 16) ^ v218) & 0x1f) * 28;
                                v221 = v220 + 200;
                                v222 = as_f32(local_830);
                                if ((*(uint32_u *)v221 & 0x7fffffff) != v219) {
                                    *(float_u *)(v220 + 176) = v40;
                                    *(float_u *)(v220 + 180) = v222;
                                    *(float_u *)(v220 + 184) = v222 * *(float_u *)v158 - v40 * *(float_u *)v162;
                                    *(float_u *)(v220 + 188) = v193;
                                    *(float_u *)(v220 + 192) = v193 * *(float_u *)v158 - v40 * *(float_u *)v166;
                                    *(float_u *)(v220 + 196) = v193 * *(float_u *)v162 - v222 * *(float_u *)v166;
                                    *(uint32_u *)v221 = *(uint32_u *)v221 & 0x80000000;
                                    *(uint32_u *)v221 = *(uint32_u *)v221 | (v219 & 0x7fffffff);
                                }
                                v223 = *(float_u *)(v220 + 196) * *(float_u *)v192 - *(float_u *)(v220 + 192) * *(float_u *)v202 + *(float_u *)(v220 + 188) * *(float_u *)v195 + *(float_u *)(v220 + 184) * *(float_u *)v200 - *(float_u *)(v220 + 180) * *(float_u *)v197 + *(float_u *)(v220 + 176) * *(float_u *)v204;
                                v224 = local_7dc;
                                v225 = ~(v224 << 15) + v224;
                                v226 = ((v225 >> 10) ^ v225) * 9;
                                v227 = v226 ^ (v226 >> 6);
                                v228 = v227 + ~(v227 << 11);
                                v229 = v224 + 1;
                                v230 = (uint64_t)&local_778 + (uint64_t)((uint32_t)((v228 >> 16) ^ v228) & 0x1f) * 28;
                                v231 = v230 + 200;
                                if ((*(uint32_u *)v231 & 0x7fffffff) != v229) {
                                    *(float_u *)(v230 + 176) = v40;
                                    *(float_u *)(v230 + 180) = v222;
                                    *(float_u *)(v230 + 184) = v222 * *(float_u *)v156 - v40 * *(float_u *)v160;
                                    *(float_u *)(v230 + 188) = v193;
                                    *(float_u *)(v230 + 192) = v193 * *(float_u *)v156 - v40 * *(float_u *)v164;
                                    *(float_u *)(v230 + 196) = v193 * *(float_u *)v160 - v222 * *(float_u *)v164;
                                    *(uint32_u *)v231 = *(uint32_u *)v231 & 0x80000000;
                                    *(uint32_u *)v231 = *(uint32_u *)v231 | (v229 & 0x7fffffff);
                                }
                                if (v223 * (*(float_u *)(v230 + 196) * *(float_u *)v192 - *(float_u *)(v230 + 192) * *(float_u *)v202 + *(float_u *)(v230 + 188) * *(float_u *)v195 + *(float_u *)(v230 + 184) * *(float_u *)v200 - *(float_u *)(v230 + 180) * *(float_u *)v197 + *(float_u *)(v230 + 176) * *(float_u *)v204) > 0.0f) {
                                    v22 = as_f32(local_848);
                                } else {
                                    v232 = *(uint32_u *)v194;
                                    v233 = v232 & 0xffffff;
                                    v234 = *(uint32_u *)(v192 + 40);
                                    v235 = v234 & 0xffffff;
                                    if (v233 > 63 || v235 > 63) {
                                        v236 = (void *)a1->f0x30_64;
                                        v237 = v236 + (uint64_t)v233 * 36;
                                        v238 = as_f32(local_828);
                                        v239 = as_f32(local_820);
                                        v240 = v236 + (uint64_t)v235 * 36;
                                        if ((v213 * *(float_u *)(v237 + 20) - v238 * *(float_u *)(v237 + 16) + v239 * *(float_u *)(v237 + 12) + v212 * *(float_u *)(v237 + 8) - v210 * *(float_u *)(v237 + 4) + v209 * *(float_u *)v237) * (v213 * *(float_u *)(v240 + 20) - v238 * *(float_u *)(v240 + 16) + v239 * *(float_u *)(v240 + 12) + v212 * *(float_u *)(v240 + 8) - v210 * *(float_u *)(v240 + 4) + v209 * *(float_u *)v240) > 0.0f) {
                                            v22 = as_f32(local_848);
                                            goto continue_b58;
                                        }
                                    } else if ((((uint8_t)(v186 >> ((uint8_t)v234 & 0x3f)) ^ (uint8_t)(v186 >> ((uint8_t)v232 & 0x3f))) & 1) == 0) {
                                        v22 = as_f32(local_848);
                                        goto continue_b58;
                                    }
                                    local_748 = local_700;
                                    local_750 = v192;
                                    local_82c = 1;
                                    v36 = f32_max_x86(v214, 0.0f);
                                    v22 = as_f32(local_848);
                                }
                            }
                        continue_b58:
                            v241 = v191 + 44;
                            a1->f0x50_64 = (uint64_t)v241;
                            v192 = (uint64_t)v191 < a1->f0x28_64 ? (uint64_t)v191 : 0;
                            v191 = v241;
                        } while (v192 != 0);
                    }
                    v91 = local_780;
                } else {
                    *(uint128_u *)(v91 - 8) = *(uint128_u *)v106;
                }
                v242 = local_818;
                v90 = local_7c0 + 8;
                local_7c0 = v90;
                v87 = local_788 + 4;
                local_788 = v87;
                v91 = v91 + 16;
                local_780 = v91;
                v88 = (void *)local_738;
                v89 = v242;
                v44 = (void *)local_7a0;
            } while (v242 < 3);
            a1->f0x58_64 = a1->f0x30_64;
            v243 = a1->f0x38_64;
            v244 = local_138;
            v245 = local_140;
            v246 = local_148;
            v247 = local_f0;
            v248 = local_100;
            v249 = local_110;
            v250 = as_f32(local_838);
            v251 = as_f32(local_844);
            v252 = as_f32(local_7d8);
            v253 = as_f32(local_7d4);
            v254 = as_f32(local_840);
            v255 = as_f32(local_814);
            v256 = local_810;
            v257 = 0;
            for (;;) {
                v258 = a1->f0x58_64;
                v259 = v258 + 36;
                a1->f0x58_64 = v259;
                v260 = v258 < v243 ? v258 : 0;
                if (v260 == 0) break;
                v261 = as_f32((uint32_t)((uint128_t)as_u32(v254 * v251 + v253 * v250 + v252 * v22) ^ 0x80000000));
                if (!(v261 > 0.0f)) goto continue_b72;
                v262 = v254 * *(float_u *)(v260 + 28) + v253 * *(float_u *)(v260 + 24) + v252 * *(float_u *)(v260 + 32) - v255;
                if (!(v262 >= 0.0f) || ((v246 ^ v249) & (v245 ^ v248) & (v244 ^ v247) & ((uint64_t)1 << ((uint8_t)v257 & 0x3f))) == 0) goto continue_b72;
                v263 = v262 - *(float_u *)&g_14255acc4;
                if (v263 >= 0.0f) {
                    v264 = v263 / v261;
                    if (v264 > v36) goto continue_b72;
                    v36 = v264;
                } else {
                    v36 = 0.0f;
                }
                local_740 = v260;
                local_7cc = v256;
                local_82c = 2;
            continue_b72:
                v265 = v257 + 1;
                if (v265 >= 64) {
                    v257 = v265;
                    break;
                }
                v257 = v265;
            }
            v266 = local_81c;
            if (v257 == 64) {
                a1->f0x58_64 = v258 + 72;
                if ((v259 < v243 ? v259 : 0) != 0) {
                    if (*(uint64_u *)&g_1425578c8 == 0) {
                        __trap("bp");
                    }
                    sub_141748260(4, "..\\..\\Core\\Common\\src\\CCDTest.cpp", 2577, 0, "CCD skeleton with more than 64 vertices. Continuous Collision Detection may fail!");
                }
            }
            local_7c0 = 3;
            v267 = local_7a0;
            v268 = (uint64_t)&local_130;
            v269 = 3;
            do {
                v270 = *(uint32_u *)v267;
                v271 = *(ptr_u *)v268;
                v272 = ~(v270 << 15) + v270;
                v273 = ((v272 >> 10) ^ v272) * 9;
                v274 = v273 ^ (v273 >> 6);
                v275 = v274 + ~(v274 << 11);
                v276 = v270 + 1;
                v277 = (uint64_t)&local_778 + (uint64_t)((uint32_t)((v275 >> 16) ^ v275) & 0x1f) * 28;
                v278 = v277 + 200;
                if ((*(uint32_u *)v278 & 0x7fffffff) == v276) {
                    if (*(int32_u *)v278 < 0) {
                        v279 = v269;
                        goto continue_b94;
                    }
                    *(uint128_u *)local_6e8 = *(uint128_u *)(v277 + 176);
                    *(uint64_u *)local_6d8 = *(uint64_u *)(v277 + 192);
                    v280 = *(float_u *)local_6e8;
                    v281 = *(float_u *)&local_6e8[4];
                    v282 = *(float_u *)&local_6e8[8];
                    v283 = *(float_u *)&local_6e8[12];
                    v284 = *(uint32_u *)local_6d8;
                    v285 = *(uint32_u *)&local_6d8[4];
                } else {
                    *(float_u *)local_6e8 = v40;
                    v281 = as_f32(local_830);
                    *(float_u *)&local_6e8[4] = v281;
                    v282 = v281 * v271->f0x0_f32 - v40 * v271->f0x4_f32;
                    *(float_u *)&local_6e8[8] = v282;
                    *(uint32_u *)&local_6e8[12] = v266;
                    v284 = insert128(v266, as_u32(as_f32((uint32_t)v266) * v271->f0x0_f32 - v40 * v271->f0x8_f32), 0, 32);
                    v285 = insert128(v266, as_u32(as_f32((uint32_t)v266) * v271->f0x4_f32 - v281 * v271->f0x8_f32), 0, 32);
                    *(uint128_u *)(v277 + 176) = *(uint128_u *)local_6e8;
                    *(uint64_u *)(v277 + 192) = v_shuffle32x4(v284, v285, 0, 4, 1, 5);
                    v280 = v40;
                    v283 = as_f32((uint32_t)v266);
                }
                *(uint32_u *)v278 = v276 | 0x80000000;
                v286 = a1->f0x10_64;
                v287 = (void *)(v286 + 28);
                a1->f0x48_64 = (uint64_t)v287;
                v288 = v286 < a1->f0x18_64 ? v286 : 0;
                if (v288 == 0) {
                    v279 = v269;
                    goto continue_b94;
                }
                v289 = as_f32(local_848);
                v290 = as_f32(local_838);
                do {
                    v291 = *(float_u *)(v288 + 4);
                    v292 = *(float_u *)v288;
                    v293 = *(float_u *)(v288 + 8);
                    v294 = as_f32(as_u32(v292 * v290 + v291 * as_f32(local_844) + v293 * v289) ^ 0x80000000);
                    if (!(v294 > 0.0f)) goto continue_b92;
                    v295 = v291 * v271->f0x4_f32 + v292 * v271->f0x0_f32 + v293 * v271->f0x8_f32 + *(float_u *)(v288 + 12);
                    if (!(v295 >= 0.0f)) goto continue_b92;
                    v296 = *(uint32_u *)(v288 + 16);
                    v297 = (void *)a1->f0x20_64;
                    v298 = (uint64_t)(v296 & 0x7fffffff) * 44 + (uint64_t)v297;
                    v299 = *(uint32_u *)(v288 + 20);
                    v300 = (uint64_t)(v299 & 0x7fffffff) * 44 + (uint64_t)v297;
                    v301 = *(uint32_u *)(v288 + 24);
                    v302 = (uint64_t)(v301 & 0x7fffffff) * 44 + (uint64_t)v297;
                    local_818 = as_u32(v280 * *(float_u *)(v298 + 32) - v281 * *(float_u *)(v298 + 28) + v282 * *(float_u *)(v298 + 12) + v283 * *(float_u *)(v298 + 24) - as_f32((uint32_t)v284) * *(float_u *)(v298 + 4) + as_f32((uint32_t)v285) * *(float_u *)v298);
                    local_814 = as_u32(v280 * *(float_u *)(v300 + 32) - v281 * *(float_u *)(v300 + 28) + v282 * *(float_u *)(v300 + 12) + v283 * *(float_u *)(v300 + 24) - as_f32((uint32_t)v284) * *(float_u *)(v300 + 4) + as_f32((uint32_t)v285) * *(float_u *)v300);
                    local_810 = as_u32(v280 * *(float_u *)(v302 + 32) - v281 * *(float_u *)(v302 + 28) + v282 * *(float_u *)(v302 + 12) + v283 * *(float_u *)(v302 + 24) - as_f32((uint32_t)v284) * *(float_u *)(v302 + 4) + as_f32((uint32_t)v285) * *(float_u *)v302);
                    if (((local_810 ^ v301) & (local_814 ^ v299) & (local_818 ^ v296)) < 0x80000000) goto continue_b92;
                    v303 = v295 - *(float_u *)&g_14255acc4;
                    if (v303 >= 0.0f) {
                        v304 = v303 / v294;
                        if (v304 > v36) goto continue_b92;
                        v36 = v304;
                    } else {
                        v36 = 0.0f;
                    }
                    local_758 = v288;
                    local_7d0 = v270;
                    local_82c = 3;
                continue_b92:
                    v305 = v287 + 28;
                    a1->f0x48_64 = (uint64_t)v305;
                    v288 = (uint64_t)v287 < a1->f0x18_64 ? (uint64_t)v287 : 0;
                    v287 = v305;
                } while (v288 != 0);
                v279 = local_7c0;
                v40 = as_f32(local_83c);
                v266 = local_81c;
            continue_b94:
                v267 = local_7a0 + 4;
                local_7a0 = v267;
                v269 = v279 - 1;
                local_7c0 = v269;
                v268 = v268 + 8;
            } while (v279 != 1);
            v25 = local_798;
            v10 = as_f32(local_830);
            v11 = as_f32((uint32_t)v266);
            v22 = as_f32(local_848);
            v19 = as_f32(local_844);
        continue_b96:
            v306 = a5;
            v39 = v306;
            v24 = local_7c8;
        } while (v39 != 0);
        v35 = local_82c;
        v17 = as_f32(local_838);
        v37 = local_7d0;
        v1 = *(ptr_u *)local_808;
        v34 = (struct s_1418af7e0_42 *)local_758;
        v2 = *(ptr_u *)local_7b8;
        v32 = (struct s_1418af7e0_41 *)local_740;
        v38 = local_7cc;
        v29 = (struct s_1418af7e0_40 *)local_750;
        v30 = local_748;
        v9 = v40;
    }
    if (v35 != 0) {
        if (v35 == 1) {
            *(uint32_u *)local_7b8 = v29->f0x0_32;
            *(uint32_u *)&local_7b8[4] = v29->f0x4_32;
            local_7b0 = v29->f0xc_32;
            v307 = a1->f0x30_64 + (uint64_t)(v29->f0x24_32 & 0xffffff) * 36;
            v308 = (void *)(v25 + (uint64_t)(uint32_t)v30 * 12);
            v309 = (void *)(v25 + (v30 >> 32) * 12);
            v310 = *(float_u *)(v309 + 8) - *(float_u *)(v308 + 8);
            v311 = *(float_u *)(v309 + 4) - *(float_u *)(v308 + 4);
            *(float_u *)local_808 = *(float_u *)v309 - *(float_u *)v308;
            *(float_u *)&local_808[4] = v311;
            local_800 = as_u32(v310);
            sub_1419243c0(v307 + 24, local_7b8, v308, local_808, v1);
            v312 = as_f32(local_800);
            v313 = *(float_u *)&local_808[4];
            v314 = *(float_u *)local_808;
            v315 = v314 * as_f32(local_7b0) - v312 * *(float_u *)local_7b8;
            v316 = v313 * *(float_u *)local_7b8 - v314 * *(float_u *)&local_7b8[4];
            v2->f0x0_f32 = v312 * *(float_u *)&local_7b8[4] - v313 * as_f32(local_7b0);
            v2->f0x4_f32 = v315;
            v2->f0x8_f32 = v316;
            sub_14081b280(v2);
            v317 = v2->f0x4_f32;
            v318 = v2->f0x0_f32;
            v319 = v2->f0x8_f32;
            if (v9 * v318 + v10 * v317 + v11 * v319 > 0.0f) {
                v2->f0x0_32 = as_u32(v318) ^ 0x80000000;
                v2->f0x4_32 = as_u32(v317) ^ 0x80000000;
                v2->f0x8_32 = as_u32(v319) ^ 0x80000000;
            }
        } else if (v35 == 2) {
            v320 = v22 * v36 + v32->f0x20_f32;
            v321 = v19 * v36 + v32->f0x1c_f32;
            v1->f0x0_f32 = v17 * v36 + v32->f0x18_f32;
            v1->f0x4_f32 = v321;
            v1->f0x8_f32 = v320;
            v322 = local_7c8 + (uint64_t)v38 * 12;
            v323 = (void *)(v25 + (uint64_t)*(uint32_u *)(v322 + 4) * 12);
            v324 = (void *)(v25 + (uint64_t)*(uint32_u *)v322 * 12);
            v325 = v324 + 8;
            v326 = *(float_u *)(v323 + 8) - *(float_u *)v325;
            v327 = v324 + 4;
            v328 = *(float_u *)(v323 + 4) - *(float_u *)v327;
            v329 = *(float_u *)v323 - *(float_u *)v324;
            v330 = (void *)(v25 + (uint64_t)*(uint32_u *)(v322 + 8) * 12);
            v331 = *(float_u *)(v330 + 8) - *(float_u *)v325;
            v332 = *(float_u *)(v330 + 4) - *(float_u *)v327;
            v333 = *(float_u *)v330 - *(float_u *)v324;
            v2->f0x0_f32 = v331 * v328 - v332 * v326;
            v2->f0x4_f32 = v333 * v326 - v329 * v331;
            v2->f0x8_f32 = v329 * v332 - v333 * v328;
            sub_14081b280(v2);
        } else if (v35 == 3) {
            v334 = (void *)(v25 + (uint64_t)v37 * 12);
            v335 = v22 * v36 + *(float_u *)(v334 + 8);
            v336 = v19 * v36 + *(float_u *)(v334 + 4);
            v1->f0x0_f32 = v17 * v36 + *(float_u *)v334;
            v1->f0x4_f32 = v336;
            v1->f0x8_f32 = v335;
            v2->f0x0_32 = v34->f0x0_32;
            v2->f0x4_32 = v34->f0x4_32;
            v2->f0x8_32 = v34->f0x8_32;
        }
        v337 = (struct s_1418af7e0_48 *)sub_1417bd820(local_778);
        v338 = v1->f0x4_f32;
        v339 = v1->f0x0_f32;
        v340 = v1->f0x8_f32;
        v341 = v339 * v337->f0x18_f32 + v338 * v337->f0x1c_f32 + v340 * v337->f0x20_f32 + v337->f0x2c_f32;
        v342 = v339 * v337->f0xc_f32 + v338 * v337->f0x10_f32 + v340 * v337->f0x14_f32 + v337->f0x28_f32;
        v1->f0x0_f32 = v338 * v337->f0x4_f32 + v339 * v337->f0x0_f32 + v340 * v337->f0x8_f32 + v337->f0x24_f32;
        v1->f0x4_f32 = v342;
        v1->f0x8_f32 = v341;
        v343 = (struct s_1418af7e0_49 *)sub_1417bd820(local_778);
        v344 = v2->f0x4_f32;
        v345 = v2->f0x0_f32;
        v346 = v2->f0x8_f32;
        v347 = v345 * v343->f0xc_f32 + v344 * v343->f0x10_f32 + v346 * v343->f0x14_f32;
        v348 = v345 * v343->f0x18_f32 + v344 * v343->f0x1c_f32 + v346 * v343->f0x20_f32;
        v2->f0x0_f32 = v344 * v343->f0x4_f32 + v345 * v343->f0x0_f32 + v346 * v343->f0x8_f32;
        v2->f0x4_f32 = v347;
        v2->f0x8_f32 = v348;
    }
    eh_vector_destructor_iterator(local_6c8, 28, 32, AK__TempAlloc__DumpTempAllocsToFile);
    return;
}
