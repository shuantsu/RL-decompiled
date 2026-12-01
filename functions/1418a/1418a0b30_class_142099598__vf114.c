/* class_142099598::vf114 @ 0x1418a0b30
 * name: class_142099598::vf114 (vtable); C name class_142099598__vf114
 * 7343 bytes, 86 blocks, 1406 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a0bf1 sub_14176caa0
 *   0x1418a0c10 sub_1417bdbe0
 *   0x1418a0c59 sub_1417bdbe0
 *   0x1418a0df5 sub_14176caa0
 *   0x1418a0e14 sub_1417bdbe0
 *   0x1418a0e5f sub_1417bdbe0
 *   0x1418a0fc7 sub_1417bdbe0
 *   0x1418a0ff3 sub_1417bdbe0
 *   0x1418a1094 sub_14176caa0
 *   0x1418a10b3 sub_1417bdbe0
 *   0x1418a1116 sub_1417bdbe0
 *   0x1418a14e9 sub_1417ead80
 *   0x1418a151c sub_1417ead80
 *   0x1418a1599 sub_1417ead80
 *   0x1418a1641 sub_1417ead80
 *   0x1418a1674 sub_1417ead80
 *   0x1418a16f7 sub_1417ead80
 *   0x1418a1784 sub_141860460
 *   0x1418a17d8 sub_1417ea3d0
 *   0x1418a1882 sub_1418604a0
 *   0x1418a190a sub_1418604a0
 *   0x1418a195d sub_1418605e0
 *   0x1418a1985 sub_141860970
 *   0x1418a19ab sub_141860970
 *   0x1418a19d0 sub_141860970
 *   0x1418a19f8 sub_141860970
 *   0x1418a1a0f sub_1418605e0
 *   0x1418a1a3a sub_141860970
 *   0x1418a1a66 sub_141860970
 *   0x1418a1a83 sub_141860970
 *   0x1418a1aa5 sub_141860970
 *   0x1418a1df7 sub_1417ead80
 *   0x1418a1e96 sub_1417ead80
 *   0x1418a1ee3 sub_141860460
 *   0x1418a1f37 sub_1417ea3d0
 *   0x1418a1fd6 sub_1418604a0
 *   0x1418a2059 sub_1418604a0
 *   0x1418a20af sub_1418605e0
 *   0x1418a20d7 sub_141860970
 *   0x1418a20fd sub_141860970
 *   0x1418a2122 sub_141860970
 *   0x1418a214e sub_141860970
 *   0x1418a2163 sub_1418605e0
 *   0x1418a218e sub_141860970
 *   0x1418a21ba sub_141860970
 *   0x1418a21d7 sub_141860970
 *   0x1418a21f5 sub_141860970
 *   0x1418a2282 sub_141893b60
 *   0x1418a2293 sub_141893b60
 *   0x1418a22f4 sub_1417bdbe0
 *   0x1418a2398 sub_1417ead80
 *   0x1418a23cc sub_1417ead80
 *   0x1418a2406 sub_1417ead80
 *   0x1418a2498 sub_1417ead80
 *   0x1418a24cd sub_1417ead80
 *   0x1418a2502 sub_1417ead80
 *   0x1418a25bc sub_141860460
 *   0x1418a2610 sub_1417ea3d0
 *   0x1418a26da sub_1418604a0
 *   0x1418a2751 sub_1418605e0
 *   0x1418a2779 sub_141860970
 *   0x1418a2799 sub_141860970
 *   0x1418a27b6 __security_check_cookie
 * structure: 37 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 13 loads from read-only memory folded
 * globals:
 *   0x1423abf58 g_1423abf58 read|arg 4
 *   0x1423abf5c g_1423abf5c read 4
 *   0x1423abf60 g_1423abf60 read 4
 *   0x1423abf68 g_1423abf68 read|arg 4
 *   0x1423abf6c g_1423abf6c read 4
 *   0x1423abf70 g_1423abf70 read 4
 *   0x1423abf78 g_1423abf78 read|arg 4
 *   0x1423abf7c g_1423abf7c read 4
 *   0x1423abf80 g_1423abf80 read 4
 * class: class_142099598 (slot 114, overrides class_142093a48::vf114) [likely]
 * vtable slots:
 *   slot 114 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: i64@rax class_142099598__vf114(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf114 at 0x14187131f, through class_142093a48::vf114
 */
struct class_142099598; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x58_32, f0x5c_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x100_32, f0x104_32, f0x108_32, f0x10c_32, f0x110_32, f0x114_32, f0x118_32, f0x11c_32, f0x160_64, … (22 in all) */

struct s_1418a0b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[120];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[28];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_32) == 344, "");

struct s_1418a0b30_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_33) == 12, "");

struct s_1418a0b30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[162];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[120];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[44];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_34) == 344, "");

struct s_1418a0b30_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_35) == 12, "");

struct s_1418a0b30_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_36) == 12, "");

struct s_1418a0b30_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_37) == 12, "");

struct s_1418a0b30_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_38) == 12, "");

struct s_1418a0b30_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_39) == 12, "");

struct s_1418a0b30_40 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_40) == 12, "");

struct s_1418a0b30_41 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_41) == 12, "");

struct s_1418a0b30_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_42) == 12, "");

struct s_1418a0b30_43 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_43) == 12, "");

struct s_1418a0b30_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_44) == 12, "");

struct s_1418a0b30_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_45) == 12, "");

struct s_1418a0b30_46 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_46) == 12, "");

struct s_1418a0b30_47 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_47) == 12, "");

