/* sub_140470e80 @ 0x140470e80
 * 7157 bytes, 145 blocks, 1436 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14047157f sub_140300220
 *   0x1404715ab sub_1403029c0
 *   0x1404715c4 sub_140300220
 *   0x1404715ec sub_140300650
 *   0x14047160f sub_140300650
 *   0x140471634 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140471641 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140471a13 sub_14037ba50
 *   0x140471b53 sub_1405d8450
 *   0x140471bd2 sub_1404757c0
 *   0x140471bfa memcpy (import)
 *   0x140471c4d sub_1405d54c0
 *   0x140471ce2 (indirect)
 *   0x140471d94 sub_1404757c0
 *   0x140471dbc memcpy (import)
 *   0x140471e0d sub_1405d54c0
 *   0x140471e3d sub_140324820
 *   0x140471e65 sub_14094d1d0
 *   0x140471ecd sub_140476710
 *   0x140471f36 sub_140466ad0
 *   0x140471f6b sub_1402d5dd0
 *   0x140471fb7 sub_140388610
 *   0x140472143 sub_1405d8340
 *   0x140472271 sub_140466f50
 *   0x14047236b sub_1405d8340
 *   0x1404725e6 sub_140466c50
 *   0x14047266c (indirect)
 *   0x1404726d6 sub_140476b00
 *   0x1404726ed sub_140476b00
 *   0x1404726f5 sub_140466dd0
 *   0x1404727aa sub_1402d5dd0
 *   0x1404727c2 sub_1402d5dd0
 *   0x1404727de sub_1405d8340
 *   0x140472812 sub_1405d8450
 *   0x140472871 cosf (import)
 *   0x1404729ce sub_1405d8600
 *   0x1404729e7 (indirect)
 *   0x1404729f1 sub_1405d8450
 *   0x140472a0e sub_1405d8340
 *   0x140472a1d __security_check_cookie
 * structure: 62 ifs, 0 switches, 5 loops, 8 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 45 loads from read-only memory folded
 * strings:
 *   0x141b9d3b0 u"UpdateDominantShadowFactor"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141b9d398 g_141b9d398 stored
 *   0x1422b1520 g_1422b1520 read 4
 *   0x1422b1524 g_1422b1524 read 4
 *   0x1422b1528 g_1422b1528 read 4
 *   0x1422b152c g_1422b152c read 4
 *   0x1422b1540 g_1422b1540 read 4
 *   0x1422b1544 g_1422b1544 read 4
 *   0x1422b1548 g_1422b1548 read 4
 *   0x1422b154c g_1422b154c read 4
 *   0x1422b4bf0 g_1422b4bf0 arg
 *   0x1422b9d94 g_1422b9d94 read 4
 *   0x1422b9d98 g_1422b9d98 read 4
 *   0x1422b9d9c g_1422b9d9c read 4
 *   0x1422b9da4 g_1422b9da4 read 4
 *   0x1422b9dac g_1422b9dac read 4
 *   (12 more)
 * interface:
 *   signature: void sub_140470e80(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140466ad0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140470e80_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_140470e80_32 * */
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[12];
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t _pad_0x24[12];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[52];
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64; /* pointer */
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[324];
            union { uint32_t f0x1c0_32; float f0x1c0_f32; };
            union { uint32_t f0x1c4_32; float f0x1c4_f32; };
            union { uint32_t f0x1c8_32; float f0x1c8_f32; };
            uint8_t _pad_0x1cc[292];
            uint64_t f0x2f0_64;
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[4];
            union { uint32_t f0x300_32; float f0x300_f32; };
            union { uint32_t f0x304_32; float f0x304_f32; };
            union { uint32_t f0x308_32; float f0x308_f32; };
            union { uint32_t f0x30c_32; float f0x30c_f32; };
            union { uint32_t f0x310_32; float f0x310_f32; };
            union { uint32_t f0x314_32; float f0x314_f32; };
            union { uint32_t f0x318_32; float f0x318_f32; };
            union { uint32_t f0x31c_32; float f0x31c_f32; };
            uint8_t _pad_0x320[624];
            union { uint32_t f0x590_32; float f0x590_f32; };
            union { uint32_t f0x594_32; float f0x594_f32; };
            union { uint32_t f0x598_32; float f0x598_f32; };
            union { uint32_t f0x59c_32; float f0x59c_f32; };
            uint8_t _pad_0x5a0[16];
            union { uint32_t f0x5b0_32; float f0x5b0_f32; };
            union { uint32_t f0x5b4_32; float f0x5b4_f32; };
            union { uint32_t f0x5b8_32; float f0x5b8_f32; };
            uint8_t _pad_0x5bc[4];
            uint64_t f0x5c0_64; /* struct s_140470e80_37 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1424];
            uint64_t f0x590_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470e80_0) == 1480, "");

struct s_140470e80_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[136];
            uint64_t f0x88_64; /* pointer */
            uint8_t _pad_0x90[16];
            uint32_t f0xa0_32;
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            uint64_t f0xa8_64; /* pointer */
            uint64_t f0xb0_64; /* pointer */
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[80];
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            union { uint32_t f0x110_32; float f0x110_f32; };
            uint8_t f0x114_8;
            uint8_t _pad_0x115[3];
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            union { uint32_t f0x120_32; float f0x120_f32; };
            union { uint32_t f0x124_32; float f0x124_f32; };
            union { uint32_t f0x128_32; float f0x128_f32; };
            uint8_t _pad_0x12c[4];
            union { uint32_t f0x130_32; float f0x130_f32; };
            union { uint32_t f0x134_32; float f0x134_f32; };
            union { uint32_t f0x138_32; float f0x138_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[276];
            uint32_t f0x114_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470e80_32) == 316, "");

