/* class_141d31e78::vf79 @ 0x140acec30
 * name: class_141d31e78::vf79 (vtable); C name class_141d31e78__vf79
 * 8699 bytes, 269 blocks, 1871 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aceccc sub_14094d1d0
 *   0x140acecdf sub_14094d1d0
 *   0x140aced1e (indirect)
 *   0x140aced51 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140aced6b (indirect)
 *   0x140acee86 (indirect)
 *   0x140aceef5 sub_14094d1d0
 *   0x140acef01 sub_14094b9d0
 *   0x140acef5a sub_1402d7bd0
 *   0x140acef80 sub_140324c10
 *   0x140acefc3 (indirect)
 *   0x140acf06c sub_14094d1d0
 *   0x140acf0a6 sub_1405b75e0
 *   0x140acf0b2 sub_1405bb330
 *   0x140acf0ec (indirect)
 *   0x140acf100 (indirect)
 *   0x140acf175 sub_1402d7bd0
 *   0x140acf19b sub_140324c10
 *   0x140acf1df sub_1402d7bd0
 *   0x140acf203 sub_140324c10
 *   0x140acf293 sub_14038bc00
 *   0x140acfa2a (indirect)
 *   0x140acfc62 (indirect)
 *   0x140acfca7 sub_1405b7ea0
 *   0x140acfcb3 sub_1405bb890
 *   0x140acfd1e sub_140bbbdd0
 *   0x140acfd2a sub_140bbc8a0
 *   0x140ad0052 sub_140375a70
 *   0x140ad0224 sqrt (import)
 *   0x140ad02d6 sub_140375a70
 *   0x140ad03ba sub_1402f0540
 *   0x140ad0445 (indirect)
 *   0x140ad05bc sqrt (import)
 *   0x140ad068d sub_1402f0540
 *   0x140ad071e (indirect)
 *   0x140ad0776 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ad07eb (indirect)
 *   0x140ad0804 (indirect)
 *   0x140ad0885 (indirect)
 *   0x140ad09cb sub_140375a70
 *   0x140ad0ac6 (indirect)
 *   0x140ad0b4a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ad0bcb (indirect)
 *   0x140ad0be4 (indirect)
 *   0x140ad0c1f sub_14094d1d0
 *   0x140ad0cbc sub_140388610
 *   0x140ad0d3d sub_1403a9c70
 *   0x140ad0d52 (indirect)
 *   0x140ad0daf sub_140324820
 *   0x140ad0dbd sub_140324820
 *   0x140ad0dd2 sub_140324820
 * structure: 133 ifs, 1 switches, 15 loops, 27 gotos, 15 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 16 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422fbfd0 g_1422fbfd0 addr
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424f7eb0 g_1424f7eb0 read|write 8
 *   0x1424fc7d8 g_1424fc7d8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250a900 g_14250a900 read|write 8
 * class: class_141d31e78 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d31e78 vtable_141d31e78 [code]
 * interface:
 *   signature: void class_141d31e78__vf79(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140acec30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140acec30_33 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140acec30_36 * */
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[184];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_1) == 296, "");

struct class_141d31e78; /* likely: a class, its layout is in types.h; fields used here: f0xe8_8, f0xec_8, f0xec_32, f0xf0_64, f0xf8_32, f0xfc_32, f0x100_32, f0x140_32, f0x144_32, f0x170_32, f0x178_64, f0x180_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140acec30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_32) == 1004, "");

struct s_140acec30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140acec30_34 * */
    uint8_t _pad_0x98[12];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[20];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[132];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[8];
    union { uint32_t f0x250_32; float f0x250_f32; };
    uint8_t _pad_0x254[12];
    uint64_t f0x260_64; /* struct s_140acec30_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_33) == 616, "");

struct s_140acec30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_34) == 184, "");

struct s_140acec30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140acec30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_35) == 16, "");

struct s_140acec30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_36) == 152, "");

struct s_140acec30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140acec30_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_37) == 16, "");

struct s_140acec30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_38) == 28, "");

struct s_140acec30_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_39) == 12, "");

struct s_140acec30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint8_t f0x268_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_40) == 617, "");

struct s_140acec30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140acec30_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_41) == 312, "");

struct s_140acec30_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_42) == 1364, "");

struct s_140acec30_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140acec30_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_43) == 1608, "");

struct s_140acec30_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140acec30_45 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[508];
    uint64_t f0x298_64; /* struct s_140acec30_44 * */
    uint8_t _pad_0x2a0[480];
    uint64_t f0x480_64; /* struct s_140acec30_47 * */
    uint8_t _pad_0x488[76];
    uint32_t f0x4d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_44) == 1240, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140acec30_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140acec30_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_45) == 136, "");

struct s_140acec30_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_46) == 156, "");

struct s_140acec30_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1116];
    uint64_t f0x45c_64;
    uint32_t f0x464_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_47) == 1128, "");

struct s_140acec30_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_48) == 165, "");

struct s_140acec30_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_49) == 28, "");

struct s_140acec30_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_50) == 96, "");

struct s_140acec30_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140acec30_52 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_51) == 112, "");

struct s_140acec30_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_52) == 129, "");

struct s_140acec30_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[620];
    union { uint32_t f0x308_32; float f0x308_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_53) == 780, "");

struct s_140acec30_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140acec30_55 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_54) == 88, "");

struct s_140acec30_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140acec30_55 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_55) == 136, "");

struct s_140acec30_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140acec30_57 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_56) == 88, "");

struct s_140acec30_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140acec30_57 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_57) == 136, "");

struct s_140acec30_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140acec30_59 * */
    uint8_t _pad_0x70[32];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_58) == 152, "");

struct s_140acec30_59 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint8_t f0x80_8;
            uint8_t _pad_0x81[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint32_t f0x80_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_59) == 132, "");

struct s_140acec30_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[452];
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_60) == 460, "");

struct s_140acec30_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[452];
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_61) == 460, "");

struct s_140acec30_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_62) == 152, "");

