/* sub_1407ba710 @ 0x1407ba710
 * 7061 bytes, 220 blocks, 1484 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ba791 sub_1407ceaa0
 *   0x1407ba7a3 sub_1407ceaa0
 *   0x1407ba90a sub_1407d1620
 *   0x1407ba9d8 sub_1407d1620
 *   0x1407baa24 sub_1407c5280
 *   0x1407baa74 sub_1407c5280
 *   0x1407baaa9 sub_1407a3030
 *   0x1407bab0f sub_1402d7bd0
 *   0x1407bab31 sub_140324c10
 *   0x1407bac2b sub_140324c10
 *   0x1407bacc0 sub_140324c10
 *   0x1407bad29 sub_140324c10
 *   0x1407bad42 sub_140324820
 *   0x1407bad74 atexit
 *   0x1407bada7 sub_140324c10
 *   0x1407bb466 sub_1407d5b20
 *   0x1407bb4e4 sqrt (import)
 *   0x1407bb781 sub_1407a8470
 *   0x1407bb796 sub_14080a340
 *   0x1407bb7d8 atexit
 *   0x1407bb809 sub_140324c10
 *   0x1407bb821 sub_1407d4020
 *   0x1407bb852 sub_1402d7bd0
 *   0x1407bb87a sub_140324c10
 *   0x1407bb8b6 sub_1402d7bd0
 *   0x1407bb8de sub_140324c10
 *   0x1407bb921 sub_1407d48c0
 *   0x1407bb93e sub_1407d48c0
 *   0x1407bbb86 sub_1407fbf00
 *   0x1407bbbaf sub_1402d7bd0
 *   0x1407bbbd7 sub_140324c10
 *   0x1407bbc5d atexit
 *   0x1407bbc8e sub_140324c10
 *   0x1407bbcb7 sub_1407ac0d0
 *   0x1407bbce8 atexit
 *   0x1407bbd19 sub_140324c10
 *   0x1407bbd97 sub_140798290
 *   0x1407bbda5 sub_14080b030
 *   0x1407bbdb5 sub_1407c0df0
 *   0x1407bbdc3 sub_14080b030
 *   0x1407bbdd3 sub_1407c0df0
 *   0x1407bbe2a sub_1407d48c0
 *   0x1407bbe47 sub_1407d48c0
 *   0x1407bbeef (indirect)
 *   0x1407bbf09 (indirect)
 *   0x1407bbf34 sub_1407fbf00
 *   0x1407bbfc6 memmove (import)
 *   0x1407bc1bf memmove (import)
 *   0x1407bc21b sub_140324820
 *   0x1407bc236 sub_140324820
 * structure: 109 ifs, 0 switches, 19 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x1422dbf94 g_1422dbf94 read 4
 *   0x1422dc074 g_1422dc074 read 4
 *   0x1424fe658 g_1424fe658 read|write 8
 *   0x1424fe660 g_1424fe660 read|write 4,8
 *   0x1424fe664 g_1424fe664 read|write 4
 *   0x1424fe668 g_1424fe668 read|write 4
 *   0x1424fe670 g_1424fe670 read|write|arg 8
 *   0x1424fe678 g_1424fe678 read|write 4,8
 *   0x1424fe67c g_1424fe67c read|write 4
 *   0x1424fe680 g_1424fe680 read|write|arg 8
 *   0x1424fe688 g_1424fe688 read|write 4,8
 *   0x1424fe68c g_1424fe68c read|write 4
 *   0x1424fe690 g_1424fe690 read|write|stored 8
 *   0x1424fe698 g_1424fe698 read|write 4,8
 *   0x1424fe69c g_1424fe69c read|write 4
 * interface:
 *   signature: void sub_1407ba710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ba710_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407ba710_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_2) == 928, "");

struct s_1407ba710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407ba710_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_1) == 928, "");

struct s_1407ba710_32 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x35c[4];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_32) == 924, "");

struct s_1407ba710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[312];
    uint64_t f0x1a0_64; /* pointer */
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[272];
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
_Static_assert(sizeof(struct s_1407ba710_33) == 860, "");

struct s_1407ba710_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_34) == 16, "");

struct s_1407ba710_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[154];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_35) == 166, "");

struct s_1407ba710_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1407ba710_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_36) == 32, "");

struct s_1407ba710_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_37) == 252, "");

struct s_1407ba710_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64; /* pointer */
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_38) == 428, "");

struct s_1407ba710_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1407ba710_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_39) == 32, "");

struct s_1407ba710_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_40) == 252, "");

struct s_1407ba710_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1407ba710_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_41) == 32, "");

struct s_1407ba710_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint64_t f0x34_64;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[12];
    uint64_t f0x4c_64;
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_42) == 88, "");

struct s_1407ba710_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_43) == 1388, "");

struct s_1407ba710_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[448];
    uint32_t f0x2bc_32;
    uint64_t f0x2c0_64; /* struct s_1407ba710_45 * */
    uint8_t _pad_0x2c8[152];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_44) == 924, "");

struct s_1407ba710_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* struct s_1407ba710_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_45) == 936, "");

struct s_1407ac0d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407ba710_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[452];
    uint64_t f0x2c0_64; /* struct s_1407ba710_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_46) == 712, "");

struct s_1407ba710_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* struct s_1407ba710_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_47) == 936, "");

struct s_1407fbf00_1; /* likely: accessed elsewhere (types.h) */

struct s_1407ba710_48 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_48) == 16, "");

struct s_1407fbf00_3; /* likely: accessed elsewhere (types.h) */

struct s_1407ba710_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba710_49) == 44, "");