struct s_140470e80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[39];
    uint64_t f0xc0_64; /* struct s_140470e80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470e80_33) == 200, "");

struct s_140470e80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    union { uint32_t f0x100_32; float f0x100_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470e80_34) == 260, "");

struct s_140470e80_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470e80_35) == 20, "");

struct s_140470e80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_410 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470e80_36) == 16, "");

struct class_141b9d398; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

struct s_140470e80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[183];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[12];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[20];
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[60];
    union { uint32_t f0x1cc_32; float f0x1cc_f32; };
    uint8_t _pad_0x1d0[8];
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470e80_37) == 476, "");

struct s_1405d54c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140470e80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470e80_38) == 144, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140470e80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2264];
    uint32_t f0x8d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470e80_39) == 2268, "");

struct s_140470e80_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470e80_40) == 372, "");

struct s_140470e80_41 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470e80_41) == 12, "");

struct s_140470e80_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
    uint8_t _pad_0x174[236];
    uint32_t f0x260_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470e80_42) == 612, "");

struct s_140470e80_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[4];
    uint64_t f0x168_64;
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140470e80_43) == 372, "");

// 0x140470e80 sub_140470e80 (7157 bytes)
// likely: that there is no result (heuristic)
void sub_140470e80(struct s_140470e80_0 *a1, void *a2, float a3, uint32_t a4)
{
    uint32_t v1, v55, v58, v59, v150, v152, v158, v206, v207, v208, v209, v217, v248;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v24, v25, v26, v27, v28, v29, v37, v38, v61,
        v63, v65, v67, v69, v71, v73, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v96, v98, v100, v102, v104, v106, v108, v110, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v137, v138, v139, v140, v141, v142, v143, v144, v195, v196, v197, v198, v199, v200, v201,
        v202, v203, v205, v212, v213, v214, v215, v216, v221, v233, v235, v244, v245, v246;
    struct s_140470e80_32 *v13, *v49, *v134, *v149, *v160, *v169, *v178, *v225, *v231;
    uint8_t v14;
    float v15, v16, v17, v18, v19, v20, v21, v22, v23, v30, v31, v32, v33, v34, v35, v36, v39, v40, v43,
        v44, v45, v46, v47, v48, v132, v133, v135, v136, v177, v179, v180, v181, v185, v187, v189, v190,
        v191, v192, v193, v194, v204, v218, v219, v220, v222, v223, v224, v232, v236, v237, v238, v239,
        v240, v241, v242, v243;
    uint64_t v41, v42, v50, v145, v153, v159, v162, v164, v165, v172, v173, v184, v186, v188, v234, v247;
    int32_t v51, v57, v146, v148, v154, v157, v161, v163, v166, v168, v170, v171, v174, v176;
    struct s_140470e80_33 *v52;
    struct s_140470e80_34 *v53;
    struct s_140470e80_35 *v54;
    struct class_141b9d398 *v56;
    void *v60, *v62, *v64, *v66, *v68, *v70, *v72, *v74, *v76, *v95, *v97, *v99, *v101, *v103, *v105,
        *v107, *v109, *v111, *v156, *v228, *v250;
    struct s_1405d8450_0 *v147;
    bool v151;
    struct s_140470e80_38 *v155;
    struct s_1405d54c0_0 *v167;
    struct s_1405d54c0_0 *v175;
    struct s_140470e80_40 *v182;
    struct s_140470e80_41 *v183;
    struct s_140470e80_43 *v210;
    struct s_140470e80_42 *v211;
    struct s_140470e80_37 *v226, *v227, *v229, *v230, *v249;
    uint32_t local_518;
    uint32_t local_514;
    uint8_t local_508[16];
    uint8_t local_4f8[16];
    uint32_t local_4e8;
    uint32_t local_4e4;
    uint32_t local_4e0;
    uint32_t local_4dc;
    uint8_t local_4d8[16];
    uint8_t local_4c8[16];
    uint8_t local_4b8[16];
    uint8_t local_4a8[16];
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint32_t local_478;
    uint8_t local_468[16];
    uint32_t local_458;
    uint8_t local_448[16];
    uint8_t local_438[16];
    uint8_t local_428[16];
    uint8_t local_418[16];
    uint128_t local_408;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[16];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[176];
    uint8_t local_158[40];
    uint64_t local_130;
    uint8_t local_128[8];
    uint8_t local_120[40];
    uint64_t local_f8;
    uint8_t local_f0[8];

    v1 = a4;
    local_478 = a4;
    local_518 = as_u32(a3);
    *(uint128_u *)local_4c8 = 0;
    *(uint128_u *)local_4b8 = 0;
    *(uint128_u *)local_4a8 = 0;
    v2 = v_fadd32x4(*(uint128_u *)((void *)a1 + 128), *(uint128_u *)((void *)a1 + 464));
    local_278 = v2;
    v3 = v_fadd32x4(*(uint128_u *)((void *)a1 + 144), *(uint128_u *)((void *)a1 + 480));
    local_268 = v3;
    v4 = v_fadd32x4(*(uint128_u *)((void *)a1 + 160), *(uint128_u *)((void *)a1 + 496));
    local_248 = v4;
    local_408 = v2;
    local_3f8 = v3;
    local_3e8 = v4;
    *(uint128_u *)local_4c8 = 0;
    *(uint128_u *)local_4b8 = 0;
    *(uint128_u *)local_4a8 = 0;
    v5 = v_fadd32x4(*(uint128_u *)((void *)a1 + 176), *(uint128_u *)((void *)a1 + 512));
    local_228 = v5;
    v6 = v_fadd32x4(*(uint128_u *)((void *)a1 + 192), *(uint128_u *)((void *)a1 + 528));
    local_218 = v6;
    v7 = v_fadd32x4(*(uint128_u *)((void *)a1 + 208), *(uint128_u *)((void *)a1 + 544));
    *(uint128_u *)local_4d8 = v7;
    local_3d8 = v5;
    local_3c8 = v6;
    local_3b8 = v7;
    *(uint128_u *)local_4c8 = 0;
    *(uint128_u *)local_4b8 = 0;
    *(uint128_u *)local_4a8 = 0;
    v8 = v_fadd32x4(*(uint128_u *)((void *)a1 + 224), *(uint128_u *)((void *)a1 + 560));
    *(uint128_u *)local_4f8 = v8;
    v9 = v_fadd32x4(*(uint128_u *)((void *)a1 + 240), *(uint128_u *)((void *)a1 + 576));
    local_328 = v9;
    v10 = v_fadd32x4(*(uint128_u *)((void *)a1 + 256), *(uint128_u *)((void *)a1 + 592));
    *(uint128_u *)local_508 = v10;
    local_3a8 = v8;
    local_398 = v9;
    local_388 = v10;
    *(uint128_u *)local_4c8 = 0;
    *(uint128_u *)local_4b8 = 0;
    *(uint128_u *)local_4a8 = 0;
    local_2e8 = v_fadd32x4(*(uint128_u *)((void *)a1 + 272), *(uint128_u *)((void *)a1 + 608));
    local_2d8 = v_fadd32x4(*(uint128_u *)((void *)a1 + 288), *(uint128_u *)((void *)a1 + 624));
    local_2c8 = v_fadd32x4(*(uint128_u *)((void *)a1 + 304), *(uint128_u *)((void *)a1 + 640));
    *(uint128_u *)local_4c8 = 0;
    *(uint128_u *)local_4b8 = 0;
    *(uint128_u *)local_4a8 = 0;
    local_2b8 = v_fadd32x4(*(uint128_u *)((void *)a1 + 320), *(uint128_u *)((void *)a1 + 656));
    local_378 = v_fadd32x4(*(uint128_u *)((void *)a1 + 336), *(uint128_u *)((void *)a1 + 672));
    local_368 = v_fadd32x4(*(uint128_u *)((void *)a1 + 352), *(uint128_u *)((void *)a1 + 688));
    *(uint128_u *)local_4c8 = 0;
    *(uint128_u *)local_4b8 = 0;
    *(uint128_u *)local_4a8 = 0;
    local_358 = v_fadd32x4(*(uint128_u *)((void *)a1 + 368), *(uint128_u *)((void *)a1 + 704));
    local_348 = v_fadd32x4(*(uint128_u *)((void *)a1 + 384), *(uint128_u *)((void *)a1 + 720));
    local_338 = v_fadd32x4(*(uint128_u *)((void *)a1 + 400), *(uint128_u *)((void *)a1 + 736));
    *(uint128_u *)local_4c8 = *(uint128_u *)((void *)a1 + 416);
    v11 = *(uint128_u *)((void *)a1 + 432);
    local_238 = v11;
    *(uint128_u *)local_4b8 = v11;
    v12 = *(uint128_u *)&a1->f0x1c0_32;
    local_2a8 = v12;
    *(uint128_u *)local_4a8 = v12;
    v13 = (struct s_140470e80_32 *)a1->f0x0_64;
    v14 = v13->f0x114_32;
    if ((v14 & 2) == 0) {
        local_318 = v_shuffle32x4(v12, v12, 2, 2, 6, 6);
        local_308 = v_shuffle32x4(v12, v12, 1, 1, 5, 5);
        local_2f8 = v12;
        *(uint128_u *)local_258 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
        *(uint128_u *)local_288 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
        *(uint128_u *)local_298 = v11;
    } else {
        v15 = a1->f0x314_f32;
        v16 = a1->f0x310_f32;
        if (v16 * 0.3f + v15 * 0.59f + a1->f0x318_f32 * 0.11f > a1->f0x1c4_f32 * 0.59f + a1->f0x1c0_f32 * 0.3f + a1->f0x1c8_f32 * 0.11f) {
            *(uint64_u *)local_4c8 = a1->f0x2f0_64;
            *(uint32_u *)&local_4c8[8] = a1->f0x2f8_32;
        }
        v17 = *(float_u *)local_4b8 + a1->f0x300_f32;
        *(uint128_u *)local_298 = (uint128_t)as_u32(v17);
        v18 = *(float_u *)&local_4b8[4] + a1->f0x304_f32;
        *(uint128_u *)local_288 = (uint128_t)as_u32(v18);
        v19 = *(float_u *)&local_4b8[8] + a1->f0x308_f32;
        *(uint128_u *)local_258 = (uint128_t)as_u32(v19);
        v20 = *(float_u *)&local_4b8[12] + a1->f0x30c_f32;
        v21 = *(float_u *)local_4a8 + v16;
        local_2f8 = (uint128_t)as_u32(v21);
        v22 = *(float_u *)&local_4a8[4] + v15;
        local_308 = (uint128_t)as_u32(v22);
        v23 = *(float_u *)&local_4a8[8] + a1->f0x318_f32;
        local_318 = (uint128_t)as_u32(v23);
        v24 = insert128((uint128_t)(((uint64_t)as_u32(v21) << 32) | 0), as_u32(v22), 0, 32);
        v25 = insert128(v_shuffle32x4(v24, v24, 2, 1, 4, 7), as_u32(v23), 0, 32);
        v26 = insert128(v_shuffle32x4(v25, v25, 3, 1, 6, 4), as_u32(*(float_u *)&local_4a8[12] + a1->f0x31c_f32), 0, 32);
        local_2a8 = v_shuffle32x4(v26, v26, 1, 2, 7, 4);
        v27 = insert128((uint128_t)(((uint64_t)as_u32(v17) << 32) | 0), as_u32(v18), 0, 32);
        v28 = insert128(v_shuffle32x4(v27, v27, 2, 1, 4, 7), as_u32(v19), 0, 32);
        v29 = insert128(v_shuffle32x4(v28, v28, 3, 1, 6, 4), as_u32(v20), 0, 32);
        local_238 = v_shuffle32x4(v29, v29, 1, 2, 7, 4);
        v2 = local_278;
        v3 = local_268;
        v4 = local_248;
    }
    v30 = *(float_u *)&local_4c8[4];
    local_4e0 = as_u32(v30);
    v31 = *(float_u *)local_4c8;
    local_4e8 = as_u32(v31);
    v32 = *(float_u *)&local_4c8[8];
    local_4dc = as_u32(v32);
    v33 = v30 * v30 + v31 * v31 + v32 * v32;
    if (f32_unordered(v33, 1.0f) || f32_lessgreater(v33, 1.0f)) {
        if (!(1e-8f > v33)) {
            v34 = 1.0f / f32_sqrt(v33);
            v35 = v34 * v31;
            local_4e8 = as_u32(v35);
            v36 = v34 * v30;
            local_4e0 = as_u32(v36);
            v32 = v34 * v32;
            local_4dc = as_u32(v32);
            v37 = insert128(0x3f800000, as_u32(v35), 0, 32);
            v38 = insert128(0x3f800000, as_u32(v36), 0, 32);
        } else {
            local_4e8 = 0;
            local_4e0 = 0;
            local_4dc = 0;
            v37 = 0;
            v38 = 0;
            v32 = 0.0f;
        }
    } else {
        v37 = (uint128_t)as_u32(v31);
        v38 = (uint128_t)as_u32(v30);
    }
    *(uint64_u *)local_4c8 = v_shuffle32x4(v37, v38, 0, 4, 1, 5);
    *(float_u *)&local_4c8[8] = v32;
    v39 = v13->f0x130_f32;
    v40 = as_f32(local_518);
    v41 = v39 > v40 ? (uint64_t)a2 : 0;
    *(uint64_u *)local_488 = v41;
    v42 = *(uint64_u *)&g_1422b9db8;
    if (*(uint32_u *)&g_1422b9da4 != 0 && (v42 == 0 || (uint64_t)v13 == v42)) {
        *(uint64_u *)local_488 = 0;
        v41 = 0;
    }
    v43 = v13->f0x134_f32;
    v44 = 1.0f / f32_max_x86(v39 - v43, 1.0f) * (v40 - v43);
    if (!(0.0f > v44)) {
        v45 = f32_min_x86(v44, 1.0f);
    } else {
        v45 = 0.0f;
    }
    local_514 = as_u32(v45);
    v46 = *(float_u *)&local_4c8[12];
    v47 = f32_min_x86(v46 * v46 * v46, 1.0f - v45 * v45 * v45);
    if ((v14 & 0x10) == 0) {
        if (!(1.0f > v13->f0xa4_f32)) goto L_b41;
    } else {
        v48 = a1->f0x59c_f32;
        if (!(as_f32((uint32_t)((uint128_t)as_u32(v47 - v48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.01f)) {
            if (!(as_f32((uint32_t)((uint128_t)as_u32(v13->f0xa4_f32 - v48) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.01f)) goto L_b41;
        }
    }
    a1->f0x59c_f32 = v47;
    v13->f0xa4_f32 = v47;
    v49 = (struct s_140470e80_32 *)a1->f0x0_64;
    if ((int32_t)v49->f0xb8_32 >= 1) {
        v50 = 0;
        v51 = 0;
        do {
            v52 = *(ptr_u *)(v50 + v49->f0xb0_64);
            if (v52 == NULL || (v52->f0x98_8 & 1) == 0) goto continue_b38;
            v53 = (struct s_140470e80_34 *)v52->f0xc0_64;
            if (v53 == NULL) goto continue_b38;
            if (*(uint32_u *)&g_1424f68a0 == 0) {
                *(ptr_u *)local_468 = (void *)&g_141b9d398;
                *(ptr_u *)&local_468[8] = v53;
                local_458 = as_u32(v47);
                local_4e4 = 0;
                AK__TempAlloc__DumpTempAllocsToFile();
                v53->f0x100_f32 = v47;
                AK__TempAlloc__DumpTempAllocsToFile();
            } else {
                sub_140300220(local_468, &g_1424f6f60, 24);
                v54 = *(ptr_u *)&local_468[8];
                v55 = local_458 - (uint32_t)(uint64_t)v54;
                if (v55 > 23) {
                    if (v54 != NULL) {
                        v54->f0x0_64 = (uint64_t)&g_141b9d398;
                        v54->f0x8_64 = v52->f0xc0_64;
                        v54->f0x10_f32 = v47;
                    }
                } else {
                    if (v54 != NULL) {
                        v54->f0x0_64 = (uint64_t)&g_141b8b8f0;
                        v54->f0x8_32 = v55;
                    }
                    sub_1403029c0(local_468);
                    v56 = *(ptr_u *)(sub_140300220(local_208, &g_1424f6f60, 24) + 8);
                    if (v56 != NULL) {
                        v56->vt = (void *)&g_141b9d398;
                        v56->f0x8_64 = v52->f0xc0_64;
                        v56->f0x10_f32 = v47;
                    }
                    sub_140300650(local_208);
                }
                sub_140300650(local_468);
            }
        continue_b38:
            v57 = v51 + 1;
            v49 = (struct s_140470e80_32 *)a1->f0x0_64;
            v50 = v50 + 8;
            v51 = v57;
        } while (v51 < (int32_t)v49->f0xb8_32);
        v41 = *(uint64_u *)local_488;
        v1 = local_478;
    }
    v42 = *(uint64_u *)&g_1422b9db8;
L_b41:
    v58 = *(uint32_u *)&g_1424f4a54;
    if (((uint8_t)v58 & 1) != 0) {
        v59 = *(uint32_u *)&g_1424f4a50;
    } else {
        *(uint32_u *)&g_1424f4a54 = v58 | 1;
        *(uint32_u *)&g_1424f4a50 = 0x37800000;
        v59 = 0x37800000;
    }
    local_4e4 = v59;
    v60 = (void *)a1 + 1136;
    v61 = v_fsub32x4(v2, *(uint128_u *)v60);
    v62 = (void *)a1 + 1152;
    v63 = v_fsub32x4(v3, *(uint128_u *)v62);
    v64 = (void *)a1 + 1168;
    v65 = v_fsub32x4(v4, *(uint128_u *)v64);
    v66 = (void *)a1 + 1184;
    v67 = v_fsub32x4(v5, *(uint128_u *)v66);
    v68 = (void *)a1 + 1200;
    v69 = v_fsub32x4(v6, *(uint128_u *)v68);
    v70 = (void *)a1 + 1216;
    v71 = v_fsub32x4(v7, *(uint128_u *)v70);
    v72 = (void *)a1 + 1232;
    v73 = v_fsub32x4(v8, *(uint128_u *)v72);
    v74 = (void *)a1 + 1248;
    v75 = v_fsub32x4(v9, *(uint128_u *)v74);
    v76 = (void *)a1 + 1264;
    v77 = v_fsub32x4(*(uint128_u *)local_508, *(uint128_u *)v76);
    v78 = v_fmul32x4(v61, v61);
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 2, 3, 4, 5), v78);
    v80 = v_fmul32x4(v63, v63);
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 2, 3, 4, 5), v80);
    *(uint128_u *)local_468 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v81, v81, 1, 2, 7, 4), v81), v_fadd32x4(v_shuffle32x4(v79, v79, 1, 2, 7, 4), v79));
    v82 = v_fmul32x4(v65, v65);
    *(uint128_u *)local_488 = v_fadd32x4(v_shuffle32x4(v82, v82, 2, 3, 4, 5), v82);
    v83 = v_fmul32x4(v67, v67);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 2, 3, 4, 5), v83);
    v85 = v_fmul32x4(v69, v69);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 2, 3, 4, 5), v85);
    v87 = v_fmul32x4(v71, v71);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 2, 3, 4, 5), v87);
    v89 = v_fmul32x4(v73, v73);
    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 2, 3, 4, 5), v89);
    v91 = v_fmul32x4(v75, v75);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 2, 3, 4, 5), v91);
    v93 = v_fmul32x4(v77, v77);
    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 2, 3, 4, 5), v93);
    v95 = (void *)a1 + 1280;
    v96 = v_fsub32x4(local_2e8, *(uint128_u *)v95);
    v97 = (void *)a1 + 1296;
    v98 = v_fsub32x4(local_2d8, *(uint128_u *)v97);
    v99 = (void *)a1 + 1312;
    v100 = v_fsub32x4(local_2c8, *(uint128_u *)v99);
    v101 = (void *)a1 + 1328;
    v102 = v_fsub32x4(local_2b8, *(uint128_u *)v101);
    v103 = (void *)a1 + 1344;
    v104 = v_fsub32x4(local_378, *(uint128_u *)v103);
    v105 = (void *)a1 + 1360;
    v106 = v_fsub32x4(local_368, *(uint128_u *)v105);
    v107 = (void *)a1 + 1376;
    v108 = v_fsub32x4(local_358, *(uint128_u *)v107);
    v109 = (void *)a1 + 1392;
    v110 = v_fsub32x4(local_348, *(uint128_u *)v109);
    v111 = (void *)a1 + 1408;
    v112 = v_fsub32x4(local_338, *(uint128_u *)v111);
    v113 = v_fmul32x4(v96, v96);
    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 2, 3, 4, 5), v113);
    v115 = v_fmul32x4(v98, v98);
    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 2, 3, 4, 5), v115);
    v117 = v_fmul32x4(v100, v100);
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 2, 3, 4, 5), v117);
    v119 = v_fmul32x4(v102, v102);
    v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 2, 3, 4, 5), v119);
    v121 = v_fmul32x4(v104, v104);
    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 2, 3, 4, 5), v121);
    v123 = v_fmul32x4(v106, v106);
    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 2, 3, 4, 5), v123);
    v125 = v_fmul32x4(v108, v108);
    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 2, 3, 4, 5), v125);
    v127 = v_fmul32x4(v110, v110);
    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 2, 3, 4, 5), v127);
    v129 = v_fmul32x4(v112, v112);
    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 2, 3, 4, 5), v129);
    v131 = *(uint128_u *)local_488;
    v132 = as_f32(local_4e4);
    v133 = as_f32(local_518);
    if (!(as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v88, v88, 1, 2, 7, 4), v88), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v86, v86, 1, 2, 7, 4), v86), v_fadd32x4(v_shuffle32x4(v84, v84, 1, 2, 7, 4), v84)))) + as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v131, v131, 1, 2, 7, 4), v131), *(uint128_u *)local_468)) + as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v94, v94, 1, 2, 7, 4), v94), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v92, v92, 1, 2, 7, 4), v92), v_fadd32x4(v_shuffle32x4(v90, v90, 1, 2, 7, 4), v90)))) > v132) && !(as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v118, v118, 1, 2, 7, 4), v118), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v116, v116, 1, 2, 7, 4), v116), v_fadd32x4(v_shuffle32x4(v114, v114, 1, 2, 7, 4), v114)))) + as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v124, v124, 1, 2, 7, 4), v124), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v122, v122, 1, 2, 7, 4), v122), v_fadd32x4(v_shuffle32x4(v120, v120, 1, 2, 7, 4), v120)))) + as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v130, v130, 1, 2, 7, 4), v130), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v128, v128, 1, 2, 7, 4), v128), v_fadd32x4(v_shuffle32x4(v126, v126, 1, 2, 7, 4), v126)))) > v132)) {
        v134 = (struct s_140470e80_32 *)a1->f0x0_64;
        if (!(as_f32((uint32_t)((uint128_t)as_u32(v133 - a1->f0x68_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v134->f0x130_f32 * 0.01f) && v41 == v134->f0xa8_64 && v1 == 0) {
            v135 = 0.01f;
            v136 = as_f32(local_514);
            goto L_b119;
        }
    }
    if (*(uint32_u *)&g_1422b9d94 != 0 && (v42 == 0 || v42 == a1->f0x0_64)) {
        sub_14037ba50((void *)a1 + 1616, (void *)a1 + 8);
    }
    v137 = local_278;
    *(uint128_u *)v60 = v137;
    v138 = local_268;
    *(uint128_u *)v62 = v138;
    v139 = local_248;
    *(uint128_u *)v64 = v139;
    v140 = local_228;
    *(uint128_u *)v66 = v140;
    v141 = local_218;
    *(uint128_u *)v68 = v141;
    v142 = *(uint128_u *)local_4d8;
    *(uint128_u *)v70 = v142;
    v143 = *(uint128_u *)local_4f8;
    *(uint128_u *)v72 = v143;
    v144 = local_328;
    *(uint128_u *)v74 = v144;
    *(uint128_u *)v76 = *(uint128_u *)local_508;
    *(uint128_u *)v95 = local_2e8;
    *(uint128_u *)v97 = local_2d8;
    *(uint128_u *)v99 = local_2c8;
    *(uint128_u *)v101 = local_2b8;
    *(uint128_u *)v103 = local_378;
    *(uint128_u *)v105 = local_368;
    *(uint128_u *)v107 = local_358;
    *(uint128_u *)v109 = local_348;
    *(uint128_u *)v111 = local_338;
    a1->f0x68_f32 = v133;
    if ((int32_t)a1->f0x78_32 >= 1) {
        v145 = 0;
        v146 = 0;
        do {
            v147 = *(ptr_u *)(v145 + a1->f0x70_64);
            if ((uint64_t)v147 != a1->f0x5c0_64) {
                sub_1405d8450(v147, 0) /* likely */;
            }
            v148 = v146 + 1;
            v145 = v145 + 8;
            v146 = v148;
        } while (v146 < (int32_t)a1->f0x78_32);
    }
    v149 = (struct s_140470e80_32 *)a1->f0x0_64;
    v150 = v149->f0x114_32;
    if (((uint8_t)v150 & 4) == 0) {
        v151 = a1->f0x68_f32 > v149->f0x134_f32;
        v152 = ~(v150 >> 4) & 1;
        if (v149->f0xa8_64 != v41) {
            v149->f0xa8_64 = v41;
            v149 = (struct s_140470e80_32 *)a1->f0x0_64;
            if ((int32_t)v149->f0xb8_32 >= 1) {
                v153 = 0;
                v154 = 0;
                do {
                    v155 = *(ptr_u *)(v153 + v149->f0xb0_64);
                    if (v155 == NULL) goto continue_b79;
                    v156 = (void *)v155->f0x88_64;
                    if (v156 != NULL) {
                        VCALL(v156, 3)(v156, v155, v41) /* likely */;
                    }
                continue_b79:
                    v157 = v154 + 1;
                    v149 = (struct s_140470e80_32 *)a1->f0x0_64;
                    v153 = v153 + 8;
                    v154 = v157;
                } while (v154 < (int32_t)v149->f0xb8_32);
            }
        }
        v158 = v149->f0xa0_32;
        if ((((uint8_t)v158 & 4) != 0 || ((v158 >> 4) & 1) == v151) && ((v158 >> 3) & 1) == v152) goto L_b98;
        v149->f0xa0_32 = (v158 & 0xffffffef) | ((uint32_t)v151 << 4);
        v159 = a1->f0x0_64 + 160;
        *(uint32_u *)v159 = (v152 << 3) | (*(uint32_u *)v159 & 0xfffffff7);
        v160 = (struct s_140470e80_32 *)a1->f0x0_64;
        local_f8 = 0;
        *(uint32_u *)local_f0 = 0;
        *(uint32_u *)&local_f0[4] = 0;
        if ((void *)local_120 == &v160->f0xb0_64) {
            v161 = 0;
            v162 = 0;
        } else {
            v163 = v160->f0xb8_32;
            if (v163 < 1) {
                v161 = 0;
                v162 = 0;
            } else {
                sub_1404757c0(local_120, (uint32_t)v163);
                v164 = local_f8;
                memcpy((v164 != 0 ? 0 : (uint64_t)local_120) | v164, v160->f0xb0_64, (int64_t)(int32_t)v160->f0xb8_32 << 3) /* likely */;
                v161 = v160->f0xb8_32;
                v162 = local_f8;
            }
            *(uint32_u *)local_f0 = v161;
        }
        if (v161 >= 1) {
            v165 = 0;
            v166 = 0;
            do {
                v167 = *(ptr_u *)(((v162 != 0 ? 0 : (uint64_t)local_120) | v162) + v165);
                if (v167 != NULL) {
                    sub_1405d54c0(v167);
                    v161 = *(uint32_u *)local_f0;
                    v162 = local_f8;
                }
                v168 = v166 + 1;
                v165 = v165 + 8;
                v166 = v168;
            } while (v166 < v161);
        }
        *(uint64_u *)local_f0 = 0;
    } else {
        if (v149->f0xa8_64 == 0) goto L_b98;
        v149->f0xa8_64 = 0;
        v169 = (struct s_140470e80_32 *)a1->f0x0_64;
        local_130 = 0;
        *(uint32_u *)local_128 = 0;
        *(uint32_u *)&local_128[4] = 0;
        if ((void *)local_158 == &v169->f0xb0_64) {
            v170 = 0;
            v162 = 0;
        } else {
            v171 = v169->f0xb8_32;
            if (v171 < 1) {
                v170 = 0;
                v162 = 0;
            } else {
                sub_1404757c0(local_158, (uint32_t)v171);
                v172 = local_130;
                memcpy((v172 != 0 ? 0 : (uint64_t)local_158) | v172, v169->f0xb0_64, (int64_t)(int32_t)v169->f0xb8_32 << 3) /* likely */;
                v170 = v169->f0xb8_32;
                v162 = local_130;
            }
            *(uint32_u *)local_128 = v170;
        }
        if (v170 >= 1) {
            v173 = 0;
            v174 = 0;
            do {
                v175 = *(ptr_u *)(((v162 != 0 ? 0 : (uint64_t)local_158) | v162) + v173);
                if (v175 != NULL) {
                    sub_1405d54c0(v175);
                    v170 = *(uint32_u *)local_128;
                    v162 = local_130;
                }
                v176 = v174 + 1;
                v173 = v173 + 8;
                v174 = v176;
            } while (v174 < v170);
        }
        *(uint64_u *)local_128 = 0;
    }
    if (v162 != 0) {
        sub_140324820(v162) /* likely */;
    }
