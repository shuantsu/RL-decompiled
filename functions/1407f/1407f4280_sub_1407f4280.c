/* sub_1407f4280 @ 0x1407f4280
 * 8533 bytes, 229 blocks, 1938 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ce020
 * calls:
 *   0x1407f433a sub_1405b79a0
 *   0x1407f4346 sub_1405bb570
 *   0x1407f437e sub_1407d0c10
 *   0x1407f4428 sub_1407862a0
 *   0x1407f4485 sub_1402d7bd0
 *   0x1407f44ac sub_140324c10
 *   0x1407f44f1 sub_14080a340
 *   0x1407f4542 sub_1407f0ef0
 *   0x1407f4551 sub_1407f0ef0
 *   0x1407f45a0 sub_1407d4190
 *   0x1407f45ca sub_14038bc00
 *   0x1407f4679 sub_1407b4110
 *   0x1407f46ba sub_1407d1620
 *   0x1407f46fc sub_1407d6f00
 *   0x1407f4719 sub_1407d4190
 *   0x1407f477b sub_1407d4190
 *   0x1407f48da sub_1407d4190
 *   0x1407f4a68 sub_1407f63e0
 *   0x1407f4a94 sub_1403963c0
 *   0x1407f4bc8 sqrt (import)
 *   0x1407f4c86 sqrt (import)
 *   0x1407f4d44 sqrt (import)
 *   0x1407f4e08 sqrt (import)
 *   0x1407f4ef8 sqrt (import)
 *   0x1407f4f33 sub_1403963c0
 *   0x1407f505e sqrt (import)
 *   0x1407f5122 sqrt (import)
 *   0x1407f51e6 sqrt (import)
 *   0x1407f52b1 sqrt (import)
 *   0x1407f53ad sqrt (import)
 *   0x1407f53fa sub_1407ec0e0
 *   0x1407f542f sub_1407a6030
 *   0x1407f5451 sub_1407a6030
 *   0x1407f5511 sub_1402d7bd0
 *   0x1407f5530 sub_140324c10
 *   0x1407f5596 sub_140324c10
 *   0x1407f55cc sub_140324c10
 *   0x1407f5623 sub_140324c10
 *   0x1407f56c3 sub_14038bc00
 *   0x1407f573c sub_140382070
 *   0x1407f5765 sub_1407f63e0
 *   0x1407f5789 sub_1403963c0
 *   0x1407f58be sqrt (import)
 *   0x1407f5982 sqrt (import)
 *   0x1407f5a46 sqrt (import)
 *   0x1407f5b10 sqrt (import)
 *   0x1407f5c06 sqrt (import)
 *   0x1407f5c61 sub_1407a6030
 *   0x1407f5c86 sub_1403963c0
 *   0x1407f5dae sqrt (import)
 *   0x1407f5e72 sqrt (import)
 *   0x1407f5f36 sqrt (import)
 *   0x1407f6000 sqrt (import)
 *   0x1407f60f6 sqrt (import)
 *   0x1407f6151 sub_1407a6030
 *   0x1407f6165 sub_1407ec0e0
 *   0x1407f6190 sub_140324c10
 *   0x1407f61c0 sub_140324c10
 *   0x1407f621a sub_140324c10
 *   0x1407f623b memcpy (import)
 *   0x1407f624a sub_1403c4d50
 *   0x1407f6271 sub_1403963c0
 *   0x1407f6288 sub_140324820
 *   0x1407f62bf sub_1407f0ef0
 *   0x1407f62ce sub_1407f0ef0
 *   0x1407f62e5 sub_140324820
 *   0x1407f632d sub_140324820
 *   0x1407f633d sub_140324820
 *   0x1407f634b sub_140324820
 *   0x1407f6362 sub_140324820
 *   0x1407f637c sub_140324820
 * structure: 114 ifs, 0 switches, 16 loops, 7 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c9fe90 u"WARNING: Degenerate poly (<3 verts) detected from CalcArea, ..."
 *   0x141ca0460 u"Looped too many times in import split of %s!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f7d70 g_1424f7d70 read|write 8
 *   0x1424fe0d8 g_1424fe0d8 read 4
 *   0x1424fe254 g_1424fe254 read|write 4
 *   0x1424fe258 g_1424fe258 read|write 4
 * interface:
 *   signature: void sub_1407f4280(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm10, xmm12, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407f4280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1407f4280_32 * */
    uint8_t _pad_0x48[128];
    uint64_t f0xc8_64; /* struct s_1407f4280_38 * */
    uint8_t _pad_0xd0[8];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_0) == 220, "");

struct s_1407f4280_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407f4280_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407f4280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407f4280_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_33) == 136, "");

struct s_1407f4280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_34) == 1041, "");

struct s_1407f4280_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1392];
    uint32_t f0x570_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_35) == 1396, "");

struct s_1407f4280_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[860];
    uint64_t f0x398_64; /* struct s_1407f4280_37 * */
    uint64_t f0x3a0_64; /* struct s_1407f0ef0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_36) == 936, "");

struct s_1407f4280_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* struct s_1407f4280_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_37) == 216, "");

struct s_1407f0ef0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407f4280_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407f4280_39 * */
    uint64_t f0x8_64; /* struct s_1407f4280_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_38) == 16, "");

struct s_140382070_0; /* likely: accessed elsewhere (types.h) */

struct s_1407f4280_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407f4280_40 * */
            uint8_t _pad_0x8[44];
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[40];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_39) == 116, "");

struct s_1407f4280_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_40) == 860, "");

struct s_1407f4280_41 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1407f4280_43 * */
            uint8_t _pad_0x8[44];
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_41) == 64, "");

struct s_1407f4280_42 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_42) == 12, "");

struct s_1407f4280_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[96];
    union { uint32_t f0x320_32; float f0x320_f32; };
    union { uint32_t f0x324_32; float f0x324_f32; };
    union { uint32_t f0x328_32; float f0x328_f32; };
    uint8_t _pad_0x32c[4];
    union { uint32_t f0x330_32; float f0x330_f32; };
    union { uint32_t f0x334_32; float f0x334_f32; };
    union { uint32_t f0x338_32; float f0x338_f32; };
    uint8_t _pad_0x33c[4];
    union { uint32_t f0x340_32; float f0x340_f32; };
    union { uint32_t f0x344_32; float f0x344_f32; };
    union { uint32_t f0x348_32; float f0x348_f32; };
    uint8_t _pad_0x34c[4];
    union { uint32_t f0x350_32; float f0x350_f32; };
    union { uint32_t f0x354_32; float f0x354_f32; };
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_43) == 860, "");

struct s_1407f4280_44 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_44) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407f4280_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_45) == 12, "");

struct s_1407f4280_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_46) == 36, "");

struct s_1407f4280_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_47) == 24, "");

struct s_1407f4280_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_48) == 12, "");

struct s_1407f4280_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_49) == 36, "");

struct s_1407f4280_50 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_50) == 24, "");

struct s_1407a6370_0; /* likely: accessed elsewhere (types.h) */

struct s_1407f4280_51 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407f4280_52 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407f4280_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_51) == 24, "");

struct s_1407f4280_52 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407f4280_53 * */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_52) == 116, "");

struct s_1407f4280_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_53) == 704, "");

struct s_1407f4280_54 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_54) == 12, "");

struct s_1407f4280_55 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_55) == 36, "");

struct s_1407f4280_56 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_56) == 24, "");

struct s_1407f4280_57 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_57) == 12, "");

struct s_1407f4280_58 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_58) == 36, "");

struct s_1407f4280_59 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4280_59) == 24, "");