// 0x1407ba710 sub_1407ba710 (7061 bytes)
// likely: that there is no result (heuristic)
void sub_1407ba710(void *a1, struct s_1407ba710_1 *a2, struct s_1407ba710_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v77, v78, v79, v85, v86, v87, v88, v89,
        v91, v92, v93, v94, v95, v96, v98, v103, v104, v105, v106, v107, v108, v109, v110, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v122, v125, v126, v127, v128, v129, v130, v131, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v150, v151, v152,
        v153, v157, v158, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186;
    uint128_t v14, v15, v16, v17, v97, v147, v148;
    struct s_1407ba710_32 *v18, *v111, *v149;
    struct s_1407ba710_33 *v19, *v48, *v81;
    int32_t v20, v24, v29, v33, v36, v37, v41, v44, v45, v46, v47, v49, v50, v52, v56, v59, v60, v61,
        v64, v67, v70, v71, v74, v161, v162, v163, v166, v167, v168, v172, v187, v189, v190, v191, v194,
        v195, v197, v200, v203, v205, v207, v210, v213, v216, v217, v220, v222, v224, v225, v226, v227,
        v228, v230, v232, v233, v236, v239, v241;
    uint32_t v21, v53, v62, v65, v73, v154, v155, v159, v196, v199, v219, v221, v235, v237;
    struct s_1407ba710_34 *v22;
    uint64_t v23, v28, v30, v32, v34, v38, v39, v40, v42, v51, v54, v55, v57, v58, v63, v66, v68, v69,
        v72, v75, v76, v84, v90, v99, v100, v101, v102, v121, v124, v132, v156, v160, v165, v170, v171,
        v193, v198, v201, v202, v206, v212, v223, v229, v240, v242, v243;
    struct s_1407ba710_35 *v25;
    struct s_1407ba710_36 *v26;
    struct s_1407ba710_37 *v27;
    struct s_1407ba710_38 *v31;
    void *v35, *v80, *v82, *v83, *v164, *v169, *v188, *v192, *v204, *v208, *v238;
    struct s_1407ba710_40 *v43;
    struct s_1407ba710_42 *v123;
    struct s_1407ba710_44 *v173;
    struct s_1407ba710_46 *v209;
    struct s_1407fbf00_1 *v211;
    struct s_1407ba710_48 *v214;
    struct s_1407fbf00_3 *v215;
    int64_t v218, v234;
    struct s_1407ba710_49 *v231;
    uint32_t local_2a8;
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint64_t local_298;
    uint8_t local_290[8];
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint64_t local_268;
    uint8_t local_260[8];
    uint8_t local_258[16];
    uint8_t local_248[8];
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint8_t local_228[8];
    uint8_t local_220[8];
    uint64_t local_218;
    uint8_t local_210[16];
    uint32_t local_200;
    uint32_t local_1fc;
    uint8_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint8_t local_1d8[8];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint8_t local_1b0[8];
    uint32_t local_1a8;
    uint8_t local_1a0[8];
    uint32_t local_198;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_128[8];
    uint8_t local_118[8];
    uint8_t local_108[8];
    uint8_t local_fc[20];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    sub_1407ceaa0(a2, local_210, 1);
    sub_1407ceaa0(a3, local_258, 1);
    v1 = *(float_u *)&g_1422dc074;
    v2 = *(float_u *)&local_210[12] + v1;
    v3 = as_f32(local_200) + v1;
    v4 = as_f32(local_1fc) + v1;
    v5 = *(float_u *)local_210 - v1;
    v6 = *(float_u *)&local_210[4] - v1;
    v7 = *(float_u *)&local_210[8] - v1;
    v8 = v1 + *(float_u *)&local_258[12];
    v9 = v1 + *(float_u *)local_248;
    v10 = *(float_u *)&local_248[4] + v1;
    v11 = *(float_u *)local_258 - v1;
    v12 = *(float_u *)&local_258[4] - v1;
    v13 = *(float_u *)&local_258[8] - v1;
    local_1f8 = 1;
    v14 = insert128((uint128_t)(((uint64_t)as_u32(v11) << 32) | 0), as_u32(v12), 0, 32);
    v15 = insert128(v_shuffle32x4(v14, v14, 2, 1, 4, 7), as_u32(v13), 0, 32);
    v16 = insert128(v_shuffle32x4(v15, v15, 3, 1, 6, 4), as_u32(v8), 0, 32);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 7, 4);
    *(uint128_u *)local_210 = v17;
    *(uint128_u *)local_258 = v17;
    *(float_u *)local_248 = v9;
    *(float_u *)&local_248[4] = v10;
    local_1c0 = 0;
    *(uint64_u *)local_1b8 = 0;
    local_238 = as_u32((v2 - v5) * 0.5f);
    local_234 = as_u32((v3 - v6) * 0.5f);
    local_230 = as_u32((v4 - v7) * 0.5f);
    local_278 = as_u32((v5 + v2) * 0.5f);
    local_274 = as_u32((v6 + v3) * 0.5f);
    local_270 = as_u32((v7 + v4) * 0.5f);
    v18 = (struct s_1407ba710_32 *)a3->f0x398_64;
    if (v18 != NULL) {
        sub_1407d1620(v18, &local_278, &local_238, &local_1c0, 1, 0, 1, 0, 0);
    }
    v19 = (struct s_1407ba710_33 *)a2->f0x398_64;
    local_150 = (uint64_t)&v19->f0x1a0_64;
    local_298 = 0;
    *(uint64_u *)local_290 = 0;
    *(uint64_u *)local_210 = 0;
    *(uint32_u *)&local_210[8] = 0;
    *(uint32_u *)&local_210[12] = 0;
    local_238 = as_u32((v8 - v11) * 0.5f);
    local_234 = as_u32((v9 - v12) * 0.5f);
    local_230 = as_u32((v10 - v13) * 0.5f);
    local_278 = as_u32((v8 + v11) * 0.5f);
    local_274 = as_u32((v12 + v9) * 0.5f);
    local_270 = as_u32((v13 + v10) * 0.5f);
    if (v19 == NULL) {
        v20 = 0;
        v21 = 0;
    } else {
        sub_1407d1620(v19, &local_278, &local_238, local_210, 1, 0, 1, 0, 0);
        v20 = *(uint32_u *)&local_210[8];
        v21 = *(uint32_u *)&local_290[4];
    }
    local_29c = 0;
    if (v20 < 1) {
        v22 = (void *)v19 + 416;
    } else {
        local_218 = 0;
        v23 = 0;
        v24 = 0;
        do {
            v25 = *(ptr_u *)(*(uint64_u *)local_210 + v23);
            if (v25->f0xa4_16 == 0) goto continue_b26;
            v26 = (struct s_1407ba710_36 *)sub_1407c5280(v25->f0x0_64 + 432, v25->f0x8_16);
            local_1c8 = (uint64_t)v26;
            shadow_3 = 0;
            v27 = (struct s_1407ba710_37 *)v26->f0x18_64;
            if ((int32_t)v27->f0xf8_32 < 1) goto continue_b26;
            v28 = 0;
            v29 = 0;
            do {
                v30 = v28 + v27->f0xf0_64;
                v31 = *(ptr_u *)v30;
                if (*(uint16_u *)(v30 + 164) == 0) {
                    if ((int32_t)v31->f0x1a8_32 >= 1) {
                        v32 = 0;
                        v33 = 0;
                        do {
                            v34 = v32 + v31->f0x1a0_64;
                            v35 = (void *)(v34 + 4);
                            if (*(uint16_u *)v35 != *(uint16_u *)(v30 + 8)) goto continue_b21;
                            v36 = *(uint32_u *)local_290;
                            v37 = v36 + 1;
                            *(uint32_u *)local_290 = v37;
                            if (v37 > (int32_t)v21) {
                                v38 = sub_1402d7bd0((uint32_t)v37, v21, 6);
                                *(uint32_u *)&local_290[4] = v38;
                                v39 = local_298;
                                if (v39 != 0 || (int32_t)v38 >= 1) {
                                    local_298 = sub_140324c10(v39, (uint32_t)(v38 * 3) << 1, 8) /* likely */;
                                }
                            }
                            v40 = local_298 + (int64_t)v36 * 6;
                            *(uint32_u *)v40 = *(uint32_u *)v34;
                            *(uint16_u *)(v40 + 4) = *(uint16_u *)v35;
                            v21 = *(uint32_u *)&local_290[4];
                        continue_b21:
                            v41 = v33 + 1;
                            v31 = *(ptr_u *)v30;
                            v32 = v32 + 6;
                            v33 = v41;
                        } while (v33 < (int32_t)v31->f0x1a8_32);
                        v29 = shadow_3;
                    }
                } else {
                    v42 = sub_1407c5280((void *)v31 + 432, *(uint16_u *)(v30 + 8)) + 24;
                    v43 = *(ptr_u *)v42;
                    if ((int32_t)v43->f0xf8_32 < 1) goto continue_b24;
                    v44 = 0;
                    do {
                        sub_1407a3030((int64_t)v44 * 176 + v43->f0xf0_64, &local_298);
                        v45 = v44 + 1;
                        v43 = *(ptr_u *)v42;
                        v44 = v45;
                    } while (v44 < (int32_t)v43->f0xf8_32);
                    v21 = *(uint32_u *)&local_290[4];
                }
            continue_b24:
                v46 = v29 + 1;
                shadow_3 = v46;
                v27 = *(ptr_u *)(local_1c8 + 24);
                v28 = v28 + 176;
                v29 = v46;
            } while (v29 < (int32_t)v27->f0xf8_32);
            v24 = local_29c;
            v20 = *(uint32_u *)&local_210[8];
        continue_b26:
            v47 = v24 + 1;
            local_29c = v47;
            v23 = local_218 + 8;
            local_218 = v23;
            v24 = v47;
        } while (v24 < v20);
        a2 = (struct s_1407ba710_1 *)shadow_1;
        v22 = (struct s_1407ba710_34 *)local_150;
        a3 = *(ptr_u *)shadow_2;
    }
    v48 = (struct s_1407ba710_33 *)a2->f0x398_64;
    if ((void *)&local_298 != &v48->f0x1a0_64) {
        v49 = v48->f0x1a8_32;
        if (v49 >= 1) {
            v50 = *(uint32_u *)local_290 + v49;
            if (v50 > (int32_t)v21) {
                *(uint32_u *)&local_290[4] = v50;
                v51 = local_298;
                if (v51 != 0 || v50 >= 1) {
                    local_298 = sub_140324c10(v51, (uint32_t)(v50 * 6), 8) /* likely */;
                }
            }
            v52 = v48->f0x1a8_32;
            if (v52 < 1) {
                v53 = v52;
            } else {
                v54 = 0;
                v55 = 0;
                v56 = 0;
                do {
                    v57 = v48->f0x1a0_64 + v55;
                    v58 = local_298 + (*(int32_u *)local_290 + v54) * 6;
                    *(uint32_u *)v58 = *(uint32_u *)v57;
                    *(uint16_u *)(v58 + 4) = *(uint16_u *)(v57 + 4);
                    v59 = v56 + 1;
                    v60 = v48->f0x1a8_32;
                    v54 = v54 + 1;
                    v55 = v55 + 6;
                    v56 = v59;
                } while (v56 < v60);
                v53 = v60;
            }
            *(uint32_u *)local_290 = *(uint32_u *)local_290 + v53;
        }
    }
    if ((void *)v22 != &local_298) {
        v61 = *(uint32_u *)local_290;
        v22->f0x8_32 = 0;
        v62 = v22->f0xc_32;
        if (v61 < 1) {
            if (v62 != 0) {
                v22->f0xc_32 = 0;
                v63 = v22->f0x0_64;
                if (v63 != 0) {
                    v22->f0x0_64 = sub_140324c10(v63, 0, 8) /* likely */;
                }
            }
        } else {
            if (v62 != (uint32_t)v61) {
                v22->f0xc_32 = v61;
                v22->f0x0_64 = sub_140324c10(v22->f0x0_64, (uint32_t)(v61 * 6), 8) /* likely */;
            }
            v64 = *(uint32_u *)local_290;
            if (v64 < 1) {
                v65 = v64;
            } else {
                v66 = 0;
                v67 = 0;
                do {
                    v68 = v66 + local_298;
                    v69 = v66 + v22->f0x0_64;
                    *(uint32_u *)v69 = *(uint32_u *)v68;
                    *(uint16_u *)(v69 + 4) = *(uint16_u *)(v68 + 4);
                    v70 = v67 + 1;
                    v71 = *(uint32_u *)local_290;
                    v66 = v66 + 6;
                    v67 = v70;
                } while (v67 < v71);
                v65 = v71;
            }
            v22->f0x8_32 = v65;
        }
    }
    *(uint64_u *)&local_210[8] = 0;
    v72 = *(uint64_u *)local_210;
    if (v72 != 0) {
        sub_140324820(v72) /* likely */;
    }
    v73 = *(uint32_u *)&g_1424fe668;
    if (((uint8_t)v73 & 1) == 0) {
        *(uint32_u *)&g_1424fe668 = v73 | 1;
        *(uint64_u *)&g_1424fe658 = 0;
        *(uint64_u *)&g_1424fe660 = 0;
        atexit(sub_141a10e10);
    }
    v74 = *(uint32_u *)&g_1424fe664;
    *(uint32_u *)&g_1424fe660 = 0;
    if (v74 <= -1 && v74 != 0) {
        *(uint32_u *)&g_1424fe664 = 0;
        v75 = *(uint64_u *)&g_1424fe658;
        if (v75 != 0) {
            *(uint64_u *)&g_1424fe658 = sub_140324c10(v75, 0, 8) /* likely */;
        }
    }
    local_1e0 = 0;
    if ((int32_t)v22->f0x8_32 >= 1) {
        local_218 = 0;
        v76 = 0;
        v77 = *(float_u *)local_258;
        v78 = *(float_u *)&local_258[4];
        v79 = *(float_u *)&local_258[8];
        do {
            v80 = (void *)v22->f0x0_64;
            local_160 = (uint64_t)v80;
            v81 = (struct s_1407ba710_33 *)a2->f0x398_64;
            v82 = (void *)v81->f0x60_64;
            v83 = v80 + v76;
            v84 = (uint64_t)*(uint16_u *)v83 * 56 + (uint64_t)v82;
            if (v81->f0x2bc_32 != 0) {
                v85 = *(float_u *)(v84 + 8);
                v86 = *(float_u *)(v84 + 4);
                v87 = *(float_u *)v84;
                v88 = v86 * v81->f0x330_f32 + v87 * v81->f0x320_f32 + v85 * v81->f0x340_f32 + v81->f0x350_f32;
                shadow_3 = as_u32(v88);
                v89 = v87 * v81->f0x324_f32 + v86 * v81->f0x334_f32 + v85 * v81->f0x344_f32 + v81->f0x354_f32;
                local_268 = (uint64_t)as_u32(v89);
                v90 = (uint64_t)*(uint16_u *)(v83 + 2) * 56 + (uint64_t)v82;
                v91 = *(float_u *)(v90 + 8);
                v92 = *(float_u *)(v90 + 4);
                v93 = *(float_u *)v90;
                v94 = v93 * v81->f0x328_f32 + v92 * v81->f0x338_f32 + v91 * v81->f0x348_f32 + v81->f0x358_f32;
                v95 = v87 * v81->f0x328_f32 + v86 * v81->f0x338_f32 + v85 * v81->f0x348_f32 + v81->f0x358_f32;
                v96 = v93 * v81->f0x324_f32 + v92 * v81->f0x334_f32 + v91 * v81->f0x344_f32 + v81->f0x354_f32;
                v97 = (uint128_t)as_u32(v89);
                v98 = v92 * v81->f0x330_f32 + v93 * v81->f0x320_f32 + v91 * v81->f0x340_f32 + v81->f0x350_f32;
                v79 = *(float_u *)&local_258[8];
            } else {
                v99 = *(uint64_u *)v84;
                v100 = (uint64_t)*(uint16_u *)(v83 + 2) * 56 + (uint64_t)v82;
                v101 = *(uint64_u *)v100;
                v95 = *(float_u *)(v84 + 8);
                v102 = ((uint64_t)(uint32_t)(v99 >> 32) << 32) | (uint32_t)(v99 >> 32);
                local_268 = v102;
                *(uint64_u *)local_128 = v99;
                v88 = *(float_u *)local_128;
                shadow_3 = as_u32(v88);
                v94 = *(float_u *)(v100 + 8);
                *(uint64_u *)local_118 = v101;
                v96 = as_f32((uint32_t)(v101 >> 32));
                v97 = ((uint128_t)(uint32_t)(v99 >> 32) << 96) | (((uint128_t)(uint32_t)(v99 >> 32) << 64) | v102);
                v98 = *(float_u *)local_118;
            }
            local_288 = as_u32(v94);
            v103 = (v94 + v95) * 0.5f;
            v104 = (v96 + as_f32((uint32_t)v97)) * 0.5f;
            v105 = (v98 + v88) * 0.5f;
            v106 = *(float_u *)&local_258[12];
            if (!(v105 > v77)) {
                v107 = *(float_u *)local_248;
                v108 = *(float_u *)&local_248[4];
            } else {
                v109 = *(float_u *)local_248;
                if (!(v106 > v105)) {
                    v107 = v109;
                    v108 = *(float_u *)&local_248[4];
                } else if (!(v104 > v78)) {
                    v107 = v109;
                    v108 = *(float_u *)&local_248[4];
                } else {
                    v110 = *(float_u *)&local_248[4];
                    if (!(v109 > v104) || !(v103 > v79)) {
                        v107 = v109;
                        v108 = v110;
                    } else {
                        if (v110 > v103) goto L_b83;
                        v107 = v109;
                        v108 = v110;
                    }
                }
            }
            if ((!(v88 > v77) || !(v106 > v88) || !(as_f32((uint32_t)v97) > v78) || !(v107 > as_f32((uint32_t)v97)) || !(v95 > v79) || !(v108 > v95)) && (!(v98 > v77) || !(v106 > v98) || !(v96 > v78) || !(v107 > v96) || !(v94 > v79) || !(v108 > v94))) goto continue_b197;
        L_b83:
            v111 = (struct s_1407ba710_32 *)a3->f0x398_64;
            if (v111->f0x2bc_32 != 0) {
                v112 = as_f32((uint32_t)v97) * v111->f0x370_f32 + v88 * v111->f0x360_f32 + v95 * v111->f0x380_f32 + v111->f0x390_f32;
                local_2a4 = as_u32(v112);
                v113 = as_f32((uint32_t)v97) * v111->f0x374_f32 + v88 * v111->f0x364_f32 + v95 * v111->f0x384_f32 + v111->f0x394_f32;
                local_2a8 = as_u32(v113);
                v95 = as_f32((uint32_t)v97) * v111->f0x378_f32 + v88 * v111->f0x368_f32 + v95 * v111->f0x388_f32 + v111->f0x398_f32;
                v114 = v96 * v111->f0x370_f32 + v98 * v111->f0x360_f32 + v94 * v111->f0x380_f32 + v111->f0x390_f32;
                v115 = v96 * v111->f0x374_f32 + v98 * v111->f0x364_f32 + v94 * v111->f0x384_f32 + v111->f0x394_f32;
                local_1f0 = as_u32(v115);
                v116 = v96 * v111->f0x378_f32 + v98 * v111->f0x368_f32 + v94 * v111->f0x388_f32 + v111->f0x398_f32;
                local_288 = as_u32(v116);
                shadow_3 = as_u32(v112);
                local_268 = insert128(v97, as_u32(v113), 0, 32);
                v98 = v114;
                v96 = v115;
                v88 = v112;
                v117 = v113;
            } else {
                local_1f0 = as_u32(v96);
                local_2a4 = as_u32(v88);
                local_2a8 = v97;
                v116 = v94;
                v113 = as_f32((uint32_t)v97);
                v112 = v88;
                v117 = as_f32((uint32_t)v97);
            }
            local_2a0 = as_u32(v95);
            local_284 = as_u32(v98);
            local_1ec = 0;
            if (*(int32_u *)local_1b8 >= 1) {
                v118 = v116 - v95;
                local_158 = as_u32(v118);
                v119 = v96 - v113;
                local_1e8 = as_u32(v119);
                v120 = v98 - v88;
                local_1e4 = as_u32(v120);
                local_1c8 = 0;
                v121 = 0;
                v122 = v95;
                do {
                    v123 = *(ptr_u *)(local_1c0 + v121);
                    *(uint64_u *)local_1b0 = 0;
                    local_1a8 = 0;
                    *(uint64_u *)local_1a0 = 0;
                    local_198 = 0;
                    v124 = v123->f0x4c_64;
                    *(uint64_u *)local_108 = v124;
                    v125 = *(float_u *)local_108;
                    v126 = as_f32((uint32_t)(v124 >> 32)) * v120 - v125 * v119;
                    v127 = v123->f0x54_f32;
                    v128 = v125 * v118 - v127 * as_f32(local_1e4);
                    v129 = v127 * as_f32(local_1e8) - as_f32((uint32_t)(v124 >> 32)) * v118;
                    v130 = v128 * v128 + v129 * v129 + v126 * v126;
                    if (f32_unordered(v130, 1.0f) || f32_lessgreater(v130, 1.0f)) {
                        if (!(1e-8f > v130)) {
                            v131 = 1.0f / f32_sqrt(v130);
                            v129 = v131 * v129;
                            v128 = v128 * v131;
                            v126 = v126 * v131;
                        } else {
                            v129 = 0.0f;
                            v128 = 0.0f;
                            v126 = 0.0f;
                        }
                    }
                    v132 = v123->f0x34_64;
                    *(uint64_u *)local_1d8 = v132;
                    if (0.0f > (as_f32((uint32_t)v132) - v88) * v129 + (as_f32((uint32_t)(v132 >> 32)) - v113) * v128 + (v123->f0x3c_f32 - v95) * v126) {
                        v126 = v126 * -1.0f;
                        v128 = v128 * -1.0f;
                        v129 = v129 * -1.0f;
                    }
                    v133 = v126 * 3.0f;
                    v134 = v128 * 3.0f;
                    v135 = v129 * 3.0f;
                    local_138 = as_u32(v112 + v135);
                    local_134 = as_u32(v117 + v134);
                    local_130 = as_u32(v122 + v133);
                    local_148 = as_u32(v98 + v135);
                    local_144 = as_u32(as_f32(local_1f0) + v134);
                    local_140 = as_u32(v116 + v133);
                    if ((uint32_t)sub_1407d5b20(v123, &local_138, &local_148, local_1b0, local_1a0, 0) == 0) goto continue_b194;
                    v136 = as_f32(local_1a8);
                    *(float_u *)local_260 = v136;
                    v137 = as_f32(local_198);
                    local_29c = as_u32(v137);
                    v138 = v136 - v137;
                    v139 = *(float_u *)&local_1b0[4];
                    v140 = *(float_u *)&local_1a0[4];
                    v141 = v139 - v140;
                    v142 = *(float_u *)local_1b0;
                    v143 = *(float_u *)local_1a0;
                    v144 = v142 - v143;
                    v145 = v138 * v138;
                    v146 = v144 * v144 + v141 * v141 + v145;
                    v147 = v_fconvert32to64x2((uint64_t)as_u32(v146));
                    if (0.0 > as_f64((uint64_t)v147)) {
                        v148 = sqrt(v147, v146, v145) /* likely */;
                    } else {
                        v148 = v_fsqrt64x2(v147);
                    }
                    if (!((float)as_f64((uint64_t)v148) > *(float_u *)&g_1422dbf94)) {
                        v113 = as_f32((uint32_t)local_268);
                    } else {
                        v149 = (struct s_1407ba710_32 *)a3->f0x398_64;
                        if (v149->f0x2bc_32 != 0) {
                            v150 = v139 * v149->f0x330_f32 + v142 * v149->f0x320_f32 + v136 * v149->f0x340_f32 + v149->f0x350_f32;
                            *(float_u *)local_228 = v150;
                            local_278 = as_u32(v150);
                            v151 = v139 * v149->f0x334_f32 + v142 * v149->f0x324_f32 + v136 * v149->f0x344_f32 + v149->f0x354_f32;
                            *(float_u *)local_220 = v151;
                            local_274 = as_u32(v151);
                            v136 = v139 * v149->f0x338_f32 + v142 * v149->f0x328_f32 + v136 * v149->f0x348_f32 + v149->f0x358_f32;
                            *(float_u *)local_260 = v136;
                            local_270 = as_u32(v136);
                            v152 = v140 * v149->f0x330_f32 + v143 * v149->f0x320_f32 + v137 * v149->f0x340_f32 + v149->f0x350_f32;
                            *(float_u *)local_1d8 = v152;
                            local_170 = as_u32(v152);
                            v153 = v140 * v149->f0x334_f32 + v143 * v149->f0x324_f32 + v137 * v149->f0x344_f32 + v149->f0x354_f32;
                            local_280 = as_u32(v153);
                            local_16c = as_u32(v153);
                            v137 = v140 * v149->f0x338_f32 + v143 * v149->f0x328_f32 + v137 * v149->f0x348_f32 + v149->f0x358_f32;
                            local_29c = as_u32(v137);
                            v143 = v152;
                            v142 = v150;
                            v140 = v153;
                            v139 = v151;
                        } else {
                            *(float_u *)local_228 = v142;
                            local_278 = as_u32(v142);
                            *(float_u *)local_220 = v139;
                            local_274 = as_u32(v139);
                            local_270 = as_u32(v136);
                            *(float_u *)local_1d8 = v143;
                            local_170 = as_u32(v143);
                            local_280 = as_u32(v140);
                            local_16c = as_u32(v140);
                        }
                        shadow_3 = shadow_3;
                        v154 = local_2a8;
                        v155 = local_2a4;
                        v156 = local_268;
                        local_2a0 = local_2a0;
                        local_2a8 = v154;
                        local_2a4 = v155;
                        local_27c = as_u32(v95);
                        local_268 = v156;
                        local_168 = as_u32(v137);
                        v157 = (v137 + v136) * 0.5f;
                        local_238 = as_u32((v143 + v142) * 0.5f);
                        local_234 = as_u32((v140 + v139) * 0.5f);
                        local_230 = as_u32(v157);
                        sub_1407a8470(v123, &local_238, 0.0f, 1);
                        v158 = as_f32(local_230) - v157;
                        if (!(*(float_u *)(sub_14080a340() + 1384) > as_f32(as_u32(v158) & 0x7fffffff))) {
                            v113 = as_f32((uint32_t)v156);
                        } else {
                            v159 = *(uint32_u *)&g_1424fe668;
                            if (((uint8_t)v159 & 2) == 0) {
                                *(uint32_u *)&g_1424fe668 = v159 | 2;
                                *(uint64_u *)&g_1424fe670 = 0;
                                *(uint64_u *)&g_1424fe678 = 0;
                                atexit(sub_141a10230);
                            }
                            *(uint32_u *)&g_1424fe678 = 0;
                            if (*(int32_u *)&g_1424fe67c <= 1) {
                                *(uint32_u *)&g_1424fe67c = 2;
                                *(uint64_u *)&g_1424fe670 = sub_140324c10(*(uint64_u *)&g_1424fe670, 16, 8) /* likely */;
                            }
                            v160 = sub_1407d4020(a2->f0x398_64, *(uint16_u *)(v80 + v76 + 4));
                            if (v160 == 0) {
                                v113 = as_f32((uint32_t)v156);
                            } else {
                                v161 = *(uint32_u *)&g_1424fe678;
                                v162 = v161 + 1;
                                *(uint32_u *)&g_1424fe678 = v162;
                                v163 = *(uint32_u *)&g_1424fe67c;
                                if (v162 <= v163) {
                                    v164 = *(ptr_u *)&g_1424fe670;
                                } else {
                                    v165 = sub_1402d7bd0((uint32_t)v162, (uint32_t)v163, 8);
                                    *(uint32_u *)&g_1424fe67c = v165;
                                    v164 = *(ptr_u *)&g_1424fe670;
                                    if (v164 != NULL || (int32_t)v165 >= 1) {
                                        v164 = (void *)sub_140324c10(v164, (uint32_t)(v165 << 3), 8) /* likely */;
                                        *(ptr_u *)&g_1424fe670 = v164;
                                    }
                                }
                                *(uint64_u *)(v164 + ((int64_t)v161 << 3)) = v160;
                                v166 = *(uint32_u *)&g_1424fe678;
                                v167 = v166 + 1;
                                *(uint32_u *)&g_1424fe678 = v167;
                                v168 = *(uint32_u *)&g_1424fe67c;
                                if (v167 <= v168) {
                                    v169 = *(ptr_u *)&g_1424fe670;
                                } else {
                                    v170 = sub_1402d7bd0((uint32_t)v167, (uint32_t)v168, 8);
                                    *(uint32_u *)&g_1424fe67c = v170;
                                    v169 = *(ptr_u *)&g_1424fe670;
                                    if (v169 != NULL || (int32_t)v170 >= 1) {
                                        v169 = (void *)sub_140324c10(v169, (uint32_t)(v170 << 3), 8) /* likely */;
                                        *(ptr_u *)&g_1424fe670 = v169;
                                    }
                                }
                                *(ptr_u *)(v169 + ((int64_t)v166 << 3)) = v123;
                                if (*(int32_u *)&g_1424fe678 >= 1) {
                                    v171 = 0;
                                    v172 = 0;
                                    do {
                                        v173 = *(ptr_u *)*(uint64_u *)(v171 + *(uint64_u *)&g_1424fe670);
                                        if (sub_1407d48c0(v173) == 0 || *(uint64_u *)(v173->f0x2c0_64 + 928) != (uint64_t)v173) {
                                            if (sub_1407d48c0(v173) == 0) {
                                                v173 = NULL;
                                            } else {
                                                v173 = *(ptr_u *)(v173->f0x2c0_64 + 928);
                                            }
                                        }
                                        if (v173->f0x2bc_32 != 0) {
                                            v174 = v173->f0x370_f32;
                                            v175 = v173->f0x360_f32;
                                            v176 = v173->f0x380_f32;
                                            v177 = v173->f0x390_f32;
                                            v178 = v173->f0x364_f32;
                                            v179 = v173->f0x374_f32;
                                            v180 = v173->f0x384_f32;
                                            v181 = v173->f0x394_f32;
                                            v182 = v173->f0x368_f32;
                                            v183 = v173->f0x378_f32;
                                            v184 = v173->f0x388_f32;
                                            v185 = v173->f0x398_f32;
                                            local_180 = as_u32(*(float_u *)local_228 * v175 + *(float_u *)local_220 * v174 + *(float_u *)local_260 * v176 + v177);
                                            v186 = *(float_u *)local_220;
                                            local_17c = as_u32(v186 * v179 + *(float_u *)local_228 * v178 + *(float_u *)local_260 * v180 + v181);
                                            local_178 = as_u32(v186 * v183 + *(float_u *)local_228 * v182 + *(float_u *)local_260 * v184 + v185);
                                            v140 = as_f32(local_280);
                                            v137 = as_f32(local_29c);
                                            local_190 = as_u32(*(float_u *)local_1d8 * v175 + v140 * v174 + v137 * v176 + v177);
                                            v143 = *(float_u *)local_1d8;
                                            local_18c = as_u32(v140 * v179 + v143 * v178 + v137 * v180 + v181);
                                            local_188 = as_u32(v140 * v183 + v143 * v182 + v137 * v184 + v185);
                                            v142 = *(float_u *)local_228;
                                            v139 = *(float_u *)local_220;
                                            v136 = *(float_u *)local_260;
                                        } else {
                                            local_180 = as_u32(v142);
                                            local_17c = as_u32(v139);
                                            local_178 = as_u32(v136);
                                            local_190 = as_u32(v143);
                                            local_18c = as_u32(v140);
                                            local_188 = as_u32(v137);
                                        }
                                        if ((int32_t)v173->f0xf8_32 < 1) goto continue_b139;
                                        v187 = 0;
                                        do {
                                            v188 = (void *)((int64_t)v187 * 176 + v173->f0xf0_64);
                                            if ((uint32_t)sub_1407fbf00(v173, v188, &local_180, &local_190, 0xffff, 0, 0, 0) == 0) goto continue_b138;
                                            v189 = *(uint32_u *)&g_1424fe660;
                                            v190 = v189 + 1;
                                            *(uint32_u *)&g_1424fe660 = v190;
                                            v191 = *(uint32_u *)&g_1424fe664;
                                            if (v190 <= v191) {
                                                v192 = *(ptr_u *)&g_1424fe658;
                                            } else {
                                                v193 = sub_1402d7bd0((uint32_t)v190, (uint32_t)v191, 8);
                                                *(uint32_u *)&g_1424fe664 = v193;
                                                v192 = *(ptr_u *)&g_1424fe658;
                                                if (v192 != NULL || (int32_t)v193 >= 1) {
                                                    v192 = (void *)sub_140324c10(v192, (uint32_t)(v193 << 3), 8) /* likely */;
                                                    *(ptr_u *)&g_1424fe658 = v192;
                                                }
                                            }
                                            *(ptr_u *)(v192 + ((int64_t)v189 << 3)) = v188;
                                        continue_b138:
                                            v194 = v187 + 1;
                                            v187 = v194;
                                        } while (v187 < (int32_t)v173->f0xf8_32);
                                    continue_b139:
                                        v195 = v172 + 1;
                                        v171 = v171 + 8;
                                        v172 = v195;
                                    } while (v172 < *(int32_u *)&g_1424fe678);
                                    a3 = *(ptr_u *)shadow_2;
                                    a2 = (struct s_1407ba710_1 *)shadow_1;
                                    v95 = as_f32(local_27c);
                                }
                                v196 = *(uint32_u *)&g_1424fe668;
                                if (((uint8_t)v196 & 4) == 0) {
                                    *(uint32_u *)&g_1424fe668 = v196 | 4;
                                    *(uint64_u *)&g_1424fe680 = 0;
                                    *(uint64_u *)&g_1424fe688 = 0;
                                    atexit(sub_141a10350);
                                }
                                v197 = *(uint32_u *)&g_1424fe68c;
                                *(uint32_u *)&g_1424fe688 = 0;
                                if (v197 <= -1 && v197 != 0) {
                                    *(uint32_u *)&g_1424fe68c = 0;
                                    v198 = *(uint64_u *)&g_1424fe680;
                                    if (v198 != 0) {
                                        *(uint64_u *)&g_1424fe680 = sub_140324c10(v198, 0, 8) /* likely */;
                                    }
                                }
                                sub_1407ac0d0(shadow_0, &local_278, &local_170, &g_1424fe680, 0);
                                v199 = *(uint32_u *)&g_1424fe668;
                                if (((uint8_t)v199 & 8) == 0) {
                                    *(uint32_u *)&g_1424fe668 = v199 | 8;
                                    *(uint64_u *)&g_1424fe690 = 0;
                                    *(uint64_u *)&g_1424fe698 = 0;
                                    atexit(sub_141a10260);
                                }
                                v200 = *(uint32_u *)&g_1424fe69c;
                                *(uint32_u *)&g_1424fe698 = 0;
                                if (v200 <= -1 && v200 != 0) {
                                    *(uint32_u *)&g_1424fe69c = 0;
                                    v201 = *(uint64_u *)&g_1424fe690;
                                    if (v201 != 0) {
                                        *(uint64_u *)&g_1424fe690 = sub_140324c10(v201, 0, 8) /* likely */;
                                    }
                                }
                                if (*(int32_u *)&g_1424fe688 >= 1) {
                                    v202 = 0;
                                    v203 = 0;
                                    do {
                                        v204 = (void *)(*(uint64_u *)&g_1424fe680 + v202);
                                        sub_140798290(a3->f0x398_64, v204, v204 + 12, &g_1424fe670, *(uint32_u *)(v204 + 24), *(uint8_t *)(v204 + 28), 0, &g_1424fe690, 0xffff, 0xffff, 0xffff, 0xffff);
                                        if (sub_14080b030(a3, a2, 0) == 0) {
                                            sub_1407c0df0(a3, a2, 0) /* likely */;
                                        }
                                        if (sub_14080b030(a2, a3, 0) == 0) {
                                            sub_1407c0df0(a2, a3, 0) /* likely */;
                                        }
                                        v205 = v203 + 1;
                                        v202 = v202 + 32;
                                        v203 = v205;
                                    } while (v203 < *(int32_u *)&g_1424fe688);
                                }
                                local_280 = 0;
                                if (*(int32_u *)&g_1424fe678 < 1) {
                                    v113 = as_f32((uint32_t)local_268);
                                } else {
                                    *(uint64_u *)local_260 = 0;
                                    v206 = 0;
                                    v207 = 0;
                                    do {
                                        v208 = *(ptr_u *)(v206 + *(uint64_u *)&g_1424fe670);
                                        *(ptr_u *)local_228 = v208;
                                        v209 = *(ptr_u *)v208;
                                        *(ptr_u *)local_220 = v209;
                                        if (sub_1407d48c0(v209) != 0) {
                                            if (*(uint64_u *)(v209->f0x2c0_64 + 928) == (uint64_t)v209) goto L_b166;
                                        }
                                        if (sub_1407d48c0(v209) == 0) goto continue_b188;
                                        v209 = *(ptr_u *)(v209->f0x2c0_64 + 928);
                                        *(ptr_u *)local_220 = v209;
                                    L_b166:
                                        if (v209 == NULL) goto continue_b188;
                                        if ((int32_t)v209->f0xf8_32 < 1) goto continue_b188;
                                        local_29c = 0;
                                        v210 = 0;
                                        do {
                                            v211 = (struct s_1407fbf00_1 *)((int64_t)v210 * 176 + v209->f0xf0_64);
                                            *(ptr_u *)local_1d8 = v211;
                                            local_27c = 0;
                                            if (*(int32_u *)&g_1424fe698 < 1) goto continue_b186;
                                            v212 = 0;
                                            v213 = 0;
                                            do {
                                                v214 = *(ptr_u *)(*(uint64_u *)&g_1424fe690 + v212);
                                                if (v214->f0x8_64 != *(uint64_u *)v208) goto continue_b185;
                                                v215 = (struct s_1407fbf00_3 *)VCALL(v214, 11)(v214, local_fc, 1, 0) /* likely */;
                                                if ((uint32_t)sub_1407fbf00(v209, v211, VCALL(v214, 11)(v214, local_210, 0, 0) /* likely */, v215, 0xfffe, 1, v214, 0) == 0) goto continue_b185;
                                                v216 = *(uint32_u *)&g_1424fe660;
                                                if (v216 == 0) goto continue_b185;
                                                v217 = 0;
                                                v218 = 0;
                                                v219 = *(uint64_u *)*(uint64_u *)&g_1424fe658 != (uint64_t)v211;
                                                v220 = 0;
                                                do {
                                                    v221 = v217 + 1;
                                                    v218 = v218 + 1;
                                                    if (v218 < v216) {
                                                        while (v219 == (*(uint64_u *)(*(uint64_u *)&g_1424fe658 + (v218 << 3)) != (uint64_t)v211)) {
                                                            v221 = v221 + 1;
                                                            v218 = v218 + 1;
                                                            if (v218 >= v216) break;
                                                        }
                                                    }
                                                    v222 = v221 - v217;
                                                    if (v219 == 0) goto continue_b183;
                                                    if (v220 != v217) {
                                                        v223 = *(uint64_u *)&g_1424fe658;
                                                        memmove(v223 + ((int64_t)v220 << 3), v223 + ((int64_t)v217 << 3), (int64_t)v222 << 3) /* likely */;
                                                    }
                                                    v220 = v220 + v222;
                                                continue_b183:
                                                    v211 = *(ptr_u *)local_1d8;
                                                    v217 = v221;
                                                    v219 = v219 ^ 1;
                                                } while (v218 < v216);
                                                *(uint32_u *)&g_1424fe660 = v220;
                                                v213 = local_27c;
                                                v208 = *(ptr_u *)local_228;
                                                v209 = *(ptr_u *)local_220;
                                            continue_b185:
                                                v224 = v213 + 1;
                                                local_27c = v224;
                                                v212 = v212 + 8;
                                                v213 = v224;
                                            } while (v213 < *(int32_u *)&g_1424fe698);
                                        continue_b186:
                                            v225 = local_29c + 1;
                                            local_29c = v225;
                                            v210 = v225;
                                        } while (v210 < (int32_t)v209->f0xf8_32);
                                        v207 = local_280;
                                    continue_b188:
                                        v226 = v207 + 1;
                                        local_280 = v226;
                                        v206 = *(uint64_u *)local_260 + 8;
                                        *(uint64_u *)local_260 = v206;
                                        v207 = v226;
                                    } while (v207 < *(int32_u *)&g_1424fe678);
                                    v113 = as_f32((uint32_t)local_268);
                                    a2 = (struct s_1407ba710_1 *)shadow_1;
                                }
                                v76 = local_218;
                            }
                            v80 = (void *)local_160;
                        }
                        v122 = as_f32(local_2a0);
                        v116 = as_f32(local_288);
                    }
                    v88 = as_f32(shadow_3);
                    v112 = as_f32(local_2a4);
                    v117 = as_f32(local_2a8);
                    v98 = as_f32(local_284);
                continue_b194:
                    v227 = local_1ec + 1;
                    local_1ec = v227;
                    v121 = local_1c8 + 8;
                    local_1c8 = v121;
                    v120 = as_f32(local_1e4);
                    v119 = as_f32(local_1e8);
                    v118 = as_f32(local_158);
                    a3 = *(ptr_u *)shadow_2;
                } while (v227 < *(int32_u *)local_1b8);
                v22 = (struct s_1407ba710_34 *)local_150;
            }
            v77 = *(float_u *)local_258;
            v78 = *(float_u *)&local_258[4];
        continue_b197:
            v228 = local_1e0 + 1;
            local_1e0 = v228;
            v76 = v76 + 6;
            local_218 = v76;
            v79 = *(float_u *)&local_258[8];
            a3 = *(ptr_u *)shadow_2;
        } while (v228 < (int32_t)v22->f0x8_32);
    }
    *(uint32_u *)shadow_2 = 0;
    if (*(int32_u *)&g_1424fe660 >= 1) {
        shadow_1 = 0;
        v229 = 0;
        v230 = 0;
        do {
            v231 = *(ptr_u *)(v229 + *(uint64_u *)&g_1424fe658);
            v232 = v231->f0x28_32;
            if (v232 == 0) goto continue_b212;
            v233 = 0;
            v234 = 0;
            v235 = *(uint16_u *)v231->f0x20_64 != 0xffff;
            v236 = 0;
            do {
                v237 = v233 + 1;
                v234 = v234 + 1;
                v238 = (void *)(v231->f0x20_64 + (v234 << 1));
                while (v234 < v232) {
                    if (v235 != (*(uint16_u *)v238 != 0xffff)) break;
                    v237 = v237 + 1;
                    v234 = v234 + 1;
                    v238 = v238 + 2;
                }
                v239 = v237 - v233;
                if (v235 == 0) goto continue_b210;
                if (v236 != v233) {
                    v240 = v231->f0x20_64;
                    memmove(v240 + ((int64_t)v236 << 1), v240 + ((int64_t)v233 << 1), (int64_t)v239 << 1) /* likely */;
                }
                v236 = v236 + v239;
            continue_b210:
                v233 = v237;
                v235 = v235 ^ 1;
            } while (v234 < v232);
            v231->f0x28_32 = v236;
            v230 = *(uint32_u *)shadow_2;
        continue_b212:
            v241 = v230 + 1;
            *(uint32_u *)shadow_2 = v241;
            v229 = shadow_1 + 8;
            shadow_1 = v229;
            v230 = v241;
        } while (v230 < *(int32_u *)&g_1424fe660);
    }
    *(uint64_u *)local_290 = 0;
    v242 = local_298;
    if (v242 != 0) {
        sub_140324820(v242) /* likely */;
        local_298 = 0;
    }
    *(uint64_u *)local_1b8 = 0;
    v243 = local_1c0;
    if (v243 != 0) {
        sub_140324820(v243) /* likely */;
    }
    return;
}
