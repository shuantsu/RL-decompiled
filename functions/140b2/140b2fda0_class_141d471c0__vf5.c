/* class_141d471c0::vf5 @ 0x140b2fda0
 * name: class_141d471c0::vf5 (vtable); C name class_141d471c0__vf5
 * 13360 bytes, 226 blocks, 2827 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2fe48 (indirect)
 *   0x140b2fe84 sub_140b35f60
 *   0x140b2ff9f (indirect)
 *   0x140b2fff3 sub_1402d7bd0
 *   0x140b30016 sub_140324c10
 *   0x140b3004b sub_1402d7bd0
 *   0x140b3006e sub_140324c10
 *   0x140b300bb sub_14054a2f0
 *   0x140b301e8 sub_140411410
 *   0x140b30289 sub_140539790
 *   0x140b30297 sub_140ac8b30
 *   0x140b302e0 sub_1402d2a20
 *   0x140b3038a sub_1402d7bd0
 *   0x140b303aa sub_140324c10
 *   0x140b303d2 memset (import)
 *   0x140b3048f sub_1402d2a20
 *   0x140b304e9 sub_1402d2a20
 *   0x140b30512 sub_140b104a0
 *   0x140b3052a sub_140b12330
 *   0x140b30544 sub_140324820
 *   0x140b30559 sub_1402d3ad0
 *   0x140b30580 sub_1402d3a90
 *   0x140b305dc sub_140382150
 *   0x140b309f0 sub_140375a70
 *   0x140b30f5b sub_140382150
 *   0x140b30fd8 sub_140382150
 *   0x140b31099 sub_140372d00
 *   0x140b310ca sub_1403747c0
 *   0x140b310e0 sub_140382150
 *   0x140b3118a sinf (import)
 *   0x140b311ac cosf (import)
 *   0x140b31263 sinf (import)
 *   0x140b3128a cosf (import)
 *   0x140b31361 sub_140382150
 *   0x140b31380 sinf (import)
 *   0x140b313a7 cosf (import)
 *   0x140b31477 sinf (import)
 *   0x140b314ab cosf (import)
 *   0x140b31555 sub_140377940
 *   0x140b316c0 sub_140372d00
 *   0x140b31753 sub_140382150
 *   0x140b317de sub_140372d00
 *   0x140b3180e sub_1403747c0
 *   0x140b31824 sub_140382150
 *   0x140b318a1 sub_140377940
 *   0x140b318c3 sub_140382150
 *   0x140b318d2 sub_140377940
 *   0x140b31929 sub_140372d00
 *   0x140b31980 sinf (import)
 *   0x140b319a2 cosf (import)
 *   0x140b319b8 sub_140386ae0
 *   0x140b31a5b sub_140377940
 *   0x140b31a6c sub_140382150
 *   0x140b31a7b sub_140377940
 *   0x140b31a96 sinf (import)
 *   0x140b31abd cosf (import)
 *   0x140b31ad3 sub_140386ae0
 *   0x140b31b76 sub_140377940
 *   0x140b31bd5 sub_140385c70
 *   0x140b31dce sub_140385c70
 *   0x140b31ddd sub_14036c500
 *   0x140b31f2f sub_140385c70
 *   0x140b31f3e sub_14036c500
 *   0x140b32040 sub_14036c500
 *   0x140b322d3 sub_14036c500
 *   0x140b32b89 sub_140375a70
 *   0x140b32e28 sub_1403300b0
 *   0x140b32eac sub_140b3e030
 *   0x140b32ecf sub_140b12cf0
 *   0x140b33012 (indirect)
 *   0x140b330a2 sub_140b104a0
 *   0x140b330ab sub_140b17420
 *   0x140b330c5 sub_140324820
 *   0x140b330d8 sub_1402d3ad0
 *   0x140b330f1 sub_140324820
 *   0x140b3310b sub_140324820
 *   0x140b33128 sub_140324820
 *   0x140b33169 (indirect)
 *   0x140b33178 __security_check_cookie
 * structure: 106 ifs, 1 switches, 6 loops, 9 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 19 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 *   0x1423e7920 g_1423e7920 read 8
 *   0x1423e7928 g_1423e7928 read 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1425091c0 g_1425091c0 read 16
 *   0x1425091d0 g_1425091d0 read 16
 *   0x1425091e0 g_1425091e0 read 16
 * class: class_141d471c0 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141d471c0 vtable_141d471c0 [code]
 * interface:
 *   signature: i32@rax class_141d471c0__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b2fda0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b2fda0_34 * */
    uint8_t _pad_0x18[936];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2fda0_3) == 972, "");

struct class_141d471c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_8, f0x8_32, f0x10_64, f0xac_32, f0xb0_32, f0xb4_32, f0xc4_32, f0xc8_32, f0xd0_64, f0xe0_64, f0x100_32, f0x104_32, f0x108_32, f0x128_8, f0x12c_32, f0x140_32, … (42 in all) */

struct s_140b2fda0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2fda0_32) == 104, "");

struct s_140b2fda0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint8_t f0x170_8;
    uint8_t _pad_0x171[23];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[12];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2fda0_33) == 420, "");

struct s_140b2fda0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2fda0_34) == 44, "");

struct s_140b2fda0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b2fda0_36 * */
    uint8_t _pad_0x18[72];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[144];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2fda0_35) == 248, "");

struct s_140539790_1; /* likely: accessed elsewhere (types.h) */

struct s_140b2fda0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140b2fda0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2fda0_36) == 24, "");

struct s_140b2fda0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64; /* pointer */
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2fda0_37) == 720, "");

struct s_140b2fda0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2fda0_38) == 76, "");

struct s_140382150_0; /* likely: accessed elsewhere (types.h) */

struct s_140b2fda0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2fda0_39) == 92, "");

struct s_1403747c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140b2fda0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2fda0_40) == 12, "");

struct s_140b2fda0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2fda0_41) == 12, "");

struct s_14036c3a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140386ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

struct s_140b2fda0_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2fda0_42) == 88, "");

struct s_140b104a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b2fda0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2fda0_43) == 112, "");