struct s_140acec30_63 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1960];
    uint64_t f0x7a8_64; /* struct s_140acec30_64 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_63) == 1968, "");

struct s_140acec30_64 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_64) == 8, "");

struct s_140acec30_65 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acec30_65) == 12, "");

// 0x140acec30 class_141d31e78__vf79 (8699 bytes)
// likely: that there is no result (heuristic)
void class_141d31e78__vf79(struct class_141d31e78 *this, struct s_140acec30_1 *a2, uint32_t a3, uint128_t a4)
{
    struct s_14094d1d0_0 *v1;
    struct s_140acec30_34 *v2;
    struct s_140acec30_35 *v3;
    uint32_t v4, v18, v23, v26, v33, v35, v36, v49, v62, v83, v88, v91, v96, v97, v99, v111, v170, v181,
        v182, v193, v205, v332, v347, v348, v349, v350;
    struct s_140acec30_36 *v5, *v208, *v335;
    struct s_140acec30_37 *v6;
    struct s_140acec30_33 *v7, *v50, *v117, *v194, *v197, *v251, *v327;
    float v8, v9, v10, v11, v12, v29, v52, v53, v54, v55, v56, v57, v63, v65, v66, v67, v68, v69, v70,
        v71, v74, v75, v76, v77, v78, v81, v89, v103, v106, v109, v113, v114, v116, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v153, v154,
        v155, v157, v158, v159, v160, v161, v162, v163, v164, v165, v168, v172, v173, v174, v175, v177,
        v178, v179, v188, v195, v196, v199, v200, v201, v216, v218, v220, v222, v223, v224, v226, v228,
        v229, v237, v238, v239, v240, v241, v244, v245, v246, v247, v248, v252, v253, v254, v255, v256,
        v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v268, v270, v271, v272, v273, v274,
        v275, v276, v277, v278, v280, v282, v283, v285, v286, v287, v288, v289, v290, v291, v292, v293,
        v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316,
        v319, v320, v321, v322, v323, v324, v325, v326;
    uint64_t v13, v22, v42, v44, v47, v80, v87, v95, v110, v169, v183, v207, v209, v233, v297, v334, v337,
        v352, v354, v355;
    struct s_140acec30_38 *v14;
    int32_t v15, v17, v21, v28, v43, v46, v85, v93, v166, v210, v214, v338, v342, v353;
    struct s_140acec30_39 *v16;
    void *v19, *v25, *v27, *v30, *v34, *v37, *v38, *v45, *v48, *v73, *v79, *v82, *v84, *v90, *v92, *v100,
        *v101, *v102, *v104, *v105, *v107, *v108, *v151, *v167, *v180, *v184, *v186, *v189, *v190, *v191,
        *v204, *v206, *v212, *v213, *v215, *v217, *v219, *v221, *v225, *v227, *v230, *v231, *v234, *v235,
        *v236, *v250, *v267, *v269, *v279, *v281, *v294, *v295, *v298, *v299, *v300, *v330, *v333, *v336,
        *v340, *v341, *v343;
    struct s_140acec30_40 *v20;
    struct s_140acec30_41 *v24;
    struct s_140acec30_43 *v31;
    struct s_140acec30_44 *v32;
    struct s_140acec30_45 *v39;
    struct s_140acec30_46 *v40;
    struct s_140acec30_47 *v41;
    struct s_140acec30_48 *v51;
    uint128_t v58, v59, v60, v61, v112, v115, v156, v198, v249, v284, v317, v328, v329, v346;
    struct s_140acec30_49 *v64;
    int64_t v72, v86, v94, v152;
    struct s_140acec30_50 *v98;
    struct s_140acec30_53 *v171, *v176;
    struct s_140acec30_55 *v185;
    struct s_140acec30_57 *v187;
    struct s_140acec30_58 *v192;
    uint8_t v202, v211, v339;
    bool v203, v331;
    struct s_140acec30_61 *v232;
    double v242, v243, v318;
    struct s_140acec30_60 *v296;
    struct s_140acec30_63 *v344;
    struct s_140acec30_64 *v345;
    struct s_140acec30_65 *v351;
    uint32_t local_368;
    uint32_t local_364;
    uint32_t local_360;
    uint32_t local_35c;
    uint32_t local_358;
    uint32_t local_354;
    uint32_t local_350;
    uint32_t local_34c;
    uint8_t local_348[8];
    uint32_t local_340;
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint32_t local_320;
    uint32_t local_31c;
    uint64_t local_318;
    uint64_t local_310;
    uint8_t local_308[8];
    uint32_t local_300;
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint8_t local_2d8[8];
    uint64_t local_2d0;
    uint8_t local_2c8[8];
    uint8_t local_2b8[16];
    uint8_t local_2a8[8];
    uint32_t local_2a0;
    uint8_t local_298[8];
    uint64_t local_290;
    uint8_t local_288[8];
    uint8_t local_280[8];
    uint8_t local_278[8];
    uint32_t local_270;
    uint32_t local_26c;
    uint128_t local_268;
    uint8_t local_258[16];
    uint64_t local_248;
    uint64_t local_240;
    uint32_t local_238;
    uint32_t local_234;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint8_t local_168[8];
    uint64_t local_158;
    uint32_t local_150;
    uint128_t local_148;
    uint8_t local_130[4];
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint64_t local_114;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint8_t local_e8[16];

    local_2e4 = a4;
    local_1fc = a3;
    local_228 = (uint64_t)a2;
    local_218 = (uint64_t)this;
    if ((this->f0xec_8 & 0x10) != 0) {
        v1 = *(ptr_u *)&g_1424ffc98;
        if (v1 != NULL) {
            if (sub_14094d1d0(v1, 0) != 0) {
                if ((*(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000) & 0x1000) != 0) {
                    return;
                }
            }
        }
    }
    v2 = *(ptr_u *)(a2->f0x10_64 + 144);
    local_1f0 = (uint64_t)v2;
    if (v2 == NULL && *(uint32_u *)&g_1423c1728 != (uint32_t)(uint64_t)v2) {
        return;
    }
    v3 = (struct s_140acec30_35 *)VCALL(a2, 1)(a2) /* likely */;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        while ((void *)v3 != &g_1422fbfd0) {
            v3 = (struct s_140acec30_35 *)v3->f0x8_64;
            if (v3 == NULL) {
                v4 = 0;
                goto L_b10;
            }
        }
        v4 = 1;
    }
L_b10:
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v5 = (struct s_140acec30_36 *)a2->f0x20_64;
    local_210 = (uint64_t)v5;
    if (v4 == 0) {
        local_220 = 0;
    } else {
        v6 = (struct s_140acec30_37 *)VCALL(a2, 1)(a2) /* likely */;
        if (v6 == NULL) {
            local_220 = 0;
            v5 = (struct s_140acec30_36 *)local_210;
        } else {
            while ((void *)v6 != &g_1422fbfd0) {
                v6 = (struct s_140acec30_37 *)v6->f0x8_64;
                if (v6 == NULL) {
                    local_220 = 0;
                    v5 = (struct s_140acec30_36 *)local_210;
                    goto L_b20;
                }
            }
            local_220 = (uint64_t)a2;
            v5 = (struct s_140acec30_36 *)local_210;
        }
    }