struct s_1418a0b30_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418a0b30_50 * */
    uint8_t _pad_0x4c8[264];
    uint64_t f0x5d0_64; /* struct s_1418a0b30_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_48) == 1496, "");

struct s_1418a0b30_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_49) == 340, "");

struct s_1418a0b30_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6984];
    uint32_t f0x1b48_32;
    uint32_t f0x1b4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_50) == 6992, "");

struct s_1418a0b30_51 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_51) == 12, "");

struct s_1418a0b30_52 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_52) == 12, "");

struct s_1418a0b30_53 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_53) == 12, "");

struct s_1418a0b30_54 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_54) == 12, "");

struct s_1418a0b30_55 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_55) == 12, "");

struct s_1418a0b30_56 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_56) == 12, "");

struct s_1418a0b30_57 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a0b30_57) == 12, "");

// 0x1418a0b30 class_142099598__vf114 (7343 bytes)
// likely: the result (heuristic)
uint64_t class_142099598__vf114(struct class_142099598 *this)
{
    struct s_1418a0b30_32 *v1, *v16, *v64, *v98, *v152, *v182, *v240, *v268, *v313;
    struct s_1418a0b30_34 *v2, *v18, *v82, *v103, *v154, *v183, *v242, *v273, *v315;
    struct s_1418a0b30_40 *v3;
    float v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v19, v20, v21, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v61, v62, v66, v67, v68, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v85, v86, v87, v89, v90, v91, v92, v93, v94, v95, v99, v100, v101,
        v105, v106, v116, v117, v118, v128, v129, v130, v132, v163, v184, v185, v186, v187, v188, v189,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v206, v207, v208, v209, v211, v212, v214, v215, v216, v217, v219, v220, v250, v275, v276, v277,
        v278, v279, v280, v318;
    struct s_1418a0b30_41 *v7;
    struct s_1418a0b30_42 *v17;
    struct s_1418a0b30_43 *v22;
    struct s_1418a0b30_33 *v59;
    struct s_1418a0b30_36 *v60;
    uint32_t v63, v79, v80, v81, v96, v97, v107, v108, v109, v110, v111, v113, v115, v119, v120, v121,
        v122, v125, v127, v131, v133, v134, v135, v136, v137, v138, v140, v141, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v156, v157, v158, v160, v162, v166, v173, v176, v218, v221, v222,
        v223, v224, v225, v226, v228, v229, v231, v232, v233, v234, v235, v236, v237, v238, v239, v244,
        v245, v247, v249, v253, v262, v270, v271, v272, v282, v283, v284, v285, v286, v287, v288, v289,
        v290, v292, v294, v296, v299, v301, v303, v308, v309, v310, v311, v317, v319, v325;
    struct s_1418a0b30_38 *v65;
    struct s_1418a0b30_39 *v69;
    void *v83, *v123, *v297, *v304, *v321;
    struct s_1418a0b30_35 *v84;
    struct s_1418a0b30_37 *v88;
    bool v102, v104, v210, v213, v269, v274;
    struct s_1418a0b30_44 *v112;
    struct s_1418a0b30_45 *v114;
    struct s_1418a0b30_46 *v124;
    struct s_1418a0b30_47 *v126;
    uint64_t v139, v142, v153, v155, v159, v161, v164, v167, v168, v170, v172, v175, v177, v178, v180,
        v227, v230, v241, v243, v246, v248, v251, v254, v255, v257, v259, v261, v263, v264, v266, v305,
        v306, v307, v312, v314, v316, v320, v322, v323, v324, v326, v328, v329, v331;
    struct s_1418a0b30_48 *v165, *v174, *v252, *v260, *v327;
    int32_t v169, v171, v179, v181, v256, v258, v265, v267, v330, v332;
    struct s_1418a0b30_51 *v281;
    struct s_1418a0b30_52 *v291;
    struct s_1418a0b30_53 *v293;
    struct s_1418a0b30_54 *v295;
    struct s_1418a0b30_55 *v298;
    struct s_1418a0b30_56 *v300;
    struct s_1418a0b30_57 *v302;
    uint8_t local_258[16];
    uint32_t local_248;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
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
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint8_t local_1a4[8];
    uint64_t local_19c;
    uint32_t local_194;
    uint64_t local_190;
    uint32_t local_188;
    uint64_t local_184;
    uint32_t local_17c;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_154;
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_138[8];
    uint32_t local_130;
    uint8_t local_128[8];
    uint32_t local_120;
    uint8_t local_11c[8];
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint8_t local_f4[8];
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;

    v1 = (struct s_1418a0b30_32 *)this->f0x160_64;
    if (v1 != NULL) {
        v2 = (struct s_1418a0b30_34 *)this->f0x168_64;
        if (v2 != NULL) {
            v3 = (struct s_1418a0b30_40 *)sub_1417bdbe0((void *)v1 + 296, local_258, (void *)this + 240);
            v4 = v3->f0x0_f32;
            v5 = v3->f0x4_f32;
            v6 = v3->f0x8_f32;
            v7 = (struct s_1418a0b30_41 *)sub_1417bdbe0((void *)v2 + 296, local_258, (void *)this + 252);
            v8 = v7->f0x0_f32;
            v9 = v7->f0x4_f32;
            v10 = v4 + v8;
            v11 = v7->f0x8_f32;
            v12 = v5 + v9;
            v13 = v6 + v11;
            local_1e0 = as_u32(v10);
            local_1dc = as_u32(v12);
            local_1d8 = as_u32(v13);
            v14 = f32_sqrt(v12 * v12 + v10 * v10 + v13 * v13);
            if (f32_lessgreater(v14, 0.0f)) {
                v15 = 1.0f / v14;
                local_1e0 = as_u32(v10 * v15);
                local_1dc = as_u32(v12 * v15);
                local_1d8 = as_u32(v13 * v15);
            }
            sub_14176caa0(&local_1e0, &local_1d0, &local_240);
            v16 = (struct s_1418a0b30_32 *)this->f0x160_64;
            v17 = (struct s_1418a0b30_42 *)sub_1417bdbe0((void *)v16 + 296, local_258, (void *)this + 264);
            v18 = (struct s_1418a0b30_34 *)this->f0x168_64;
            v19 = v17->f0x8_f32 + v16->f0x124_f32;
            v20 = v17->f0x4_f32 + v16->f0x120_f32;
            v21 = v16->f0x11c_f32 + v17->f0x0_f32;
            local_228 = as_u32(v19);
            local_248 = as_u32(v20);
            local_1bc = as_u32(v20);
            local_1b8 = as_u32(v19);
            local_1c0 = as_u32(v21);
            v22 = (struct s_1418a0b30_43 *)sub_1417bdbe0((void *)v18 + 296, local_258, (void *)this + 276);
            v23 = as_f32(local_228);
            v24 = v22->f0x4_f32 + v18->f0x120_f32;
            v25 = v22->f0x8_f32 + v18->f0x124_f32;
            v26 = v18->f0x11c_f32 + v22->f0x0_f32;
            local_1b0 = as_u32(v24);
            local_1e8 = as_u32(v25);
            local_1b4 = as_u32(v26);
            v27 = (v24 + v20) * 0.5f;
            v28 = (v25 + v23) * 0.5f;
            v29 = (v26 + v21) * 0.5f;
            v30 = as_f32(local_1d8);
            local_204 = as_u32(v27);
            v31 = as_f32(local_1dc);
            local_208 = as_u32(v28);
            local_224 = as_u32(v31);
            v32 = as_f32(local_1e0);
            local_22c = as_u32(v32);
            v33 = as_f32(local_1e8) - as_f32(local_208);
            local_230 = as_u32(v29);
            v34 = v24 - as_f32(local_204);
            v35 = as_f32(local_224);
            v36 = v31 * (v20 - v27) + v32 * (v21 - v29) + v30 * (v23 - v28);
            local_220 = as_u32(v30);
            v37 = as_f32(local_22c) * (v26 - v29);
            local_218 = as_u32(v36);
            v38 = v35 * v34 + v37 + v30 * v33;
            v39 = v36 - v38;
            if (v39 > -1.0f) {
                if (!(v39 >= 1.0f)) {
                    v38 = v36 + 1.0f;
                }
            }
            v40 = as_f32(local_22c) * v36;
            local_22c = as_u32(as_f32(local_22c) * v38);
            v41 = v40 + as_f32(local_230);
            v42 = as_f32(local_220) * as_f32(local_218);
            v43 = v35 * v36 + as_f32(local_204);
            local_224 = as_u32(as_f32(local_224) * v38);
            v44 = v42 + as_f32(local_208);
            v45 = as_f32(local_22c) + as_f32(local_230);
            local_220 = as_u32(as_f32(local_220) * v38);
            v46 = v44 - as_f32(local_228);
            v47 = as_f32(local_224) + as_f32(local_204);
            v48 = v44 - as_f32(local_1e8);
            local_22c = as_u32(v45);
            local_224 = as_u32(v47);
            local_220 = as_u32(as_f32(local_220) + as_f32(local_208));
            v49 = v5 * (v43 - as_f32(local_248)) + v4 * (v41 - v21) + v6 * v46;
            v50 = v21 + v4 * v49 - v16->f0x11c_f32;
            v51 = as_f32(local_228) + v6 * v49;
            local_248 = as_u32(as_f32(local_248) + v5 * v49);
            v52 = v9 * (v43 - v24) + v8 * (v41 - v26) + v11 * v48;
            v53 = v51 - v16->f0x124_f32;
            v54 = v52 * v11 + as_f32(local_1e8) - v18->f0x124_f32;
            v55 = as_f32(local_248) - v16->f0x120_f32;
            v56 = v26 + v52 * v8 - v18->f0x11c_f32;
            v57 = v24 + v52 * v9 - v18->f0x120_f32;
            v58 = v8;
            v59 = (void *)this + 240;
            v60 = (void *)this + 252;
            v61 = v4;
            v62 = v5;
            local_228 = as_u32(v53);
        } else {
            v63 = this->f0x100_32;
            local_1e0 = this->f0xfc_32;
            local_1d8 = this->f0x104_32;
            local_1dc = v63;
            sub_14176caa0(&local_1e0, &local_1d0, &local_240);
            v64 = (struct s_1418a0b30_32 *)this->f0x160_64;
            v65 = (struct s_1418a0b30_38 *)sub_1417bdbe0((void *)v64 + 296, local_258, (void *)this + 264);
            v66 = v65->f0x4_f32 + v64->f0x120_f32;
            v67 = v64->f0x11c_f32 + v65->f0x0_f32;
            v68 = v65->f0x8_f32 + v64->f0x124_f32;
            local_248 = as_u32(v66);
            v69 = (struct s_1418a0b30_39 *)sub_1417bdbe0((void *)v64 + 296, local_258, (void *)this + 240);
            v70 = this->f0x114_f32;
            v71 = this->f0x118_f32;
            v72 = this->f0xfc_f32;
            v73 = this->f0x100_f32;
            v62 = v69->f0x4_f32 + v66;
            v74 = this->f0x104_f32;
            v6 = v69->f0x8_f32 + v68;
            v75 = v68 - v64->f0x124_f32;
            v11 = *(float_u *)&local_258[8];
            v61 = v69->f0x0_f32 + v67;
            v50 = v67 - v64->f0x11c_f32;
            v9 = *(float_u *)&local_258[4];
            v76 = v74 * (v68 - this->f0x11c_f32);
            v77 = this->f0x11c_f32;
            local_1b8 = local_238;
            local_1bc = local_23c;
            v78 = v72 * (v67 - v70) + v73 * (v66 - v71) + v76;
            local_1c0 = local_240;
            local_1e8 = local_238;
            local_1b0 = local_23c;
            v79 = local_240;
            v55 = as_f32(local_248) - v64->f0x120_f32;
            local_228 = as_u32(v75);
            v58 = *(float_u *)local_258;
            local_1b4 = v79;
            v80 = local_23c;
            v53 = as_f32(local_228);
            local_220 = local_238;
            local_22c = local_240;
            local_224 = v80;
            v54 = v77 + v74 * v78;
            v56 = v70 + v72 * v78;
            v57 = v71 + v73 * v78;
            v59 = (void *)this + 240;
            v60 = (void *)this + 252;
        }
    } else {
        v81 = this->f0xf4_32;
        local_1e0 = this->f0xf0_32;
        local_1d8 = this->f0xf8_32;
        local_1dc = v81;
        sub_14176caa0(&local_1e0, &local_1d0, &local_240);
        v82 = (struct s_1418a0b30_34 *)this->f0x168_64;
        v83 = (void *)v82 + 296;
        v84 = (struct s_1418a0b30_35 *)sub_1417bdbe0(v83, local_258, (void *)this + 276);
        v85 = v84->f0x8_f32 + v82->f0x124_f32;
        v86 = v82->f0x11c_f32 + v84->f0x0_f32;
        v87 = v84->f0x4_f32 + v82->f0x120_f32;
        local_230 = as_u32(v85);
        v88 = (struct s_1418a0b30_37 *)sub_1417bdbe0(v83, local_258, (void *)this + 252);
        v89 = this->f0x10c_f32;
        v90 = this->f0xf4_f32;
        v91 = this->f0x108_f32;
        v92 = this->f0xf0_f32;
        v11 = v88->f0x8_f32 + v85;
        v93 = this->f0xf8_f32;
        v58 = v88->f0x0_f32 + v86;
        v56 = v86 - v82->f0x11c_f32;
        v62 = *(float_u *)&local_258[4];
        v9 = v88->f0x4_f32 + v87;
        v57 = v87 - v82->f0x120_f32;
        v61 = *(float_u *)local_258;
        v54 = as_f32(local_230) - v82->f0x124_f32;
        v94 = v92 * (v86 - v91) + v90 * (v87 - v89) + v93 * (v85 - this->f0x110_f32);
        local_1e8 = local_238;
        local_1b0 = local_23c;
        v95 = this->f0x110_f32;
        local_1b4 = local_240;
        local_1b8 = local_238;
        local_1bc = local_23c;
        v96 = local_240;
        local_248 = as_u32(v89 + v94 * v90);
        v6 = *(float_u *)&local_258[8];
        local_1c0 = v96;
        v97 = local_23c;
        v55 = as_f32(local_248);
        local_220 = local_238;
        local_22c = local_240;
        local_224 = v97;
        v53 = v95 + v93 * v94;
        v50 = v91 + v92 * v94;
        v59 = (void *)this + 240;
        v60 = (void *)this + 252;
        local_228 = as_u32(v53);
    }
    v98 = (struct s_1418a0b30_32 *)this->f0x160_64;
    local_230 = as_u32(v54);
    v99 = v53 - v54;
    v100 = v50 - v56;
    v101 = v55 - v57;
    local_248 = as_u32(v99);
    v102 = v98 == NULL;
    if (!v102) {
        v99 = v99 + v98->f0x124_f32;
        v100 = v100 + v98->f0x11c_f32;
        v101 = v101 + v98->f0x120_f32;
        local_248 = as_u32(v99);
    }
    v103 = (struct s_1418a0b30_34 *)this->f0x168_64;
    v104 = v103 == NULL;
    if (!v104) {
        v100 = v100 - v103->f0x11c_f32;
        v101 = v101 - v103->f0x120_f32;
        local_248 = as_u32(v99 - v103->f0x124_f32);
    }
    local_208 = as_u32(as_f32(local_1cc) * v101 + as_f32(local_1d0) * v100);
    v105 = as_f32(local_23c) * v101;
    v106 = as_f32(local_240);
    local_208 = as_u32(as_f32(local_208) + as_f32(local_1c8) * as_f32(local_248));
    local_204 = as_u32(v105 + v106 * v100);
    local_204 = as_u32(as_f32(local_204) + as_f32(local_238) * as_f32(local_248));
    if (v102) {
        v107 = local_1d0;
        v108 = local_1cc;
        v109 = local_1c8;
        v110 = local_238;
        *(float_u *)local_100 = v106;
        v111 = local_23c;
        *(uint32_u *)&local_100[4] = v111;
        *(uint32_u *)local_128 = v107;
        *(uint32_u *)&local_128[4] = v108;
        local_120 = v109;
        local_f8 = v110;
        *(float_u *)local_1f8 = v50;
        *(float_u *)&local_1f8[4] = v55;
        local_1f0 = as_u32(v53);
    } else {
        v112 = (struct s_1418a0b30_44 *)sub_1417ead80((void *)v98 + 296, local_258, &local_1d0);
        v113 = v112->f0x4_32;
        *(uint32_u *)local_128 = v112->f0x0_32;
        local_120 = v112->f0x8_32;
        *(uint32_u *)&local_128[4] = v113;
        v114 = (struct s_1418a0b30_45 *)sub_1417ead80((void *)v98 + 296, local_258, &local_240);
        v115 = v114->f0x4_32;
        v116 = v50 + v98->f0x11c_f32 - v98->f0x11c_f32;
        v117 = v55 + v98->f0x120_f32 - v98->f0x120_f32;
        *(uint32_u *)local_100 = v114->f0x0_32;
        local_f8 = v114->f0x8_32;
        v118 = as_f32(local_228) + v98->f0x124_f32;
        *(uint32_u *)&local_100[4] = v115;
        *(float_u *)local_138 = v116;
        *(float_u *)&local_138[4] = v117;
        local_130 = as_u32(v118 - v98->f0x124_f32);
        sub_1417ead80((void *)v98 + 296, &local_218, local_138);
        v119 = local_214;
        v109 = local_1c8;
        v111 = local_23c;
        *(uint32_u *)local_1f8 = local_218;
        local_1f0 = local_210;
        v108 = local_1cc;
        *(uint32_u *)&local_1f8[4] = v119;
        v107 = local_1d0;
    }
    v120 = local_230;
    if (v104) {
        *(uint32_u *)local_11c = v107;
        v121 = local_240;
        *(uint32_u *)&local_11c[4] = v108;
        v122 = local_238;
        *(uint32_u *)local_f4 = v121;
        local_ec = v122;
        local_114 = v109;
        *(uint32_u *)&local_f4[4] = v111;
        *(float_u *)local_138 = v56;
        *(float_u *)&local_138[4] = v57;
        local_130 = v120;
    } else {
        v123 = (void *)v103 + 296;
        v124 = (struct s_1418a0b30_46 *)sub_1417ead80(v123, local_258, &local_1d0);
        v125 = v124->f0x4_32;
        *(uint32_u *)local_11c = v124->f0x0_32;
        local_114 = v124->f0x8_32;
        *(uint32_u *)&local_11c[4] = v125;
        v126 = (struct s_1418a0b30_47 *)sub_1417ead80(v123, local_258, &local_240);
        v127 = v126->f0x4_32;
        v128 = v57 + v103->f0x120_f32;
        v129 = as_f32(local_230) + v103->f0x124_f32 - v103->f0x124_f32;
        v130 = v56 + v103->f0x11c_f32 - v103->f0x11c_f32;
        *(uint32_u *)local_f4 = v126->f0x0_32;
        v131 = v126->f0x8_32;
        v132 = v128 - v103->f0x120_f32;
        local_130 = as_u32(v129);
        *(uint32_u *)&local_f4[4] = v127;
        local_ec = v131;
        *(float_u *)local_138 = v130;
        *(float_u *)&local_138[4] = v132;
        sub_1417ead80(v123, &local_218, local_138);
        v133 = local_214;
        *(uint32_u *)local_138 = local_218;
        local_130 = local_210;
        *(uint32_u *)&local_138[4] = v133;
    }
    v134 = this->f0x180_32;
    if (v134 != 0) {
        sub_1418605e0(v134, 4);
        v135 = local_120;
        v136 = this->f0x180_32;
        *(uint64_u *)local_258 = *(uint64_u *)local_128;
        *(uint32_u *)&local_258[8] = v135;
        sub_141860970(v136, 2, local_258);
        v137 = local_114;
        v138 = this->f0x180_32;
        *(uint64_u *)local_258 = *(uint64_u *)local_11c;
        *(uint32_u *)&local_258[8] = v137;
        sub_141860970(v138, 3, local_258);
        v139 = *(uint64_u *)local_1f8;
        v140 = this->f0x180_32;
        v141 = local_1f0;
        *(uint64_u *)local_258 = v139;
        *(uint32_u *)&local_258[8] = v141;
        sub_141860970(v140, 0, local_258);
        v142 = *(uint64_u *)local_138;
        v143 = this->f0x180_32;
        v144 = local_130;
        *(uint64_u *)local_258 = v142;
        *(uint32_u *)&local_258[8] = v144;
        sub_141860970(v143, 1, local_258);
        sub_1418605e0(this->f0x184_32, 4);
        v145 = local_f8;
        v146 = this->f0x184_32;
        *(uint64_u *)local_258 = *(uint64_u *)local_100;
        *(uint32_u *)&local_258[8] = v145;
        sub_141860970(v146, 2, local_258);
        v147 = local_ec;
        v148 = this->f0x184_32;
        *(uint64_u *)local_258 = *(uint64_u *)local_f4;
        *(uint32_u *)&local_258[8] = v147;
        sub_141860970(v148, 3, local_258);
        v149 = this->f0x184_32;
        *(uint64_u *)local_258 = v139;
        *(uint32_u *)&local_258[8] = v141;
        sub_141860970(v149, 0, local_258);
        v150 = this->f0x184_32;
        *(uint64_u *)local_258 = v142;
        *(uint32_u *)&local_258[8] = v144;
        sub_141860970(v150, 1, local_258);
        v151 = 1;
    } else {
        sub_141860460(&local_1a8);
        v152 = (struct s_1418a0b30_32 *)this->f0x160_64;
        *(uint64_u *)local_1a4 = 0;
        if (v152 == NULL) {
            v153 = 0;
        } else {
            *(uint32_u *)local_1a4 = v152->f0x154_32;
            v153 = v152->f0xa2_16;
        }
        v154 = (struct s_1418a0b30_34 *)this->f0x168_64;
        if (v154 == NULL) {
            v155 = 0;
        } else {
            *(uint32_u *)&local_1a4[4] = v154->f0x154_32;
            v155 = v154->f0xa2_16;
        }
        sub_1417ea3d0(this->f0x40_64, &local_218, v153, v155);
        v156 = local_214;
        v157 = local_1f0;
        v158 = local_208;
        local_14c = local_218;
        v159 = *(uint64_u *)local_1f8;
        local_194 = v157;
        v160 = local_130;
        local_19c = v159;
        v161 = *(uint64_u *)local_138;
        local_188 = v160;
        v162 = local_154;
        local_190 = v161;
        local_148 = v156;
        v163 = this->f0x58_f32;
        local_1a8 = 1;
        local_160 = as_u32(v163);
        local_16c = v158;
        local_164 = as_u32(v163) ^ 0x80000000;
        v164 = *(uint64_u *)local_128;
        local_154 = !(v163 >= 3.4028235e38f) ? 1 : v162;
        local_17c = local_120;
        local_170 = local_114;
        v165 = (struct s_1418a0b30_48 *)this->f0x40_64;
        local_184 = v164;
        local_178 = *(uint64_u *)local_11c;
        v166 = (uint32_t)sub_1418604a0(*(uint32_u *)(v165->f0x5d0_64 + 336), &local_1a8) /* likely */;
        this->f0x180_32 = v166;
        if (v166 == 0) {
            v167 = this->f0x40_64 + 1216;
            v168 = *(uint64_u *)v167 + 6984;
            *(uint32_u *)v168 = *(uint32_u *)v168 + 1;
            v169 = *(uint32_u *)v168;
            v170 = *(uint64_u *)v167 + 6988;
            v171 = *(uint32_u *)v170;
            *(uint32_u *)v170 = v169 < v171 ? v171 : v169;
        }
        v172 = *(uint64_u *)local_100;
        v173 = local_204;
        local_17c = local_f8;
        local_170 = local_ec;
        v174 = (struct s_1418a0b30_48 *)this->f0x40_64;
        local_184 = v172;
        v175 = *(uint64_u *)local_f4;
        local_16c = v173;
        local_178 = v175;
        v176 = (uint32_t)sub_1418604a0(*(uint32_u *)(v174->f0x5d0_64 + 336), &local_1a8) /* likely */;
        this->f0x184_32 = v176;
        if (v176 != 0) {
            v151 = 1;
        } else {
            v177 = this->f0x40_64 + 1216;
            v178 = *(uint64_u *)v177 + 6984;
            *(uint32_u *)v178 = *(uint32_u *)v178 + 1;
            v179 = *(uint32_u *)v178;
            v180 = *(uint64_u *)v177 + 6988;
            v181 = *(uint32_u *)v180;
            *(uint32_u *)v180 = v179 < v181 ? v181 : v179;
            v151 = 1;
        }
    }
    v182 = (struct s_1418a0b30_32 *)this->f0x160_64;
    v183 = (struct s_1418a0b30_34 *)this->f0x168_64;
    if (v182 != NULL) {
        if (v183 != NULL) {
            v184 = as_f32(local_224);
            v185 = as_f32(local_22c);
            v186 = as_f32(local_220);
            v187 = as_f32(local_1b4);
            v188 = as_f32(local_1b0);
            v189 = v62 * (v184 - as_f32(local_1bc)) + v61 * (v185 - as_f32(local_1c0)) + v6 * (v186 - as_f32(local_1b8));
            v190 = as_f32(local_1e8);
            v191 = v9 * (v184 - v188) + v58 * (v185 - v187) + v11 * (v186 - v190);
            v192 = v190 + v11 * v191;
            v193 = v188 + v9 * v191;
            v194 = v187 + v58 * v191;
            v195 = v189 * v61 + as_f32(local_1c0) - v182->f0x11c_f32;
            v196 = v189 * v62 + as_f32(local_1bc) - v182->f0x120_f32;
            v197 = v189 * v6 + as_f32(local_1b8) - v182->f0x124_f32;
            v198 = v194 - v183->f0x11c_f32;
            v199 = v193 - v183->f0x120_f32;
            v200 = v192 - v183->f0x124_f32;
        } else {
            v201 = v60->f0x4_f32;
            v202 = v60->f0x0_f32;
            v203 = v60->f0x8_f32;
            v204 = (v61 - this->f0x114_f32) * v202 + (v62 - this->f0x118_f32) * v201 + (v6 - this->f0x11c_f32) * v203;
            v195 = v61 - v182->f0x11c_f32;
            v198 = v202 * v204 + this->f0x114_f32;
            v196 = v62 - v182->f0x120_f32;
            v199 = v201 * v204 + this->f0x118_f32;
            v197 = v6 - v182->f0x124_f32;
            v200 = v203 * v204 + this->f0x11c_f32;
        }
    } else {
        v205 = (v58 - this->f0x108_f32) * v59->f0x0_f32 + (v9 - this->f0x10c_f32) * v59->f0x4_f32 + (v11 - this->f0x110_f32) * v59->f0x8_f32;
        v206 = v58;
        v195 = v205 * v59->f0x0_f32 + this->f0x108_f32;
        v196 = v205 * v59->f0x4_f32 + this->f0x10c_f32;
        v197 = v205 * v59->f0x8_f32 + this->f0x110_f32;
        v198 = v206 - v183->f0x11c_f32;
        v199 = v9 - v183->f0x120_f32;
        v200 = v11 - v183->f0x124_f32;
    }
    v207 = v195 - v198;
    v208 = v196 - v199;
    v209 = v197 - v200;
    v210 = v182 == NULL;
    if (v210) {
        v211 = v207;
        v212 = v208;
    } else {
        v211 = v207 + v182->f0x11c_f32;
        v212 = v208 + v182->f0x120_f32;
        v209 = v209 + v182->f0x124_f32;
    }
    v213 = v183 == NULL;
    if (!v213) {
        v211 = v211 - v183->f0x11c_f32;
        v209 = v209 - v183->f0x124_f32;
        v212 = v212 - v183->f0x120_f32;
    }
    v214 = as_f32(local_1cc) * v212 + as_f32(local_1d0) * v211 + as_f32(local_1c8) * v209;
    v215 = as_f32(local_23c) * v212 + as_f32(local_240) * v211 + as_f32(local_238) * v209;
    if (v210) {
        *(float_u *)local_1f8 = v195;
        *(float_u *)&local_1f8[4] = v196;
        local_1f0 = as_u32(v197);
    } else {
        v216 = v196 + v182->f0x120_f32 - v182->f0x120_f32;
        v217 = v197 + v182->f0x124_f32 - v182->f0x124_f32;
        local_218 = as_u32(v195 + v182->f0x11c_f32 - v182->f0x11c_f32);
        local_214 = as_u32(v216);
        local_210 = as_u32(v217);
        sub_1417ead80((void *)v182 + 296, local_258, &local_218);
        v218 = *(uint32_u *)&local_258[4];
        *(uint32_u *)local_1f8 = *(uint32_u *)local_258;
        local_1f0 = *(uint32_u *)&local_258[8];
        *(uint32_u *)&local_1f8[4] = v218;
    }
    if (v213) {
        *(float_u *)local_138 = v198;
        *(float_u *)&local_138[4] = v199;
        local_130 = as_u32(v200);
    } else {
        v219 = v199 + v183->f0x120_f32 - v183->f0x120_f32;
        v220 = v200 + v183->f0x124_f32 - v183->f0x124_f32;
        *(float_u *)local_258 = v198 + v183->f0x11c_f32 - v183->f0x11c_f32;
        *(float_u *)&local_258[4] = v219;
        *(float_u *)&local_258[8] = v220;
        sub_1417ead80((void *)v183 + 296, &local_218, local_258);
        v221 = local_214;
        *(uint32_u *)local_138 = local_218;
        local_130 = local_210;
        *(uint32_u *)&local_138[4] = v221;
    }
    v222 = this->f0x188_32;
    if (v222 != 0) {
        sub_1418605e0(v222, 4);
        v223 = local_120;
        v224 = this->f0x188_32;
        *(uint64_u *)local_258 = *(uint64_u *)local_128;
        *(uint32_u *)&local_258[8] = v223;
        sub_141860970(v224, 2, local_258);
        v225 = local_114;
        v226 = this->f0x188_32;
        *(uint64_u *)local_258 = *(uint64_u *)local_11c;
        *(uint32_u *)&local_258[8] = v225;
        sub_141860970(v226, 3, local_258);
        v227 = *(uint64_u *)local_1f8;
        v228 = this->f0x188_32;
        v229 = local_1f0;
        *(uint64_u *)local_258 = v227;
        *(uint32_u *)&local_258[8] = v229;
        sub_141860970(v228, 0, local_258);
        v230 = *(uint64_u *)local_138;
        v231 = local_130;
        v232 = this->f0x188_32;
        *(uint64_u *)local_258 = v230;
        *(uint32_u *)&local_258[8] = v231;
        sub_141860970(v232, 1, local_258);
        sub_1418605e0(this->f0x18c_32, 4);
        v233 = local_f8;
        v234 = this->f0x18c_32;
        *(uint64_u *)local_258 = *(uint64_u *)local_100;
        *(uint32_u *)&local_258[8] = v233;
        sub_141860970(v234, 2, local_258);
        v235 = local_ec;
        v236 = this->f0x18c_32;
        *(uint64_u *)local_258 = *(uint64_u *)local_f4;
        *(uint32_u *)&local_258[8] = v235;
        sub_141860970(v236, 3, local_258);
        v237 = this->f0x18c_32;
        *(uint64_u *)local_258 = v227;
        *(uint32_u *)&local_258[8] = v229;
        sub_141860970(v237, 0, local_258);
        v238 = this->f0x18c_32;
        *(uint64_u *)local_258 = v230;
        *(uint32_u *)&local_258[8] = v231;
        sub_141860970(v238, 1, local_258);
        v239 = 1;
    } else {
        sub_141860460(&local_1a8);
        v240 = (struct s_1418a0b30_32 *)this->f0x160_64;
        *(uint64_u *)local_1a4 = 0;
        if (v240 == NULL) {
            v241 = 0;
        } else {
            *(uint32_u *)local_1a4 = v240->f0x154_32;
            v241 = v240->f0xa2_16;
        }
        v242 = (struct s_1418a0b30_34 *)this->f0x168_64;
        if (v242 == NULL) {
            v243 = 0;
        } else {
            *(uint32_u *)&local_1a4[4] = v242->f0x154_32;
            v243 = v242->f0xa2_16;
        }
        sub_1417ea3d0(this->f0x40_64, &local_218, v241, v243);
        v244 = local_214;
        v245 = local_1f0;
        local_14c = local_218;
        v246 = *(uint64_u *)local_1f8;
        local_194 = v245;
        v247 = local_130;
        local_19c = v246;
        v248 = *(uint64_u *)local_138;
        local_188 = v247;
        v249 = local_154;
        local_190 = v248;
        local_148 = v244;
        v250 = this->f0x58_f32;
        local_1a8 = v151;
        local_160 = as_u32(v250);
        local_16c = as_u32(v214);
        local_164 = as_u32(v250) ^ 0x80000000;
        v251 = *(uint64_u *)local_128;
        local_154 = !(v250 >= 3.4028235e38f) ? v151 : v249;
        local_17c = local_120;
        local_170 = local_114;
        v252 = (struct s_1418a0b30_48 *)this->f0x40_64;
        local_184 = v251;
        local_178 = *(uint64_u *)local_11c;
        v253 = (uint32_t)sub_1418604a0(*(uint32_u *)(v252->f0x5d0_64 + 336), &local_1a8) /* likely */;
        this->f0x188_32 = v253;
        if (v253 == 0) {
            v254 = this->f0x40_64 + 1216;
            v255 = *(uint64_u *)v254 + 6984;
            *(uint32_u *)v255 = *(uint32_u *)v255 + 1;
            v256 = *(uint32_u *)v255;
            v257 = *(uint64_u *)v254 + 6988;
            v258 = *(uint32_u *)v257;
            *(uint32_u *)v257 = v256 < v258 ? v258 : v256;
        }
        v259 = *(uint64_u *)local_100;
        local_17c = local_f8;
        local_170 = local_ec;
        v260 = (struct s_1418a0b30_48 *)this->f0x40_64;
        local_184 = v259;
        v261 = *(uint64_u *)local_f4;
        local_16c = as_u32(v215);
        local_178 = v261;
        v262 = (uint32_t)sub_1418604a0(*(uint32_u *)(v260->f0x5d0_64 + 336), &local_1a8) /* likely */;
        this->f0x18c_32 = v262;
        if (v262 != 0) {
            v239 = 1;
        } else {
            v263 = this->f0x40_64 + 1216;
            v264 = *(uint64_u *)v263 + 6984;
            *(uint32_u *)v264 = *(uint32_u *)v264 + 1;
            v265 = *(uint32_u *)v264;
            v266 = *(uint64_u *)v263 + 6988;
            v267 = *(uint32_u *)v266;
            *(uint32_u *)v266 = v265 < v267 ? v267 : v265;
            v239 = 1;
        }
    }
    v268 = (struct s_1418a0b30_32 *)this->f0x160_64;
    v269 = v268 == NULL;
    if (v269) {
        *(uint64_u *)local_258 = 0;
        *(uint64_u *)&local_258[8] = 0x3f80000000000000;
        v270 = *(uint32_u *)local_258;
        v271 = *(uint32_u *)&local_258[4];
        v272 = *(uint32_u *)&local_258[8];
    } else {
        v270 = v268->f0x128_32;
        v271 = v268->f0x12c_32;
        v272 = v268->f0x130_32;
        *(uint32_u *)&local_258[12] = v268->f0x134_32;
    }
    v273 = (struct s_1418a0b30_34 *)this->f0x168_64;
    *(uint32_u *)local_258 = v270 ^ 0x80000000;
    *(uint32_u *)&local_258[4] = v271 ^ 0x80000000;
    *(uint32_u *)&local_258[8] = v272 ^ 0x80000000;
    v274 = v273 == NULL;
    if (!v274) {
        sub_141893b60(local_258, (void *)v273 + 296);
    }
    sub_141893b60(local_258, (void *)this + 368);
    v275 = *(float_u *)local_258;
    v276 = *(float_u *)&local_258[4];
    v277 = *(float_u *)&local_258[8];
    if (*(float_u *)&local_258[12] >= 0.0f) {
        v278 = v275;
        v279 = v276;
        v280 = v277;
    } else {
        v278 = v275 * -1.0f;
        v279 = v276 * -1.0f;
        v280 = v277 * -1.0f;
    }
    if (!v269) {
        *(float_u *)local_258 = v278;
        *(float_u *)&local_258[4] = v279;
        *(float_u *)&local_258[8] = v280;
        v281 = (struct s_1418a0b30_51 *)sub_1417bdbe0((void *)v268 + 296, local_138, local_258);
        v278 = as_f32(v281->f0x0_32);
        v279 = as_f32(v281->f0x4_32);
        v280 = as_f32(v281->f0x8_32);
    }
    v282 = *(uint32_u *)&g_1423abf60;
    v283 = *(uint32_u *)&g_1423abf5c;
    v284 = *(uint32_u *)&g_1423abf58;
    v285 = *(uint32_u *)&g_1423abf70;
    v286 = *(uint32_u *)&g_1423abf6c;
    v287 = *(uint32_u *)&g_1423abf68;
    v288 = *(uint32_u *)&g_1423abf80;
    v289 = *(uint32_u *)&g_1423abf7c;
    v290 = *(uint32_u *)&g_1423abf78;
    *(float_u *)local_138 = v278 * -2.0f;
    *(float_u *)&local_138[4] = v279 * -2.0f;
    local_130 = as_u32(v280 * -2.0f);
    if (v269) {
        *(uint32_u *)local_100 = v284;
        *(uint32_u *)&local_100[4] = v283;
        local_f8 = v282;
        *(uint32_u *)local_f4 = v287;
        *(uint32_u *)&local_f4[4] = v286;
        local_ec = v285;
        local_e8 = v290;
        local_e4 = v289;
        local_e0 = v288;
    } else {
        v291 = (struct s_1418a0b30_52 *)sub_1417ead80((void *)v268 + 296, local_258, &g_1423abf58);
        v292 = v291->f0x4_32;
        *(uint32_u *)local_100 = v291->f0x0_32;
        local_f8 = v291->f0x8_32;
        *(uint32_u *)&local_100[4] = v292;
        v293 = (struct s_1418a0b30_53 *)sub_1417ead80((void *)v268 + 296, local_258, &g_1423abf68);
        v294 = v293->f0x4_32;
        *(uint32_u *)local_f4 = v293->f0x0_32;
        local_ec = v293->f0x8_32;
        *(uint32_u *)&local_f4[4] = v294;
        v295 = (struct s_1418a0b30_54 *)sub_1417ead80((void *)v268 + 296, local_258, &g_1423abf78);
        v296 = v295->f0x4_32;
        local_e8 = v295->f0x0_32;
        local_e0 = v295->f0x8_32;
        local_e4 = v296;
    }
    if (v274) {
        *(uint32_u *)local_128 = v284;
        *(uint32_u *)&local_128[4] = v283;
        local_120 = v282;
        *(uint32_u *)local_11c = v287;
        *(uint32_u *)&local_11c[4] = v286;
        local_114 = v285;
        local_110 = v290;
        local_10c = v289;
        local_108 = v288;
    } else {
        v297 = (void *)v273 + 296;
        v298 = (struct s_1418a0b30_55 *)sub_1417ead80(v297, local_258, &g_1423abf58);
        v299 = v298->f0x4_32;
        *(uint32_u *)local_128 = v298->f0x0_32;
        local_120 = v298->f0x8_32;
        *(uint32_u *)&local_128[4] = v299;
        v300 = (struct s_1418a0b30_56 *)sub_1417ead80(v297, local_258, &g_1423abf68);
        v301 = v300->f0x4_32;
        *(uint32_u *)local_11c = v300->f0x0_32;
        local_114 = v300->f0x8_32;
        *(uint32_u *)&local_11c[4] = v301;
        v302 = (struct s_1418a0b30_57 *)sub_1417ead80(v297, local_258, &g_1423abf78);
        v303 = v302->f0x4_32;
        local_110 = v302->f0x0_32;
        local_108 = v302->f0x8_32;
        local_10c = v303;
    }
    if (this->f0x190_32 != 0) {
        v304 = (void *)this + 400;
        v305 = 0;
        v306 = 3;
        for (;;) {
            sub_1418605e0(*(uint32_u *)v304, 4);
            v307 = (uint64_t)&local_178 + v305;
            v308 = *(uint32_u *)(v307 + 128);
            v309 = *(uint32_u *)v304;
            *(uint64_u *)local_258 = *(uint64_u *)(v307 + 120);
            *(uint32_u *)&local_258[8] = v308;
            sub_141860970(v309, 2, local_258);
            v310 = *(uint32_u *)(v307 + 88);
            v311 = *(uint32_u *)v304;
            *(uint64_u *)local_1f8 = *(uint64_u *)(v307 + 80);
            local_1f0 = v310;
            v312 = sub_141860970(v311, 3, local_1f8);
            if (v306 == 1) {
                return v312;
            }
            v304 = v304 + 4;
            v305 = v305 + 12;
            v306 = v306 - 1;
        }
    }
    sub_141860460(&local_1a8);
    v313 = (struct s_1418a0b30_32 *)this->f0x160_64;
    *(uint64_u *)local_1a4 = 0;
    if (v313 == NULL) {
        v314 = 0;
    } else {
        *(uint32_u *)local_1a4 = v313->f0x154_32;
        v314 = v313->f0xa2_16;
    }
    v315 = (struct s_1418a0b30_34 *)this->f0x168_64;
    if (v315 == NULL) {
        v316 = 0;
    } else {
        *(uint32_u *)&local_1a4[4] = v315->f0x154_32;
        v316 = v315->f0xa2_16;
    }
    sub_1417ea3d0(this->f0x40_64, &local_218, v314, v316);
    v317 = local_214;
    local_14c = local_218;
    local_148 = v317;
    local_194 = 0;
    local_19c = 0;
    v318 = this->f0x5c_f32;
    local_188 = 0;
    v319 = local_154;
    *(uint32_u *)&local_258[8] = 0;
    *(uint32_u *)&local_258[8] = 0;
    local_1a8 = 2;
    local_190 = 0;
    local_160 = as_u32(v318);
    local_164 = as_u32(v318) ^ 0x80000000;
    local_154 = !(v318 >= 3.4028235e38f) ? v239 : v319;
    v320 = 0;
    v321 = (void *)this + 400;
    v322 = 3;
    do {
        v323 = (uint64_t)&local_178 + v320;
        v324 = *(uint64_u *)(v323 + 120);
        local_17c = *(uint32_u *)(v323 + 128);
        v325 = *(uint32_u *)(v323 + 88);
        local_184 = v324;
        v326 = *(uint64_u *)(v323 + 80);
        local_170 = v325;
        v327 = (struct s_1418a0b30_48 *)this->f0x40_64;
        local_178 = v326;
        local_16c = *(uint32_u *)(local_138 - (uint64_t)this + (uint64_t)v321 - 400);
        v312 = sub_1418604a0(*(uint32_u *)(v327->f0x5d0_64 + 336), &local_1a8) /* likely */;
        *(uint32_u *)v321 = v312;
        if ((uint32_t)v312 == 0) {
            v328 = this->f0x40_64 + 1216;
            v329 = *(uint64_u *)v328 + 6984;
            *(uint32_u *)v329 = *(uint32_u *)v329 + 1;
            v330 = *(uint32_u *)v329;
            v331 = *(uint64_u *)v328 + 6988;
            v332 = *(uint32_u *)v331;
            *(uint32_u *)v331 = v330 < v332 ? v332 : v330;
            v312 = (uint32_t)v332;
        }
        v320 = v320 + 12;
        v321 = v321 + 4;
        v322 = v322 - 1;
    } while (v322 != 0);
    return v312;
}