// 0x140b2fda0 class_141d471c0__vf5 (13360 bytes)
// likely: the result (heuristic)
int32_t class_141d471c0__vf5(struct class_141d471c0 *this, uint64_t a2, void *a3, struct s_140b2fda0_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v10, v18, v33, v35, v41, v55, v59, v63, v72, v77, v80, v88, v161, v252, v329,
        v359, v360, v361, v364, v372, v377, v385;
    struct s_140b2fda0_33 *v4;
    uint64_t v5, v7, v8, v11, v12, v16, v17, v21, v22, v25, v30, v31, v32, v36, v49, v50, v52, v54, v58,
        v60, v70, v73, v76, v113, v114, v162, v163, v173, v174, v213, v244, v326, v351, v355, v356, v358,
        v365, v374, v375, v379, v382, v383, v384, v386, v387;
    uint128_t v6, v13, v26, v27, v61, v66, v67, v68, v103, v107, v108, v109, v110, v124, v125, v126, v129,
        v130, v131, v132, v133, v134, v143, v144, v145, v146, v147, v148, v149, v150, v151, v159, v160,
        v164, v165, v166, v168, v169, v170, v171, v172, v183, v184, v186, v189, v190, v192, v193, v203,
        v204, v205, v208, v209, v210, v211, v212, v218, v219, v220, v221, v222, v223, v224, v225, v226,
        v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v253, v254, v255,
        v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v272,
        v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288,
        v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v304, v305, v306, v307,
        v308, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v322, v323, v324, v325,
        v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348,
        v349;
    int64_t v9, v42, v65;
    int32_t v14, v15, v19, v20, v23, v28, v29, v39, v44, v45, v46, v47, v48, v53, v57, v64, v69, v74,
        v75, v79, v82, v321, v350, v352, v353, v354, v363, v373, v376, v380;
    struct s_140b2fda0_34 *v24, *v38;
    struct s_140b2fda0_35 *v34;
    struct s_140b2fda0_38 *v37;
    void *v40, *v51, *v56, *v78, *v289, *v357, *v366, *v367, *v368, *v370, *v378;
    struct s_140b2fda0_37 *v43;
    uint8_t v62, v111, v123, v194, v202, v369;
    struct s_140b2fda0_39 *v71, *v330;
    float v81, v83, v84, v85, v86, v87, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v104, v105, v106, v112, v116, v117, v118, v119, v120, v121, v122, v127, v128, v135, v136,
        v137, v138, v139, v140, v141, v142, v152, v153, v154, v155, v156, v157, v158, v167, v175, v176,
        v177, v178, v179, v180, v181, v182, v185, v187, v188, v191, v195, v196, v197, v198, v199, v200,
        v201, v206, v207, v214, v215, v216, v217, v227, v228, v243, v245, v246, v247, v248, v249, v250,
        v251, v327, v328, v331, v332, v362;
    bool v89;
    struct s_140b2fda0_41 *v115;
    struct s_140b2fda0_40 *v242;
    struct s_14036c520_0 *v271;
    struct s_14036c520_0 *v290;
    struct s_14036c520_0 *v303;
    struct s_14036c520_0 *v309;
    struct s_140b2fda0_42 *v371;
    struct s_140b104a0_0 *v381;
    uint32_t local_be8;
    uint32_t local_bd8;
    uint32_t local_bd4;
    uint8_t local_bd0[8];
    uint32_t local_bc8;
    uint32_t local_bc0;
    uint8_t local_bb8[16];
    uint8_t local_ba8[12];
    uint32_t local_b98;
    uint32_t local_b94;
    uint64_t local_b90;
    uint8_t local_b88[8];
    uint32_t local_b80;
    uint8_t local_b78[8];
    uint32_t local_b70;
    uint32_t local_b68;
    uint32_t local_b64;
    uint8_t local_b60[8];
    uint8_t local_b58[8];
    uint64_t local_b50;
    uint32_t local_b48;
    uint64_t local_b40;
    uint8_t local_b38[8];
    uint32_t local_b30;
    uint32_t local_b28;
    uint32_t local_b24;
    uint32_t local_b20;
    uint32_t local_b1c;
    uint32_t local_b18;
    uint64_t local_b10;
    uint8_t local_b08[8];
    uint32_t local_b00;
    uint128_t local_af8;
    uint128_t local_ae8;
    uint32_t local_ad8;
    uint32_t local_ad4;
    uint32_t local_ad0;
    uint64_t local_ac8;
    uint32_t local_ac0;
    uint128_t local_ab8;
    uint128_t local_aa8;
    uint32_t local_a98;
    uint64_t local_a90;
    uint128_t local_a88;
    uint128_t local_a78;
    uint128_t local_a68;
    uint128_t local_a58;
    uint8_t local_a48[16];
    uint8_t local_a38[16];
    uint8_t local_a28[16];
    uint8_t local_a18[16];
    uint64_t local_a08;
    uint8_t local_9f8[16];
    uint8_t local_9e8[16];
    uint8_t local_9d8[16];
    uint8_t local_9c8[16];
    uint128_t local_9b8;
    uint32_t local_9a8;
    uint32_t local_9a4;
    uint32_t local_9a0;
    uint32_t local_998;
    uint32_t local_994;
    uint32_t local_990;
    uint64_t local_988;
    uint64_t local_980;
    uint64_t local_978;
    uint32_t local_970;
    uint64_t local_96c;
    uint32_t local_964;
    uint64_t local_960;
    uint32_t local_958;
    uint64_t local_954;
    uint32_t local_94c;
    uint32_t local_948;
    uint32_t local_944;
    uint32_t local_940;
    uint64_t local_938;
    uint32_t local_930;
    uint128_t local_928;
    uint128_t local_918;
    uint128_t local_908;
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[16];
    uint8_t local_8b8[16];
    uint8_t local_8a8[16];
    uint8_t local_858[16];
    uint64_t local_848;
    uint64_t local_838;
    uint32_t local_830;
    uint64_t local_828;
    uint32_t local_820;
    uint8_t local_818[8];
    uint32_t local_810;
    uint8_t local_808[8];
    uint32_t local_800;
    uint64_t local_7f8;
    uint128_t local_7e8;
    uint8_t local_7d8[16];
    uint8_t local_7c8[16];
    uint8_t local_7b8[16];
    uint8_t local_7a8[16];
    uint128_t local_798;
    uint128_t local_788;
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint128_t local_718;
    uint128_t local_708;
    uint128_t local_6f8;
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint32_t local_6b8;
    uint64_t local_6b0;
    uint8_t local_6a8[8];
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint128_t local_638;
    uint128_t local_628;
    uint128_t local_618;
    uint8_t local_608[16];
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint8_t local_5b8[12];
    uint8_t local_5ac[12];
    uint8_t local_5a0[12];
    uint8_t local_594[12];
    uint8_t local_588[12];
    uint8_t local_57c[12];
    uint8_t local_570[12];
    uint8_t local_564[12];
    uint8_t local_558[12];
    uint8_t local_54c[12];
    uint8_t local_540[12];
    uint8_t local_534[12];
    uint8_t local_528[64];
    uint8_t local_4e8[16];
    uint8_t local_4d8[16];
    uint8_t local_4c8[16];
    uint8_t local_4b8[16];
    uint8_t local_4a8[16];
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint8_t local_478[16];
    uint8_t local_468[16];
    uint8_t local_458[32];
    uint8_t local_438[64];
    uint8_t local_3f8[64];
    uint8_t local_3b8[64];
    uint8_t local_378[64];
    uint8_t local_338[192];
    uint64_t local_278;
    uint64_t local_268;
    uint32_t local_250;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint8_t local_1e8[32];
    uint8_t local_1c8[8];
    uint8_t local_1c0[8];
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[32];
    uint64_t local_170;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[32];
    uint64_t local_118;
    uint64_t local_108;
    uint32_t local_100;

    local_848 = (uint64_t)a4;
    local_7f8 = (uint64_t)a3;
    local_a08 = a2;
    if ((this->f0x8_8 & 2) == 0) {
        return 0;
    }
    local_b80 = (uint32_t)VCALL(a3, 11)(a3) /* likely */;
    local_b64 = 0;
    v1 = this->f0x144_32;
    if (v1 == 0) {
        if (this->f0x1d8_64 != 0) {
            sub_140b35f60(this, a2, a3, a4, a5);
            return 1;
        }
        v2 = a4->f0x3c4_32;
        v3 = a4->f0x3c8_32;
        this->f0xac_32 = a4->f0x3c0_32;
        this->f0xb0_32 = v2;
        this->f0xb4_32 = v3;
        v4 = *(ptr_u *)*(uint64_u *)(this->f0x1b0_64 + 96);
        local_a90 = (uint64_t)v4;
        local_b90 = 0;
        *(uint32_u *)local_b88 = 0;
        *(uint32_u *)&local_b88[4] = 0;
        local_bd8 = 1;
        if (*(uint32_u *)&g_1423c1728 == 1) {
            v5 = 0;
        } else if (*(uint32_u *)&g_1423b8e00 == 0) {
            v5 = 0;
        } else {
            *(uint64_u *)local_7d8 = 0;
            *(uint64_u *)&local_7d8[8] = *(uint32_u *)(a4->f0x10_64 + 40) & 0x800000;
            v6 = *(uint128_u *)local_7d8;
            if ((uint64_t)(v6 | v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                v5 = 0;
            } else {
                v5 = this->f0x8_32 & 1;
            }
        }
        local_b68 = v5;
        if (*(int32_u *)((void *)this + (v5 << 4) + 504) >= 1) {
            if ((int32_t)v4->f0x1a0_32 >= 1) {
                v7 = ((uint64_t)(uint32_t)v5 + 31) << 4;
                local_b10 = v7;
                v8 = 0;
                v9 = 0;
                v10 = 0;
                for (;;) {
                    v11 = *(uint64_u *)(v8 + *(uint64_u *)((void *)this + v7) + 240);
                    if (v11 != 0) {
                        v12 = VCALL(a3, 9)(a3, v11) /* likely */;
                        v9 = *(uint32_u *)&local_b88[4];
                        if ((uint32_t)v12 == 0) goto L_b15;
                    }
                    *(uint64_u *)local_7c8 = 0;
                    *(uint64_u *)&local_7c8[8] = *(uint32_u *)(a4->f0x10_64 + 40) & 8;
                    v13 = *(uint128_u *)local_7c8;
                    if ((uint64_t)(v13 | v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                        v14 = *(uint32_u *)local_b88;
                        v15 = v14 + 1;
                        *(uint32_u *)local_b88 = v15;
                        if (v15 > (int32_t)v9) {
                            v16 = sub_1402d7bd0((uint32_t)v15, v9, 4);
                            *(uint32_u *)&local_b88[4] = v16;
                            v17 = local_b90;
                            if (v17 != 0 || (int32_t)v16 >= 1) {
                                local_b90 = sub_140324c10(v17, (uint32_t)(v16 << 2), 8) /* likely */;
                            }
                        }
                        *(uint32_u *)(local_b90 + ((int64_t)v14 << 2)) = 0xffffffff;
                        v18 = local_bd8;
                        goto L_b25;
                    }
                L_b15:
                    v19 = *(uint32_u *)local_b88;
                    v20 = v19 + 1;
                    *(uint32_u *)local_b88 = v20;
                    if (v20 > (int32_t)v9) {
                        v21 = sub_1402d7bd0((uint32_t)v20, v9, 4);
                        *(uint32_u *)&local_b88[4] = v21;
                        v22 = local_b90;
                        if (v22 != 0 || (int32_t)v21 >= 1) {
                            local_b90 = sub_140324c10(v22, (uint32_t)(v21 << 2), 8) /* likely */;
                        }
                    }
                    *(uint32_u *)(local_b90 + ((int64_t)v19 << 2)) = v10;
                    local_bd8 = 0;
                    v18 = 0;
                L_b25:
                    v23 = v10 + 1;
                    if (v23 >= (int32_t)v4->f0x1a0_32) break;
                    v7 = local_b10;
                    v8 = v8 + 328;
                    v9 = *(uint32_u *)&local_b88[4];
                    v10 = v23;
                }
                if (v18 != 1) {
                    if ((uint32_t)sub_14054a2f0(*(uint32_u *)&g_1422c2a40) == 0) {
                        local_b18 = 0;
                    } else {
                        v24 = (struct s_140b2fda0_34 *)a4->f0x10_64;
                        v25 = v24->f0x20_64;
                        *(uint64_u *)local_7b8 = 0;
                        *(uint64_u *)&local_7b8[8] = v24->f0x28_32 & 8;
                        v26 = *(uint128_u *)local_7b8;
                        if (((uint64_t)v26 | (uint64_t)v_shuffle8x16(v26, v26, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                            local_b18 = 0;
                        } else {
                            *(uint64_u *)local_7a8 = v25 & 0x200000000000;
                            *(uint64_u *)&local_7a8[8] = 0;
                            v27 = *(uint128_u *)local_7a8;
                            local_b18 = 1;
                            if (((uint64_t)v27 | (uint64_t)v_shuffle8x16(v27, v27, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                                local_b18 = 0;
                            }
                        }
                    }
                    local_a88 = *(uint128_u *)&g_1422b4bf0;
                    local_a78 = *(uint128_u *)&g_1422b4c00;
                    local_a68 = *(uint128_u *)&g_1422b4c10;
                    local_a58 = *(uint128_u *)&g_1422b4c20;
                    v28 = this->f0xc4_32;
                    v29 = this->f0x140_32;
                    if (v29 < 0) {
                        v30 = (uint32_t)v28;
                    } else {
                        v30 = (uint32_t)(v28 > v29 ? v29 : v28);
                    }
                    local_af8 = 0x3f800000;
                    local_ae8 = 0x3f80000000000000;
                    local_ab8 = u128(0x3f800000, 0x0);
                    local_aa8 = u128(0x3f80000000000000, 0x0);
                    *(uint64_u *)local_858 = 0;
                    *(uint64_u *)&local_858[8] = 0x3f80000000000000;
                    *(uint64_u *)local_8c8 = 0x3f800000;
                    *(uint64_u *)&local_8c8[8] = 0;
                    *(uint64_u *)local_8b8 = 0x3f80000000000000;
                    *(uint64_u *)&local_8b8[8] = 0;
                    *(uint64_u *)local_8a8 = 0;
                    *(uint64_u *)&local_8a8[8] = 0x3f800000;
                    sub_140411410(local_338);
                    v31 = local_278;
                    v32 = (v31 != 0 ? 0 : (uint64_t)local_338) | v31;
                    local_238 = 0;
                    local_240 = 0;
                    v33 = local_250;
                    local_250 = v33 & 0xfffffffe;
                    v34 = (struct s_140b2fda0_35 *)local_a08;
                    v35 = (0.0f > v34->f0x60_f32 ? (uint32_t)2 : 0) | (v33 & 0xfffffffc);
                    local_250 = v35;
                    local_250 = (((v34->f0xf4_32 & 1) | ((a5 & 7) << 11)) << 3) | (v35 & 0xffbe3ff7);
                    local_210 = 0;
                    sub_140ac8b30(this, a4, sub_140539790(v34, local_458), /*out rax*/ &v36);
                    local_250 = (((uint32_t)v36 & 1) << 19) | (local_250 & 0xfff7ffff);
                    local_b40 = 0;
                    *(ptr_u *)local_ba8 = &local_1f8;
                    local_1f8 = 0;
                    *(uint64_u *)local_1f0 = 0;
                    sub_1402d2a20(local_1e8, 0, 0);
                    *(uint64_u *)local_1c8 = 0;
                    local_1b8 = 0;
                    local_1b0 = 0;
                    if (local_b80 == 0 || (this->f0x1e0_8 & 1) == 0) {
                        v37 = NULL;
                    } else {
                        local_b98 = 0;
                        v38 = (struct s_140b2fda0_34 *)a4->f0x10_64;
                        v39 = v38->f0x8_32;
                        if (v39 >= 1) {
                            v40 = (void *)v38->f0x0_64;
                            v41 = 0;
                            v42 = 0;
                            do {
                                if ((uint64_t)a4 == *(uint64_u *)v40) {
                                    local_b98 = v41;
                                    break;
                                }
                                v42 = v42 + 1;
                                v40 = v40 + 8;
                                v41 = v41 + 1;
                            } while (v42 < v39);
                        }
                        v43 = *(ptr_u *)(v34->f0x10_64 + 16);
                        v44 = *(uint32_u *)(a4->f0x10_64 + 8);
                        local_bd8 = v44;
                        v45 = v43->f0x2c8_32;
                        local_bd4 = v45;
                        if (v45 < v44) {
                            v46 = v45 + v44;
                            v43->f0x2c8_32 = v46;
                            v47 = v43->f0x2cc_32;
                            if (v46 <= v47) {
                                v48 = v44;
                            } else {
                                v49 = sub_1402d7bd0((uint32_t)v46, (uint32_t)v47, 80);
                                v43->f0x2cc_32 = v49;
                                v50 = v43->f0x2c0_64;
                                if (v50 != 0 || (int32_t)v49 >= 1) {
                                    v43->f0x2c0_64 = sub_140324c10(v50, (uint32_t)(v49 * 5) << 4, 8) /* likely */;
                                }
                                v48 = local_bd8;
                            }
                            memset((int64_t)(int32_t)local_bd4 * 80 + v43->f0x2c0_64, 0, (int64_t)v48 * 80) /* likely */;
                        }
                        v51 = (void *)(v43->f0x2c0_64 + (int64_t)(int32_t)local_b98 * 80);
                        v52 = this->f0x218_64;
                        v53 = *(uint32_u *)(v51 + 72);
                        if (v53 != 0) {
                            v54 = *(uint64_u *)(v51 + 64);
                            v55 = *(uint32_u *)(((v54 == 0 ? (uint64_t)v51 + 56 : 0) | v54) + ((((int64_t)v53 - 1) & (int32_t)v52) << 2));
                            v56 = *(ptr_u *)v51;
                            v57 = v55;
                            while (v57 != -1) {
                                v58 = (int64_t)v57 * 96 + (uint64_t)v56;
                                if (*(uint64_u *)v58 != v52) goto continue_140b30443;
                                v37 = (struct s_140b2fda0_38 *)(v58 == 0 ? 0 : v58 + 8);
                                local_b40 = (uint64_t)v37;
                                if (v37 == NULL) break;
                                goto L_b58;
                            continue_140b30443:
                                v59 = *(uint32_u *)(v58 + 88);
                                v57 = v59;
                            }
                        }
                        *(ptr_u *)local_ba8 = &local_148;
                        local_148 = 0;
                        local_140 = 0;
                        sub_1402d2a20(local_138, 0, 0);
                        local_118 = 0;
                        local_108 = 0;
                        local_100 = 0;
                        local_1a8 = this->f0x218_64;
                        *(ptr_u *)local_ba8 = &local_1a0;
                        local_b10 = (uint64_t)&local_1a0;
                        local_1a0 = 0;
                        local_198 = 0;
                        sub_1402d2a20(local_190, 0, 0);
                        local_170 = 0;
                        local_160 = 0;
                        local_158 = 0;
                        sub_140b104a0(&local_1a0, &local_148);
                        sub_140b12330(v51, &local_bd4, &local_1a8, 0);
                        local_158 = 0;
                        v60 = local_160;
                        if (v60 != 0) {
                            sub_140324820(v60) /* likely */;
                            local_160 = 0;
                        }
                        sub_1402d3ad0(&local_1a0);
                        v37 = (struct s_140b2fda0_38 *)(*(uint64_u *)v51 + ((int64_t)(int32_t)local_bd4 * 96 + 8));
                        local_b40 = (uint64_t)v37;
                        sub_1402d3a90(&local_148);
                    }
                L_b58:
                    local_b50 = *(uint64_u *)&g_1423e7920;
                    local_b48 = *(uint32_u *)&g_1423e7928;
                    if ((this->f0x230_8 & 1) == 0) {
                        v61 = local_9b8;
                    } else {
                        local_978 = 0x3f800000;
                        local_970 = 0;
                        v61 = *(uint128_u *)sub_140382150(local_4c8, &local_978, (void *)this + 408);
                        local_9b8 = v61;
                    }
                    *(uint32_u *)local_ba8 = *(uint32_u *)&g_1423e7980;
                    *(uint32_u *)&local_ba8[4] = *(uint32_u *)&g_1423e7984;
                    *(uint32_u *)&local_ba8[8] = *(uint32_u *)&g_1423e7988;
                    v62 = this->f0x234_8;
                    if (v62 != 0) {
                        v63 = (uint32_t)v62 - 1;
                        if (v63 <= 11) {
                            switch ((int64_t)(int32_t)v63) {
                            case 0: case 4: case 8:
                                *(uint32_u *)&local_ba8[8] = 0x3f800000;
                                *(uint64_u *)local_ba8 = 0;
                                break;
                            case 1: case 5: case 9:
                                *(uint32_u *)&local_ba8[8] = 0xbf800000;
                                *(uint64_u *)local_ba8 = 0;
                                break;
                            case 2: case 6: case 10:
                                *(uint32_u *)local_ba8 = 0;
                                *(uint64_u *)&local_ba8[4] = 0x3f800000;
                                break;
                            case 3: case 7: case 11:
                                *(uint32_u *)local_ba8 = 0;
                                *(uint32_u *)&local_ba8[4] = 0xbf800000;
                                *(uint32_u *)&local_ba8[8] = 0;
                                break;
                            default:
                                __unreachable();
                            }
                        }
                    }
                    v64 = v30 - 1;
                    local_b10 = v64;
                    if (v64 >= 0) {
                        local_a98 = *(uint32_u *)&local_ba8[8];
                        *(uint64_u *)local_ba8 = *(uint64_u *)local_ba8;
                        v65 = v64;
                        v66 = 0x3f800000;
                        v67 = 0x3f80000000000000;
                        v68 = u128(0x3f80000000000000, 0x0);
                        do {
                            v69 = *(uint16_u *)(this->f0xe0_64 + (v65 << 1)) * this->f0xc8_32;
                            v70 = v69 + this->f0xd0_64;
                            local_980 = 0;
                            local_988 = 0;
                            if (local_b80 == 0 || (this->f0x1e0_8 & 1) == 0) {
                                v71 = (struct s_140b2fda0_39 *)(uint64_t)(uint32_t)v69;
                            } else {
                                v72 = this->f0x210_32;
                                if (v72 == -1) {
                                    v71 = (struct s_140b2fda0_39 *)(uint64_t)(uint32_t)v69;
                                } else {
                                    v73 = v72 + v70;
                                    local_980 = v73;
                                    v74 = *(uint32_u *)v73;
                                    v75 = v37->f0x48_32;
                                    if (v75 == 0) {
                                        v71 = NULL;
                                        local_988 = v71 == NULL ? 0 : (uint64_t)v71 + 16;
                                    } else {
                                        v76 = v37->f0x40_64;
                                        v77 = *(uint32_u *)(((v76 == 0 ? (uint64_t)v37 + 56 : 0) | v76) + ((((int64_t)v75 - 1) & v74) << 2));
                                        if (v77 == -1) {
                                            v71 = NULL;
                                        } else {
                                            v78 = (void *)v37->f0x0_64;
                                            v79 = v77;
                                            for (;;) {
                                                v71 = v78 + (int64_t)v79 * 96;
                                                if (*(uint32_u *)v71 == (uint32_t)v74) break;
                                                v80 = v71->f0x50_32;
                                                if (v80 == -1) {
                                                    v71 = NULL;
                                                    break;
                                                }
                                                v79 = v80;
                                            }
                                        }
                                        local_988 = v71 == NULL ? 0 : (uint64_t)v71 + 16;
                                    }
                                }
                            }
                            if (!(1.0f > *(float_u *)(v70 + 12))) goto continue_b201;
                            *(uint64_u *)local_b38 = *(uint64_u *)(v70 + 16);
                            v81 = *(float_u *)(v70 + 24);
                            local_b30 = as_u32(v81);
                            v82 = this->f0x150_32;
                            if (v82 == 0) {
                                v83 = *(float_u *)local_b38;
                                v84 = *(float_u *)&local_b38[4];
                                v85 = as_f32(local_b30);
                            } else {
                                v71 = (struct s_140b2fda0_39 *)this->f0x10_64;
                                v86 = *(float_u *)local_b38;
                                v87 = *(float_u *)&local_b38[4];
                                v88 = this->f0x12c_32;
                                local_bc0 = as_u32(v81);
                                local_b28 = as_u32(v81);
                                local_b24 = as_u32(v87);
                                local_b20 = as_u32(v86);
                                local_bd4 = as_u32(v81);
                                local_b1c = as_u32(v81);
                                local_bd8 = as_u32(v87);
                                *(float_u *)local_bb8 = v87;
                                local_b98 = as_u32(v86);
                                local_b94 = as_u32(v86);
                                v89 = v88 != 1;
                                if (v89) {
                                    v90 = v86;
                                    v91 = v87;
                                } else {
                                    v90 = v86 * v71->f0x20_f32 + v87 * v71->f0x30_f32 + v81 * v71->f0x40_f32 + v71->f0x50_f32;
                                    v91 = v87 * v71->f0x34_f32 + v86 * v71->f0x24_f32 + v81 * v71->f0x44_f32 + v71->f0x54_f32;
                                    v81 = v87 * v71->f0x38_f32 + v86 * v71->f0x28_f32 + v81 * v71->f0x48_f32 + v71->f0x58_f32;
                                    *(float_u *)local_b38 = v90;
                                    *(float_u *)&local_b38[4] = v91;
                                    local_b30 = as_u32(v81);
                                    local_bc0 = as_u32(v81);
                                    local_b28 = as_u32(v81);
                                    local_b24 = as_u32(v91);
                                    local_b20 = as_u32(v90);
                                    local_bd4 = as_u32(v81);
                                    local_b1c = as_u32(v81);
                                    local_bd8 = as_u32(v91);
                                    *(float_u *)local_bb8 = v91;
                                    local_b98 = as_u32(v90);
                                    local_b94 = as_u32(v90);
                                    v87 = v91;
                                    v86 = v90;
                                }
                                v92 = this->f0xb4_f32 - v81;
                                v93 = this->f0xb0_f32 - v87;
                                v94 = this->f0xac_f32 - v86;
                                v95 = v94 * v94 + v93 * v93 + v92 * v92;
                                if (!(v95 > 1e-8f)) {
                                    v96 = as_f32(local_bc0);
                                    v97 = as_f32(local_bd4);
                                } else {
                                    v98 = 1.0f / f32_sqrt(v95);
                                    v96 = as_f32(local_b28);
                                    v91 = as_f32(local_b24);
                                    v90 = as_f32(local_b20);
                                    v97 = as_f32(local_b1c);
                                    local_bd8 = *(uint32_u *)local_bb8;
                                    local_b98 = local_b94;
                                    v92 = v92 * v98;
                                    v93 = v93 * v98;
                                    v94 = v94 * v98;
                                }
                                v99 = *(float_u *)(v82 + v70 + 4);
                                v100 = v92 * v99;
                                v101 = v93 * v99;
                                v102 = v94 * v99;
                                if (!(v95 > v99 * v99)) {
                                    v84 = v101 * 524288.0f + as_f32(local_bd8);
                                    v83 = v102 * 524288.0f + as_f32(local_b98);
                                    v85 = v100 * 524288.0f + v97;
                                } else {
                                    v84 = v91 + v101;
                                    v83 = v90 + v102;
                                    v85 = v100 + v96;
                                }
                                if (!v89) {
                                    v103 = sub_140375a70(0, *(uint128_u *)&v71->f0x30_32, *(uint128_u *)&v71->f0x40_32, *(uint128_u *)&v71->f0x50_32);
                                    v71 = NULL;
                                    v66 = local_af8;
                                    v67 = local_ae8;
                                    v68 = local_aa8;
                                    v104 = as_f32((uint32_t)__clobbered_xmm1) * v84 + as_f32((uint32_t)v103) * v83 + as_f32((uint32_t)__clobbered_xmm2) * v85 + as_f32((uint32_t)__clobbered_xmm3);
                                    v105 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v84 + as_f32((uint32_t)v_shuffle32x4(v103, v103, 1, 1, 5, 5)) * v83 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v85 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
                                    v85 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v84 + as_f32((uint32_t)v_shuffle32x4(v103, v103, 2, 2, 6, 6)) * v83 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v85 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
                                    v83 = v104;
                                    v84 = v105;
                                }
                            }
                            *(float_u *)local_858 = v83;
                            *(float_u *)&local_858[4] = v84;
                            *(float_u *)&local_858[8] = v85;
                            *(float_u *)local_8c8 = *(float_u *)(v70 + 80) * this->f0x100_f32;
                            v106 = *(float_u *)(v70 + 84) * this->f0x104_f32;
                            *(float_u *)&local_8b8[4] = v106;
                            *(float_u *)&local_8a8[8] = *(float_u *)(v70 + 88) * this->f0x108_f32;
                            *(uint64_u *)local_b60 = 0;
                            *(uint32_u *)local_b58 = 0;
                            v107 = *(uint128_u *)((void *)v34 + 32);
                            *(uint128_u *)local_9f8 = v107;
                            v108 = *(uint128_u *)((void *)v34 + 48);
                            *(uint128_u *)local_9e8 = v108;
                            v109 = *(uint128_u *)((void *)v34 + 64);
                            *(uint128_u *)local_9d8 = v109;
                            v110 = *(uint128_u *)((void *)v34 + 80);
                            *(uint128_u *)local_bb8 = v110;
                            *(uint128_u *)local_9c8 = v110;
                            v111 = this->f0x230_32;
                            if ((v111 & 2) == 0) {
                                if ((v111 & 1) == 0) {
                                    if (this->f0x128_8 != 3) {
                                        if (this->f0x194_32 == 0) {
                                            v112 = *(float_u *)(v70 + 44) * 180.0f / 3.1415927f;
                                            local_948 = as_u32(v112);
                                            local_944 = as_u32(v112);
                                            local_940 = as_u32(v112);
                                            v113 = (uint64_t)local_5ac;
                                            v114 = (uint64_t)&local_948;
                                        } else {
                                            v113 = (uint64_t)local_5a0;
                                            v114 = (int32_t)this->f0x18c_32 + v70;
                                        }
                                        v115 = (struct s_140b2fda0_41 *)sub_140385c70(v113, v114);
                                    } else {
                                        if (this->f0x12c_32 != 0) {
                                            v116 = *(float_u *)local_9f8 * v83 + *(float_u *)local_9e8 * v84 + *(float_u *)local_9d8 * v85 + *(float_u *)local_9c8;
                                            v117 = *(float_u *)&local_9f8[4] * v83 + *(float_u *)&local_9e8[4] * v84 + *(float_u *)&local_9d8[4] * v85 + *(float_u *)&local_9c8[4];
                                            v85 = *(float_u *)&local_9f8[8] * v83 + *(float_u *)&local_9e8[8] * v84 + *(float_u *)&local_9d8[8] * v85 + *(float_u *)&local_9c8[8];
                                            *(float_u *)local_858 = v116;
                                            *(float_u *)&local_858[4] = v117;
                                            *(float_u *)&local_858[8] = v85;
                                            *(uint128_u *)local_9f8 = v66;
                                            *(uint128_u *)local_9e8 = v67;
                                            *(uint128_u *)local_9d8 = local_ab8;
                                            *(uint128_u *)local_9c8 = v68;
                                            v84 = v117;
                                            v83 = v116;
                                        }
                                        v118 = a4->f0x3c8_f32 - v85;
                                        v119 = a4->f0x3c4_f32 - v84;
                                        *(float_u *)local_bd0 = a4->f0x3c0_f32 - v83;
                                        *(float_u *)&local_bd0[4] = v119;
                                        local_bc8 = as_u32(v118);
                                        sub_140372d00(local_bd0, 1e-8f);
                                        v120 = *(float_u *)&local_bd0[4];
                                        v121 = *(float_u *)local_bd0;
                                        v122 = as_f32(local_bc8);
                                        if (0.5f > v120 * v120 + v121 * v121 + v122 * v122) {
                                            *(uint64_u *)local_bd0 = 0x3f800000;
                                            local_bc8 = 0;
                                        }
                                        local_ac8 = 0x3f800000;
                                        local_ac0 = 0;
                                        local_938 = 0;
                                        local_930 = 0x3f800000;
                                        v123 = this->f0x190_8;
                                        if (v123 != 2) {
                                            if (v123 != 1) {
                                                sub_140377940(local_808, sub_140382150(local_468, &local_ac8, local_bd0));
                                                local_800 = 0;
                                                v124 = (uint128_t)as_u32(*(float_u *)(v70 + 44) * 0.5f);
                                                v125 = sinf(v124) /* likely */;
                                                v126 = insert128(v125, as_u32(as_f32((uint32_t)v125) * *(float_u *)local_bd0), 0, 32);
                                                v127 = as_f32((uint32_t)v125) * *(float_u *)&local_bd0[4];
                                                v128 = as_f32((uint32_t)v125) * as_f32(local_bc8);
                                                v129 = cosf(v124) /* likely */;
                                                v130 = *(uint128_u *)sub_140386ae0(local_808, local_4d8);
                                                v131 = insert128(v_shuffle32x4(v126, v126, 1, 0, 6, 7), as_u32(v127), 0, 32);
                                                v132 = insert128(v_shuffle32x4(v131, v131, 2, 1, 4, 7), as_u32(v128), 0, 32);
                                                v133 = insert128(v_shuffle32x4(v132, v132, 3, 1, 6, 4), (uint32_t)v129, 0, 32);
                                                v134 = v_shuffle32x4(v133, v133, 1, 2, 7, 4);
                                                *(uint128_u *)local_bb8 = v134;
                                                local_618 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v130, v130, 3, 2, 5, 4), v_shuffle32x4(v134, v134, 0, 0, 4, 4)), *(uint128_u *)&g_1425091e0), v_fmul32x4(v_shuffle32x4(v134, v134, 3, 3, 7, 7), v130)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v130, v130, 2, 3, 4, 5), v_shuffle32x4(v134, v134, 1, 1, 5, 5)), *(uint128_u *)&g_1425091d0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v130, v130, 1, 0, 7, 6), v_shuffle32x4(v134, v134, 2, 2, 6, 6)), *(uint128_u *)&g_1425091c0));
                                                v115 = (struct s_140b2fda0_41 *)sub_140377940(local_594, &local_618);
                                            } else {
                                                sub_140377940(local_818, sub_140382150(local_488, &local_ac8, local_bd0));
                                                local_810 = 0;
                                                v135 = as_f32(local_bc8) * 0.0f;
                                                v136 = *(float_u *)&local_bd0[4];
                                                local_ad8 = as_u32(v135 - v136);
                                                v137 = *(float_u *)local_bd0;
                                                local_ad4 = as_u32(v137 - v135);
                                                local_ad0 = as_u32(v136 * 0.0f - v137 * 0.0f);
                                                sub_140372d00(&local_ad8, 1e-8f);
                                                v138 = as_f32(local_ad4);
                                                v139 = as_f32(local_ad8);
                                                v140 = as_f32(local_ad0);
                                                v141 = v140 * v140;
                                                v142 = v138 * v138 + v139 * v139 + v141;
                                                if (0.5f > v142) {
                                                    v139 = 1.0f;
                                                    v138 = 0.0f;
                                                    v140 = 0.0f;
                                                }
                                                v143 = (uint128_t)as_u32(*(float_u *)(v70 + 44) * 0.5f);
                                                v144 = sinf(&local_ad8, v141, v142) /* likely */;
                                                v145 = insert128(v144, as_u32(as_f32((uint32_t)v144) * v139), 0, 32);
                                                v146 = cosf(v143) /* likely */;
                                                v147 = *(uint128_u *)sub_140386ae0(local_818, local_478);
                                                v148 = insert128(v_shuffle32x4(v145, v145, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v144) * v138), 0, 32);
                                                v149 = insert128(v_shuffle32x4(v148, v148, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v144) * v140), 0, 32);
                                                v150 = insert128(v_shuffle32x4(v149, v149, 3, 1, 6, 4), (uint32_t)v146, 0, 32);
                                                v151 = v_shuffle32x4(v150, v150, 1, 2, 7, 4);
                                                *(uint128_u *)local_bb8 = v151;
                                                local_628 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v147, v147, 3, 2, 5, 4), v_shuffle32x4(v151, v151, 0, 0, 4, 4)), *(uint128_u *)&g_1425091e0), v_fmul32x4(v_shuffle32x4(v151, v151, 3, 3, 7, 7), v147)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v147, v147, 2, 3, 4, 5), v_shuffle32x4(v151, v151, 1, 1, 5, 5)), *(uint128_u *)&g_1425091d0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v147, v147, 1, 0, 7, 6), v_shuffle32x4(v151, v151, 2, 2, 6, 6)), *(uint128_u *)&g_1425091c0));
                                                v115 = (struct s_140b2fda0_41 *)sub_140377940(local_558, &local_628);
                                            }
                                        } else {
                                            sub_140382150(&local_798, &local_938, (void *)this + 408);
                                            v152 = this->f0x1a0_f32;
                                            v153 = this->f0x198_f32;
                                            v154 = this->f0x19c_f32;
                                            v155 = *(float_u *)&local_bd0[4];
                                            v156 = *(float_u *)local_bd0;
                                            v157 = as_f32(local_bc8);
                                            v158 = v154 * v155 + v153 * v156 + v152 * v157;
                                            local_9a8 = as_u32(v156 - v153 * v158);
                                            local_9a4 = as_u32(v155 - v154 * v158);
                                            local_9a0 = as_u32(v157 - v152 * v158);
                                            sub_140372d00(&local_9a8, 1e-8f);
                                            local_828 = local_ac8;
                                            local_820 = local_ac0;
                                            sub_140382150(&local_648, sub_1403747c0(&local_798, local_570, &local_828), &local_9a8);
                                            v159 = local_648;
                                            v160 = local_798;
                                            local_638 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v159, v159, 0, 0, 4, 4), v_shuffle32x4(v160, v160, 3, 2, 5, 4)), *(uint128_u *)&g_1425091e0), v_fmul32x4(v_shuffle32x4(v159, v159, 3, 3, 7, 7), v160)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v159, v159, 1, 1, 5, 5), v_shuffle32x4(v160, v160, 2, 3, 4, 5)), *(uint128_u *)&g_1425091d0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v159, v159, 2, 2, 6, 6), v_shuffle32x4(v160, v160, 1, 0, 7, 6)), *(uint128_u *)&g_1425091c0));
                                            v115 = (struct s_140b2fda0_41 *)sub_140377940(local_57c, &local_638);
                                        }
                                    }
                                    v161 = v115->f0x8_32;
                                    *(uint64_u *)local_b60 = v115->f0x0_64;
                                    *(uint32_u *)local_b58 = v161;
                                    v162 = v161;
                                    goto L_b142;
                                }
                                v163 = this->f0x198_64;
                                v164 = (uint128_t)as_u32(*(float_u *)(v70 + 44) * 0.5f);
                                v165 = sinf(v71, v106, v110, v107) /* likely */;
                                v166 = insert128(v165, as_u32(as_f32((uint32_t)v165) * as_f32((uint32_t)v163)), 0, 32);
                                *(uint64_u *)local_bb8 = v163;
                                v167 = as_f32((uint32_t)v165) * this->f0x1a0_f32;
                                v168 = cosf(v164, ((uint128_t)(uint32_t)(v163 >> 32) << 96) | (((uint128_t)(uint32_t)(v163 >> 32) << 64) | (((uint64_t)(uint32_t)(v163 >> 32) << 32) | (uint32_t)(v163 >> 32)))) /* likely */;
                                v169 = insert128(v_shuffle32x4(v166, v166, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v165) * as_f32((uint32_t)(v163 >> 32))), 0, 32);
                                v170 = insert128(v_shuffle32x4(v169, v169, 2, 1, 4, 7), as_u32(v167), 0, 32);
                                v171 = insert128(v_shuffle32x4(v170, v170, 3, 1, 6, 4), (uint32_t)v168, 0, 32);
                                v172 = v_shuffle32x4(v171, v171, 1, 2, 7, 4);
                                *(uint128_u *)local_bb8 = v172;
                                local_658 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 3, 2, 5, 4), v_shuffle32x4(v172, v172, 0, 0, 4, 4)), *(uint128_u *)&g_1425091e0), v_fmul32x4(v_shuffle32x4(v172, v172, 3, 3, 7, 7), v61)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 2, 3, 4, 5), v_shuffle32x4(v172, v172, 1, 1, 5, 5)), *(uint128_u *)&g_1425091d0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 0, 7, 6), v_shuffle32x4(v172, v172, 2, 2, 6, 6)), *(uint128_u *)&g_1425091c0));
                                v173 = (uint64_t)local_54c;
                                v174 = (uint64_t)&local_658;
                            } else {
                                local_b94 = as_u32(v83);
                                local_bd4 = as_u32(v84);
                                local_bd8 = as_u32(v85);
                                *(uint64_u *)local_b78 = *(uint64_u *)(v70 + 48);
                                v175 = *(float_u *)(v70 + 56);
                                local_b70 = as_u32(v175);
                                v176 = *(float_u *)&local_b78[4];
                                v177 = *(float_u *)local_b78;
                                local_bc0 = as_u32(v176 * v176 + v177 * v177);
                                v178 = as_f32(local_bc0) + v175 * v175;
                                if (v178 > 1e-8f) {
                                    v179 = 1.0f / f32_sqrt(v178);
                                    v177 = v177 * v179;
                                    *(float_u *)local_b78 = v177;
                                    v176 = v176 * v179;
                                    *(float_u *)&local_b78[4] = v176;
                                    v175 = v175 * v179;
                                    local_b70 = as_u32(v175);
                                    v110 = *(uint128_u *)local_bb8;
                                }
                                if (this->f0x12c_32 != 0) {
                                    v180 = as_f32(local_b94);
                                    v83 = as_f32((uint32_t)v108) * as_f32(local_bd4) + as_f32((uint32_t)v107) * v180 + as_f32((uint32_t)v109) * as_f32(local_bd8) + as_f32((uint32_t)v110);
                                    v181 = as_f32((uint32_t)v_shuffle32x4(v108, v108, 1, 1, 5, 5));
                                    v182 = v181 * as_f32(local_bd4);
                                    v183 = v_shuffle32x4(v107, v107, 1, 1, 5, 5);
                                    local_928 = v183;
                                    v184 = v_shuffle32x4(v109, v109, 1, 1, 5, 5);
                                    local_918 = v184;
                                    v185 = v182 + as_f32((uint32_t)v183) * v180 + as_f32((uint32_t)v184) * as_f32(local_bd8);
                                    v186 = v_shuffle32x4(v110, v110, 1, 1, 5, 5);
                                    local_908 = v186;
                                    v84 = v185 + as_f32((uint32_t)v186);
                                    v187 = as_f32((uint32_t)v_shuffle32x4(v108, v108, 2, 2, 6, 6));
                                    v188 = v187 * as_f32(local_bd4);
                                    v189 = v_shuffle32x4(v107, v107, 2, 2, 6, 6);
                                    local_8f8 = v189;
                                    v190 = v_shuffle32x4(v109, v109, 2, 2, 6, 6);
                                    local_8d8 = v190;
                                    v191 = v188 + as_f32((uint32_t)v189) * v180 + as_f32((uint32_t)v190) * as_f32(local_bd8);
                                    v192 = *(uint128_u *)local_bb8;
                                    v193 = v_shuffle32x4(v192, v192, 2, 2, 6, 6);
                                    local_8e8 = v193;
                                    v85 = v191 + as_f32((uint32_t)v193);
                                    v194 = this->f0x234_8;
                                    if (v194 >= 5) {
                                        if (v194 < 9) goto L_b102;
                                        v195 = v181 * v176 + as_f32((uint32_t)local_928) * v177 + as_f32((uint32_t)local_918) * v175 + as_f32((uint32_t)local_908) * 0.0f;
                                        v196 = v187 * v176 + as_f32((uint32_t)local_8f8) * v177 + as_f32((uint32_t)local_8d8) * v175 + as_f32((uint32_t)local_8e8) * 0.0f;
                                        v177 = as_f32((uint32_t)v108) * v176 + as_f32((uint32_t)v107) * v177 + as_f32((uint32_t)v109) * v175 + as_f32((uint32_t)v192) * 0.0f;
                                        *(float_u *)local_b78 = v177;
                                        *(float_u *)&local_b78[4] = v195;
                                        local_b70 = as_u32(v196);
                                        v176 = v195;
                                        v175 = v196;
                                    }
                                    *(float_u *)local_858 = v83;
                                    *(float_u *)&local_858[4] = v84;
                                    *(float_u *)&local_858[8] = v85;
                                    *(uint128_u *)local_9f8 = local_af8;
                                    *(uint128_u *)local_9e8 = local_ae8;
                                    *(uint128_u *)local_9d8 = local_ab8;
                                    *(uint128_u *)local_9c8 = local_aa8;
                                }
                            L_b102:
                                v197 = a4->f0x3c8_f32 - v85;
                                v198 = a4->f0x3c4_f32 - v84;
                                v199 = a4->f0x3c0_f32 - v83;
                                *(float_u *)local_bd0 = v199;
                                *(float_u *)&local_bd0[4] = v198;
                                local_bc8 = as_u32(v197);
                                v200 = v199 * v199 + v198 * v198 + v197 * v197;
                                if (v200 > 1e-8f) {
                                    v201 = 1.0f / f32_sqrt(v200);
                                    v199 = v199 * v201;
                                    *(float_u *)local_bd0 = v199;
                                    v198 = v198 * v201;
                                    *(float_u *)&local_bd0[4] = v198;
                                    v197 = v197 * v201;
                                    local_bc8 = as_u32(v197);
                                }
                                if (0.5f > v198 * v198 + v199 * v199 + v197 * v197) {
                                    *(uint32_u *)local_bd0 = 0x3f800000;
                                    *(uint32_u *)&local_bd0[4] = 0;
                                    local_bc8 = 0;
                                    v198 = 0.0f;
                                    v199 = 1.0f;
                                    v197 = 0.0f;
                                }
                                local_bd8 = 1;
                                v202 = this->f0x234_8;
                                if (v202 == 0) {
                                    local_954 = 0x3f800000;
                                    local_94c = 0;
                                    v61 = *(uint128_u *)sub_140382150(local_498, &local_954, local_bd0);
                                    local_9b8 = v61;
                                    v203 = (uint128_t)as_u32(*(float_u *)(v70 + 44) * 0.5f);
                                    v204 = sinf(v203) /* likely */;
                                    v205 = insert128(v204, as_u32(as_f32((uint32_t)v204) * *(float_u *)local_bd0), 0, 32);
                                    v206 = as_f32((uint32_t)v204) * *(float_u *)&local_bd0[4];
                                    v207 = as_f32((uint32_t)v204) * as_f32(local_bc8);
                                    v208 = cosf(v203) /* likely */;
                                    v209 = insert128(v_shuffle32x4(v205, v205, 1, 0, 6, 7), as_u32(v206), 0, 32);
                                    v210 = insert128(v_shuffle32x4(v209, v209, 2, 1, 4, 7), as_u32(v207), 0, 32);
                                    v211 = insert128(v_shuffle32x4(v210, v210, 3, 1, 6, 4), (uint32_t)v208, 0, 32);
                                    v212 = v_shuffle32x4(v211, v211, 1, 2, 7, 4);
                                    *(uint128_u *)local_bb8 = v212;
                                    local_668 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 3, 2, 5, 4), v_shuffle32x4(v212, v212, 0, 0, 4, 4)), *(uint128_u *)&g_1425091e0), v_fmul32x4(v_shuffle32x4(v212, v212, 3, 3, 7, 7), v61)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 2, 3, 4, 5), v_shuffle32x4(v212, v212, 1, 1, 5, 5)), *(uint128_u *)&g_1425091d0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 0, 7, 6), v_shuffle32x4(v212, v212, 2, 2, 6, 6)), *(uint128_u *)&g_1425091c0));
                                    v173 = (uint64_t)local_540;
                                    v174 = (uint64_t)&local_668;
                                } else {
                                    if ((uint8_t)(v202 - 9) > 3) {
                                        if (v202 > 4) {
                                            v213 = this->f0x198_64;
                                            v214 = this->f0x1a0_f32;
                                            *(uint64_u *)local_6a8 = v213;
                                            v215 = as_f32((uint32_t)(v213 >> 32));
                                            v216 = *(float_u *)local_6a8;
                                        } else {
                                            local_960 = 0x3f800000;
                                            local_958 = 0;
                                            v61 = *(uint128_u *)sub_140382150(local_4a8, &local_960, local_bd0);
                                            local_9b8 = v61;
                                            v198 = 0.0f;
                                            v215 = *(float_u *)&local_bd0[4];
                                            v199 = 0.0f;
                                            v216 = *(float_u *)local_bd0;
                                            v197 = 1.0f;
                                            v214 = as_f32(local_bc8);
                                        }
                                    } else {
                                        if (!(0.0001f > as_f32(as_u32(v177) & 0x7fffffff))) {
                                            local_bd8 = 1;
                                        } else if (!(0.0001f > as_f32(as_u32(v176) & 0x7fffffff))) {
                                            local_bd8 = 1;
                                        } else {
                                            local_bd8 = 0;
                                            if (!(0.0001f > as_f32(as_u32(v175) & 0x7fffffff))) {
                                                local_bd8 = 1;
                                            }
                                        }
                                        local_96c = 0x3f800000;
                                        local_964 = 0;
                                        v61 = *(uint128_u *)sub_140382150(local_4b8, &local_96c, local_b78);
                                        local_9b8 = v61;
                                        v198 = *(float_u *)&local_bd0[4];
                                        v215 = *(float_u *)&local_b78[4];
                                        v199 = *(float_u *)local_bd0;
                                        v216 = *(float_u *)local_b78;
                                        v197 = as_f32(local_bc8);
                                        v214 = as_f32(local_b70);
                                    }
                                    v217 = v198 * v215 + v199 * v216 + v197 * v214;
                                    local_998 = as_u32(v199 - v217 * v216);
                                    local_994 = as_u32(v198 - v217 * v215);
                                    local_990 = as_u32(v197 - v217 * v214);
                                    sub_140372d00(&local_998, 1e-8f);
                                    local_838 = *(uint64_u *)local_ba8;
                                    local_830 = local_a98;
                                    sub_140382150(&local_688, sub_1403747c0(&local_9b8, local_528, &local_838), &local_998);
                                    v218 = local_688;
                                    v219 = *(uint128_u *)&g_1425091e0;
                                    v220 = *(uint128_u *)&g_1425091d0;
                                    v221 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 2, 3, 4, 5), v_shuffle32x4(v218, v218, 1, 1, 5, 5)), v220);
                                    v222 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 3, 2, 5, 4), v_shuffle32x4(v218, v218, 0, 0, 4, 4)), v219), v_fmul32x4(v_shuffle32x4(v218, v218, 3, 3, 7, 7), v61)), v221);
                                    v223 = v_shuffle32x4(v218, v218, 2, 2, 6, 6);
                                    v61 = v_fadd32x4(v222, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 0, 7, 6), v223), *(uint128_u *)&g_1425091c0));
                                    local_9b8 = v61;
                                    if ((this->f0x230_8 & 4) == 0) {
                                        v224 = (uint128_t)as_u32(*(float_u *)(v70 + 44) * 0.5f);
                                        v225 = sinf(v224, v221, v223, v222) /* likely */;
                                        v226 = insert128(v225, as_u32(as_f32((uint32_t)v225) * *(float_u *)local_bd0), 0, 32);
                                        v227 = as_f32((uint32_t)v225) * *(float_u *)&local_bd0[4];
                                        v228 = as_f32((uint32_t)v225) * as_f32(local_bc8);
                                        v229 = cosf(v224) /* likely */;
                                        v230 = insert128(v_shuffle32x4(v226, v226, 1, 0, 6, 7), as_u32(v227), 0, 32);
                                        v231 = insert128(v_shuffle32x4(v230, v230, 2, 1, 4, 7), as_u32(v228), 0, 32);
                                        v232 = insert128(v_shuffle32x4(v231, v231, 3, 1, 6, 4), (uint32_t)v229, 0, 32);
                                        v233 = v_shuffle32x4(v232, v232, 1, 2, 7, 4);
                                        *(uint128_u *)local_bb8 = v233;
                                        local_678 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 3, 2, 5, 4), v_shuffle32x4(v233, v233, 0, 0, 4, 4)), *(uint128_u *)&g_1425091e0), v_fmul32x4(v_shuffle32x4(v233, v233, 3, 3, 7, 7), v61)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 2, 3, 4, 5), v_shuffle32x4(v233, v233, 1, 1, 5, 5)), *(uint128_u *)&g_1425091d0)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 0, 7, 6), v_shuffle32x4(v233, v233, 2, 2, 6, 6)), *(uint128_u *)&g_1425091c0));
                                        v173 = (uint64_t)local_5b8;
                                        v174 = (uint64_t)&local_678;
                                    } else {
                                        if (local_bd8 == 0) {
                                            v162 = 0;
                                            goto L_b142;
                                        }
                                        v234 = (uint128_t)as_u32(*(float_u *)(v70 + 44) * 0.5f);
                                        v235 = sinf(v234, v221, v223, v222) /* likely */;
                                        v236 = insert128(v235, as_u32(as_f32((uint32_t)v235) * v216), 0, 32);
                                        v237 = cosf(v234) /* likely */;
                                        v238 = insert128(v_shuffle32x4(v236, v236, 1, 0, 6, 7), as_u32(as_f32((uint32_t)v235) * v215), 0, 32);
                                        v239 = insert128(v_shuffle32x4(v238, v238, 2, 1, 4, 7), as_u32(as_f32((uint32_t)v235) * v214), 0, 32);
                                        v240 = insert128(v_shuffle32x4(v239, v239, 3, 1, 6, 4), (uint32_t)v237, 0, 32);
                                        v241 = v_shuffle32x4(v240, v240, 1, 2, 7, 4);
                                        *(uint128_u *)local_bb8 = v241;
                                        local_698 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 3, 2, 5, 4), v_shuffle32x4(v241, v241, 0, 0, 4, 4)), v219), v_fmul32x4(v_shuffle32x4(v241, v241, 3, 3, 7, 7), v61)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 2, 3, 4, 5), v_shuffle32x4(v241, v241, 1, 1, 5, 5)), v220)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 0, 7, 6), v_shuffle32x4(v241, v241, 2, 2, 6, 6)), *(uint128_u *)&g_1425091c0));
                                        v173 = (uint64_t)local_534;
                                        v174 = (uint64_t)&local_698;
                                    }
                                }
                            }
                            v242 = (struct s_140b2fda0_40 *)sub_140377940(v173, v174);
                            local_b50 = v242->f0x0_64;
                            local_b48 = v242->f0x8_32;
                            v162 = 0;
                        L_b142:
                            v243 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(*(uint64_u *)local_b58 >> 2) & 0x3fff) << 2));
                            v244 = *(uint64_u *)local_b60;
                            v245 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v244 >> 2) & 0x3fff) << 2));
                            v246 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v244 >> 34) & 0x3fff) << 2));
                            v247 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(uint32_t)(v162 + 0x4000) >> 2) & 0x3fff) << 2));
                            v248 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((uint64_t)(*(uint32_u *)local_b60 + 0x4000) >> 2) & 0x3fff) << 2));
                            v249 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(((v244 >> 32) + 0x4000) >> 2) & 0x3fff) << 2));
                            *(float_u *)local_a48 = v249 * v248;
                            *(float_u *)&local_a48[4] = v248 * v246;
                            *(float_u *)&local_a48[8] = v245;
                            *(uint32_u *)&local_a48[12] = 0;
                            v250 = v245 * v243;
                            *(float_u *)local_a38 = v250 * v249 - v247 * v246;
                            *(float_u *)&local_a38[4] = v249 * v247 + v250 * v246;
                            *(float_u *)&local_a38[8] = as_f32(as_u32(v243) ^ 0x80000000) * v248;
                            *(uint32_u *)&local_a38[12] = 0;
                            v251 = v247 * v245;
                            *(uint32_u *)local_a28 = as_u32(v251 * v249 + v246 * v243) ^ 0x80000000;
                            *(float_u *)&local_a28[4] = v249 * v243 - v251 * v246;
                            *(float_u *)&local_a28[8] = v248 * v247;
                            *(uint32_u *)&local_a28[12] = 0;
                            *(uint32_u *)local_a18 = *(uint32_u *)&g_1423e7980;
                            *(uint32_u *)&local_a18[4] = *(uint32_u *)&g_1423e7984;
                            *(uint32_u *)&local_a18[8] = *(uint32_u *)&g_1423e7988;
                            *(uint32_u *)&local_a18[12] = 0x3f800000;
                            v252 = this->f0x230_32 & 3;
                            if ((this->f0x220_8 & 1) == 0) {
                                if (v252 == 0) {
                                    v253 = *(uint128_u *)local_8c8;
                                    v254 = *(uint128_u *)local_a38;
                                    v255 = *(uint128_u *)local_a48;
                                    v256 = *(uint128_u *)local_a28;
                                    v257 = *(uint128_u *)local_a18;
                                    v258 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v253, v253, 1, 1, 5, 5), v254), v_fmul32x4(v_shuffle32x4(v253, v253, 0, 0, 4, 4), v255)), v_fmul32x4(v_shuffle32x4(v253, v253, 2, 2, 6, 6), v256)), v_fmul32x4(v_shuffle32x4(v253, v253, 3, 3, 7, 7), v257));
                                    v259 = *(uint128_u *)local_8b8;
                                    v260 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v259, v259, 1, 1, 5, 5), v254), v_fmul32x4(v_shuffle32x4(v259, v259, 0, 0, 4, 4), v255)), v_fmul32x4(v_shuffle32x4(v259, v259, 2, 2, 6, 6), v256)), v_fmul32x4(v_shuffle32x4(v259, v259, 3, 3, 7, 7), v257));
                                    v261 = *(uint128_u *)local_8a8;
                                    v262 = local_aa8;
                                    v263 = local_ae8;
                                    v264 = local_af8;
                                    v265 = local_ab8;
                                    v266 = *(uint128_u *)local_858;
                                    v267 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v261, v261, 1, 1, 5, 5), v254), v_fmul32x4(v_shuffle32x4(v261, v261, 0, 0, 4, 4), v255)), v_fmul32x4(v_shuffle32x4(v261, v261, 2, 2, 6, 6), v256)), v_fmul32x4(v_shuffle32x4(v261, v261, 3, 3, 7, 7), v257));
                                    v268 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v262, v262, 1, 1, 5, 5), v254), v_fmul32x4(v_shuffle32x4(v262, v262, 0, 0, 4, 4), v255)), v_fmul32x4(v_shuffle32x4(v262, v262, 2, 2, 6, 6), v256)), v_fmul32x4(v_shuffle32x4(v262, v262, 3, 3, 7, 7), v257));
                                    v269 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v258, v258, 1, 1, 5, 5), v263), v_fmul32x4(v_shuffle32x4(v258, v258, 0, 0, 4, 4), v264)), v_fmul32x4(v_shuffle32x4(v258, v258, 2, 2, 6, 6), v265)), v_fmul32x4(v_shuffle32x4(v258, v258, 3, 3, 7, 7), v266));
                                    v270 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v260, v260, 1, 1, 5, 5), v263), v_fmul32x4(v_shuffle32x4(v260, v260, 0, 0, 4, 4), v264)), v_fmul32x4(v_shuffle32x4(v260, v260, 2, 2, 6, 6), v265)), v_fmul32x4(v_shuffle32x4(v260, v260, 3, 3, 7, 7), v266));
                                    goto L_b151;
                                }
                                v271 = (struct s_14036c520_0 *)sub_14036c500(local_378, &local_b50);
                                v272 = *(uint128_u *)((void *)v271 + 16);
                                v273 = *(uint128_u *)((void *)v271 + 32);
                                v274 = *(uint128_u *)((void *)v271 + 48);
                                v275 = *(uint128_u *)v271;
                                v276 = *(uint128_u *)local_8c8;
                                v277 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v276, v276, 0, 0, 4, 4), v275), v_fmul32x4(v_shuffle32x4(v276, v276, 1, 1, 5, 5), v272)), v_fmul32x4(v_shuffle32x4(v276, v276, 2, 2, 6, 6), v273)), v_fmul32x4(v_shuffle32x4(v276, v276, 3, 3, 7, 7), v274));
                                v278 = *(uint128_u *)local_8b8;
                                v279 = *(uint128_u *)local_8a8;
                                v280 = local_aa8;
                                v281 = *(uint128_u *)local_a38;
                                v282 = *(uint128_u *)local_a48;
                                v283 = *(uint128_u *)local_a28;
                                v284 = *(uint128_u *)local_a18;
                                v285 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v278, v278, 0, 0, 4, 4), v275), v_fmul32x4(v_shuffle32x4(v278, v278, 1, 1, 5, 5), v272)), v_fmul32x4(v_shuffle32x4(v278, v278, 2, 2, 6, 6), v273)), v_fmul32x4(v_shuffle32x4(v278, v278, 3, 3, 7, 7), v274));
                                v286 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v279, v279, 0, 0, 4, 4), v275), v_fmul32x4(v_shuffle32x4(v279, v279, 1, 1, 5, 5), v272)), v_fmul32x4(v_shuffle32x4(v279, v279, 2, 2, 6, 6), v273)), v_fmul32x4(v_shuffle32x4(v279, v279, 3, 3, 7, 7), v274));
                                v287 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v280, v280, 0, 0, 4, 4), v275), v_fmul32x4(v_shuffle32x4(v280, v280, 1, 1, 5, 5), v272)), v_fmul32x4(v_shuffle32x4(v280, v280, 2, 2, 6, 6), v273)), v_fmul32x4(v_shuffle32x4(v280, v280, 3, 3, 7, 7), v274));
                                v288 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v277, v277, 1, 1, 5, 5), v281), v_fmul32x4(v_shuffle32x4(v277, v277, 0, 0, 4, 4), v282)), v_fmul32x4(v_shuffle32x4(v277, v277, 2, 2, 6, 6), v283)), v_fmul32x4(v_shuffle32x4(v277, v277, 3, 3, 7, 7), v284));
                            } else {
                                v289 = (void *)this + 548;
                                if (v252 != 0) {
                                    v290 = (struct s_14036c520_0 *)sub_14036c500(local_3f8, sub_140385c70(local_564, v289));
                                    v291 = *(uint128_u *)v290;
                                    v292 = *(uint128_u *)local_8b8;
                                    v293 = *(uint128_u *)local_8c8;
                                    v294 = *(uint128_u *)local_8a8;
                                    v295 = local_aa8;
                                    v296 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v291, v291, 1, 1, 5, 5), v292), v_fmul32x4(v_shuffle32x4(v291, v291, 0, 0, 4, 4), v293)), v_fmul32x4(v_shuffle32x4(v291, v291, 2, 2, 6, 6), v294)), v_fmul32x4(v_shuffle32x4(v291, v291, 3, 3, 7, 7), v295));
                                    v297 = *(uint128_u *)((void *)v290 + 16);
                                    v298 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v297, v297, 1, 1, 5, 5), v292), v_fmul32x4(v_shuffle32x4(v297, v297, 0, 0, 4, 4), v293)), v_fmul32x4(v_shuffle32x4(v297, v297, 2, 2, 6, 6), v294)), v_fmul32x4(v_shuffle32x4(v297, v297, 3, 3, 7, 7), v295));
                                    v299 = *(uint128_u *)((void *)v290 + 32);
                                    v300 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v299, v299, 1, 1, 5, 5), v292), v_fmul32x4(v_shuffle32x4(v299, v299, 0, 0, 4, 4), v293)), v_fmul32x4(v_shuffle32x4(v299, v299, 2, 2, 6, 6), v294)), v_fmul32x4(v_shuffle32x4(v299, v299, 3, 3, 7, 7), v295));
                                    v301 = *(uint128_u *)((void *)v290 + 48);
                                    v302 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v301, v301, 1, 1, 5, 5), v292), v_fmul32x4(v_shuffle32x4(v301, v301, 0, 0, 4, 4), v293)), v_fmul32x4(v_shuffle32x4(v301, v301, 2, 2, 6, 6), v294)), v_fmul32x4(v_shuffle32x4(v301, v301, 3, 3, 7, 7), v295));
                                    v303 = (struct s_14036c520_0 *)sub_14036c500(local_3b8, &local_b50);
                                    v304 = *(uint128_u *)((void *)v303 + 16);
                                    v305 = *(uint128_u *)((void *)v303 + 32);
                                    v306 = *(uint128_u *)((void *)v303 + 48);
                                    v307 = *(uint128_u *)v303;
                                    v308 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v296, v296, 0, 0, 4, 4), v307), v_fmul32x4(v_shuffle32x4(v296, v296, 1, 1, 5, 5), v304)), v_fmul32x4(v_shuffle32x4(v296, v296, 2, 2, 6, 6), v305)), v_fmul32x4(v_shuffle32x4(v296, v296, 3, 3, 7, 7), v306));
                                    v285 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v298, v298, 0, 0, 4, 4), v307), v_fmul32x4(v_shuffle32x4(v298, v298, 1, 1, 5, 5), v304)), v_fmul32x4(v_shuffle32x4(v298, v298, 2, 2, 6, 6), v305)), v_fmul32x4(v_shuffle32x4(v298, v298, 3, 3, 7, 7), v306));
                                    v286 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v300, v300, 0, 0, 4, 4), v307), v_fmul32x4(v_shuffle32x4(v300, v300, 1, 1, 5, 5), v304)), v_fmul32x4(v_shuffle32x4(v300, v300, 2, 2, 6, 6), v305)), v_fmul32x4(v_shuffle32x4(v300, v300, 3, 3, 7, 7), v306));
                                    v287 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v302, v302, 0, 0, 4, 4), v307), v_fmul32x4(v_shuffle32x4(v302, v302, 1, 1, 5, 5), v304)), v_fmul32x4(v_shuffle32x4(v302, v302, 2, 2, 6, 6), v305)), v_fmul32x4(v_shuffle32x4(v302, v302, 3, 3, 7, 7), v306));
                                } else {
                                    v309 = (struct s_14036c520_0 *)sub_14036c500(local_438, sub_140385c70(local_588, v289));
                                    v310 = *(uint128_u *)v309;
                                    v311 = *(uint128_u *)local_8b8;
                                    v312 = *(uint128_u *)local_8c8;
                                    v313 = *(uint128_u *)local_8a8;
                                    v314 = local_aa8;
                                    v315 = *(uint128_u *)((void *)v309 + 16);
                                    v316 = *(uint128_u *)((void *)v309 + 32);
                                    v317 = *(uint128_u *)((void *)v309 + 48);
                                    v308 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v310, v310, 1, 1, 5, 5), v311), v_fmul32x4(v_shuffle32x4(v310, v310, 0, 0, 4, 4), v312)), v_fmul32x4(v_shuffle32x4(v310, v310, 2, 2, 6, 6), v313)), v_fmul32x4(v_shuffle32x4(v310, v310, 3, 3, 7, 7), v314));
                                    v285 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v315, v315, 1, 1, 5, 5), v311), v_fmul32x4(v_shuffle32x4(v315, v315, 0, 0, 4, 4), v312)), v_fmul32x4(v_shuffle32x4(v315, v315, 2, 2, 6, 6), v313)), v_fmul32x4(v_shuffle32x4(v315, v315, 3, 3, 7, 7), v314));
                                    v286 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v316, v316, 1, 1, 5, 5), v311), v_fmul32x4(v_shuffle32x4(v316, v316, 0, 0, 4, 4), v312)), v_fmul32x4(v_shuffle32x4(v316, v316, 2, 2, 6, 6), v313)), v_fmul32x4(v_shuffle32x4(v316, v316, 3, 3, 7, 7), v314));
                                    v287 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v317, v317, 1, 1, 5, 5), v311), v_fmul32x4(v_shuffle32x4(v317, v317, 0, 0, 4, 4), v312)), v_fmul32x4(v_shuffle32x4(v317, v317, 2, 2, 6, 6), v313)), v_fmul32x4(v_shuffle32x4(v317, v317, 3, 3, 7, 7), v314));
                                }
                                v281 = *(uint128_u *)local_a38;
                                v282 = *(uint128_u *)local_a48;
                                v283 = *(uint128_u *)local_a28;
                                v284 = *(uint128_u *)local_a18;
                                v288 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v308, v308, 1, 1, 5, 5), v281), v_fmul32x4(v_shuffle32x4(v308, v308, 0, 0, 4, 4), v282)), v_fmul32x4(v_shuffle32x4(v308, v308, 2, 2, 6, 6), v283)), v_fmul32x4(v_shuffle32x4(v308, v308, 3, 3, 7, 7), v284));
                            }
                            v318 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v285, v285, 1, 1, 5, 5), v281), v_fmul32x4(v_shuffle32x4(v285, v285, 0, 0, 4, 4), v282)), v_fmul32x4(v_shuffle32x4(v285, v285, 2, 2, 6, 6), v283)), v_fmul32x4(v_shuffle32x4(v285, v285, 3, 3, 7, 7), v284));
                            v263 = local_ae8;
                            v264 = local_af8;
                            v265 = local_ab8;
                            v266 = *(uint128_u *)local_858;
                            v267 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v286, v286, 1, 1, 5, 5), v281), v_fmul32x4(v_shuffle32x4(v286, v286, 0, 0, 4, 4), v282)), v_fmul32x4(v_shuffle32x4(v286, v286, 2, 2, 6, 6), v283)), v_fmul32x4(v_shuffle32x4(v286, v286, 3, 3, 7, 7), v284));
                            v268 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v287, v287, 1, 1, 5, 5), v281), v_fmul32x4(v_shuffle32x4(v287, v287, 0, 0, 4, 4), v282)), v_fmul32x4(v_shuffle32x4(v287, v287, 2, 2, 6, 6), v283)), v_fmul32x4(v_shuffle32x4(v287, v287, 3, 3, 7, 7), v284));
                            v269 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v288, v288, 1, 1, 5, 5), v263), v_fmul32x4(v_shuffle32x4(v288, v288, 0, 0, 4, 4), v264)), v_fmul32x4(v_shuffle32x4(v288, v288, 2, 2, 6, 6), v265)), v_fmul32x4(v_shuffle32x4(v288, v288, 3, 3, 7, 7), v266));
                            v270 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v318, v318, 1, 1, 5, 5), v263), v_fmul32x4(v_shuffle32x4(v318, v318, 0, 0, 4, 4), v264)), v_fmul32x4(v_shuffle32x4(v318, v318, 2, 2, 6, 6), v265)), v_fmul32x4(v_shuffle32x4(v318, v318, 3, 3, 7, 7), v266));
                        L_b151:
                            v319 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v267, v267, 1, 1, 5, 5), v263), v_fmul32x4(v_shuffle32x4(v267, v267, 0, 0, 4, 4), v264)), v_fmul32x4(v_shuffle32x4(v267, v267, 2, 2, 6, 6), v265)), v_fmul32x4(v_shuffle32x4(v267, v267, 3, 3, 7, 7), v266));
                            v320 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v268, v268, 1, 1, 5, 5), v263), v_fmul32x4(v_shuffle32x4(v268, v268, 0, 0, 4, 4), v264)), v_fmul32x4(v_shuffle32x4(v268, v268, 2, 2, 6, 6), v265)), v_fmul32x4(v_shuffle32x4(v268, v268, 3, 3, 7, 7), v266));
                            local_a58 = v320;
                            local_a68 = v319;
                            local_a78 = v270;
                            local_a88 = v269;
                            v321 = this->f0x148_32;
                            if (v321 == 0) {
                                v322 = v269;
                                v323 = v270;
                                v324 = v319;
                                v325 = v320;
                            } else {
                                v326 = v321 + v70;
                                *(uint64_u *)local_b08 = *(uint64_u *)(v326 + 12);
                                local_b00 = *(uint32_u *)(v326 + 20);
                                *(uint128_u *)local_bb8 = v269;
                                local_788 = v269;
                                local_778 = v269;
                                local_768 = v269;
                                local_748 = v270;
                                local_758 = v270;
                                local_728 = v270;
                                local_738 = v270;
                                local_7e8 = v270;
                                local_6f8 = v319;
                                local_708 = v319;
                                local_718 = v319;
                                local_6d8 = v319;
                                local_6e8 = v319;
                                local_6c8 = v319;
                                local_8e8 = v320;
                                local_8f8 = v320;
                                local_8d8 = v320;
                                local_918 = v320;
                                local_908 = v320;
                                local_928 = v320;
                                v327 = as_f32(local_b00);
                                if (this->f0x12c_32 != 0) {
                                    v328 = *(float_u *)local_b08;
                                    v329 = *(uint32_u *)&local_b08[4];
                                } else {
                                    v330 = (struct s_140b2fda0_39 *)this->f0x10_64;
                                    v331 = *(float_u *)&local_b08[4];
                                    v332 = *(float_u *)local_b08;
                                    local_bd4 = as_u32(v331 * v330->f0x34_f32 + v332 * v330->f0x24_f32 + v327 * v330->f0x44_f32 + v330->f0x54_f32 * 0.0f);
                                    local_bc0 = as_u32(v331 * v330->f0x38_f32 + v332 * v330->f0x28_f32 + v327 * v330->f0x48_f32 + v330->f0x58_f32 * 0.0f);
                                    v328 = v331 * v330->f0x30_f32 + v332 * v330->f0x20_f32 + v327 * v330->f0x40_f32 + v330->f0x50_f32 * 0.0f;
                                    *(uint128_u *)local_bb8 = v269;
                                    local_788 = v269;
                                    local_778 = v269;
                                    local_768 = v269;
                                    local_748 = v270;
                                    local_758 = v270;
                                    local_728 = v270;
                                    local_738 = v270;
                                    local_7e8 = v270;
                                    local_6f8 = v319;
                                    local_708 = v319;
                                    local_718 = v319;
                                    local_6d8 = v319;
                                    local_6e8 = v319;
                                    local_6c8 = v319;
                                    local_8e8 = v320;
                                    local_8f8 = v320;
                                    local_8d8 = v320;
                                    local_918 = v320;
                                    local_908 = v320;
                                    local_928 = v320;
                                    v329 = local_bd4;
                                    v327 = as_f32(local_bc0);
                                }
                                *(uint32_u *)&local_4e8[12] = 0x3f800000;
                                v333 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v269, *(uint128_u *)local_bb8, 0, 0, 4, 4), local_af8), v_fmul32x4(v_shuffle32x4(v269, local_788, 1, 1, 5, 5), local_ae8)), v_fmul32x4(v_shuffle32x4(v269, local_778, 2, 2, 6, 6), local_ab8));
                                v334 = v_shuffle32x4(v269, local_768, 3, 3, 7, 7);
                                v335 = insert128(*(uint128_u *)local_4e8, as_u32(v328), 0, 32);
                                v336 = insert128(v_shuffle32x4(v335, v335, 1, 0, 6, 7), v329, 0, 32);
                                v337 = insert128(v_shuffle32x4(v336, v336, 2, 1, 4, 7), as_u32(v327), 0, 32);
                                v338 = v_shuffle32x4(v337, v337, 1, 2, 4, 7);
                                *(uint128_u *)local_4e8 = v338;
                                v269 = v_fadd32x4(v333, v_fmul32x4(v334, v338));
                                v339 = local_ae8;
                                v340 = local_af8;
                                v341 = local_ab8;
                                v270 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v270, local_758, 1, 1, 5, 5), v339), v_fmul32x4(v_shuffle32x4(v270, local_748, 0, 0, 4, 4), v340)), v_fmul32x4(v_shuffle32x4(local_738, local_728, 2, 2, 6, 6), v341)), v_fmul32x4(v_shuffle32x4(v270, local_7e8, 3, 3, 7, 7), v338));
                                v319 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v319, local_718, 1, 1, 5, 5), v339), v_fmul32x4(v_shuffle32x4(local_708, local_6f8, 0, 0, 4, 4), v340)), v_fmul32x4(v_shuffle32x4(local_6e8, local_6d8, 2, 2, 6, 6), v341)), v_fmul32x4(v_shuffle32x4(v319, local_6c8, 3, 3, 7, 7), v338));
                                v320 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v320, local_8e8, 0, 0, 4, 4), v340), v_fmul32x4(v_shuffle32x4(local_8d8, local_8f8, 1, 1, 5, 5), v339)), v_fmul32x4(v_shuffle32x4(local_908, local_918, 2, 2, 6, 6), v341)), v_fmul32x4(v_shuffle32x4(v320, local_928, 3, 3, 7, 7), v338));
                                local_a88 = v269;
                                local_a78 = v270;
                                local_a68 = v319;
                                local_a58 = v320;
                                v322 = v269;
                                v323 = v270;
                                v324 = v319;
                                v325 = v320;
                            }
                            if (this->f0x12c_32 != 0) {
                                v342 = *(uint128_u *)local_9f8;
                                v343 = *(uint128_u *)local_9e8;
                                v344 = *(uint128_u *)local_9d8;
                                v345 = *(uint128_u *)local_9c8;
                                v322 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v269, v269, 0, 0, 4, 4), v342), v_fmul32x4(v_shuffle32x4(v269, v269, 1, 1, 5, 5), v343)), v_fmul32x4(v_shuffle32x4(v269, v269, 2, 2, 6, 6), v344)), v_fmul32x4(v_shuffle32x4(v269, v269, 3, 3, 7, 7), v345));
                                local_a88 = v322;
                                v323 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v270, v270, 0, 0, 4, 4), v342), v_fmul32x4(v_shuffle32x4(v270, v270, 1, 1, 5, 5), v343)), v_fmul32x4(v_shuffle32x4(v270, v270, 2, 2, 6, 6), v344)), v_fmul32x4(v_shuffle32x4(v270, v270, 3, 3, 7, 7), v345));
                                local_a78 = v323;
                                v324 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v319, v319, 0, 0, 4, 4), v342), v_fmul32x4(v_shuffle32x4(v319, v319, 1, 1, 5, 5), v343)), v_fmul32x4(v_shuffle32x4(v319, v319, 2, 2, 6, 6), v344)), v_fmul32x4(v_shuffle32x4(v319, v319, 3, 3, 7, 7), v345));
                                local_a68 = v324;
                                v325 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v320, v320, 1, 1, 5, 5), v343), v_fmul32x4(v_shuffle32x4(v320, v320, 0, 0, 4, 4), v342)), v_fmul32x4(v_shuffle32x4(v320, v320, 2, 2, 6, 6), v344)), v_fmul32x4(v_shuffle32x4(v320, v320, 3, 3, 7, 7), v345));
                                local_a58 = v325;
                            }
                            if (1e-8f > as_f32((uint32_t)v322 & 0x7fffffff) && 1e-8f > as_f32((uint32_t)v_shuffle32x4(v322, v322, 1, 1, 5, 5) & 0x7fffffff) && 1e-8f > as_f32((uint32_t)v_shuffle32x4(v322, v322, 2, 2, 6, 6) & 0x7fffffff) && 1e-8f > as_f32((uint32_t)v323 & 0x7fffffff) && 1e-8f > as_f32((uint32_t)v_shuffle32x4(v323, v323, 1, 1, 5, 5) & 0x7fffffff) && 1e-8f > as_f32((uint32_t)v_shuffle32x4(v323, v323, 2, 2, 6, 6) & 0x7fffffff) && 1e-8f > as_f32((uint32_t)v324 & 0x7fffffff) && 1e-8f > as_f32((uint32_t)v_shuffle32x4(v324, v324, 1, 1, 5, 5) & 0x7fffffff)) {
                                if (1e-8f > as_f32((uint32_t)(v_shuffle32x4(v324, v324, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    v346 = local_aa8;
                                    v347 = 0;
                                    v348 = 0;
                                    v349 = 0;
                                    v68 = v346;
                                    goto L_b169;
                                }
                            }
                            v347 = sub_140375a70(0, v323, v324, v325);
                            v348 = __clobbered_xmm1;
                            v349 = __clobbered_xmm2;
                            v346 = __clobbered_xmm3;
                            v68 = local_aa8;
                        L_b169:
                            local_bc0 = 0;
                            v350 = *(uint32_u *)local_b88;
                            if (v350 >= 1) {
                                *(uint64_u *)local_bb8 = 0;
                                v351 = 0;
                                v352 = v350;
                                v353 = 0;
                                do {
                                    v354 = *(uint32_u *)(local_b90 + v351);
                                    if (v354 == -1) goto continue_b198;
                                    v355 = *(uint64_u *)((void *)this + (((uint64_t)local_b68 + 31) << 4)) + (int64_t)v354 * 328;
                                    v356 = v4->f0x198_64 + (int64_t)v354 * 80;
                                    v357 = (void *)(v356 + 40);
                                    if (*(uint32_u *)v357 == 0 || v355 == 0 || *(uint64_u *)(v355 + 240) == 0) goto continue_b198;
                                    *(uint128_u *)(v355 + 248) = *(uint128_u *)(v70 + 96);
                                    if (this->f0x178_32 != 0) {
                                        v358 = (int32_t)this->f0x17c_32 + v70;
                                        v359 = *(uint32_u *)(v358 + 12);
                                        v360 = *(uint32_u *)(v358 + 8);
                                        *(uint32_u *)(v355 + 264) = *(uint32_u *)(v358 + 4);
                                        *(uint32_u *)(v355 + 268) = v360;
                                        *(uint32_u *)(v355 + 272) = v359;
                                        *(uint32_u *)(v355 + 276) = 0;
                                        v361 = *(uint32_u *)(v358 + 20);
                                        *(uint32_u *)(v355 + 280) = *(uint32_u *)(v358 + 16);
                                        *(uint32_u *)(v355 + 284) = v361;
                                        *(uint64_u *)(v355 + 288) = 0;
                                        if (this->f0x188_32 == 0) {
                                            *(uint32_u *)(v355 + 296) = 0x3f800000;
                                            *(uint64_u *)(v355 + 300) = 0x3f800000;
                                            *(uint32_u *)(v355 + 308) = 0;
                                        } else {
                                            v362 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x184_32));
                                            *(float_u *)(v355 + 296) = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x180_32));
                                            *(float_u *)(v355 + 300) = v362;
                                            *(uint64_u *)(v355 + 304) = 0;
                                        }
                                    }
                                    v363 = this->f0x14c_32;
                                    if (v363 < 1) {
                                        *(uint32_u *)(v355 + 312) = 0x3f800000;
                                        *(uint32_u *)(v355 + 316) = 0x3f800000;
                                        *(uint32_u *)(v355 + 320) = 0x3f800000;
                                        v364 = 0x3f800000;
                                    } else {
                                        v365 = v363 + v70;
                                        *(uint32_u *)(v355 + 312) = *(uint32_u *)v365;
                                        *(uint32_u *)(v355 + 316) = *(uint32_u *)(v365 + 4);
                                        *(uint32_u *)(v355 + 320) = *(uint32_u *)(v365 + 8);
                                        v364 = *(uint32_u *)(v365 + 12);
                                    }
                                    *(uint32_u *)(v355 + 324) = v364;
                                    local_220 = (uint64_t)v4 + 608;
                                    *(uint128_u *)v32 = local_a88;
                                    v366 = (void *)(v32 + 16);
                                    *(uint128_u *)v366 = local_a78;
                                    v367 = (void *)(v32 + 32);
                                    *(uint128_u *)v367 = local_a68;
                                    v368 = (void *)(v32 + 48);
                                    *(uint128_u *)v368 = local_a58;
                                    *(uint128_u *)(v32 + 64) = v347;
                                    *(uint128_u *)(v32 + 80) = v348;
                                    *(uint128_u *)(v32 + 96) = v349;
                                    *(uint128_u *)(v32 + 112) = v346;
                                    if (local_b80 != 0) {
                                        v369 = this->f0x1e0_32;
                                        if ((v369 & 1) != 0) {
                                            v370 = (void *)local_980;
                                            if (v370 != NULL) {
                                                local_228 = local_988;
                                                if ((v369 & 2) != 0) {
                                                    *(uint32_u *)local_608 = *(uint32_u *)v370;
                                                    local_5f8 = *(uint128_u *)v32;
                                                    local_5e8 = *(uint128_u *)v366;
                                                    local_5d8 = *(uint128_u *)v367;
                                                    local_5c8 = *(uint128_u *)v368;
                                                    sub_1403300b0(&local_1f8, &local_6b8);
                                                    v371 = (struct s_140b2fda0_42 *)local_6b0;
                                                    if (v371 != NULL) {
                                                        *(uint128_u *)v371 = *(uint128_u *)local_608;
                                                        *(uint128_u *)((void *)v371 + 16) = local_5f8;
                                                        *(uint128_u *)((void *)v371 + 32) = local_5e8;
                                                        *(uint128_u *)((void *)v371 + 48) = local_5d8;
                                                        *(uint128_u *)((void *)v371 + 64) = local_5c8;
                                                        v371->f0x50_32 = 0xffffffff;
                                                    }
                                                    local_bd4 = local_6b8;
                                                    v372 = v371->f0x0_32;
                                                    local_b94 = v372;
                                                    if ((uint8_t)sub_140b3e030(&local_1f8, v372, v371, &local_bd4, 0) == 0) {
                                                        if ((uint32_t)sub_140b12cf0(&local_1f8, *(uint32_u *)local_1f0 - *(uint32_u *)&local_1c8[4], 0) == 0) {
                                                            v373 = (local_1b0 - 1) & local_b94;
                                                            v371->f0x54_32 = v373;
                                                            v374 = local_1b8;
                                                            v371->f0x50_32 = *(uint32_u *)(((v374 != 0 ? 0 : (uint64_t)local_1c0) | v374) + ((((int64_t)(int32_t)local_1b0 - 1) & v373) << 2));
                                                            v375 = local_1b8;
                                                            *(uint32_u *)(((v375 != 0 ? 0 : (uint64_t)local_1c0) | v375) + ((((int64_t)(int32_t)local_1b0 - 1) & v373) << 2)) = local_bd4;
                                                        }
                                                    }
                                                    v4 = (struct s_140b2fda0_33 *)local_a90;
                                                }
                                            }
                                        }
                                    }
                                    *(uint32_u *)(v32 + 136) = *(uint32_u *)(v356 + 36);
                                    *(uint32_u *)(v32 + 148) = *(uint32_u *)(v356 + 44);
                                    *(uint32_u *)(v32 + 152) = *(uint32_u *)(v356 + 48);
                                    if (local_b18 != 0) {
                                        if ((v4->f0x170_8 & 1) != 0) {
                                            local_250 = local_250 | 0x10;
                                            *(ptr_u *)(v32 + 128) = (void *)v4 + 336;
                                            local_218 = local_a08 + 528;
                                            local_250 = (local_250 & 0xfffff85f) | 0x40;
                                            v376 = v4->f0x188_32;
                                            v377 = (v376 - (v376 >> 31)) >> 1;
                                            goto L_b197;
                                        }
                                    }
                                    local_250 = local_250 & 0xffffffef;
                                    *(ptr_u *)(v32 + 128) = (void *)v4 + 240;
                                    local_218 = v355;
                                    local_250 = local_250 & 0xfffff81f;
                                    v377 = *(uint32_u *)v357;
                                L_b197:
                                    *(uint32_u *)(v32 + 140) = v377;
                                    v378 = (void *)local_7f8;
                                    v379 = VCALL(v378, 10)(v378, local_338) /* likely */;
                                    local_b64 = local_b64 + (uint32_t)v379;
                                    v353 = local_bc0;
                                    v352 = *(uint32_u *)local_b88;
                                continue_b198:
                                    v380 = v353 + 1;
                                    local_bc0 = v380;
                                    v351 = *(uint64_u *)local_bb8 + 4;
                                    *(uint64_u *)local_bb8 = v351;
                                    v353 = v380;
                                } while (v353 < v352);
                                v34 = (struct s_140b2fda0_35 *)local_a08;
                                a4 = (struct s_140b2fda0_3 *)local_848;
                            }
                            v66 = local_af8;
                            v67 = local_ae8;
                        continue_b201:
                            v65 = local_b10 - 1;
                            local_b10 = v65;
                            v37 = (struct s_140b2fda0_38 *)local_b40;
                        } while (v65 > -1);
                    }
                    if (local_b80 != 0 && (uint8_t)(this->f0x1e0_32 & 3) == 3) {
                        v381 = (struct s_140b104a0_0 *)local_b40;
                        if ((int32_t)(*(uint32_u *)local_1f0 - *(uint32_u *)&local_1c8[4]) < 1) {
                            sub_140b17420(v381, 0);
                        } else {
                            sub_140b104a0(v381, &local_1f8);
                        }
                    }
                    local_1b0 = 0;
                    v382 = local_1b8;
                    if (v382 != 0) {
                        sub_140324820(v382) /* likely */;
                        local_1b8 = 0;
                    }
                    sub_1402d3ad0(&local_1f8);
                    local_268 = 0;
                    v383 = local_278;
                    if (v383 != 0) {
                        sub_140324820(v383) /* likely */;
                        local_278 = 0;
                    }
                    *(uint64_u *)local_b88 = 0;
                    v384 = local_b90;
                    if (v384 != 0) {
                        sub_140324820(v384) /* likely */;
                    }
                    v385 = local_b64;
                    return v385;
                }
            }
        }
        *(uint64_u *)local_b88 = 0;
        v386 = local_b90;
        if (v386 == 0) {
            return 0;
        }
        sub_140324820(v386) /* likely */;
        return 0;
    }
    if (v1 != 1) {
        if (v1 != 2) {
            v385 = 0;
            return v385;
        }
        v387 = (uint64_t)this->vt->vf13;
        local_be8 = 1;
    } else {
        v387 = (uint64_t)this->vt->vf13;
        local_be8 = 0;
    }
    ((fn_t)v387)(this, a3, a4, a5) /* likely */;
    v385 = 0;
    return v385;
}