L_b98:
    if ((*(uint32_u *)(a1->f0x0_64 + 276) & 0x800) == 0) {
        v177 = 1.0f;
    } else {
        v177 = *(float_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 1) + 2264);
    }
    v178 = (struct s_140470e80_32 *)a1->f0x0_64;
    v136 = as_f32(local_514);
    if ((int8_t)v178->f0x114_8 <= -1 && *(uint32_u *)&g_1422b9d98 != 0 && a1->f0x68_f32 > v178->f0x134_f32) {
        if ((uint32_t)sub_140476710(&local_408, local_488, local_508, v136) != 0) {
            v179 = *(float_u *)&local_508[8];
            v180 = *(float_u *)&local_508[4];
            v181 = *(float_u *)local_508;
            if (v181 > 0.0f || v180 > 0.0f || v179 > 0.0f) {
                *(float_u *)local_4d8 = v181 * v177;
                *(float_u *)&local_4d8[4] = v180 * v177;
                *(float_u *)&local_4d8[8] = v179 * v177;
                *(float_u *)&local_4d8[12] = v177 * *(float_u *)&local_508[12];
                v182 = (struct s_140470e80_40 *)sub_140466ad0(a1);
                v182->f0x170_32 = a1->f0x30_32;
                v182->f0x168_64 = a1->f0x0_64;
                v182->f0x160_32 = v182->f0x160_32 | 0x10;
                sub_1402d5dd0(local_4d8, (void *)v182 + 340, (void *)v182 + 336);
                v182->f0x160_32 = v182->f0x160_32 & 0xfffffffd;
                *(uint32_u *)local_4f8 = *(uint32_u *)local_488 ^ 0x80000000;
                *(uint32_u *)&local_4f8[4] = *(uint32_u *)&local_488[4] ^ 0x80000000;
                *(uint32_u *)&local_4f8[8] = *(uint32_u *)&local_488[8] ^ 0x80000000;
                v183 = (struct s_140470e80_41 *)sub_140388610(local_4f8, local_508);
                v184 = (int32_t)v183->f0x8_32;
                v185 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v184 >> 2) & 0x3fff) << 2));
                v186 = (int32_t)v183->f0x0_32;
                v187 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v186 >> 2) & 0x3fff) << 2));
                v188 = (int32_t)v183->f0x4_32;
                v189 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v188 >> 2) & 0x3fff) << 2));
                v190 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v184 + 0x4000) >> 2) & 0x3fff) << 2));
                v191 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v186 + 0x4000) >> 2) & 0x3fff) << 2));
                v192 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v188 + 0x4000) >> 2) & 0x3fff) << 2));
                *(float_u *)local_448 = v192 * v191;
                *(float_u *)&local_448[4] = v191 * v189;
                *(float_u *)&local_448[8] = v187;
                *(uint32_u *)&local_448[12] = 0;
                v193 = v187 * v185;
                *(float_u *)local_438 = v193 * v192 - v190 * v189;
                *(float_u *)&local_438[4] = v192 * v190 + v193 * v189;
                *(float_u *)&local_438[8] = as_f32(as_u32(v185) ^ 0x80000000) * v191;
                *(uint32_u *)&local_438[12] = 0;
                v194 = v190 * v187;
                *(uint32_u *)local_428 = as_u32(v194 * v192 + v189 * v185) ^ 0x80000000;
                *(float_u *)&local_428[4] = v192 * v185 - v194 * v189;
                *(float_u *)&local_428[8] = v191 * v190;
                *(uint32_u *)&local_428[12] = 0;
                *(uint32_u *)local_418 = *(uint32_u *)&g_1423e7980;
                *(uint32_u *)&local_418[4] = *(uint32_u *)&g_1423e7984;
                *(uint32_u *)&local_418[8] = *(uint32_u *)&g_1423e7988;
                *(uint32_u *)&local_418[12] = 0x3f800000;
                sub_1405d8340(v182, *(uint64_u *)(a1->f0x0_64 + 136), 0, local_448) /* likely */;
            }
        }
        *(uint128_u *)local_508 = local_388;
        v137 = local_408;
        v138 = local_3f8;
        v139 = local_3e8;
        v140 = local_3d8;
        v141 = local_3c8;
        v142 = local_3b8;
        v143 = local_3a8;
        v144 = local_398;
    }
    v195 = v_fadd32x4(v137, local_2e8);
    v196 = v_fadd32x4(v138, local_2d8);
    v197 = v_fadd32x4(v139, local_2c8);
    local_408 = v195;
    local_3f8 = v196;
    local_3e8 = v197;
    v198 = v_fadd32x4(v140, local_2b8);
    v199 = v_fadd32x4(v141, local_378);
    v200 = v_fadd32x4(v142, local_368);
    *(uint128_u *)local_4d8 = v200;
    local_3d8 = v198;
    local_3c8 = v199;
    local_3b8 = v200;
    v201 = v_fadd32x4(v143, local_358);
    *(uint128_u *)local_4f8 = v201;
    v202 = v_fadd32x4(v144, local_348);
    local_328 = v202;
    v203 = v_fadd32x4(*(uint128_u *)local_508, local_338);
    *(uint128_u *)local_508 = v203;
    local_3a8 = v201;
    local_398 = v202;
    local_388 = v203;
    if (*(uint32_u *)&g_1422b9d9c != 0) {
        v204 = 1.0f / ((v177 - 1.0f) * v136 + 1.0f);
        v205 = insert128(0x3f800000, as_u32(v204), 0, 32);
        if ((*(uint32_u *)(a1->f0x0_64 + 276) & 0x100) == 0 || *(uint32_u *)&g_1422c3e30 == 0) {
            v206 = *(uint32_u *)&g_1422b1540;
            *(uint32_u *)local_4f8 = v206;
            v207 = *(uint32_u *)&g_1422b1544;
            *(uint32_u *)&local_4f8[4] = v207;
            v208 = *(uint32_u *)&g_1422b1548;
            *(uint32_u *)&local_4f8[8] = v208;
            v209 = *(uint32_u *)&g_1422b154c;
            *(uint32_u *)&local_4f8[12] = v209;
            *(uint32_u *)local_508 = v206;
            *(uint32_u *)&local_508[4] = v207;
            *(uint32_u *)&local_508[8] = v208;
            *(uint32_u *)&local_508[12] = v209;
            sub_140476b00(&local_408, local_508, 0, 1);
            sub_140476b00(&local_408, local_4f8, 1, 0);
            v210 = (struct s_140470e80_43 *)sub_140466dd0(a1);
            v210->f0x170_32 = a1->f0x30_32;
            v210->f0x168_64 = a1->f0x0_64;
            v210->f0x160_32 = v210->f0x160_32 & 0xffffffef;
            *(float_u *)local_508 = *(float_u *)local_508 * v204;
            *(float_u *)&local_508[4] = *(float_u *)&local_508[4] * v204;
            *(float_u *)&local_508[8] = *(float_u *)&local_508[8] * v204;
            *(float_u *)&local_508[12] = *(float_u *)&local_508[12] * v204;
            *(float_u *)local_4f8 = *(float_u *)local_4f8 * v204;
            *(float_u *)&local_4f8[4] = *(float_u *)&local_4f8[4] * v204;
            *(float_u *)&local_4f8[8] = *(float_u *)&local_4f8[8] * v204;
            *(float_u *)&local_4f8[12] = *(float_u *)&local_4f8[12] * v204;
            sub_1402d5dd0(local_508, (void *)v210 + 340, (void *)v210 + 336);
            sub_1402d5dd0(local_4f8, (void *)v210 + 460, (void *)v210 + 456);
            sub_1405d8340(v210, *(uint64_u *)(a1->f0x0_64 + 136), 0, &g_1422b4bf0) /* likely */;
        } else {
            v211 = (struct s_140470e80_42 *)sub_140466f50(a1);
            v211->f0x170_32 = a1->f0x30_32;
            v211->f0x168_64 = a1->f0x0_64;
            v212 = v_shuffle32x4(v205, v205, 0, 0, 4, 4);
            v213 = v_fmul32x4(v212, *(uint128_u *)local_4d8);
            v214 = v_fmul32x4(v212, *(uint128_u *)local_4f8);
            v215 = v_fmul32x4(v212, local_328);
            v216 = v_fmul32x4(v212, *(uint128_u *)local_508);
            *(uint128_u *)((void *)v211 + 464) = v_fmul32x4(v212, v195);
            *(uint128_u *)((void *)v211 + 480) = v_fmul32x4(v212, v196);
            *(uint128_u *)((void *)v211 + 496) = v_fmul32x4(v212, v197);
            *(uint128_u *)((void *)v211 + 512) = v_fmul32x4(v212, v198);
            *(uint128_u *)((void *)v211 + 528) = v_fmul32x4(v212, v199);
            *(uint128_u *)((void *)v211 + 544) = v213;
            *(uint128_u *)((void *)v211 + 560) = v214;
            *(uint128_u *)((void *)v211 + 576) = v215;
            *(uint128_u *)((void *)v211 + 592) = v216;
            v211->f0x160_32 = v211->f0x160_32 & 0xffffffef;
            if ((*(uint8_t *)(a1->f0x0_64 + 276) & 1) == 0 || *(uint32_u *)&g_1422c3eec == 0) {
                v217 = 1;
            } else {
                v217 = 0;
            }
            v211->f0x260_32 = v211->f0x260_32 & 0xfffffffe;
            v211->f0x260_32 = v211->f0x260_32 | v217;
            sub_1405d8340(v211, *(uint64_u *)(a1->f0x0_64 + 136), 0, &g_1422b4bf0) /* likely */;
        }
    }
    v135 = 0.01f;
    v133 = as_f32(local_518);