// 0x1407f4280 sub_1407f4280 (8533 bytes)
// likely: that there is no result (heuristic)
void sub_1407f4280(struct s_1407f4280_0 *a1)
{
    struct s_1407f4280_32 *v1;
    void *v2, *v8, *v67, *v70, *v74, *v155, *v158, *v162, *v234, *v239, *v245, *v273, *v276, *v280, *v361,
        *v364, *v368;
    struct s_1407f4280_33 *v3;
    float v4, v5, v6, v39, v40, v41, v43, v47, v48, v49, v52, v58, v59, v60, v61, v66, v71, v72, v73,
        v75, v76, v77, v78, v79, v80, v81, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v126, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v146, v147, v148,
        v154, v159, v160, v161, v163, v164, v165, v166, v167, v168, v169, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v183, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v202,
        v203, v204, v205, v206, v207, v208, v209, v210, v211, v214, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v231, v235, v236, v237, v238, v264, v265, v266, v267, v272, v277, v278,
        v279, v281, v282, v283, v284, v285, v286, v287, v292, v293, v294, v295, v296, v297, v298, v299,
        v300, v301, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v320, v321, v322, v323,
        v324, v325, v326, v327, v328, v329, v332, v337, v338, v339, v340, v341, v342, v343, v344, v345,
        v346, v352, v353, v354, v355, v360, v365, v366, v367, v369, v370, v371, v372, v373, v374, v375,
        v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v394, v395, v396, v397, v398, v399,
        v400, v401, v402, v403, v408, v409, v410, v411, v412, v413, v414, v415, v416, v417, v420, v425,
        v426, v427, v428, v429, v430, v431, v432, v433, v434;
    int32_t v7, v9, v12, v14, v15, v18, v20, v34, v55, v57, v143, v145, v233, v240, v241, v242, v243,
        v244, v248, v252, v256, v261, v263, v349, v351, v440;
    uint64_t v10, v11, v16, v19, v22, v29, v31, v33, v38, v42, v46, v50, v51, v62, v64, v68, v69, v84,
        v85, v98, v99, v112, v113, v128, v129, v130, v150, v152, v156, v157, v172, v173, v186, v187, v200,
        v201, v216, v217, v218, v246, v247, v249, v255, v257, v259, v260, v268, v270, v274, v275, v290,
        v291, v304, v305, v318, v319, v334, v335, v336, v356, v358, v362, v363, v378, v379, v392, v393,
        v406, v407, v422, v423, v424, v437, v438, v439, v441, v442, v443, v444;
    uint32_t v13, v21, v53, v54, v63, v151, v254, v269, v357;
    struct s_1407f4280_34 *v17;
    struct s_1407f4280_36 *v23;
    struct s_1407f4280_38 *v24;
    int64_t v25, v251;
    struct s_140382070_0 *v26;
    struct s_1407f4280_39 *v27;
    struct s_1407f4280_40 *v28, *v45;
    uint128_t v30, v82, v96, v110, v124, v125, v141, v142, v149, v288, v302, v316, v330, v331, v347, v348,
        v376, v390, v404, v418, v419, v435, v436;
    struct s_1407f4280_37 *v32;
    struct s_1407f4280_41 *v35;
    struct s_1407f4280_42 *v36;
    struct s_1407f4280_43 *v37;
    struct s_1407f4280_44 *v44;
    struct s_1407f4280_45 *v56;
    struct s_1407f4280_46 *v65;
    double v83, v97, v111, v170, v171, v184, v185, v198, v199, v212, v213, v229, v230, v289, v303, v317,
        v377, v391, v405;
    struct s_1407f4280_47 *v127;
    struct s_1407f4280_48 *v144;
    struct s_1407f4280_49 *v153;
    struct s_1407f4280_50 *v215;
    struct s_1407a6370_0 *v232;
    struct s_1407f4280_51 *v250;
    struct s_1407f4280_52 *v253;
    struct s_1407f4280_53 *v258;
    struct s_1407f4280_54 *v262;
    struct s_1407f4280_55 *v271;
    struct s_1407f4280_56 *v333;
    struct s_1407f4280_57 *v350;
    struct s_1407f4280_58 *v359;
    struct s_1407f4280_59 *v421;
    uint64_t local_358;
    uint8_t local_350[8];
    uint64_t local_348;
    uint8_t local_340[8];
    uint64_t local_328;
    uint64_t local_320;
    uint8_t local_318[8];
    uint64_t local_308;
    uint64_t local_2f8;
    uint8_t local_2f0[8];
    uint64_t local_2e8;
    uint8_t local_2d8[8];
    uint8_t local_2c8[8];
    uint8_t local_2b8[8];
    uint8_t local_2a8[8];
    uint64_t local_298;
    uint8_t local_290[8];
    uint64_t local_288;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint8_t local_270[8];
    uint32_t local_268;
    uint8_t local_260[8];
    uint32_t local_258;
    uint64_t local_250;
    uint8_t local_248[8];
    uint8_t local_240[8];
    uint32_t local_238;
    uint8_t local_230[8];
    uint32_t local_228;
    uint8_t local_224[8];
    uint32_t local_21c;
    uint8_t local_218[8];
    uint32_t local_210;
    uint64_t local_208;
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint64_t local_1d8;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint128_t local_198;
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_17c;
    uint32_t local_174;
    uint64_t local_170;
    uint32_t local_168;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint128_t local_148;
    uint64_t local_138;
    uint32_t local_130;
    uint8_t local_12c[12];
    uint8_t local_120[12];
    uint8_t local_114[12];
    uint8_t local_108[32];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    if (*(uint32_u *)&g_1424fe0d8 != 0) {
        return;
    }
    local_2f8 = 0;
    *(uint64_u *)local_2f0 = 0;
    local_250 = 0;
    *(uint64_u *)local_248 = 0;
    local_358 = 0;
    *(uint64_u *)local_350 = 0;
    local_348 = 0;
    *(uint64_u *)local_340 = 0;
    v1 = (struct s_1407f4280_32 *)a1->f0x40_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_1424f7d70;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f7d70 = sub_1405b79a0(u"Engine");
            sub_1405bb570();
            v2 = *(ptr_u *)&g_1424f7d70;
            if (v2 == NULL) goto L_b8;
        }
        v3 = (struct s_1407f4280_33 *)v1->f0x50_64;
        if (v3 == NULL) {
            v1 = NULL;
        } else {
            while (v3 != v2) {
                v3 = (struct s_1407f4280_33 *)v3->f0x80_64;
                if (v3 == NULL) {
                    v1 = NULL;
                    break;
                }
            }
        }
    }