L_b20:
    local_368 = 0x3f800000;
    local_2f0 = 0x3f800000;
    local_2f4 = 0x3f800000;
    local_2f8 = 0x3f800000;
    v7 = (struct s_140acec30_33 *)a2->f0x10_64;
    if (v7 != NULL) {
        v8 = v7->f0x238_f32;
        v9 = v8 * v7->f0x244_f32;
        local_2f8 = as_u32(v9);
        v10 = v8 * v7->f0x240_f32;
        local_2f4 = as_u32(v10);
        v11 = v8 * v7->f0x23c_f32;
        local_2f0 = as_u32(v11);
        if (v2 != NULL && (v7->f0x190_32 & 0x1000000) == 0) {
            v12 = v2->f0xa8_f32;
            local_2f0 = as_u32(v12 * v2->f0xac_f32 * v11);
            local_2f4 = as_u32(v12 * v2->f0xb0_f32 * v10);
            local_2f8 = as_u32(v12 * v2->f0xb4_f32 * v9);
        }
    }
    local_338 = 0;
    v13 = v5->f0x90_64;
    if (v13 == 0) {
        v14 = NULL;
    } else {
        v14 = (struct s_140acec30_38 *)VCALL(a2, 19)(a2, v13) /* likely */;
        local_338 = (uint64_t)v14;
        if (v14 != NULL && v14->f0x10_32 == 0 && v14->f0x8_32 == 0 && v14->f0x18_32 == 0) {
            v14 = this->f0x180_32 == 0 ? NULL : v14;
            local_338 = (uint64_t)v14;
        }
    }
    local_208 = 0;
    local_1e8 = 0;
    local_2ec = 0;
    local_1e0 = 0;
    local_1dc = 0;
    if ((int8_t)this->f0xec_8 <= -1) {
        sub_14094b9d0(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), &local_2d0);
        v15 = *(uint32_u *)local_2c8;
        v16 = (struct s_140acec30_39 *)local_2d0;
        v17 = 0;
        v18 = 0;
        v19 = NULL;
        for (;;) {
            if (v15 < 0 || v15 >= (int32_t)v16->f0x8_32) break;
            v20 = *(ptr_u *)(v16->f0x0_64 + ((int64_t)v15 << 3));
            if ((v20->f0x268_8 & 1) == 0) goto continue_b40;
            v21 = v17 + 1;
            local_1e0 = v21;
            if (v21 > (int32_t)v18) {
                v22 = sub_1402d7bd0((uint32_t)v21, v18, 8);
                v18 = v22;
                local_1dc = v22;
                if (v19 != NULL || (int32_t)v22 >= 1) {
                    v19 = (void *)sub_140324c10(v19, (uint32_t)(v22 << 3), 8) /* likely */;
                    local_1e8 = (uint64_t)v19;
                }
            }
            *(ptr_u *)(v19 + ((int64_t)v17 << 3)) = v20;
            v15 = *(uint32_u *)local_2c8;
            v16 = (struct s_140acec30_39 *)local_2d0;
            v17 = v21;
        continue_b40:
            v23 = v15 + 1;
            *(uint32_u *)local_2c8 = v23;
            v15 = v23;
        }
        local_2ec = v17;
        local_208 = (uint64_t)v19;
        v14 = (struct s_140acec30_38 *)local_338;
    }
    local_330 = VCALL(a2, 19)(a2, this) /* likely */;
    local_318 = 0;
    local_1d8 = 0;
    *(uint64_u *)local_1d0 = 0;
    local_310 = 0;
    local_2d0 = 0;
    *(uint64_u *)local_2c8 = 0;
    if (*(uint32_u *)&g_1423c1728 != 0) {
        local_358 = 0;
        if ((this->f0xec_8 & 0x20) != 0) {
            v24 = (struct s_140acec30_41 *)local_1f0;
            if (v24 != NULL) {
                if (*(float_u *)(v24->f0x130_64 + 1360) - *(float_u *)(a2->f0x10_64 + 592) > 0.1f) {
                    v25 = (void *)local_318;
                    goto L_b98;
                }
            }
        }
        if (!(1048576.0f > this->f0x170_f32)) {
            v26 = 0;
            v27 = NULL;
            v28 = 0;
            v29 = 1.0f;
            v30 = NULL;
        } else {
            v31 = (struct s_140acec30_43 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
            if (v31 == NULL) {
                v26 = 0;
            } else {
                v32 = (struct s_140acec30_44 *)v31->f0x640_64;
                if (v32 == NULL) {
                    v26 = 0;
                } else {
                    v26 = 0;
                    v33 = 0;
                    v34 = (void *)local_318;
                    v35 = *(uint32_u *)local_2c8;
                    v36 = 0;
                    v37 = (void *)local_310;
                    do {
                        if (*(uint64_u *)&g_1424f7c98 == 0) {
                            *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                            sub_1405bb330();
                        }
                        v38 = *(ptr_u *)&g_1424f7c98;
                        if (v38 != NULL) {
                            v39 = (struct s_140acec30_45 *)v32->f0x50_64;
                            if (v39 == NULL) goto continue_b72;
                            while (v39 != v38) {
                                v39 = (struct s_140acec30_45 *)v39->f0x80_64;
                                if (v39 == NULL) goto continue_b72;
                            }
                        }
                        if ((uint32_t)VCALL(v32, 211)(v32) /* likely */ == 0) goto continue_b72;
                        v40 = (struct s_140acec30_46 *)VCALL(v32, 232)(v32) /* likely */;
                        if (v40 == NULL) {
                            v41 = (struct s_140acec30_47 *)v32->f0x480_64;
                            if (v41 == NULL) {
                                v42 = v32->f0x90_64;
                                local_354 = v32->f0x98_32;
                            } else {
                                v42 = v41->f0x45c_64;
                                local_354 = v41->f0x464_32;
                            }
                        } else {
                            v42 = v40->f0x90_64;
                            local_354 = v40->f0x98_32;
                        }
                        local_34c = v26;
                        v43 = v26 + 1;
                        *(uint32_u *)local_1d0 = v43;
                        if (v43 > (int32_t)v33) {
                            v44 = sub_1402d7bd0((uint32_t)v43, v33, 12);
                            v33 = v44;
                            *(uint32_u *)&local_1d0[4] = v44;
                            if (v34 != NULL || (int32_t)v44 >= 1) {
                                v34 = (void *)sub_140324c10(v34, (uint32_t)(v44 * 3) << 2, 8) /* likely */;
                                local_1d8 = (uint64_t)v34;
                            }
                        }
                        v45 = v34 + (int64_t)(int32_t)local_34c * 12;
                        *(uint64_u *)v45 = v42;
                        *(uint32_u *)(v45 + 8) = local_354;
                        local_34c = v35;
                        v46 = v35 + 1;
                        *(uint32_u *)local_2c8 = v46;
                        if (v46 <= (int32_t)v36) {
                            *(uint32_u *)(v37 + ((int64_t)(int32_t)local_34c << 2)) = v32->f0x4d4_32;
                            v26 = v43;
                            v35 = v46;
                        } else {
                            v47 = sub_1402d7bd0((uint32_t)v46, v36, 4);
                            v36 = v47;
                            *(uint32_u *)&local_2c8[4] = v47;
                            if (v37 != NULL || (int32_t)v47 >= 1) {
                                v37 = (void *)sub_140324c10(v37, (uint32_t)(v47 << 2), 8) /* likely */;
                                local_2d0 = (uint64_t)v37;
                                *(uint32_u *)(v37 + ((int64_t)(int32_t)local_34c << 2)) = v32->f0x4d4_32;
                                v26 = v43;
                                v35 = v46;
                            } else {
                                *(uint32_u *)(v37 + ((int64_t)(int32_t)local_34c << 2)) = v32->f0x4d4_32;
                                v26 = v43;
                                v35 = v46;
                            }
                        }
                    continue_b72:
                        v32 = (struct s_140acec30_44 *)v32->f0x298_64;
                    } while (v32 != NULL);
                    local_318 = (uint64_t)v34;
                    local_310 = (uint64_t)v37;
                    a2 = (struct s_140acec30_1 *)local_228;
                    this = (struct class_141d31e78 *)local_218;
                    v14 = (struct s_140acec30_38 *)local_338;
                }
            }
            if ((int32_t)a2->f0x124_32 < 8) {
                v27 = (void *)local_310;
                v29 = 1.0f;
            } else {
                v48 = (void *)local_330;
                if (*(uint8_t *)v48 != 0) {
                    v27 = (void *)local_310;
                    v25 = (void *)local_318;
                    v49 = local_358;
                } else {
                    v50 = (struct s_140acec30_33 *)a2->f0x10_64;
                    v51 = (struct s_140acec30_48 *)v50->f0x260_64;
                    if (v51 == NULL || (v51->f0xa4_8 & 8) == 0) {
                        v52 = v50->f0xb8_f32;
                        v53 = v50->f0xac_f32;
                        v54 = v50->f0xb4_f32;
                        v55 = v50->f0xa8_f32;
                        v56 = v50->f0xb0_f32;
                        v57 = v50->f0xa4_f32;
                        *(uint8_t *)local_130 = 1;
                        v58 = insert128((uint128_t)(((uint64_t)as_u32(v57 - v56) << 32) | 0), as_u32(v55 - v54), 0, 32);
                        v59 = insert128(v_shuffle32x4(v58, v58, 2, 1, 4, 7), as_u32(v53 - v52), 0, 32);
                        v60 = insert128(v_shuffle32x4(v59, v59, 3, 1, 6, 4), as_u32(v57 + v56), 0, 32);
                        v61 = v_shuffle32x4(v60, v60, 1, 2, 7, 4);
                        local_148 = v61;
                        *(uint128_u *)local_2b8 = v61;
                        *(float_u *)local_2a8 = v55 + v54;
                        *(float_u *)&local_2a8[4] = v53 + v52;
                        v62 = *(uint32_u *)local_130;
                        v63 = as_f32(local_368);
                    } else {
                        v64 = (struct s_140acec30_49 *)sub_14038bc00((void *)v51 + 224, &local_148, (void *)v50 + 208);
                        *(uint128_u *)local_2b8 = *(uint128_u *)v64;
                        *(uint64_u *)local_2a8 = v64->f0x10_64;
                        v62 = v64->f0x18_32;
                        v63 = 1.0f;
                        v48 = (void *)local_330;
                    }
                    local_2a0 = v62;
                    local_358 = 1;
                    v25 = (void *)local_318;
                    v27 = (void *)local_310;
                    if ((int32_t)v26 < 1) {
                        v49 = 1;
                    } else {
                        v65 = this->f0x170_f32;
                        v66 = *(float_u *)&local_2a8[4];
                        v67 = *(float_u *)local_2a8;
                        v68 = *(float_u *)&local_2b8[12];
                        v69 = *(float_u *)&local_2b8[8];
                        v70 = *(float_u *)&local_2b8[4];
                        v71 = *(float_u *)local_2b8;
                        v72 = 0;
                        v73 = v25 + 8;
                        for (;;) {
                            v74 = v63 / *(float_u *)(v27 + (v72 << 2)) * v65;
                            v75 = v74 * 0.075f + v74;
                            v76 = *(float_u *)(v73 - 8);
                            if (v76 > v71 - v75 && v75 + v68 > v76) {
                                v77 = *(float_u *)(v73 - 4);
                                if (v77 > v70 - v75 && v75 + v67 > v77) {
                                    v78 = *(float_u *)v73;
                                    if (v78 > v69 - v75 && v75 + v66 > v78) {
                                        v49 = 0;
                                        goto L_b93;
                                    }
                                }
                            }
                            v72 = v72 + 1;
                            if (v72 >= (int32_t)v26) break;
                            v63 = as_f32(local_368);
                            v73 = v73 + 12;
                        }
                        v49 = local_358;
                    }
                }
            L_b93:
                *(uint8_t *)v48 = *(uint8_t *)v48 + 1;
                if (*(uint8_t *)v48 >= 31) {
                    *(uint8_t *)v48 = 0;
                }
                if (v49 == 1) goto L_b98;
                v29 = as_f32(local_368);
            }
            v28 = v26;
            v30 = (void *)local_318;
        }
        if ((int32_t)v26 >= 1) {
            v79 = v27;
            v80 = v26;
            do {
                v81 = *(float_u *)v79;
                *(float_u *)v79 = v81 * v81;
                v79 = v79 + 4;
                v80 = v80 - 1;
            } while (v80 != 0);
        }
        a4 = local_2e4;
        goto L_b110;
    L_b98:
        v82 = (void *)a2->f0x58_64;
        v83 = a2->f0x120_32;
        v84 = (void *)a2->f0x60_64;
        v85 = a2->f0x124_32 - 1;
        if (v85 < 0) goto L_b261;
        v86 = v85;
        do {
            v87 = *(uint16_u *)(v84 + (v86 << 1)) * v83 + (uint64_t)v82 + 92;
            v88 = *(uint32_u *)v87;
            if (((uint8_t)v88 & 1) == 0) {
                *(uint32_u *)v87 = v88 | 2;
            }
            v86 = v86 - 1;
        } while (v86 > -1);
        goto L_b261;
    }
    v28 = 0;
    v29 = 1.0f;
    v30 = NULL;
    v27 = NULL;
L_b110:
    v89 = this->f0x170_f32;
    local_1f8 = as_u32(v89 * v89);
    v90 = (void *)a2->f0x58_64;
    local_338 = (uint64_t)v90;
    v91 = a2->f0x120_32;
    local_35c = v91;
    v92 = (void *)a2->f0x60_64;
    local_328 = (uint64_t)v92;
    v93 = a2->f0x124_32 - 1;
    local_2e8 = v93;
    v94 = v28;
    local_330 = v94;
    if (v93 < 0) {
        v25 = (void *)local_318;
    } else {
        local_228 = v93;
        v95 = v93;
        v96 = v91;
        do {
            v97 = *(uint16_u *)(v92 + (v95 << 1));
            local_354 = v97;
            v98 = v90 + v97 * v96;
            local_218 = (uint64_t)v98;
            v99 = v98->f0x5c_32;
            if (((uint8_t)v99 & 1) != 0 || ((uint8_t)v99 & 0xf) != 0) goto continue_b259;
            v100 = (void *)v98 + local_1fc;
            if (((uint8_t)v99 & 0x10) != 0) {
                if (*(float_u *)(v100 + 28) > *(float_u *)((void *)v98 + 12)) {
                    v92 = (void *)local_328;
                    goto continue_b259;
                }
                v98->f0x5c_32 = v99 & 0xffffffef;
            }
            v101 = (void *)v98 + 56;
            v102 = (void *)v98 + 24;
            v103 = as_f32((uint32_t)a4) * *(float_u *)v101 + *(float_u *)v102;
            local_320 = as_u32(v103);
            v104 = (void *)v98 + 52;
            v105 = (void *)v98 + 20;
            v106 = as_f32((uint32_t)a4) * *(float_u *)v104 + *(float_u *)v105;
            v107 = (void *)v98 + 48;
            v108 = (void *)v98 + 16;
            v109 = as_f32((uint32_t)a4) * *(float_u *)v107 + *(float_u *)v108;
            local_34c = as_u32(v109);
            if ((*(uint8_t *)(*(uint64_u *)(local_210 + 104) + 128) & 4) == 0) {
                v110 = *(uint64_u *)v98;
                v111 = *(uint32_u *)((void *)v98 + 8);
                local_300 = v111;
                local_34c = as_u32(v109);
                local_320 = as_u32(v103);
                local_350 = v111;
                *(uint64_u *)local_308 = v110;
                v112 = insert128(a4, as_u32(v106), 0, 32);
                v113 = v103;
                v114 = as_f32((uint32_t)(v110 >> 32));
                v115 = insert128(a4, as_u32(v109), 0, 32);
                v116 = *(float_u *)local_308;
            } else {
                v117 = (struct s_140acec30_33 *)a2->f0x10_64;
                v118 = v117->f0xe0_f32;
                v119 = v117->f0xd0_f32;
                v120 = v117->f0xf0_f32;
                v121 = v117->f0x100_f32;
                local_358 = v117->f0xe4_32;
                v122 = v117->f0xd4_f32;
                v123 = v117->f0xf4_f32;
                v124 = v117->f0x104_f32;
                v125 = v117->f0xe8_f32;
                v126 = v117->f0xd8_f32;
                v127 = v117->f0xf8_f32;
                v128 = v117->f0x108_f32;
                v129 = *(float_u *)((void *)v98 + 8);
                v130 = *(float_u *)((void *)v98 + 4);
                local_364 = as_u32(v119 * *(float_u *)v98 + v118 * v130);
                v131 = as_f32(local_364) + v120 * v129 + v121;
                local_364 = as_u32(v131);
                *(float_u *)local_308 = v131;
                local_360 = as_u32(v122 * *(float_u *)v98 + as_f32(local_358) * v130);
                v132 = as_f32(local_360) + v129 * v123 + v124;
                local_360 = as_u32(v132);
                *(float_u *)&local_308[4] = v132;
                v133 = *(float_u *)v98 * v126 + v130 * v125 + v129 * v127 + v128;
                local_350 = as_u32(v133);
                local_300 = as_u32(v133);
                v134 = as_f32(local_34c);
                v135 = as_f32(local_320);
                v136 = v118 * v106 + v119 * v134 + v120 * v135 + v121;
                local_34c = as_u32(v136);
                v112 = (uint128_t)as_u32(as_f32(local_358) * v106 + v122 * v134 + v135 * v123 + v124);
                v137 = v106 * v125 + v134 * v126 + v135 * v127 + v128;
                local_320 = as_u32(v137);
                v113 = v137;
                v114 = as_f32(local_360);
                v115 = (uint128_t)as_u32(v136);
                v116 = as_f32(local_364);
                v29 = as_f32(local_368);
            }
            local_358 = v112;
            v138 = v113 - as_f32(local_350);
            v139 = as_f32((uint32_t)v112) - v114;
            v140 = as_f32((uint32_t)v115) - v116;
            v141 = v140 * v140 + v139 * v139 + v138 * v138;
            if (f32_unordered(v141, v29) || f32_lessgreater(v141, v29)) {
                if (!(1e-8f > v141)) {
                    v142 = v29 / f32_sqrt(v141);
                    v140 = v140 * v142;
                    *(float_u *)local_348 = v140;
                    v139 = v139 * v142;
                    *(float_u *)&local_348[4] = v139;
                    v143 = v138 * v142;
                    local_340 = as_u32(v143);
                } else {
                    *(uint64_u *)local_348 = 0;
                    local_340 = 0;
                    v143 = 0.0f;
                    v139 = 0.0f;
                    v140 = 0.0f;
                }
            } else {
                *(uint64_u *)local_348 = v_shuffle32x4(insert128(v115, as_u32(v140), 0, 32), insert128(v112, as_u32(v139), 0, 32), 0, 4, 1, 5);
                v143 = v138;
                local_340 = as_u32(v143);
            }
            v144 = as_f32(local_2f8) * *(float_u *)((void *)v98 + 88);
            v145 = as_f32(local_2f4) * *(float_u *)((void *)v98 + 84);
            local_2e0 = as_u32(v145);
            v146 = as_f32(local_2f0) * *(float_u *)((void *)v98 + 80);
            local_2dc = as_u32(v146);
            local_1c8 = 0;
            local_1c0 = 0;
            local_290 = 0;
            *(uint64_u *)local_288 = 0;
            *(uint64_u *)local_280 = 0;
            local_270 = 0;
            local_26c = 0xffffffff;
            local_268 = 0;
            *(uint128_u *)local_258 = 0;
            local_248 = 0;
            local_240 = 0;
            local_238 = 0xffffffff;
            local_234 = 0;
            *(uint64_u *)local_278 = 0;
            v147 = v29 / this->f0x140_f32;
            v148 = v143 * v144 * v147 + v113;
            v149 = v139 * v145 * v147 + as_f32((uint32_t)v112);
            v150 = v140 * v146 * v147 + as_f32((uint32_t)v115);
            local_1b8 = as_u32(v150);
            local_1b4 = as_u32(v149);
            local_1b0 = as_u32(v148);
            if (*(uint32_u *)&g_1423c1728 == 1) {
                if (1048576.0f > this->f0x170_f32) {
                    if (v94 >= 1) {
                        v151 = v30 + 4;
                        v152 = 0;
                        do {
                            v153 = *(float_u *)(v151 + 4) - v148;
                            v154 = *(float_u *)v151 - v149;
                            v155 = *(float_u *)(v151 - 4) - v150;
                            if (as_f32(local_1f8) > (v155 * v155 + v154 * v154 + v153 * v153) * *(float_u *)(v27 + (v152 << 2))) goto L_b134;
                            v152 = v152 + 1;
                            v151 = v151 + 12;
                        } while (v152 < v94);
                    }
                    v98->f0x5c_32 = v98->f0x5c_32 | 2;
                    goto L_b257;
                }
            }
        L_b134:
            if ((uint32_t)this->vt->vf107(this, a2, v98, local_298, local_1f0, &local_1b8, local_308, 8447, &local_1c8) /* likely */ != 0) {
                v156 = *(uint32_u *)&local_278[4];
                *(uint128_u *)local_2b8 = v156;
                v157 = *(float_u *)local_278;
                local_360 = as_u32(v157);
                v158 = *(float_u *)&local_280[4];
                local_364 = as_u32(v158);
                v159 = v113;
                v160 = v145;
                v161 = v146;
            } else {
                if ((int8_t)this->f0xec_8 > -1) goto L_b256;
                v162 = v29 / this->f0x140_f32;
                v163 = v144 * as_f32(local_340) * v162 + v113;
                v164 = v145 * *(float_u *)&local_348[4] * v162 + as_f32((uint32_t)v112);
                v165 = *(float_u *)local_348 * v146 * v162 + as_f32((uint32_t)v115);
                v166 = local_2ec;
                if (v166 < 1) {
                    v96 = local_35c;
                    v90 = (void *)local_338;
                    v94 = local_330;
                    goto L_b257;
                }
                v167 = (void *)local_208;
                v156 = *(uint32_u *)&local_278[4];
                *(uint128_u *)local_2b8 = v156;
                v157 = *(float_u *)local_278;
                local_360 = as_u32(v157);
                v158 = *(float_u *)&local_280[4];
                local_364 = as_u32(v158);
                v168 = as_f32(local_368);
                v169 = (uint32_t)v166;
                v170 = 0;
                do {
                    v171 = *(ptr_u *)v167;
                    v172 = v163 - v171->f0x98_f32;
                    v173 = v164 - v171->f0x94_f32;
                    v174 = v165 - v171->f0x90_f32;
                    v175 = v171->f0x308_f32;
                    if (!(v175 * v175 > v174 * v174 + v173 * v173 + v172 * v172)) goto continue_b142;
                    local_290 = (uint64_t)v171;
                    *(float_u *)local_288 = v165;
                    *(float_u *)&local_288[4] = v164;
                    *(float_u *)local_280 = v163;
                    v176 = *(ptr_u *)v167;
                    v177 = v163 - v176->f0x98_f32;
                    v157 = v164 - v176->f0x94_f32;
                    local_364 = as_u32(v157);
                    v158 = v165 - v176->f0x90_f32;
                    local_350 = as_u32(v158);
                    v178 = v158 * v158 + v157 * v157 + v177 * v177;
                    if (!(v178 > 1e-8f)) {
                        v156 = (uint128_t)as_u32(v177);
                    } else {
                        v179 = v168 / f32_sqrt(v178);
                        v158 = v179 * as_f32(local_350);
                        v157 = v179 * as_f32(local_364);
                        v156 = (uint128_t)as_u32(v179 * v177);
                    }
                    *(float_u *)&local_280[4] = v158;
                    *(float_u *)local_278 = v157;
                    *(uint32_u *)&local_278[4] = v156;
                    local_270 = 0x3f800000;
                    v170 = 1;
                continue_b142:
                    v167 = v167 + 8;
                    v169 = v169 - 1;
                } while (v169 != 0);
                local_364 = as_u32(v158);
                local_360 = as_u32(v157);
                *(uint128_u *)local_2b8 = v156;
                v159 = as_f32(local_320);
                v160 = as_f32(local_2e0);
                if (v170 == 0) {
                    v29 = as_f32(local_368);
                    v96 = local_35c;
                    v90 = (void *)local_338;
                    v94 = local_330;
                    goto L_b257;
                }
                v161 = as_f32(local_2dc);
            }
            v180 = (void *)local_290;
            if (v180 == NULL) {
                v181 = 0;
            } else {
                if ((this->f0xec_8 & 4) == 0) {
                    v182 = 1;
                } else {
                    v183 = VCALL(v180, 182)(v180) /* likely */;
                    v156 = *(uint32_u *)&local_278[4];
                    v157 = *(float_u *)local_278;
                    v158 = *(float_u *)&local_280[4];
                    *(uint128_u *)local_2b8 = v156;
                    local_360 = as_u32(v157);
                    local_364 = as_u32(v158);
                    if (v183 != 0) {
                        v182 = 0;
                    } else {
                        v182 = 1;
                    }
                }
                v184 = *(ptr_u *)&g_1424f7eb0;
                if (v184 == NULL) {
                    *(uint64_u *)&g_1424f7eb0 = sub_1405b7ea0(u"Engine");
                    sub_1405bb890();
                    v184 = *(ptr_u *)&g_1424f7eb0;
                    v156 = *(uint32_u *)&local_278[4];
                    *(uint128_u *)local_2b8 = v156;
                    v157 = *(float_u *)local_278;
                    local_360 = as_u32(v157);
                    v158 = *(float_u *)&local_280[4];
                    local_364 = as_u32(v158);
                    if (v184 == NULL) {
                        v29 = as_f32(local_368);
                        goto L_b256;
                    }
                }
                v185 = *(ptr_u *)(local_290 + 80);
                while (v185 != NULL) {
                    if (v185 == v184) {
                        v29 = as_f32(local_368);
                        goto L_b256;
                    }
                    v185 = (struct s_140acec30_55 *)v185->f0x80_64;
                }
                v186 = *(ptr_u *)&g_14250a900;
                if (v186 == NULL) {
                    *(uint64_u *)&g_14250a900 = sub_140bbbdd0(u"Engine");
                    sub_140bbc8a0();
                    v186 = *(ptr_u *)&g_14250a900;
                    v156 = *(uint32_u *)&local_278[4];
                    *(uint128_u *)local_2b8 = v156;
                    v157 = *(float_u *)local_278;
                    local_360 = as_u32(v157);
                    v158 = *(float_u *)&local_280[4];
                    local_364 = as_u32(v158);
                    if (v186 == NULL) {
                        v181 = 1;
                        goto L_b164;
                    }
                }
                v187 = *(ptr_u *)(local_290 + 80);
                while (v187 != NULL) {
                    if (v187 == v186) {
                        v181 = 1;
                        goto L_b164;
                    }
                    v187 = (struct s_140acec30_57 *)v187->f0x80_64;
                }
                if ((this->f0xec_8 & 0x40) == 0) {
                    v29 = as_f32(local_368);
                    goto L_b256;
                }
                v181 = 0;
            L_b164:
                if (v182 == 0) {
                    v188 = as_f32((uint32_t)v156);
                    goto L_b171;
                }
            }
            if ((this->f0xec_8 & 8) == 0) {
                v189 = v100 + 24;
                *(uint32_u *)v189 = *(uint32_u *)v189 - 1;
                v188 = as_f32((uint32_t)v156);
            } else {
                if (0.0001f > as_f32(as_u32(v158) & 0x7fffffff) && 0.0001f > as_f32(as_u32(v157) & 0x7fffffff)) {
                    if (0.0001f > as_f32((uint32_t)(v156 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                        v190 = v100 + 24;
                        *(uint32_u *)v190 = *(uint32_u *)v190 - 1;
                        v188 = as_f32((uint32_t)v156);
                        goto L_b171;
                    }
                }
                if (as_f32(local_368) > as_f32((uint32_t)(v156 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + this->f0x144_f32) {
                    v188 = as_f32((uint32_t)v156);
                } else {
                    v191 = v100 + 24;
                    *(uint32_u *)v191 = *(uint32_u *)v191 - 1;
                    v188 = as_f32((uint32_t)v156);
                }
            }
        L_b171:
            v192 = (struct s_140acec30_58 *)local_210;
            v193 = *(uint32_u *)(v192->f0x68_64 + 128) & 4;
            if (*(int32_u *)(v100 + 24) < 1) {
                if (v193 != 0) {
                    v194 = (struct s_140acec30_33 *)a2->f0x10_64;
                    v145 = v160 * v194->f0xe4_f32 + v161 * v194->f0xd4_f32 + v144 * v194->f0xf4_f32 + v194->f0x104_f32 * 0.0f;
                    v146 = v160 * v194->f0xe0_f32 + v161 * v194->f0xd0_f32 + v144 * v194->f0xf0_f32 + v194->f0x100_f32 * 0.0f;
                    v144 = v160 * v194->f0xe8_f32 + v161 * v194->f0xd8_f32 + v144 * v194->f0xf8_f32 + v194->f0x108_f32 * 0.0f;
                }
                v195 = v144 * 0.5f + *(float_u *)local_280;
                v196 = v145 * 0.5f + *(float_u *)&local_288[4];
                *(float_u *)v108 = v146 * 0.5f + *(float_u *)local_288;
                *(float_u *)v105 = v196;
                *(float_u *)v102 = v195;
                if ((*(uint8_t *)(v192->f0x68_64 + 128) & 4) != 0) {
                    v197 = (struct s_140acec30_33 *)a2->f0x10_64;
                    v198 = sub_140375a70(0, *(uint128_u *)&v197->f0xe0_32, *(uint128_u *)&v197->f0xf0_32, *(uint128_u *)&v197->f0x100_32);
                    v199 = *(float_u *)v102;
                    v200 = *(float_u *)v105;
                    v201 = *(float_u *)v108;
                    *(float_u *)v108 = v201 * as_f32((uint32_t)v198) + v200 * as_f32((uint32_t)__clobbered_xmm1) + v199 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3);
                    *(float_u *)(v108 + 4) = v201 * as_f32((uint32_t)v_shuffle32x4(v198, v198, 1, 1, 5, 5)) + v200 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) + v199 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
                    *(float_u *)v102 = v201 * as_f32((uint32_t)v_shuffle32x4(v198, v198, 2, 2, 6, 6)) + v200 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) + v199 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
                }
                v202 = this->f0xe8_8;
                if (v202 <= 5) {
                    switch ((uint64_t)v202) {
                    case 0:
                        VCALL(a2, 35)(a2, local_2e8, v14, v192, v98) /* likely */;
                        break;
                    case 1:
                        v98->f0x5c_32 = v98->f0x5c_32 | 1;
                        break;
                    case 2:
                        v98->f0x5c_32 = v98->f0x5c_32 | 2;
                        break;
                    case 3:
                        v98->f0x5c_32 = v98->f0x5c_32 | 4;
                        break;
                    case 4:
                        v98->f0x5c_32 = v98->f0x5c_32 | 8;
                        break;
                    case 5:
                        v98->f0x5c_32 = v98->f0x5c_32 | 0xc;
                        break;
                    default:
                        __unreachable();
                    }
                }
                v203 = v14 == NULL;
                if (v203 || (v14->f0x10_32 != 1 && v14->f0x18_32 != 1)) {
                    if (v181 == 0) goto L_b251;
                } else if (v181 == 0) {
                    if ((this->f0xec_8 & 0x40) == 0) goto L_b251;
                    v204 = (void *)v192->f0x90_64;
                    goto L_b216;
                }
                v205 = local_354;
                v206 = (void *)((int32_t)(v205 * a2->f0x120_32) + a2->f0x58_64);
                if (*(uint32_u *)&g_1423c1728 == 1) {
                    v207 = v205;
                } else {
                    AK__TempAlloc__DumpTempAllocsToFile();
                    v207 = local_354;
                }
                v208 = (struct s_140acec30_36 *)a2->f0x20_64;
                *(ptr_u *)local_2d8 = v208;
                if ((int32_t)this->f0x180_32 >= 1) {
                    v209 = 0;
                    v210 = 0;
                    do {
                        v211 = *(uint8_t *)(this->f0x178_64 + v209);
                        if (v211 == 1) {
                            VCALL(a2, 34)(a2, (uint32_t)v207, v207) /* likely */;
                        } else {
                            if (v211 == 2) {
                                v212 = v206 + 92;
                                *(uint32_u *)v212 = *(uint32_u *)v212 | 1;
                                goto continue_b248;
                            }
                            if (v211 != 3 || v203) goto continue_b248;
                            v213 = (void *)v208->f0x90_64;
                            VCALL(v213, 110)(v213, a2, v14, v100, local_298, v206, local_348) /* likely */;
                        }
                        v208 = *(ptr_u *)local_2d8;
                    continue_b248:
                        v214 = v210 + 1;
                        v209 = v209 + 24;
                        v207 = local_354;
                        v210 = v214;
                    } while (v210 < (int32_t)this->f0x180_32);
                    v98 = (struct s_140acec30_50 *)local_218;
                }
                v215 = v206 + 92;
                *(uint32_u *)v215 = *(uint32_u *)v215 | 0x40;
                goto L_b251;
            }
            if (v193 == 0) {
                *(uint64_u *)local_168 = *(uint64_u *)v107;
                v216 = *(float_u *)v101;
                v217 = (void *)v98 + 40;
                v218 = *(float_u *)v217;
                v219 = (void *)v98 + 32;
                v220 = *(float_u *)v219;
                v221 = (void *)v98 + 36;
                v222 = *(float_u *)v221;
                v223 = v222 * v157 + v220 * v158 + v218 * v188;
                v224 = v223 + v223;
                v225 = v100 + 8;
                v226 = (v218 - v224 * v188) * *(float_u *)v225;
                v227 = v100 + 4;
                v228 = (v222 - v224 * v157) * *(float_u *)v227;
                v229 = v224 * v158;
                *(float_u *)v219 = (v220 - v229) * *(float_u *)v100;
                *(float_u *)v221 = v228;
                *(float_u *)v217 = v226;
                v230 = (void *)v98 + 60;
                v231 = v100 + 12;
                *(float_u *)v230 = *(float_u *)v230 * *(float_u *)v231;
                v232 = (struct s_140acec30_61 *)local_220;
                if (v232 != NULL && v232->f0x1c4_32 != 0) {
                    v233 = (int32_t)v232->f0x1c8_32 + (uint64_t)v98;
                    v234 = (void *)(v233 + 24);
                    *(float_u *)v234 = *(float_u *)v231 * *(float_u *)v234;
                    v235 = (void *)(v233 + 28);
                    *(float_u *)v235 = *(float_u *)(v100 + 16) * *(float_u *)v235;
                    v236 = (void *)(v233 + 32);
                    *(float_u *)v236 = *(float_u *)(v100 + 20) * *(float_u *)v236;
                    v157 = *(float_u *)local_278;
                    v158 = *(float_u *)&local_280[4];
                    v188 = *(float_u *)&local_278[4];
                }
                v237 = *(float_u *)&local_348[4] * v157 + *(float_u *)local_348 * v158 + as_f32(local_340) * v188;
                v238 = v237 + v237;
                v239 = v159 - as_f32(local_300);
                v240 = as_f32(local_358) - *(float_u *)&local_308[4];
                v241 = as_f32((uint32_t)v115) - *(float_u *)local_308;
                v242 = (double)(v241 * v241 + v240 * v240 + v239 * v239);
                if (0.0 > v242) {
                    v243 = as_f64((uint64_t)sqrt(v193, v242, v229, v228) /* likely */);
                } else {
                    v243 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v242)));
                }
                v244 = (float)v243;
                v245 = (as_f32(local_340) - v238 * v188) * v244 * *(float_u *)v225;
                v246 = (*(float_u *)&local_348[4] - v238 * v157) * v244 * *(float_u *)v227;
                v247 = (*(float_u *)local_348 - v238 * v158) * v244 * *(float_u *)v100;
                *(uint64_u *)v107 = 0;
                *(uint32_u *)v101 = 0;
                v248 = as_f32(local_368) - as_f32(local_270);
                *(float_u *)v108 = v247 * v248 + *(float_u *)v108;
                *(float_u *)v105 = v246 * v248 + *(float_u *)v105;
                *(float_u *)v102 = v245 * v248 + *(float_u *)v102;
                if ((this->f0xec_8 & 1) != 0 && *(uint64_u *)local_258 != 0) {
                    v249 = sub_1402f0540((void *)this + 280, *(uint32_u *)((void *)v98 + 12), a2->f0x10_64, 0);
                    local_158 = *(uint64_u *)local_288;
                    local_150 = *(uint32_u *)local_280;
                    local_188 = as_u32(as_f32(as_u32(v247 - *(float_u *)local_168) ^ 0x80000000) * as_f32((uint32_t)v249));
                    local_184 = as_u32(as_f32(as_u32(v246 - *(float_u *)&local_168[4]) ^ 0x80000000) * as_f32((uint32_t)v249));
                    local_180 = as_u32(as_f32(as_u32(v245 - v216) ^ 0x80000000) * as_f32((uint32_t)v249));
                    v250 = *(ptr_u *)local_258;
                    VCALL(v250, 111)(v250, &local_188, &local_158, local_248, 0) /* likely */;
                }
            } else {
                v251 = (struct s_140acec30_33 *)a2->f0x10_64;
                v252 = *(float_u *)v101;
                v253 = *(float_u *)v104;
                v254 = *(float_u *)v107;
                v255 = v251->f0xe0_f32;
                v256 = v251->f0xd0_f32;
                v257 = v251->f0xf0_f32;
                v258 = v251->f0x100_f32 * 0.0f;
                local_200 = as_u32(v258);
                *(float_u *)local_2d8 = v256 * v254 + v255 * v253 + v257 * v252 + v258;
                v259 = v251->f0xd4_f32;
                v260 = v251->f0xe4_f32;
                v261 = v251->f0xf4_f32;
                v262 = v251->f0x104_f32 * 0.0f;
                local_31c = as_u32(v259 * v254 + v260 * v253 + v261 * v252 + v262);
                v263 = v251->f0xd8_f32;
                v264 = v251->f0xe8_f32;
                v265 = v251->f0xf8_f32;
                v266 = v251->f0x108_f32 * 0.0f;
                local_350 = as_u32(v263 * v254 + v264 * v253);
                local_350 = as_u32(as_f32(local_350) + v265 * v252 + v266);
                v267 = (void *)v98 + 40;
                v268 = *(float_u *)v267;
                local_2dc = *(uint32_u *)((void *)v98 + 36);
                v269 = (void *)v98 + 32;
                v270 = *(float_u *)v269;
                local_2e0 = as_u32(v270 * v256);
                v271 = as_f32(local_2dc);
                v272 = as_f32(local_2e0) + v271 * v255 + v268 * v257 + as_f32(local_200);
                v273 = v271 * v260 + v270 * v259 + v268 * v261 + v262;
                v274 = v271 * v264 + v270 * v263 + v268 * v265 + v266;
                v275 = as_f32(local_364);
                v276 = as_f32((uint32_t)*(uint128_u *)local_2b8);
                v277 = v273 * as_f32(local_360) + v275 * v272 + v274 * v276;
                v278 = v277 + v277;
                v279 = v100 + 8;
                v280 = (v274 - v278 * v276) * *(float_u *)v279;
                v281 = v100 + 4;
                v282 = (v273 - v278 * as_f32(local_360)) * *(float_u *)v281;
                v283 = (v272 - v278 * v275) * *(float_u *)v100;
                v284 = sub_140375a70(0, *(uint128_u *)&v251->f0xe0_32, *(uint128_u *)&v251->f0xf0_32, *(uint128_u *)&v251->f0x100_32);
                v285 = as_f32((uint32_t)__clobbered_xmm1);
                v286 = as_f32((uint32_t)__clobbered_xmm2);
                v287 = as_f32((uint32_t)__clobbered_xmm3);
                v288 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5));
                v289 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5));
                v290 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
                v291 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
                v292 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6));
                v293 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
                *(float_u *)v269 = v283 * as_f32((uint32_t)v284) + v282 * v285 + v280 * v286 + v287 * 0.0f;
                *(float_u *)(v269 + 4) = v283 * as_f32((uint32_t)v_shuffle32x4(v284, v284, 1, 1, 5, 5)) + v282 * v288 + v280 * v289 + v290 * 0.0f;
                *(float_u *)v267 = v283 * as_f32((uint32_t)v_shuffle32x4(v284, v284, 2, 2, 6, 6)) + v282 * v291 + v280 * v292 + v293 * 0.0f;
                v294 = (void *)v98 + 60;
                v295 = v100 + 12;
                *(float_u *)v294 = *(float_u *)v294 * *(float_u *)v295;
                v296 = (struct s_140acec30_60 *)local_220;
                if (v296 != NULL && v296->f0x1c4_32 != 0) {
                    v297 = (int32_t)v296->f0x1c8_32 + (uint64_t)v98;
                    v298 = (void *)(v297 + 24);
                    *(float_u *)v298 = *(float_u *)v298 * *(float_u *)v295;
                    v299 = (void *)(v297 + 28);
                    *(float_u *)v299 = *(float_u *)(v100 + 16) * *(float_u *)v299;
                    v300 = (void *)(v297 + 32);
                    *(float_u *)v300 = *(float_u *)(v100 + 20) * *(float_u *)v300;
                }
                v301 = *(float_u *)&local_348[4];
                v302 = *(float_u *)local_278;
                v303 = *(float_u *)local_348;
                v304 = *(float_u *)&local_280[4];
                v305 = as_f32(local_340);
                v306 = *(float_u *)&local_278[4];
                v307 = v301 * v302 + v303 * v304 + v305 * v306;
                v308 = v307 + v307;
                v309 = as_f32(local_320);
                v310 = v309 - as_f32(local_300);
                v311 = as_f32(local_358);
                v312 = v311 - *(float_u *)&local_308[4];
                v313 = as_f32(local_34c);
                v314 = v313 - *(float_u *)local_308;
                v315 = v310 * v310;
                v316 = v314 * v314 + v312 * v312 + v315;
                v317 = v_fconvert32to64x2((uint64_t)as_u32(v316));
                if (0.0 > as_f64((uint64_t)v317)) {
                    v318 = as_f64((uint64_t)sqrt(0, v316, v315) /* likely */);
                } else {
                    v318 = as_f64((uint64_t)v_fsqrt64x2(v317));
                }
                v319 = (float)v318;
                v320 = (v305 - v308 * v306) * v319 * *(float_u *)v279;
                v321 = (v301 - v308 * v302) * v319 * *(float_u *)v281;
                v322 = (v303 - v308 * v304) * v319 * *(float_u *)v100;
                *(uint64_u *)v107 = 0;
                *(uint32_u *)v101 = 0;
                v323 = as_f32(local_368) - as_f32(local_270);
                v324 = v323 * v320 + v309;
                v325 = v323 * v321 + v311;
                v326 = v323 * v322 + v313;
                v327 = (struct s_140acec30_33 *)a2->f0x10_64;
                v328 = sub_140375a70(0, *(uint128_u *)&v327->f0xe0_32, *(uint128_u *)&v327->f0xf0_32, *(uint128_u *)&v327->f0x100_32);
                *(float_u *)v108 = v326 * as_f32((uint32_t)v328) + v325 * v285 + v324 * v286 + v287;
                *(float_u *)v105 = v326 * as_f32((uint32_t)v_shuffle32x4(v328, v328, 1, 1, 5, 5)) + v325 * v288 + v324 * v289 + v290;
                *(float_u *)v102 = v326 * as_f32((uint32_t)v_shuffle32x4(v328, v328, 2, 2, 6, 6)) + v325 * v291 + v324 * v292 + v293;
                if ((this->f0xec_8 & 1) != 0 && *(uint64_u *)local_258 != 0) {
                    v329 = sub_1402f0540((void *)this + 280, *(uint32_u *)((void *)v98 + 12), a2->f0x10_64, 0);
                    local_178 = *(uint64_u *)local_288;
                    local_170 = *(uint32_u *)local_280;
                    local_1a8 = as_u32(as_f32(as_u32(v322 - *(float_u *)local_2d8) ^ 0x80000000) * as_f32((uint32_t)v329));
                    local_1a4 = as_u32(as_f32(as_u32(v321 - as_f32(local_31c)) ^ 0x80000000) * as_f32((uint32_t)v329));
                    local_1a0 = as_u32(as_f32(as_u32(v320 - as_f32(local_350)) ^ 0x80000000) * as_f32((uint32_t)v329));
                    v330 = *(ptr_u *)local_258;
                    VCALL(v330, 111)(v330, &local_1a8, &local_178, local_248, 0) /* likely */;
                }
            }
            v331 = v14 == NULL;
            if (v331 || (v14->f0x10_32 != 1 && v14->f0x18_32 != 1)) {
                if (v181 == 0) goto L_b251;
            } else if (v181 == 0) goto L_b212;
            v332 = local_354;
            v333 = (void *)((int32_t)(v332 * a2->f0x120_32) + a2->f0x58_64);
            if (*(uint32_u *)&g_1423c1728 == 1) {
                v334 = v332;
            } else {
                AK__TempAlloc__DumpTempAllocsToFile();
                v334 = local_354;
            }
            v335 = (struct s_140acec30_36 *)a2->f0x20_64;
            *(ptr_u *)local_2d8 = v335;
            if ((int32_t)this->f0x180_32 < 1) {
                v336 = v333 + 92;
                *(uint32_u *)v336 = *(uint32_u *)v336 | 0x40;
            } else {
                v337 = 0;
                v338 = 0;
                do {
                    v339 = *(uint8_t *)(this->f0x178_64 + v337);
                    if (v339 == 1) {
                        VCALL(a2, 34)(a2, (uint32_t)v334, v334) /* likely */;
                    } else {
                        if (v339 == 2) {
                            v340 = v333 + 92;
                            *(uint32_u *)v340 = *(uint32_u *)v340 | 1;
                            goto continue_b209;
                        }
                        if (v339 != 3 || v331) goto continue_b209;
                        v341 = (void *)v335->f0x90_64;
                        VCALL(v341, 110)(v341, a2, v14, v100, local_298, v333, local_348) /* likely */;
                    }
                    v335 = *(ptr_u *)local_2d8;
                continue_b209:
                    v342 = v338 + 1;
                    v337 = v337 + 24;
                    v334 = local_354;
                    v338 = v342;
                } while (v338 < (int32_t)this->f0x180_32);
                v98 = (struct s_140acec30_50 *)local_218;
                v343 = v333 + 92;
                *(uint32_u *)v343 = *(uint32_u *)v343 | 0x40;
            }
        L_b212:
            if ((this->f0xec_8 & 0x40) != 0 && !v331 && v14->f0x10_32 == 1) {
                v204 = *(ptr_u *)(local_210 + 144);
            L_b216:
                VCALL(v204, 109)(v204, a2, v14, v100, local_298, v98, local_348) /* likely */;
            }
        L_b251:
            v98->f0x5c_32 = v98->f0x5c_32 | 0x20;
            v344 = (struct s_140acec30_63 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
            if (this->f0xf0_64 == 0) {
                v29 = as_f32(local_368);
            } else if (v344 == NULL) {
                v29 = as_f32(local_368);
            } else {
                v345 = (struct s_140acec30_64 *)v344->f0x7a8_64;
                if (v345 == NULL) {
                    v29 = as_f32(local_368);
                } else {
                    v346 = *(uint128_u *)((void *)this + 260);
                    v347 = this->f0xec_32;
                    v348 = this->f0x100_32;
                    v349 = this->f0xfc_32;
                    v350 = this->f0xf8_32;
                    local_198 = *(uint32_u *)&local_280[4] ^ 0x80000000;
                    local_194 = *(uint32_u *)local_278 ^ 0x80000000;
                    local_190 = *(uint32_u *)&local_278[4] ^ 0x80000000;
                    v351 = (struct s_140acec30_65 *)sub_140388610(&local_198, local_e8);
                    local_128 = this->f0xf0_64;
                    local_120 = *(uint64_u *)local_288;
                    local_118 = *(uint32_u *)local_280;
                    local_114 = v351->f0x0_64;
                    local_10c = v351->f0x8_32;
                    local_108 = v350;
                    local_104 = v349;
                    local_100 = v348;
                    local_fc = (v347 >> 1) & 1;
                    local_f8 = v346;
                    v352 = *(uint64_u *)(v345->f0x0_64 + 536);
                    ((fn_t)v352)(v345, sub_1403a9c70(v345, *(uint64_u *)&g_1424fc7d8, 0), &local_128, 0) /* likely */;
                    v29 = as_f32(local_368);
                }
            }
        L_b256:
            v96 = local_35c;
            v90 = (void *)local_338;
            v94 = local_330;
            v92 = (void *)local_328;
            goto continue_b259;
        L_b257:
            v92 = (void *)local_328;
        continue_b259:
            v353 = local_2e8 - 1;
            local_2e8 = v353;
            v95 = local_228 - 1;
            local_228 = v95;
            a4 = local_2e4;
            v30 = (void *)local_318;
            v27 = (void *)local_310;
        } while (v353 > -1);
        v25 = (void *)local_318;
    }
L_b261:
    v354 = local_310;
    if (v354 != 0) {
        sub_140324820(v354) /* likely */;
    }
    if (v25 != NULL) {
        sub_140324820(v25) /* likely */;
    }
    v355 = local_208;
    if (v355 == 0) {
        return;
    }
    sub_140324820(v355) /* likely */;
    return;
}