L_b119:
    v218 = as_f32(local_4e0);
    v219 = as_f32(local_4e8);
    v220 = as_f32(local_4dc);
    v221 = local_2f8;
    v222 = as_f32((uint32_t)local_308);
    v223 = as_f32((uint32_t)local_318);
    if (0.99996f > v218 * a1->f0x594_f32 + v219 * a1->f0x590_f32 + v220 * a1->f0x598_f32) {
        v224 = v219;
    } else {
        if (!(as_f32((uint32_t)(insert128(v221, as_u32(as_f32((uint32_t)v221) * 0.3f + v222 * 0.59f + v223 * 0.11f - (a1->f0x5b4_f32 * 0.59f + a1->f0x5b0_f32 * 0.3f + a1->f0x5b8_f32 * 0.11f)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v135) && v1 == 0) goto L_b137;
        v224 = as_f32(local_4e8);
    }
    *(uint128_u *)&a1->f0x590_32 = *(uint128_u *)local_4c8;
    *(uint128_u *)((void *)a1 + 1440) = local_238;
    *(uint128_u *)&a1->f0x5b0_32 = local_2a8;
    v225 = (struct s_140470e80_32 *)a1->f0x0_64;
    if ((v225->f0x114_8 & 1) != 0 && *(uint32_u *)&g_1422c3eec != 0 && *(uint32_u *)&g_1422b9dac != 0 && v133 > v225->f0x134_f32) {
        if (v224 * v224 + v218 * v218 + v220 * v220 > 1e-5f) {
            *(float_u *)local_4d8 = (f32_min_x86(f32_min_x86(1.0f, (as_f32((uint32_t)v221) - *(float_u *)local_298) / f32_max_x86(as_f32((uint32_t)v221), 1e-5f)), v225->f0x120_f32) - *(float_u *)&g_1422b1520) * v136 + *(float_u *)&g_1422b1520;
            *(float_u *)&local_4d8[4] = (f32_min_x86(f32_min_x86(1.0f, (v222 - *(float_u *)local_288) / f32_max_x86(v222, 1e-5f)), v225->f0x124_f32) - *(float_u *)&g_1422b1524) * v136 + *(float_u *)&g_1422b1524;
            *(float_u *)&local_4d8[8] = (f32_min_x86(f32_min_x86(1.0f, (v223 - *(float_u *)local_258) / f32_max_x86(v223, 1e-5f)), v225->f0x128_f32) - *(float_u *)&g_1422b1528) * v136 + *(float_u *)&g_1422b1528;
            *(float_u *)&local_4d8[12] = (1.0f - *(float_u *)&g_1422b152c) * v136 + *(float_u *)&g_1422b152c;
            v226 = (struct s_140470e80_37 *)a1->f0x5c0_64;
            if (v226 == NULL) {
                v226 = (struct s_140470e80_37 *)sub_140466c50(a1);
                v226->f0x170_32 = a1->f0x30_32;
                v226->f0x168_64 = a1->f0x0_64;
                v226->f0x160_32 = v226->f0x160_32 | 2;
                v226->f0x188_32 = *(uint32_u *)(a1->f0x0_64 + 280);
                v226->f0x18c_32 = *(uint32_u *)(a1->f0x0_64 + 284);
                *(uint128_u *)((void *)v226 + 560) = *(uint128_u *)((void *)a1 + 64);
                v226->f0x150_32 = 0;
                a1->f0x5c0_64 = (uint64_t)v226;
            }
            *(uint128_u *)((void *)v226 + 376) = *(uint128_u *)local_4d8;
            v227 = (struct s_140470e80_37 *)a1->f0x5c0_64;
            if ((v227->f0x98_8 & 1) == 0) goto L_b137;
            v228 = *(ptr_u *)(a1->f0x0_64 + 136);
            VCALL(v228, 7)(v228, v227) /* likely */;
            goto L_b137;
        }
    }
    v229 = (struct s_140470e80_37 *)a1->f0x5c0_64;
    if (v229 != NULL) {
        sub_1405d8450(v229, 0) /* likely */;
    }
    a1->f0x5c0_64 = 0;
L_b137:
    v230 = (struct s_140470e80_37 *)a1->f0x5c0_64;
    if (v230 == NULL) {
        return;
    }
    v231 = (struct s_140470e80_32 *)a1->f0x0_64;
    v232 = 90.0f - v231->f0x138_f32;
    if (0.0f > v232) {
        v233 = 0;
    } else {
        v233 = insert128(0x42b40000, as_u32(f32_min_x86(v232, 180.0f)), 0, 32);
    }
    v234 = a1->f0x590_64;
    v235 = cosf(insert128(v233, as_u32(as_f32((uint32_t)v233) * 3.1415927f / 180.0f), 0, 32), insert128(0x42b40000, as_u32(v232), 0, 32), 180.0f) /* likely */;
    v236 = f32_max_x86(a1->f0x598_f32, as_f32((uint32_t)v235));
    *(uint64_u *)local_4f8 = v234;
    v237 = *(float_u *)&local_4f8[4];
    v238 = 1.0f / f32_sqrt(as_f32((uint32_t)v234) * as_f32((uint32_t)v234) + v237 * v237 + v236 * v236);
    v239 = a1->f0x20_f32;
    v240 = v239 * v231->f0x10c_f32;
    v241 = v238 * as_f32((uint32_t)v234) * v240 + a1->f0x8_f32;
    v242 = v238 * v237 * v240 + a1->f0xc_f32;
    v243 = v238 * v236 * v240 + a1->f0x10_f32;
    *(uint32_u *)&local_498[12] = 0x3f800000;
    *(uint64_u *)local_448 = 0x3f800000;
    *(uint64_u *)&local_448[8] = 0;
    *(uint64_u *)local_438 = 0x3f80000000000000;
    *(uint64_u *)&local_438[8] = 0;
    *(uint64_u *)local_428 = 0;
    *(uint64_u *)&local_428[8] = 0x3f800000;
    v244 = insert128(*(uint128_u *)local_498, as_u32(v241), 0, 32);
    v245 = insert128(v_shuffle32x4(v244, v244, 1, 0, 6, 7), as_u32(v242), 0, 32);
    v246 = insert128(v_shuffle32x4(v245, v245, 2, 1, 4, 7), as_u32(v243), 0, 32);
    *(uint128_u *)local_418 = v_shuffle32x4(v246, v246, 1, 2, 4, 7);
    v230->f0x1cc_f32 = (v231->f0x110_f32 + v231->f0x10c_f32 + 2.0f) * v239;
    *(float_u *)(a1->f0x5c0_64 + 472) = (*(float_u *)(a1->f0x0_64 + 268) + 1.0f) * a1->f0x20_f32;
    v247 = a1->f0x5c0_64 + 368;
    v248 = *(uint32_u *)v247;
    *(uint32_u *)v247 = a1->f0x30_32;
    v249 = (struct s_140470e80_37 *)a1->f0x5c0_64;
    if ((v249->f0x98_8 & 1) == 0 || v248 != a1->f0x30_32) {
        sub_1405d8450(v249, 1) /* likely */;
        sub_1405d8340(a1->f0x5c0_64, *(uint64_u *)(a1->f0x0_64 + 136), 0, local_448) /* likely */;
    } else {
        sub_1405d8600(v249, local_448) /* likely */;
        v250 = *(ptr_u *)(a1->f0x0_64 + 136);
        VCALL(v250, 7)(v250, a1->f0x5c0_64) /* likely */;
    }
    return;
}