L_b8:
    sub_1407d0c10(v1, local_1f8);
    v4 = as_f32(local_1ec);
    *(float_u *)local_270 = (v4 - *(float_u *)local_1f8) * 0.5f;
    v5 = as_f32(local_1e8);
    *(float_u *)&local_270[4] = (v5 - *(float_u *)&local_1f8[4]) * 0.5f;
    v6 = as_f32(local_1e4);
    local_268 = as_u32((v6 - as_f32(local_1f0)) * 0.5f);
    *(float_u *)local_260 = (v4 + *(float_u *)local_1f8) * 0.5f;
    *(float_u *)&local_260[4] = (v5 + *(float_u *)&local_1f8[4]) * 0.5f;
    local_258 = as_u32((v6 + as_f32(local_1f0)) * 0.5f);
    sub_1407862a0(local_260, local_270, &local_250, 0) /* likely */;
    local_288 = 0;
    local_280 = 0;
    local_27c = 0;
    v7 = *(uint32_u *)local_248;
    if (v7 < 1) {
        v8 = NULL;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v8 = NULL;
        v14 = 0;
        v15 = v7;
        do {
            v16 = v11 + local_250;
            v17 = *(ptr_u *)v16;
            if ((void *)v17 == v1 || (v17->f0x410_8 & 1) == 0) goto continue_b17;
            v18 = v12 + 1;
            local_280 = v18;
            if (v18 > (int32_t)v13) {
                v19 = sub_1402d7bd0((uint32_t)v18, v13, 8);
                v13 = v19;
                local_27c = v19;
                v8 = (void *)local_288;
                if (v8 != NULL || (int32_t)v19 >= 1) {
                    v8 = (void *)sub_140324c10(v8, (uint32_t)(v19 << 3), 8) /* likely */;
                    local_288 = (uint64_t)v8;
                }
            }
            *(uint64_u *)(v8 + ((int64_t)v12 << 3)) = *(uint64_u *)v16;
            v15 = *(uint32_u *)local_248;
            v12 = v18;
        continue_b17:
            v20 = v14 + 1;
            v11 = v11 + 8;
            v14 = v20;
        } while (v14 < v15);
        v9 = local_280;
        a1 = (struct s_1407f4280_0 *)shadow_0;
        v10 = local_358;
    }
    v21 = *(uint32_u *)&g_1424fe258;
    if (((uint8_t)v21 & 1) == 0) {
        *(uint32_u *)&g_1424fe258 = v21 | 1;
        *(uint32_u *)&g_1424fe254 = *(uint32_u *)(sub_14080a340() + 1392);
        v8 = (void *)local_288;
    }
    local_278 = 0;
    if (v9 >= 1) {
        local_208 = 0;
        v22 = 0;
        do {
            v23 = *(ptr_u *)(v8 + v22);
            local_2e8 = (uint64_t)v23;
            sub_1407f0ef0(v23->f0x398_64, a1);
            sub_1407f0ef0(v23->f0x3a0_64, a1);
            local_320 = 0;
            *(uint32_u *)local_318 = 0;
            *(uint32_u *)&local_318[4] = 0;
            v24 = (struct s_1407f4280_38 *)a1->f0xc8_64;
            if (v24 == NULL) {
                v25 = 0;
                v26 = NULL;
                v27 = NULL;
            } else {
                v25 = 0;
                v26 = NULL;
                do {
                    v27 = (struct s_1407f4280_39 *)v24->f0x0_64;
                    v24 = (struct s_1407f4280_38 *)v24->f0x8_64;
                    if (v27 == NULL) continue;
                    sub_1407d4190(v27, &local_1a8, 1);
                    v28 = (struct s_1407f4280_40 *)v27->f0x0_64;
                    if (v28 == NULL || v28->f0x2bc_32 == 0) {
                        local_198 = *(uint128_u *)((void *)v27 + 88);
                        local_188 = v27->f0x68_64;
                        local_180 = v27->f0x70_32;
                        v29 = (uint64_t)&local_198;
                    } else {
                        v29 = sub_14038bc00((void *)v27 + 88, &local_148, (void *)v28 + 800);
                    }
                    v30 = *(uint128_u *)v29;
                    v31 = *(uint64_u *)(v29 + 16);
                    local_130 = *(uint32_u *)(v29 + 24);
                    local_1c8 = as_u32((as_f32((uint32_t)v_shuffle32x4(v30, v30, 3, 3, 7, 7)) - as_f32((uint32_t)v30)) * 0.5f);
                    local_1c4 = as_u32((as_f32((uint32_t)v31) - as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 5, 5))) * 0.5f);
                    local_138 = v31;
                    local_1c0 = as_u32((as_f32((uint32_t)(v31 >> 32)) - as_f32((uint32_t)v_shuffle32x4(v30, v30, 2, 2, 6, 6))) * 0.5f);
                    sub_1407b4110(local_12c, (void *)v27 + 16, v27->f0x0_64, 1);
                    v32 = (struct s_1407f4280_37 *)v23->f0x398_64;
                    if (v32 != NULL) {
                        sub_1407d1620(v32, local_12c, &local_1c8, &local_2f8, 1, 1, 0, 0, 0);
                    }
                    shadow_1 = 0;
                    if (*(int32_u *)local_2f0 >= 1) {
                        local_328 = 0;
                        v33 = 0;
                        v34 = 0;
                        do {
                            v35 = *(ptr_u *)(local_2f8 + v33);
                            if ((uint32_t)sub_1407d6f00(v27, v35, 1, 1.0f) == 0) goto continue_b120;
                            sub_1407d4190(v35, &local_1b8, 1);
                            if (!(0.98f > as_f32((uint32_t)((uint128_t)as_u32(as_f32(local_1b4) * as_f32(local_1a4) + as_f32(local_1b8) * as_f32(local_1a8) + as_f32(local_1b0) * as_f32(local_1a0)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b120;
                            v36 = (struct s_1407f4280_42 *)sub_1407d4190(v35, local_120, 1);
                            v37 = (struct s_1407f4280_43 *)v35->f0x0_64;
                            if (v37 == NULL) {
                                local_17c = v35->f0x34_64;
                                local_174 = v35->f0x3c_32;
                                v38 = (uint64_t)&local_17c;
                            } else if (v37->f0x2bc_32 != 0) {
                                v39 = v35->f0x3c_f32;
                                v40 = v35->f0x38_f32;
                                v41 = v35->f0x34_f32;
                                *(float_u *)local_230 = v40 * v37->f0x330_f32 + v41 * v37->f0x320_f32 + v39 * v37->f0x340_f32 + v37->f0x350_f32;
                                *(float_u *)&local_230[4] = v41 * v37->f0x324_f32 + v40 * v37->f0x334_f32 + v39 * v37->f0x344_f32 + v37->f0x354_f32;
                                local_228 = as_u32(v41 * v37->f0x328_f32 + v40 * v37->f0x338_f32 + v39 * v37->f0x348_f32 + v37->f0x358_f32);
                                v38 = (uint64_t)local_230;
                            } else {
                                *(uint64_u *)local_230 = v35->f0x34_64;
                                local_228 = v35->f0x3c_32;
                                v38 = (uint64_t)local_230;
                            }
                            v42 = *(uint64_u *)v38;
                            local_158 = v36->f0x0_64;
                            local_150 = v36->f0x8_32;
                            v43 = as_f32((uint32_t)(v42 >> 32)) * v36->f0x4_f32;
                            local_308 = v42;
                            local_14c = as_u32(v43 + as_f32((uint32_t)v42) * v36->f0x0_f32 + *(float_u *)(v38 + 8) * v36->f0x8_f32);
                            v44 = (struct s_1407f4280_44 *)sub_1407d4190(v27, local_114, 1);
                            v45 = (struct s_1407f4280_40 *)v27->f0x0_64;
                            if (v45 == NULL) {
                                local_170 = v27->f0x34_64;
                                local_168 = v27->f0x3c_32;
                                v46 = (uint64_t)&local_170;
                            } else if (v45->f0x2bc_32 != 0) {
                                v47 = v27->f0x3c_f32;
                                v48 = v27->f0x38_f32;
                                v49 = v27->f0x34_f32;
                                *(float_u *)local_224 = v48 * v45->f0x330_f32 + v49 * v45->f0x320_f32 + v47 * v45->f0x340_f32 + v45->f0x350_f32;
                                *(float_u *)&local_224[4] = v49 * v45->f0x324_f32 + v48 * v45->f0x334_f32 + v47 * v45->f0x344_f32 + v45->f0x354_f32;
                                local_21c = as_u32(v49 * v45->f0x328_f32 + v48 * v45->f0x338_f32 + v47 * v45->f0x348_f32 + v45->f0x358_f32);
                                v46 = (uint64_t)local_224;
                            } else {
                                *(uint64_u *)local_224 = v27->f0x34_64;
                                local_21c = v27->f0x3c_32;
                                v46 = (uint64_t)local_224;
                            }
                            v50 = *(uint64_u *)v46;
                            v51 = v44->f0x0_64;
                            local_308 = v51;
                            *(uint64_u *)local_1f8 = v51;
                            shadow_2 = v44->f0x8_32;
                            v52 = as_f32((uint32_t)(v50 >> 32)) * v44->f0x4_f32;
                            local_1d8 = v50;
                            local_1d8 = insert128(((uint128_t)(uint32_t)(v50 >> 32) << 96) | (((uint128_t)(uint32_t)(v50 >> 32) << 64) | (((uint64_t)(uint32_t)(v50 >> 32) << 32) | (uint32_t)(v50 >> 32))), as_u32(v52 + as_f32((uint32_t)v50) * v44->f0x0_f32 + *(float_u *)(v46 + 8) * v44->f0x8_f32), 0, 32);
                            v53 = (uint32_t)sub_1407f63e0(shadow_0, v27, &local_158, &local_358, &local_348);
                            *(uint32_u *)shadow_3 = v53;
                            if (v53 == 0) {
                                v54 = v53;
                            } else {
                                v55 = *(uint32_u *)local_350;
                                if (v55 > 2) {
                                    v56 = (struct s_1407f4280_45 *)local_358;
                                    *(uint64_u *)local_218 = v56->f0x0_64;
                                    local_210 = v56->f0x8_32;
                                    v57 = v55 - 1;
                                    if (v57 < 2) {
                                        v58 = 0.0f;
                                    } else {
                                        v59 = as_f32(local_210);
                                        v60 = *(float_u *)&local_218[4];
                                        v61 = *(float_u *)local_218;
                                        if (v55 - 2 < 4) {
                                            v62 = 1;
                                            v63 = 1;
                                            v58 = 0.0f;
                                        } else {
                                            v64 = ((uint32_t)(v55 - 6) >> 2) + 1;
                                            v62 = (v64 << 2) + 1;
                                            v65 = (void *)v56 + 36;
                                            v66 = 0.0f;
                                            do {
                                                v67 = (void *)v65 - 12;
                                                v68 = *(uint64_u *)v67;
                                                v69 = *(uint64_u *)((void *)v65 - 24);
                                                v70 = (void *)v65 - 16;
                                                v71 = v59 - *(float_u *)v70;
                                                *(uint64_u *)local_2d8 = v69;
                                                v72 = v60 - as_f32((uint32_t)(v69 >> 32));
                                                v73 = v61 - *(float_u *)local_2d8;
                                                v74 = (void *)v65 - 4;
                                                v75 = *(float_u *)v74 - *(float_u *)v70;
                                                v76 = as_f32((uint32_t)(v68 >> 32)) - as_f32((uint32_t)(v69 >> 32));
                                                v77 = as_f32((uint32_t)v68) - *(float_u *)local_2d8;
                                                v78 = v76 * v73 - v77 * v72;
                                                v79 = v77 * v71 - v75 * v73;
                                                v80 = v75 * v72 - v76 * v71;
                                                v81 = v78 * v78;
                                                v82 = v_fconvert32to64x2((uint64_t)as_u32(v80 * v80 + v79 * v79 + v81));
                                                if (0.0 > as_f64((uint64_t)v82)) {
                                                    v83 = as_f64((uint64_t)sqrt(v82, insert128(((uint128_t)(uint32_t)(v68 >> 32) << 96) | (((uint128_t)(uint32_t)(v68 >> 32) << 64) | (((uint64_t)(uint32_t)(v68 >> 32) << 32) | (uint32_t)(v68 >> 32))), as_u32(v81), 0, 32), v82, v73) /* likely */);
                                                } else {
                                                    v83 = as_f64((uint64_t)v_fsqrt64x2(v82));
                                                }
                                                v84 = v65->f0x0_64;
                                                v85 = *(uint64_u *)v67;
                                                v86 = v59 - *(float_u *)v74;
                                                *(uint64_u *)local_2d8 = v85;
                                                v87 = v60 - as_f32((uint32_t)(v85 >> 32));
                                                v88 = v61 - *(float_u *)local_2d8;
                                                v89 = v65->f0x8_f32 - *(float_u *)v74;
                                                v90 = as_f32((uint32_t)(v84 >> 32)) - as_f32((uint32_t)(v85 >> 32));
                                                v91 = as_f32((uint32_t)v84) - *(float_u *)local_2d8;
                                                v92 = v90 * v88 - v91 * v87;
                                                v93 = v91 * v86 - v89 * v88;
                                                v94 = v89 * v87 - v90 * v86;
                                                v95 = v92 * v92;
                                                v96 = v_fconvert32to64x2((uint64_t)as_u32(v94 * v94 + v93 * v93 + v95));
                                                if (0.0 > as_f64((uint64_t)v96)) {
                                                    v97 = as_f64((uint64_t)sqrt(v96, insert128(((uint128_t)(uint32_t)(v84 >> 32) << 96) | (((uint128_t)(uint32_t)(v84 >> 32) << 64) | (((uint64_t)(uint32_t)(v84 >> 32) << 32) | (uint32_t)(v84 >> 32))), as_u32(v95), 0, 32), v96, v88) /* likely */);
                                                } else {
                                                    v97 = as_f64((uint64_t)v_fsqrt64x2(v96));
                                                }
                                                v98 = v65->f0xc_64;
                                                v99 = v65->f0x0_64;
                                                v100 = v59 - v65->f0x8_f32;
                                                *(uint64_u *)local_2d8 = v99;
                                                v101 = v60 - as_f32((uint32_t)(v99 >> 32));
                                                v102 = v61 - *(float_u *)local_2d8;
                                                v103 = v65->f0x14_f32 - v65->f0x8_f32;
                                                v104 = as_f32((uint32_t)(v98 >> 32)) - as_f32((uint32_t)(v99 >> 32));
                                                v105 = as_f32((uint32_t)v98) - *(float_u *)local_2d8;
                                                v106 = v104 * v102 - v105 * v101;
                                                v107 = v105 * v100 - v103 * v102;
                                                v108 = v103 * v101 - v104 * v100;
                                                v109 = v106 * v106;
                                                v110 = v_fconvert32to64x2((uint64_t)as_u32(v108 * v108 + v107 * v107 + v109));
                                                if (0.0 > as_f64((uint64_t)v110)) {
                                                    v111 = as_f64((uint64_t)sqrt(v110, insert128(((uint128_t)(uint32_t)(v98 >> 32) << 96) | (((uint128_t)(uint32_t)(v98 >> 32) << 64) | (((uint64_t)(uint32_t)(v98 >> 32) << 32) | (uint32_t)(v98 >> 32))), as_u32(v109), 0, 32), v110, v102) /* likely */);
                                                } else {
                                                    v111 = as_f64((uint64_t)v_fsqrt64x2(v110));
                                                }
                                                v112 = v65->f0x18_64;
                                                v113 = v65->f0xc_64;
                                                v114 = v59 - v65->f0x14_f32;
                                                *(uint64_u *)local_2d8 = v113;
                                                v115 = v60 - as_f32((uint32_t)(v113 >> 32));
                                                v116 = v61 - *(float_u *)local_2d8;
                                                v117 = v65->f0x20_f32 - v65->f0x14_f32;
                                                v118 = as_f32((uint32_t)(v112 >> 32)) - as_f32((uint32_t)(v113 >> 32));
                                                v119 = as_f32((uint32_t)v112) - *(float_u *)local_2d8;
                                                v120 = v118 * v116 - v119 * v115;
                                                v121 = v119 * v114 - v117 * v116;
                                                v122 = v117 * v115 - v118 * v114;
                                                v123 = v120 * v120;
                                                v124 = v_fconvert32to64x2((uint64_t)as_u32(v122 * v122 + v121 * v121 + v123));
                                                if (0.0 > as_f64((uint64_t)v124)) {
                                                    v125 = sqrt(v124, insert128(((uint128_t)(uint32_t)(v112 >> 32) << 96) | (((uint128_t)(uint32_t)(v112 >> 32) << 64) | (((uint64_t)(uint32_t)(v112 >> 32) << 32) | (uint32_t)(v112 >> 32))), as_u32(v123), 0, 32), v124, v116) /* likely */;
                                                } else {
                                                    v125 = v_fsqrt64x2(v124);
                                                }
                                                v126 = as_f32((uint32_t)((uint128_t)as_u32((float)as_f64((uint64_t)v125) * 0.5f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                                v66 = v126 + (as_f32(as_u32((float)v111 * 0.5f) & 0x7fffffff) + (v66 + as_f32(as_u32((float)v83 * 0.5f) & 0x7fffffff) + as_f32(as_u32((float)v97 * 0.5f) & 0x7fffffff)));
                                                v58 = v66;
                                                v65 = (void *)v65 + 48;
                                                v64 = v64 - 1;
                                            } while (v64 != 0);
                                            if ((int32_t)v62 >= v57) goto L_b72;
                                            v56 = (struct s_1407f4280_45 *)local_358;
                                            v63 = v62;
                                        }
                                        v127 = (void *)v56 + v62 * 12;
                                        v128 = v57 - v63;
                                        do {
                                            v129 = v127->f0xc_64;
                                            v130 = v127->f0x0_64;
                                            v131 = v59 - v127->f0x8_f32;
                                            *(uint64_u *)local_2d8 = v130;
                                            v132 = v60 - as_f32((uint32_t)(v130 >> 32));
                                            v133 = v61 - *(float_u *)local_2d8;
                                            v134 = v127->f0x14_f32 - v127->f0x8_f32;
                                            v135 = as_f32((uint32_t)(v129 >> 32)) - as_f32((uint32_t)(v130 >> 32));
                                            v136 = as_f32((uint32_t)v129) - *(float_u *)local_2d8;
                                            v137 = v135 * v133 - v136 * v132;
                                            v138 = v136 * v131 - v134 * v133;
                                            v139 = v134 * v132 - v135 * v131;
                                            v140 = v137 * v137;
                                            v141 = v_fconvert32to64x2((uint64_t)as_u32(v139 * v139 + v138 * v138 + v140));
                                            if (0.0 > as_f64((uint64_t)v141)) {
                                                v142 = sqrt(v127, insert128(((uint128_t)(uint32_t)(v129 >> 32) << 96) | (((uint128_t)(uint32_t)(v129 >> 32) << 64) | (((uint64_t)(uint32_t)(v129 >> 32) << 32) | (uint32_t)(v129 >> 32))), as_u32(v140), 0, 32), v141, v133) /* likely */;
                                            } else {
                                                v142 = v_fsqrt64x2(v141);
                                            }
                                            v58 = v58 + as_f32((uint32_t)(insert128(v142, as_u32((float)as_f64((uint64_t)v142) * 0.5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                            v127 = (void *)v127 + 12;
                                            v128 = v128 - 1;
                                        } while (v128 != 0);
                                    }
                                } else {
                                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING: Degenerate poly (<3 verts) detected from CalcArea, returning 0 Area") /* likely */;
                                    v58 = 0.0f;
                                }
                            L_b72:
                                v143 = *(uint32_u *)local_340;
                                if (v143 > 2) {
                                    v144 = (struct s_1407f4280_48 *)local_348;
                                    *(uint64_u *)local_240 = v144->f0x0_64;
                                    local_238 = v144->f0x8_32;
                                    v145 = v143 - 1;
                                    if (v145 < 2) {
                                        v146 = 0.0f;
                                    } else {
                                        v147 = as_f32(local_238);
                                        v148 = *(float_u *)&local_240[4];
                                        v149 = *(uint32_u *)local_240;
                                        if (v143 - 2 < 4) {
                                            v150 = 1;
                                            v151 = 1;
                                            v146 = 0.0f;
                                        } else {
                                            v152 = ((uint32_t)(v143 - 6) >> 2) + 1;
                                            v150 = (v152 << 2) + 1;
                                            v153 = (void *)v144 + 36;
                                            v154 = 0.0f;
                                            do {
                                                v155 = (void *)v153 - 12;
                                                v156 = *(uint64_u *)v155;
                                                v157 = *(uint64_u *)((void *)v153 - 24);
                                                v158 = (void *)v153 - 16;
                                                v159 = v147 - *(float_u *)v158;
                                                *(uint64_u *)local_2c8 = v157;
                                                v160 = v148 - as_f32((uint32_t)(v157 >> 32));
                                                v161 = as_f32((uint32_t)v149) - *(float_u *)local_2c8;
                                                v162 = (void *)v153 - 4;
                                                v163 = *(float_u *)v162 - *(float_u *)v158;
                                                v164 = as_f32((uint32_t)(v156 >> 32)) - as_f32((uint32_t)(v157 >> 32));
                                                v165 = as_f32((uint32_t)v156) - *(float_u *)local_2c8;
                                                v166 = v164 * v161 - v165 * v160;
                                                v167 = v165 * v159 - v163 * v161;
                                                v168 = v163 * v160 - v164 * v159;
                                                v169 = v166 * v166;
                                                v170 = (double)(v167 * v167 + v168 * v168 + v169);
                                                if (0.0 > v170) {
                                                    v171 = as_f64((uint64_t)sqrt(v170, insert128(((uint128_t)(uint32_t)(v156 >> 32) << 96) | (((uint128_t)(uint32_t)(v156 >> 32) << 64) | (((uint64_t)(uint32_t)(v156 >> 32) << 32) | (uint32_t)(v156 >> 32))), as_u32(v169), 0, 32), v170, insert128(v149, as_u32(v161), 0, 32)) /* likely */);
                                                } else {
                                                    v171 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v170)));
                                                }
                                                v172 = v153->f0x0_64;
                                                v173 = *(uint64_u *)v155;
                                                v174 = v147 - *(float_u *)v162;
                                                *(uint64_u *)local_2c8 = v173;
                                                v175 = v148 - as_f32((uint32_t)(v173 >> 32));
                                                v176 = as_f32((uint32_t)v149) - *(float_u *)local_2c8;
                                                v177 = v153->f0x8_f32 - *(float_u *)v162;
                                                v178 = as_f32((uint32_t)(v172 >> 32)) - as_f32((uint32_t)(v173 >> 32));
                                                v179 = as_f32((uint32_t)v172) - *(float_u *)local_2c8;
                                                v180 = v178 * v176 - v179 * v175;
                                                v181 = v179 * v174 - v177 * v176;
                                                v182 = v177 * v175 - v178 * v174;
                                                v183 = v180 * v180;
                                                v184 = (double)(v181 * v181 + v182 * v182 + v183);
                                                if (0.0 > v184) {
                                                    v185 = as_f64((uint64_t)sqrt(v184, insert128(((uint128_t)(uint32_t)(v172 >> 32) << 96) | (((uint128_t)(uint32_t)(v172 >> 32) << 64) | (((uint64_t)(uint32_t)(v172 >> 32) << 32) | (uint32_t)(v172 >> 32))), as_u32(v183), 0, 32), v184, insert128(v149, as_u32(v176), 0, 32)) /* likely */);
                                                } else {
                                                    v185 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v184)));
                                                }
                                                v186 = v153->f0xc_64;
                                                v187 = v153->f0x0_64;
                                                v188 = v147 - v153->f0x8_f32;
                                                *(uint64_u *)local_2c8 = v187;
                                                v189 = v148 - as_f32((uint32_t)(v187 >> 32));
                                                v190 = as_f32((uint32_t)v149) - *(float_u *)local_2c8;
                                                v191 = v153->f0x14_f32 - v153->f0x8_f32;
                                                v192 = as_f32((uint32_t)(v186 >> 32)) - as_f32((uint32_t)(v187 >> 32));
                                                v193 = as_f32((uint32_t)v186) - *(float_u *)local_2c8;
                                                v194 = v192 * v190 - v193 * v189;
                                                v195 = v193 * v188 - v191 * v190;
                                                v196 = v191 * v189 - v192 * v188;
                                                v197 = v194 * v194;
                                                v198 = (double)(v195 * v195 + v196 * v196 + v197);
                                                if (0.0 > v198) {
                                                    v199 = as_f64((uint64_t)sqrt(v198, insert128(((uint128_t)(uint32_t)(v186 >> 32) << 96) | (((uint128_t)(uint32_t)(v186 >> 32) << 64) | (((uint64_t)(uint32_t)(v186 >> 32) << 32) | (uint32_t)(v186 >> 32))), as_u32(v197), 0, 32), v198, insert128(v149, as_u32(v190), 0, 32)) /* likely */);
                                                } else {
                                                    v199 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v198)));
                                                }
                                                v200 = v153->f0x18_64;
                                                v201 = v153->f0xc_64;
                                                v202 = v147 - v153->f0x14_f32;
                                                *(uint64_u *)local_2c8 = v201;
                                                v203 = v148 - as_f32((uint32_t)(v201 >> 32));
                                                v204 = *(float_u *)local_240 - *(float_u *)local_2c8;
                                                v205 = v153->f0x20_f32 - v153->f0x14_f32;
                                                v206 = as_f32((uint32_t)(v200 >> 32)) - as_f32((uint32_t)(v201 >> 32));
                                                v207 = as_f32((uint32_t)v200) - *(float_u *)local_2c8;
                                                v208 = v206 * v204 - v207 * v203;
                                                v209 = v207 * v202 - v205 * v204;
                                                v210 = v205 * v203 - v206 * v202;
                                                v211 = v208 * v208;
                                                v212 = (double)(v209 * v209 + v210 * v210 + v211);
                                                if (0.0 > v212) {
                                                    v213 = as_f64((uint64_t)sqrt(v212, insert128(((uint128_t)(uint32_t)(v200 >> 32) << 96) | (((uint128_t)(uint32_t)(v200 >> 32) << 64) | (((uint64_t)(uint32_t)(v200 >> 32) << 32) | (uint32_t)(v200 >> 32))), as_u32(v211), 0, 32), v212, v204) /* likely */);
                                                } else {
                                                    v213 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v212)));
                                                }
                                                v214 = as_f32((uint32_t)((uint128_t)as_u32((float)v213 * 0.5f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                                v154 = v214 + (as_f32(as_u32((float)v199 * 0.5f) & 0x7fffffff) + (v154 + as_f32(as_u32((float)v171 * 0.5f) & 0x7fffffff) + as_f32(as_u32((float)v185 * 0.5f) & 0x7fffffff)));
                                                v146 = v154;
                                                v149 = *(uint32_u *)local_240;
                                                v153 = (void *)v153 + 48;
                                                v152 = v152 - 1;
                                            } while (v152 != 0);
                                            if ((int32_t)v150 >= v145) goto L_b97;
                                            v144 = (struct s_1407f4280_48 *)local_348;
                                            v151 = v150;
                                        }
                                        v215 = (void *)v144 + v150 * 12;
                                        v216 = v145 - v151;
                                        do {
                                            v217 = v215->f0xc_64;
                                            v218 = v215->f0x0_64;
                                            v219 = v147 - v215->f0x8_f32;
                                            *(uint64_u *)local_2c8 = v218;
                                            v220 = v148 - as_f32((uint32_t)(v218 >> 32));
                                            v221 = as_f32((uint32_t)v149) - *(float_u *)local_2c8;
                                            v222 = v215->f0x14_f32 - v215->f0x8_f32;
                                            v223 = as_f32((uint32_t)(v217 >> 32)) - as_f32((uint32_t)(v218 >> 32));
                                            v224 = as_f32((uint32_t)v217) - *(float_u *)local_2c8;
                                            v225 = v223 * v221 - v224 * v220;
                                            v226 = v224 * v219 - v222 * v221;
                                            v227 = v222 * v220 - v223 * v219;
                                            v228 = v225 * v225;
                                            v229 = (double)(v226 * v226 + v227 * v227 + v228);
                                            if (0.0 > v229) {
                                                v230 = as_f64((uint64_t)sqrt(v215, insert128(((uint128_t)(uint32_t)(v217 >> 32) << 96) | (((uint128_t)(uint32_t)(v217 >> 32) << 64) | (((uint64_t)(uint32_t)(v217 >> 32) << 32) | (uint32_t)(v217 >> 32))), as_u32(v228), 0, 32), v229, insert128(v149, as_u32(v221), 0, 32)) /* likely */);
                                            } else {
                                                v230 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v229)));
                                            }
                                            v146 = v146 + as_f32(as_u32((float)v230 * 0.5f) & 0x7fffffff);
                                            v215 = (void *)v215 + 12;
                                            v216 = v216 - 1;
                                        } while (v216 != 0);
                                    }
                                } else {
                                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING: Degenerate poly (<3 verts) detected from CalcArea, returning 0 Area") /* likely */;
                                    v146 = 0.0f;
                                }
                            L_b97:
                                v231 = *(float_u *)&g_1424fe254;
                                if (v231 > v58 || v231 > v146) {
                                    v54 = 0;
                                    v25 = *(uint32_u *)local_318;
                                } else {
                                    v232 = (struct s_1407a6370_0 *)shadow_0;
                                    sub_1407ec0e0(v232, v27);
                                    sub_1407a6030(v232, &local_358, -1.0f, 1, 0xbf800000, 0x38d1b717);
                                    sub_1407a6030(v232, &local_348, -1.0f, 1, 0xbf800000, 0x38d1b717);
                                    v233 = *(uint32_u *)local_318;
                                    v234 = (void *)local_320;
                                    v235 = as_f32(shadow_2);
                                    v236 = as_f32((uint32_t)local_1d8);
                                    if (v233 >= 1) {
                                        v237 = *(float_u *)&local_1f8[4];
                                        v238 = *(float_u *)local_1f8;
                                        v239 = v234 + 8;
                                        v240 = 0;
                                        do {
                                            if (!(0.01f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v239 - 8) - v238) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b105;
                                            if (!(0.01f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v239 - 4) - v237) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b105;
                                            if (!(0.01f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)v239 - v235) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b105;
                                            if (0.01f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v239 + 4) - v236) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                v25 = (uint32_t)v233;
                                                v54 = *(uint32_u *)shadow_3;
                                                v27 = NULL;
                                                goto L_b112;
                                            }
                                        continue_b105:
                                            v241 = v240 + 1;
                                            v239 = v239 + 16;
                                            v240 = v241;
                                        } while (v240 < v233);
                                    }
                                    v242 = v233 + 1;
                                    *(uint32_u *)local_318 = v242;
                                    v243 = *(uint32_u *)&local_318[4];
                                    if (v242 > v243) {
                                        v244 = (uint32_t)sub_1402d7bd0((uint32_t)v242, (uint32_t)v243, 16);
                                        *(uint32_u *)&local_318[4] = v244;
                                        if (v234 != NULL || v244 >= 1) {
                                            v234 = (void *)sub_140324c10(v234, (uint32_t)(v244 << 4), 8) /* likely */;
                                            local_320 = (uint64_t)v234;
                                        }
                                    }
                                    v245 = v234 + ((int64_t)v233 << 4);
                                    *(uint64_u *)v245 = local_308;
                                    *(float_u *)(v245 + 8) = v235;
                                    *(float_u *)(v245 + 12) = v236;
                                    v25 = (uint32_t)v242;
                                    v54 = *(uint32_u *)shadow_3;
                                    v27 = NULL;
                                }
                            L_b112:
                                v34 = shadow_1;
                                v33 = local_328;
                            }
                            *(uint32_u *)local_350 = 0;
                            if (*(uint32_u *)&local_350[4] != 0) {
                                *(uint32_u *)&local_350[4] = 0;
                                v246 = local_358;
                                if (v246 != 0) {
                                    local_358 = sub_140324c10(v246, 0, 8) /* likely */;
                                }
                            }
                            *(uint32_u *)local_340 = 0;
                            if (*(uint32_u *)&local_340[4] != 0) {
                                *(uint32_u *)&local_340[4] = 0;
                                v247 = local_348;
                                if (v247 != 0) {
                                    local_348 = sub_140324c10(v247, 0, 8) /* likely */;
                                }
                            }
                            if (v54 != 0) {
                                a1 = (struct s_1407f4280_0 *)shadow_0;
                                v24 = (struct s_1407f4280_38 *)a1->f0xc8_64;
                                goto L_b122;
                            }
                        continue_b120:
                            v248 = v34 + 1;
                            shadow_1 = v248;
                            v33 = v33 + 8;
                            local_328 = v33;
                            v34 = v248;
                        } while (v34 < *(int32_u *)local_2f0);
                        a1 = (struct s_1407f4280_0 *)shadow_0;
                    }
                L_b122:
                    *(uint32_u *)local_2f0 = 0;
                    if (*(uint32_u *)&local_2f0[4] != 0) {
                        *(uint32_u *)&local_2f0[4] = 0;
                        v249 = local_2f8;
                        if (v249 != 0) {
                            local_2f8 = sub_140324c10(v249, 0, 8) /* likely */;
                        }
                    }
                    v23 = (struct s_1407f4280_36 *)local_2e8;
                    v26 = (struct s_140382070_0 *)local_320;
                    v27 = NULL;
                } while (v24 != NULL);
            }
            if ((int32_t)v25 >= 1) {
                *(ptr_u *)shadow_3 = v26;
                local_328 = v25;
                do {
                    v250 = *(ptr_u *)(v23->f0x398_64 + 208);
                    if (v250 == NULL) {
                        v251 = v25;
                        goto continue_b213;
                    }
                    v252 = (uint32_t)(uint64_t)v27;
                    for (;;) {
                        v253 = (struct s_1407f4280_52 *)v250->f0x0_64;
                        v250 = (struct s_1407f4280_51 *)v250->f0x10_64;
                        shadow_1 = v252 + 1;
                        if (v252 > (int32_t)a1->f0xd8_32) {
                            if (v23->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v23 + 72, &local_298);
                                v254 = *(uint32_u *)local_290;
                            } else {
                                local_298 = 0;
                                *(uint32_u *)local_290 = 16;
                                *(uint32_u *)&local_290[4] = 16;
                                v255 = sub_140324c10(0, 32, 8) /* likely */;
                                local_298 = v255;
                                v256 = *(uint32_u *)local_290;
                                if (v256 == 0) {
                                    v254 = v256;
                                } else {
                                    memcpy(v255, u"<uninitialized>", (int64_t)v256 << 1) /* likely */;
                                    v254 = *(uint32_u *)local_290;
                                }
                            }
                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Looped too many times in import split of %s!", v254 != 0 ? local_298 : (uint64_t)&g_141a682c0) /* likely */;
                            *(uint64_u *)local_290 = 0;
                            v257 = local_298;
                            if (v257 == 0) break;
                            sub_140324820(v257) /* likely */;
                            local_298 = 0;
                            break;
                        }
                        v258 = (struct s_1407f4280_53 *)v253->f0x0_64;
                        if (v258 == NULL || v258->f0x2bc_32 == 0) {
                            local_198 = *(uint128_u *)((void *)v253 + 88);
                            local_188 = v253->f0x68_64;
                            local_180 = v253->f0x70_32;
                            v259 = (uint64_t)&local_198;
                        } else {
                            v259 = sub_14038bc00((void *)v253 + 88, local_108, (void *)v258 + 800);
                        }
                        local_148 = *(uint128_u *)v259;
                        local_138 = *(uint64_u *)(v259 + 16);
                        local_130 = *(uint32_u *)(v259 + 24);
                        sub_140382070(v26, &local_148, /*out rax*/ &v260);
                        if ((uint32_t)v260 != 0) {
                            if ((uint32_t)sub_1407f63e0(v23->f0x398_64, v253, v26, &local_358, &local_348) != 0) {
                                v261 = *(uint32_u *)local_350;
                                if (v261 > 2) {
                                    v262 = (struct s_1407f4280_54 *)local_358;
                                    *(uint64_u *)local_260 = v262->f0x0_64;
                                    local_258 = v262->f0x8_32;
                                    v263 = v261 - 1;
                                    if (v263 < 2) {
                                        v264 = 0.0f;
                                        v23 = (struct s_1407f4280_36 *)local_2e8;
                                    } else {
                                        v265 = as_f32(local_258);
                                        v266 = *(float_u *)&local_260[4];
                                        v267 = *(float_u *)local_260;
                                        if (v261 - 2 < 4) {
                                            v268 = 1;
                                            v269 = 1;
                                            v264 = 0.0f;
                                        } else {
                                            v270 = ((uint32_t)(v261 - 6) >> 2) + 1;
                                            v268 = (v270 << 2) + 1;
                                            v271 = (void *)v262 + 36;
                                            v272 = 0.0f;
                                            do {
                                                v273 = (void *)v271 - 12;
                                                v274 = *(uint64_u *)v273;
                                                v275 = *(uint64_u *)((void *)v271 - 24);
                                                v276 = (void *)v271 - 16;
                                                v277 = v265 - *(float_u *)v276;
                                                *(uint64_u *)local_2b8 = v275;
                                                v278 = v266 - as_f32((uint32_t)(v275 >> 32));
                                                v279 = v267 - *(float_u *)local_2b8;
                                                v280 = (void *)v271 - 4;
                                                v281 = *(float_u *)v280 - *(float_u *)v276;
                                                v282 = as_f32((uint32_t)(v274 >> 32)) - as_f32((uint32_t)(v275 >> 32));
                                                local_308 = v274;
                                                v283 = as_f32((uint32_t)v274) - *(float_u *)local_2b8;
                                                v284 = v282 * v279 - v283 * v278;
                                                v285 = v283 * v277 - v281 * v279;
                                                v286 = v281 * v278 - v282 * v277;
                                                v287 = v284 * v284;
                                                v288 = v_fconvert32to64x2((uint64_t)as_u32(v286 * v286 + v285 * v285 + v287));
                                                if (0.0 > as_f64((uint64_t)v288)) {
                                                    v289 = as_f64((uint64_t)sqrt(v288, insert128(((uint128_t)(uint32_t)(v274 >> 32) << 96) | (((uint128_t)(uint32_t)(v274 >> 32) << 64) | (((uint64_t)(uint32_t)(v274 >> 32) << 32) | (uint32_t)(v274 >> 32))), as_u32(v287), 0, 32), v288, v279) /* likely */);
                                                } else {
                                                    v289 = as_f64((uint64_t)v_fsqrt64x2(v288));
                                                }
                                                v290 = v271->f0x0_64;
                                                v291 = *(uint64_u *)v273;
                                                v292 = v265 - *(float_u *)v280;
                                                *(uint64_u *)local_2b8 = v291;
                                                v293 = v266 - as_f32((uint32_t)(v291 >> 32));
                                                v294 = v267 - *(float_u *)local_2b8;
                                                v295 = v271->f0x8_f32 - *(float_u *)v280;
                                                v296 = as_f32((uint32_t)(v290 >> 32)) - as_f32((uint32_t)(v291 >> 32));
                                                local_308 = v290;
                                                v297 = as_f32((uint32_t)v290) - *(float_u *)local_2b8;
                                                v298 = v296 * v294 - v297 * v293;
                                                v299 = v297 * v292 - v295 * v294;
                                                v300 = v295 * v293 - v296 * v292;
                                                v301 = v298 * v298;
                                                v302 = v_fconvert32to64x2((uint64_t)as_u32(v300 * v300 + v299 * v299 + v301));
                                                if (0.0 > as_f64((uint64_t)v302)) {
                                                    v303 = as_f64((uint64_t)sqrt(v302, insert128(((uint128_t)(uint32_t)(v290 >> 32) << 96) | (((uint128_t)(uint32_t)(v290 >> 32) << 64) | (((uint64_t)(uint32_t)(v290 >> 32) << 32) | (uint32_t)(v290 >> 32))), as_u32(v301), 0, 32), v302, v294) /* likely */);
                                                } else {
                                                    v303 = as_f64((uint64_t)v_fsqrt64x2(v302));
                                                }
                                                v304 = v271->f0xc_64;
                                                v305 = v271->f0x0_64;
                                                v306 = v265 - v271->f0x8_f32;
                                                *(uint64_u *)local_2b8 = v305;
                                                v307 = v266 - as_f32((uint32_t)(v305 >> 32));
                                                v308 = v267 - *(float_u *)local_2b8;
                                                v309 = v271->f0x14_f32 - v271->f0x8_f32;
                                                v310 = as_f32((uint32_t)(v304 >> 32)) - as_f32((uint32_t)(v305 >> 32));
                                                local_308 = v304;
                                                v311 = as_f32((uint32_t)v304) - *(float_u *)local_2b8;
                                                v312 = v310 * v308 - v311 * v307;
                                                v313 = v311 * v306 - v309 * v308;
                                                v314 = v309 * v307 - v310 * v306;
                                                v315 = v312 * v312;
                                                v316 = v_fconvert32to64x2((uint64_t)as_u32(v314 * v314 + v313 * v313 + v315));
                                                if (0.0 > as_f64((uint64_t)v316)) {
                                                    v317 = as_f64((uint64_t)sqrt(v316, insert128(((uint128_t)(uint32_t)(v304 >> 32) << 96) | (((uint128_t)(uint32_t)(v304 >> 32) << 64) | (((uint64_t)(uint32_t)(v304 >> 32) << 32) | (uint32_t)(v304 >> 32))), as_u32(v315), 0, 32), v316, v308) /* likely */);
                                                } else {
                                                    v317 = as_f64((uint64_t)v_fsqrt64x2(v316));
                                                }
                                                v318 = v271->f0x18_64;
                                                v319 = v271->f0xc_64;
                                                v320 = v265 - v271->f0x14_f32;
                                                *(uint64_u *)local_2b8 = v319;
                                                v321 = v266 - as_f32((uint32_t)(v319 >> 32));
                                                v322 = v267 - *(float_u *)local_2b8;
                                                v323 = v271->f0x20_f32 - v271->f0x14_f32;
                                                v324 = as_f32((uint32_t)(v318 >> 32)) - as_f32((uint32_t)(v319 >> 32));
                                                local_308 = v318;
                                                v325 = as_f32((uint32_t)v318) - *(float_u *)local_2b8;
                                                v326 = v324 * v322 - v325 * v321;
                                                v327 = v325 * v320 - v323 * v322;
                                                v328 = v323 * v321 - v324 * v320;
                                                v329 = v326 * v326;
                                                v330 = v_fconvert32to64x2((uint64_t)as_u32(v328 * v328 + v327 * v327 + v329));
                                                if (0.0 > as_f64((uint64_t)v330)) {
                                                    v331 = sqrt(v330, insert128(((uint128_t)(uint32_t)(v318 >> 32) << 96) | (((uint128_t)(uint32_t)(v318 >> 32) << 64) | (((uint64_t)(uint32_t)(v318 >> 32) << 32) | (uint32_t)(v318 >> 32))), as_u32(v329), 0, 32), v330, v322) /* likely */;
                                                } else {
                                                    v331 = v_fsqrt64x2(v330);
                                                }
                                                v332 = as_f32((uint32_t)((uint128_t)as_u32((float)as_f64((uint64_t)v331) * 0.5f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                                v272 = v332 + (as_f32((uint32_t)((uint128_t)as_u32((float)v317 * 0.5f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + (v272 + as_f32(as_u32((float)v289 * 0.5f) & 0x7fffffff) + as_f32(as_u32((float)v303 * 0.5f) & 0x7fffffff)));
                                                v264 = v272;
                                                v271 = (void *)v271 + 48;
                                                v270 = v270 - 1;
                                            } while (v270 != 0);
                                            if ((int32_t)v268 >= v263) {
                                                v23 = (struct s_1407f4280_36 *)local_2e8;
                                                goto L_b166;
                                            }
                                            v262 = (struct s_1407f4280_54 *)local_358;
                                            v269 = v268;
                                        }
                                        v333 = (void *)v262 + v268 * 12;
                                        v334 = v263 - v269;
                                        do {
                                            v335 = v333->f0xc_64;
                                            v336 = v333->f0x0_64;
                                            v337 = v265 - v333->f0x8_f32;
                                            *(uint64_u *)local_2b8 = v336;
                                            v338 = v266 - as_f32((uint32_t)(v336 >> 32));
                                            v339 = v267 - *(float_u *)local_2b8;
                                            v340 = v333->f0x14_f32 - v333->f0x8_f32;
                                            v341 = as_f32((uint32_t)(v335 >> 32)) - as_f32((uint32_t)(v336 >> 32));
                                            local_308 = v335;
                                            v342 = as_f32((uint32_t)v335) - *(float_u *)local_2b8;
                                            v343 = v341 * v339 - v342 * v338;
                                            v344 = v342 * v337 - v340 * v339;
                                            v345 = v340 * v338 - v341 * v337;
                                            v346 = v343 * v343;
                                            v347 = v_fconvert32to64x2((uint64_t)as_u32(v345 * v345 + v344 * v344 + v346));
                                            if (0.0 > as_f64((uint64_t)v347)) {
                                                v348 = sqrt(v333, insert128(((uint128_t)(uint32_t)(v335 >> 32) << 96) | (((uint128_t)(uint32_t)(v335 >> 32) << 64) | (((uint64_t)(uint32_t)(v335 >> 32) << 32) | (uint32_t)(v335 >> 32))), as_u32(v346), 0, 32), v347, v339) /* likely */;
                                            } else {
                                                v348 = v_fsqrt64x2(v347);
                                            }
                                            v264 = v264 + as_f32((uint32_t)(insert128(v348, as_u32((float)as_f64((uint64_t)v348) * 0.5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                            v333 = (void *)v333 + 12;
                                            v334 = v334 - 1;
                                        } while (v334 != 0);
                                        v23 = (struct s_1407f4280_36 *)local_2e8;
                                    }
                                } else {
                                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING: Degenerate poly (<3 verts) detected from CalcArea, returning 0 Area") /* likely */;
                                    v264 = 0.0f;
                                }
                            L_b166:
                                if (v264 >= *(float_u *)&g_1424fe254) {
                                    if (sub_1407a6030(v23->f0x398_64, &local_358, -1.0f, 1, 0xbf800000, 0xbf800000) == 0) goto continue_b203;
                                }
                                v349 = *(uint32_u *)local_340;
                                if (v349 > 2) {
                                    v350 = (struct s_1407f4280_57 *)local_348;
                                    *(uint64_u *)local_270 = v350->f0x0_64;
                                    local_268 = v350->f0x8_32;
                                    v351 = v349 - 1;
                                    if (v351 < 2) {
                                        v352 = 0.0f;
                                    } else {
                                        v353 = as_f32(local_268);
                                        v354 = *(float_u *)&local_270[4];
                                        v355 = *(float_u *)local_270;
                                        if (v349 - 2 < 4) {
                                            v356 = 1;
                                            v357 = 1;
                                            v352 = 0.0f;
                                        } else {
                                            v358 = ((uint32_t)(v349 - 6) >> 2) + 1;
                                            v356 = (v358 << 2) + 1;
                                            v359 = (void *)v350 + 36;
                                            v360 = 0.0f;
                                            do {
                                                v361 = (void *)v359 - 12;
                                                v362 = *(uint64_u *)v361;
                                                v363 = *(uint64_u *)((void *)v359 - 24);
                                                v364 = (void *)v359 - 16;
                                                v365 = v353 - *(float_u *)v364;
                                                *(uint64_u *)local_2a8 = v363;
                                                v366 = v354 - as_f32((uint32_t)(v363 >> 32));
                                                v367 = v355 - *(float_u *)local_2a8;
                                                v368 = (void *)v359 - 4;
                                                v369 = *(float_u *)v368 - *(float_u *)v364;
                                                v370 = as_f32((uint32_t)(v362 >> 32)) - as_f32((uint32_t)(v363 >> 32));
                                                local_308 = v362;
                                                v371 = as_f32((uint32_t)v362) - *(float_u *)local_2a8;
                                                v372 = v370 * v367 - v371 * v366;
                                                v373 = v371 * v365 - v369 * v367;
                                                v374 = v369 * v366 - v370 * v365;
                                                v375 = v372 * v372;
                                                v376 = v_fconvert32to64x2((uint64_t)as_u32(v374 * v374 + v373 * v373 + v375));
                                                if (0.0 > as_f64((uint64_t)v376)) {
                                                    v377 = as_f64((uint64_t)sqrt(v376, insert128(((uint128_t)(uint32_t)(v362 >> 32) << 96) | (((uint128_t)(uint32_t)(v362 >> 32) << 64) | (((uint64_t)(uint32_t)(v362 >> 32) << 32) | (uint32_t)(v362 >> 32))), as_u32(v375), 0, 32), v376, v367) /* likely */);
                                                } else {
                                                    v377 = as_f64((uint64_t)v_fsqrt64x2(v376));
                                                }
                                                v378 = v359->f0x0_64;
                                                v379 = *(uint64_u *)v361;
                                                v380 = v353 - *(float_u *)v368;
                                                *(uint64_u *)local_2a8 = v379;
                                                v381 = v354 - as_f32((uint32_t)(v379 >> 32));
                                                v382 = v355 - *(float_u *)local_2a8;
                                                v383 = v359->f0x8_f32 - *(float_u *)v368;
                                                v384 = as_f32((uint32_t)(v378 >> 32)) - as_f32((uint32_t)(v379 >> 32));
                                                local_308 = v378;
                                                v385 = as_f32((uint32_t)v378) - *(float_u *)local_2a8;
                                                v386 = v384 * v382 - v385 * v381;
                                                v387 = v385 * v380 - v383 * v382;
                                                v388 = v383 * v381 - v384 * v380;
                                                v389 = v386 * v386;
                                                v390 = v_fconvert32to64x2((uint64_t)as_u32(v388 * v388 + v387 * v387 + v389));
                                                if (0.0 > as_f64((uint64_t)v390)) {
                                                    v391 = as_f64((uint64_t)sqrt(v390, insert128(((uint128_t)(uint32_t)(v378 >> 32) << 96) | (((uint128_t)(uint32_t)(v378 >> 32) << 64) | (((uint64_t)(uint32_t)(v378 >> 32) << 32) | (uint32_t)(v378 >> 32))), as_u32(v389), 0, 32), v390, v382) /* likely */);
                                                } else {
                                                    v391 = as_f64((uint64_t)v_fsqrt64x2(v390));
                                                }
                                                v392 = v359->f0xc_64;
                                                v393 = v359->f0x0_64;
                                                v394 = v353 - v359->f0x8_f32;
                                                *(uint64_u *)local_2a8 = v393;
                                                v395 = v354 - as_f32((uint32_t)(v393 >> 32));
                                                v396 = v355 - *(float_u *)local_2a8;
                                                v397 = v359->f0x14_f32 - v359->f0x8_f32;
                                                v398 = as_f32((uint32_t)(v392 >> 32)) - as_f32((uint32_t)(v393 >> 32));
                                                local_308 = v392;
                                                v399 = as_f32((uint32_t)v392) - *(float_u *)local_2a8;
                                                v400 = v398 * v396 - v399 * v395;
                                                v401 = v399 * v394 - v397 * v396;
                                                v402 = v397 * v395 - v398 * v394;
                                                v403 = v400 * v400;
                                                v404 = v_fconvert32to64x2((uint64_t)as_u32(v402 * v402 + v401 * v401 + v403));
                                                if (0.0 > as_f64((uint64_t)v404)) {
                                                    v405 = as_f64((uint64_t)sqrt(v404, insert128(((uint128_t)(uint32_t)(v392 >> 32) << 96) | (((uint128_t)(uint32_t)(v392 >> 32) << 64) | (((uint64_t)(uint32_t)(v392 >> 32) << 32) | (uint32_t)(v392 >> 32))), as_u32(v403), 0, 32), v404, v396) /* likely */);
                                                } else {
                                                    v405 = as_f64((uint64_t)v_fsqrt64x2(v404));
                                                }
                                                v406 = v359->f0x18_64;
                                                v407 = v359->f0xc_64;
                                                v408 = v353 - v359->f0x14_f32;
                                                *(uint64_u *)local_2a8 = v407;
                                                v409 = v354 - as_f32((uint32_t)(v407 >> 32));
                                                v410 = v355 - *(float_u *)local_2a8;
                                                v411 = v359->f0x20_f32 - v359->f0x14_f32;
                                                v412 = as_f32((uint32_t)(v406 >> 32)) - as_f32((uint32_t)(v407 >> 32));
                                                local_308 = v406;
                                                v413 = as_f32((uint32_t)v406) - *(float_u *)local_2a8;
                                                v414 = v412 * v410 - v413 * v409;
                                                v415 = v413 * v408 - v411 * v410;
                                                v416 = v411 * v409 - v412 * v408;
                                                v417 = v414 * v414;
                                                v418 = v_fconvert32to64x2((uint64_t)as_u32(v416 * v416 + v415 * v415 + v417));
                                                if (0.0 > as_f64((uint64_t)v418)) {
                                                    v419 = sqrt(v418, insert128(((uint128_t)(uint32_t)(v406 >> 32) << 96) | (((uint128_t)(uint32_t)(v406 >> 32) << 64) | (((uint64_t)(uint32_t)(v406 >> 32) << 32) | (uint32_t)(v406 >> 32))), as_u32(v417), 0, 32), v418, v410) /* likely */;
                                                } else {
                                                    v419 = v_fsqrt64x2(v418);
                                                }
                                                v420 = as_f32((uint32_t)((uint128_t)as_u32((float)as_f64((uint64_t)v419) * 0.5f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                                v360 = v420 + (as_f32((uint32_t)((uint128_t)as_u32((float)v405 * 0.5f) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + (v360 + as_f32(as_u32((float)v377 * 0.5f) & 0x7fffffff) + as_f32(as_u32((float)v391 * 0.5f) & 0x7fffffff)));
                                                v352 = v360;
                                                v359 = (void *)v359 + 48;
                                                v358 = v358 - 1;
                                            } while (v358 != 0);
                                            if ((int32_t)v356 >= v351) goto L_b193;
                                            v350 = (struct s_1407f4280_57 *)local_348;
                                            v357 = v356;
                                        }
                                        v421 = (void *)v350 + v356 * 12;
                                        v422 = v351 - v357;
                                        do {
                                            v423 = v421->f0xc_64;
                                            v424 = v421->f0x0_64;
                                            v425 = v353 - v421->f0x8_f32;
                                            *(uint64_u *)local_2a8 = v424;
                                            v426 = v354 - as_f32((uint32_t)(v424 >> 32));
                                            v427 = v355 - *(float_u *)local_2a8;
                                            v428 = v421->f0x14_f32 - v421->f0x8_f32;
                                            v429 = as_f32((uint32_t)(v423 >> 32)) - as_f32((uint32_t)(v424 >> 32));
                                            local_308 = v423;
                                            v430 = as_f32((uint32_t)v423) - *(float_u *)local_2a8;
                                            v431 = v429 * v427 - v430 * v426;
                                            v432 = v430 * v425 - v428 * v427;
                                            v433 = v428 * v426 - v429 * v425;
                                            v434 = v431 * v431;
                                            v435 = v_fconvert32to64x2((uint64_t)as_u32(v433 * v433 + v432 * v432 + v434));
                                            if (0.0 > as_f64((uint64_t)v435)) {
                                                v436 = sqrt(v421, insert128(((uint128_t)(uint32_t)(v423 >> 32) << 96) | (((uint128_t)(uint32_t)(v423 >> 32) << 64) | (((uint64_t)(uint32_t)(v423 >> 32) << 32) | (uint32_t)(v423 >> 32))), as_u32(v434), 0, 32), v435, v427) /* likely */;
                                            } else {
                                                v436 = v_fsqrt64x2(v435);
                                            }
                                            v352 = v352 + as_f32((uint32_t)(insert128(v436, as_u32((float)as_f64((uint64_t)v436) * 0.5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                            v421 = (void *)v421 + 12;
                                            v422 = v422 - 1;
                                        } while (v422 != 0);
                                    }
                                } else {
                                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING: Degenerate poly (<3 verts) detected from CalcArea, returning 0 Area") /* likely */;
                                    v352 = 0.0f;
                                }
                            L_b193:
                                v23 = (struct s_1407f4280_36 *)local_2e8;
                                if (v352 >= *(float_u *)&g_1424fe254) {
                                    if (sub_1407a6030(v23->f0x398_64, &local_348, -1.0f, 1, 0xbf800000, 0xbf800000) == 0) goto continue_b203;
                                }
                                sub_1407ec0e0(v23->f0x398_64, v253);
                            }
                            *(uint32_u *)local_350 = 0;
                            if (*(uint32_u *)&local_350[4] != 0) {
                                *(uint32_u *)&local_350[4] = 0;
                                v437 = local_358;
                                if (v437 != 0) {
                                    local_358 = sub_140324c10(v437, 0, 8) /* likely */;
                                }
                            }
                            *(uint32_u *)local_340 = 0;
                            if (*(uint32_u *)&local_340[4] == 0) goto continue_b203;
                            *(uint32_u *)&local_340[4] = 0;
                            v438 = local_348;
                            if (v438 != 0) {
                                local_348 = sub_140324c10(v438, 0, 8) /* likely */;
                            }
                        }
                    continue_b203:
                        v26 = *(ptr_u *)shadow_3;
                        if (v250 == NULL) break;
                        v252 = shadow_1;
                        a1 = (struct s_1407f4280_0 *)shadow_0;
                    }
                    v251 = local_328;
                    v27 = NULL;
                continue_b213:
                    v26 = (void *)v26 + 16;
                    *(ptr_u *)shadow_3 = v26;
                    v25 = v251 - 1;
                    local_328 = v25;
                    a1 = (struct s_1407f4280_0 *)shadow_0;
                } while (v251 != 1);
            }
            sub_1407f0ef0(v23->f0x398_64, a1);
            sub_1407f0ef0(v23->f0x3a0_64, a1);
            *(uint64_u *)local_318 = 0;
            v439 = local_320;
            if (v439 != 0) {
                sub_140324820(v439) /* likely */;
                local_320 = (uint64_t)v27;
            }
            v440 = local_278 + 1;
            local_278 = v440;
            v22 = local_208 + 8;
            local_208 = v22;
            v8 = (void *)local_288;
        } while (v440 < (int32_t)local_280);
        v10 = local_358;
    }
    v441 = local_288;
    if (v441 != 0) {
        sub_140324820(v441) /* likely */;
    }
    v442 = local_348;
    if (v442 != 0) {
        sub_140324820(v442) /* likely */;
    }
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    *(uint64_u *)local_248 = 0;
    v443 = local_250;
    if (v443 != 0) {
        sub_140324820(v443) /* likely */;
        local_250 = 0;
    }
    *(uint64_u *)local_2f0 = 0;
    v444 = local_2f8;
    if (v444 != 0) {
        sub_140324820(v444) /* likely */;
    }
    return;
}
