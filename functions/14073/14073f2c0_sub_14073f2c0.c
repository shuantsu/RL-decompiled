/* sub_14073f2c0 @ 0x14073f2c0
 * 5604 bytes, 229 blocks, 1273 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073f359 sub_140778990
 *   0x14073f381 sub_14072fad0
 *   0x14073f52b sub_14094d1d0
 *   0x14073f5cc (indirect)
 *   0x14073f5de (indirect)
 *   0x14073f60a sub_1403a3420
 *   0x14073f6d2 sub_14072bae0
 *   0x14073f6e5 sub_140324820
 *   0x14073f739 sub_1402d7bd0
 *   0x14073f756 sub_140324c10
 *   0x14073f7f8 sub_1402d86e0
 *   0x14073f8ae sub_14076ef50
 *   0x14073f8ba sub_1407727a0
 *   0x14073f8e9 sub_1403b7ad0
 *   0x14073f920 class_141c95e20::class_141c95e20
 *   0x14073f952 sub_1402d7bd0
 *   0x14073f97d sub_140324c10
 *   0x14073faa9 sub_140324c10
 *   0x14073fae1 sub_1404b2800
 *   0x14073faed sub_1404b5330
 *   0x14073fb2b sub_140300bd0
 *   0x14073fba0 sub_1403ad9a0
 *   0x14073fbac sub_1403ae6f0
 *   0x14073fc1b sub_140948b50
 *   0x14073fc27 sub_1404b3c40
 *   0x14073fc33 sub_1404b3c00
 *   0x14073fc3f sub_1404c0390
 *   0x14073fc5f sub_1402d7bd0
 *   0x14073fc83 sub_140324c10
 *   0x14073fcd6 sub_1403ad9a0
 *   0x14073fce2 sub_1403ae6f0
 *   0x14073fd3b sub_1407710e0
 *   0x14073fd84 sub_1402d86e0
 *   0x14073fe39 sub_1407704a0
 *   0x14073fe4f sub_140375a70
 *   0x14074015e sub_1402d7bd0
 *   0x140740185 sub_140324c10
 *   0x140740430 sub_1402d7bd0
 *   0x140740458 sub_140324c10
 *   0x14074048f sub_1402d7bd0
 *   0x1407404b7 sub_140324c10
 *   0x1407404ed sub_1402d7bd0
 *   0x140740515 sub_140324c10
 *   0x14074054e sub_1402d7bd0
 *   0x140740576 sub_140324c10
 *   0x1407405e0 sub_1402d86e0
 *   0x140740606 sub_140494f90
 *   0x14074061f sub_140324820
 *   0x140740635 sub_140778990
 *   0x140740662 (indirect)
 *   0x140740685 sub_140324820
 *   0x140740692 sub_140728420
 *   0x1407406c3 sub_1405d8450
 *   0x140740716 sub_1402d86e0
 *   0x140740750 sub_14054abe0
 *   0x140740761 sub_1402d86e0
 *   0x1407407e3 sub_14030ce40
 *   0x140740826 sub_1405d8340
 *   0x140740846 __security_check_cookie
 * structure: 115 ifs, 0 switches, 22 loops, 9 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 arg
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f5458 g_1424f5458 read|write 8
 *   0x1424fdc50 g_1424fdc50 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14073f2c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073f2c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[216];
            uint64_t f0xd8_64; /* struct s_14073f2c0_32 * */
            uint64_t f0xe0_64; /* pointer */
            uint16_t f0xe8_16;
            uint8_t _pad_0xea[2];
            uint32_t f0xec_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_0) == 240, "");

struct s_14073f2c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[36];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64; /* pointer */
    uint8_t _pad_0xd0[120];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[928];
    uint32_t f0x4ec_32;
    uint8_t _pad_0x4f0[64];
    uint32_t f0x530_32;
    uint8_t _pad_0x534[36];
    uint64_t f0x558_64;
    uint32_t f0x560_32;
    uint32_t f0x564_32;
    uint32_t f0x568_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_32) == 1388, "");

struct s_14073f2c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14073f2c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_33) == 224, "");

struct s_14073f2c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_34) == 184, "");

struct s_14073f2c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14073f2c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_35) == 224, "");

struct s_14073f2c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1416];
    uint32_t f0x588_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_36) == 1420, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14073f2c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint32_t f0x3e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_37) == 1004, "");

struct s_14073f2c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1281];
    uint8_t f0x501_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_38) == 1282, "");

struct s_14073f2c0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_39) == 16, "");

struct s_14073f2c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_40) == 28, "");

struct s_1403b7ad0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct class_141c95e20; /* likely: a class, its layout is in types.h */

struct s_14073f2c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[632];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_41) == 644, "");

struct s_14073f2c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_42) == 28, "");

struct s_14073f2c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_43) == 20, "");

struct s_14073f2c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_44) == 24, "");

struct s_14073f2c0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14073f2c0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_45) == 88, "");

struct s_14073f2c0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14073f2c0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_46) == 136, "");

struct s_14073f2c0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_47) == 152, "");

struct s_140948b50_0; /* likely: accessed elsewhere (types.h) */

struct s_14073f2c0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_48) == 24, "");

struct s_14073f2c0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14073f2c0_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_49) == 88, "");

struct s_14073f2c0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14073f2c0_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_50) == 136, "");

struct s_14073f2c0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_51) == 28, "");

struct s_14073f2c0_52 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[132];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            uint8_t _pad_0x98[8];
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            uint8_t _pad_0xa8[8];
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            uint8_t _pad_0xb8[8];
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            uint8_t _pad_0xc8[8];
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            union { uint32_t f0xdc_32; float f0xdc_f32; };
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[15];
            uint64_t f0xf8_64; /* pointer */
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint64_t f0x108_64; /* pointer */
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint64_t f0x118_64; /* pointer */
            uint32_t f0x120_32;
            uint32_t f0x124_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[208];
            uint64_t f0xd0_64;
            uint8_t _pad1_0xd8[4];
            uint64_t f0xdc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_52) == 296, "");

struct s_1407704a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14073f2c0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14073f2c0_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_53) == 224, "");

struct s_14073f2c0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_54) == 184, "");

struct s_14073f2c0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_55) == 56, "");

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

struct s_14073f2c0_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_56) == 28, "");

struct s_14073f2c0_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_57) == 76, "");

struct s_1405d8340_0; /* likely: accessed elsewhere (types.h) */

struct s_14073f2c0_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073f2c0_58) == 120, "");

// 0x14073f2c0 sub_14073f2c0 (5604 bytes)
// likely: that there is no result (heuristic)
void sub_14073f2c0(struct s_14073f2c0_0 *a1)
{
    int32_t v1, v4, v53, v58, v60, v61, v62, v63, v66, v67, v68, v74, v76, v78, v85, v86, v87, v90, v96,
        v145, v146, v164, v165, v166, v169, v170, v171, v174, v175, v176, v179, v180, v181, v186, v190,
        v192, v199, v201, v207, v208, v209, v213, v215, v223, v225, v227, v230, v233, v235, v236, v238;
    struct s_14073f2c0_32 *v2, *v69, *v94, *v100, *v228;
    uint32_t v3, v45, v47, v48, v49, v50, v51, v52, v56, v77, v136, v137, v144, v159, v160, v162, v185,
        v217, v232, v234;
    uint64_t v5, v7, v8, v10, v11, v29, v30, v32, v39, v43, v44, v54, v57, v64, v65, v70, v71, v72, v73,
        v79, v84, v89, v91, v98, v99, v101, v104, v106, v107, v108, v109, v117, v125, v133, v140, v142,
        v147, v148, v150, v163, v167, v168, v172, v173, v177, v178, v182, v183, v184, v188, v189, v193,
        v194, v195, v200, v202, v206, v210, v211, v212, v220, v221, v224;
    void *v6, *v9, *v20, *v21, *v31, *v33, *v34, *v35, *v40, *v41, *v42, *v46, *v59, *v75, *v88, *v95,
        *v102, *v103, *v105, *v110, *v111, *v118, *v119, *v126, *v127, *v138, *v141, *v143, *v149, *v151,
        *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v191, *v196, *v197, *v198, *v216, *v222, *v229;
    uint8_t v12, v22, v134, v135, v161;
    float v13, v14, v15, v16, v17, v18, v23, v24, v25, v26, v27, v28, v36, v37, v38, v112, v113, v114,
        v115, v116, v120, v121, v122, v123, v124, v128, v129, v130, v131, v132;
    struct s_14073f2c0_34 *v19;
    struct s_14073f2c0_39 *v55;
    struct s_14073f2c0_44 *v80;
    struct s_14073f2c0_45 *v81;
    struct s_14073f2c0_46 *v82;
    struct s_14073f2c0_47 *v83;
    struct s_14073f2c0_48 *v92;
    struct s_14073f2c0_50 *v93;
    struct s_14073f2c0_52 *v97;
    struct s_14073f2c0_54 *v139;
    struct s_14073f2c0_55 *v187;
    struct s_1403b7ad0_0 *v203;
    struct class_141c95e20 *v204;
    struct s_14073f2c0_41 *v205;
    uint16_t v214;
    int64_t v218;
    struct s_14073f2c0_42 *v219;
    struct s_1405d8450_0 *v226;
    struct s_14073f2c0_57 *v231;
    struct s_1405d8340_0 *v237;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_190[16];
    uint8_t local_180[8];
    uint8_t local_178[24];
    uint8_t local_160[8];
    uint8_t local_158[8];
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[16];
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_10c;
    uint32_t local_104;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint32_t local_f0;

    local_1e0 = (uint64_t)a1;
    v1 = a1->f0xe8_32;
    if (v1 == 0) {
        sub_140778990(a1->f0xd8_64);
        *(uint32_u *)(a1->f0xd8_64 + 1260) = 0;
        sub_14072fad0(a1->f0xd8_64 + 288, 0);
        local_1b0 = (uint64_t)&local_138;
        local_138 = 0;
        local_130 = 0;
        local_118 = 0;
        local_10c = 0;
        local_110 = 0;
        local_104 = 0;
        local_f8 = 0;
        local_f0 = 0;
        v2 = (struct s_14073f2c0_32 *)a1->f0xd8_64;
        if ((int32_t)v2->f0x70_32 < 1) {
            v3 = 0;
        } else {
            v4 = 0;
            do {
                v5 = (int64_t)v4 << 6;
                local_1c0 = v5;
                v6 = (void *)v2->f0x68_64;
                local_1c8 = (uint64_t)v6;
                v7 = v5 + (uint64_t)v6;
                v8 = (int64_t)*(int32_u *)(v7 + 20) * 96;
                v9 = (void *)v2->f0xc8_64;
                if (*(uint8_t *)(v7 + 54) == 0) {
                    *(uint16_u *)(v7 + 28) = 0;
                } else {
                    local_208 = 0;
                    v10 = (uint64_t)v6 + 53 + v5;
                    *(uint64_u *)local_1d0 = v10;
                    do {
                        v11 = v5 + (uint64_t)v6;
                        v12 = *(uint8_t *)(v11 + 54);
                        if (v12 == 0) {
                            v13 = 0.0f;
                            v14 = 0.0f;
                            v15 = 0.0f;
                            v16 = 0.0f;
                            v17 = 0.0f;
                            v18 = 0.0f;
                        } else {
                            v19 = *(ptr_u *)(local_1e0 + 216);
                            v20 = (void *)v19->f0xb0_64;
                            v21 = (void *)(v19->f0x80_64 + (int64_t)*(int32_u *)(v11 + 16) * 24);
                            v22 = 0;
                            v23 = 0.0f;
                            v24 = 0.0f;
                            v25 = 0.0f;
                            v26 = 0.0f;
                            v27 = 0.0f;
                            v28 = 0.0f;
                            v29 = v12;
                            do {
                                v30 = *(int32_u *)v21;
                                if (v22 == 0) {
                                    v31 = v20 + v30 * 12;
                                    v32 = *(uint64_u *)v31;
                                    *(uint64_u *)&local_178[12] = v32;
                                    v24 = *(float_u *)&local_178[16];
                                    v25 = *(float_u *)(v31 + 8);
                                    v22 = 1;
                                    v23 = as_f32((uint32_t)v32);
                                    v26 = as_f32((uint32_t)v32);
                                    v27 = v24;
                                    v28 = v25;
                                } else {
                                    v33 = v20 + v30 * 12;
                                    v34 = v33 + 4;
                                    v35 = v33 + 8;
                                    v23 = f32_min_x86(v23, *(float_u *)v33);
                                    v24 = f32_min_x86(v24, *(float_u *)v34);
                                    v25 = f32_min_x86(v25, *(float_u *)v35);
                                    v26 = f32_max_x86(v26, *(float_u *)v33);
                                    v27 = f32_max_x86(v27, *(float_u *)v34);
                                    v28 = f32_max_x86(v28, *(float_u *)v35);
                                }
                                v21 = v21 + 24;
                                v29 = v29 - 1;
                            } while (v29 != 0);
                            v10 = *(uint64_u *)local_1d0;
                            v13 = v26;
                            v14 = v23;
                            v15 = v27;
                            v16 = v24;
                            v17 = v28;
                            v18 = v25;
                        }
                        if (*(uint32_u *)(*(uint64_u *)(local_1e0 + 216) + 1416) == 0) {
                            *(uint32_u *)local_190 = 0xffffffff;
                        } else {
                            *(uint32_u *)local_190 = *(uint8_t *)v10;
                        }
                        if ((*(uint32_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1000) & 0x800000) == 0) {
                            v36 = (v13 + v14) * 0.5f * 0.00048828125f;
                            *(uint32_u *)&local_190[4] = (int32_t)f32_to_i32_nearest(v36 + v36 - 0.5f) >> 1;
                            v37 = (v15 + v16) * 0.5f * 0.00048828125f;
                            *(uint32_u *)&local_190[8] = (int32_t)f32_to_i32_nearest(v37 + v37 - 0.5f) >> 1;
                            v38 = (v17 + v18) * 0.5f * 0.00024414063f;
                            *(uint32_u *)&local_190[12] = (int32_t)f32_to_i32_nearest(v38 + v38 - 0.5f) >> 1;
                        } else {
                            *(uint64_u *)&local_190[4] = 0;
                            *(uint32_u *)&local_190[12] = 0;
                        }
                        v39 = v8 + (uint64_t)v9;
                        v40 = (void *)(v39 + 8);
                        *(uint32_u *)local_180 = *(uint32_u *)v40 & 0xe00;
                        *(uint32_u *)&local_180[4] = *(uint32_u *)(v39 + 68);
                        v41 = *(ptr_u *)v39;
                        if (v41 != NULL) {
                            if (VCALL(v41, 95)(v41) /* likely */ != 0) {
                                v42 = *(ptr_u *)v39;
                                if (*(uint8_t *)(VCALL(v42, 95)(v42) /* likely */ + 1281) == 2) {
                                    *(uint32_u *)local_180 = *(uint32_u *)local_180 & 0xfffffbff;
                                }
                            }
                        }
                        if (local_f0 != 0) {
                            v43 = sub_1403a3420(local_190, 24, 0);
                            v44 = local_f8;
                            v45 = *(uint32_u *)(((v44 != 0 ? 0 : (uint64_t)local_100) | v44) + ((((int64_t)(int32_t)local_f0 - 1) & (int32_t)v43) << 2));
                            v46 = (void *)local_138;
                            v47 = *(uint32_u *)&local_180[4];
                            v48 = *(uint32_u *)local_180;
                            v49 = *(uint32_u *)&local_190[12];
                            v50 = *(uint32_u *)&local_190[8];
                            v51 = *(uint32_u *)&local_190[4];
                            v52 = *(uint32_u *)local_190;
                            v53 = v45;
                            while (v53 != -1) {
                                v54 = (int64_t)v53 * 48 + (uint64_t)v46;
                                if (*(uint32_u *)v54 != v52 || *(uint32_u *)(v54 + 4) != v51 || *(uint32_u *)(v54 + 8) != v50 || *(uint32_u *)(v54 + 12) != v49 || *(uint32_u *)(v54 + 16) != v48 || *(uint32_u *)(v54 + 20) != v47) goto continue_14073f67f;
                                if (v53 == -1) break;
                                v55 = (struct s_14073f2c0_39 *)(v54 == 0 ? 0 : v54 + 24);
                                if (v55 == NULL) break;
                                goto L_b37;
                            continue_14073f67f:
                                v56 = *(uint32_u *)(v54 + 40);
                                v53 = v56;
                            }
                        }
                        *(uint128_u *)local_178 = *(uint128_u *)local_190;
                        *(uint64_u *)&local_178[16] = *(uint64_u *)local_180;
                        *(uint64_u *)local_160 = 0;
                        local_1f8 = 0;
                        *(uint64_u *)local_158 = 0;
                        *(uint64_u *)local_1f0 = 0;
                        sub_14072bae0(&local_138, &local_200, local_178, 0);
                        *(uint64_u *)local_158 = 0;
                        v57 = *(uint64_u *)local_160;
                        if (v57 != 0) {
                            sub_140324820(v57) /* likely */;
                        }
                        v55 = (struct s_14073f2c0_39 *)(local_138 + 24 + (int64_t)(int32_t)local_200 * 48);
                        *(uint64_u *)local_1f0 = 0;
                    L_b37:
                        v58 = v55->f0x8_32;
                        if (v58 >= 1) {
                            v59 = (void *)v55->f0x0_64;
                            v60 = 0;
                            do {
                                if (*(uint16_u *)v59 == (uint16_t)v4) goto continue_b46;
                                v61 = v60 + 1;
                                v59 = v59 + 2;
                                v60 = v61;
                            } while (v60 < v58);
                        }
                        v62 = v58 + 1;
                        v55->f0x8_32 = v62;
                        v63 = v55->f0xc_32;
                        if (v62 > v63) {
                            v64 = sub_1402d7bd0((uint32_t)v62, (uint32_t)v63, 2);
                            v55->f0xc_32 = v64;
                            v65 = v55->f0x0_64;
                            if (v65 != 0 || (int32_t)v64 >= 1) {
                                v55->f0x0_64 = sub_140324c10(v65, (uint32_t)(v64 << 1), 8) /* likely */;
                            }
                        }
                        *(uint16_u *)(v55->f0x0_64 + ((int64_t)v58 << 1)) = v4;
                    continue_b46:
                        v66 = local_208 + 1;
                        local_208 = v66;
                        v10 = *(uint64_u *)local_1d0 - 1;
                        *(uint64_u *)local_1d0 = v10;
                        v5 = local_1c0;
                        v6 = (void *)local_1c8;
                    } while (v66 < (int32_t)((uint32_t)((*(uint32_u *)v40 & 0x100) != 0) + 1));
                }
                v67 = v4 + 1;
                a1 = (struct s_14073f2c0_0 *)local_1e0;
                v2 = (struct s_14073f2c0_32 *)a1->f0xd8_64;
                v4 = v67;
            } while (v4 < (int32_t)v2->f0x70_32);
            v3 = local_110;
        }
        *(ptr_u *)local_178 = &local_138;
        *(uint32_u *)&local_178[8] = 0;
        *(uint32_u *)&local_178[12] = 1;
        *(ptr_u *)&local_178[16] = local_128;
        *(uint32_u *)local_160 = 0xffffffff;
        *(uint32_u *)&local_160[4] = 0;
        *(uint32_u *)local_158 = 0;
        if (v3 == 0) {
            v68 = 0;
        L_b53:
            if (v68 < 0 || v68 >= *(int32_u *)(*(uint64_u *)&local_178[16] + 24)) {
                *(uint32_u *)(a1->f0xd8_64 + 1384) = 0;
                v69 = (struct s_14073f2c0_32 *)a1->f0xd8_64;
                v69->f0x560_32 = 0;
                if (v69->f0x564_32 != 0) {
                    v69->f0x564_32 = 0;
                    v70 = v69->f0x558_64;
                    if (v70 != 0) {
                        v69->f0x558_64 = sub_140324c10(v70, 0, 8) /* likely */;
                    }
                }
                if (a1->f0xe8_32 != 0) {
                    local_1f8 = 0;
                    *(uint64_u *)local_1f0 = 0;
                    v71 = *(uint64_u *)&g_1424f5458;
                    if (v71 == 0) {
                        *(uint64_u *)&g_1424f5458 = sub_1404b2800(u"Engine");
                        sub_1404b5330();
                        v71 = *(uint64_u *)&g_1424f5458;
                    }
                    *(uint64_u *)local_190 = v71;
                    *(uint32_u *)&local_190[8] = 0xffffffff;
                    *(uint64_u *)local_180 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
                    sub_140300bd0(local_190);
                    v72 = *(uint64_u *)local_180 | 0x200;
                    v73 = *(uint64_u *)local_190;
                    v74 = *(uint32_u *)&local_190[8];
                    v75 = *(ptr_u *)&g_1424f1f60;
                    if (v74 >= 0) {
                        if (v74 >= *(int32_u *)&g_1424f1f68) {
                            v76 = v74;
                        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v75 + ((int64_t)v74 << 3)) + 16) >> 9) & 1) == 0) {
                            v76 = v74;
                        } else {
                            v77 = v74;
                            for (;;) {
                                v78 = v77 + 1;
                                if (v78 >= *(int32_u *)&g_1424f1f68) {
                                    v76 = v78;
                                    break;
                                }
                                v79 = (int64_t)v78 << 3;
                                v80 = *(ptr_u *)(v75 + v79);
                                if (v80 == NULL || (v80->f0x10_64 & v72) != 0) {
                                    v77 = v78;
                                    continue;
                                }
                                if (*(uint64_u *)&g_142471e78 == 0) {
                                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                    sub_1403ae6f0();
                                    v75 = *(ptr_u *)&g_1424f1f60;
                                }
                                if (v73 == *(uint64_u *)&g_142471e78) {
                                    v76 = v78;
                                    break;
                                }
                                v81 = *(ptr_u *)(v75 + v79);
                                if (v73 == 0) {
                                    v76 = v78;
                                    break;
                                }
                                v82 = (struct s_14073f2c0_46 *)v81->f0x50_64;
                                if (v82 == NULL) {
                                    v77 = v78;
                                    continue;
                                }
                                for (;;) {
                                    if ((uint64_t)v82 == v73) {
                                        v76 = v78;
                                        goto break_b100;
                                    }
                                    v82 = (struct s_14073f2c0_46 *)v82->f0x80_64;
                                    if (v82 == NULL) {
                                        v77 = v78;
                                        break;
                                    }
                                }
                            }
                        }
                        for (;;) {
                        break_b100:
                            if (v76 < 0 || v76 >= *(int32_u *)&g_1424f1f68) break;
                            v83 = *(ptr_u *)(v75 + ((int64_t)v76 << 3));
                            v84 = v83->f0x90_64;
                            if (v84 != 0) {
                                if ((uint32_t)sub_140948b50(*(uint64_u *)&g_1424ffc98, v84) != 0) {
                                    if ((uint32_t)sub_1404b3c40(v83) == 0) {
                                        if ((uint32_t)sub_1404b3c00(v83) == 0) goto L_b112;
                                    }
                                    sub_1404c0390(v83);
                                    v85 = *(uint32_u *)local_1f0;
                                    v86 = v85 + 1;
                                    *(uint32_u *)local_1f0 = v86;
                                    v87 = *(uint32_u *)&local_1f0[4];
                                    if (v86 <= v87) {
                                        v88 = (void *)local_1f8;
                                    } else {
                                        v89 = sub_1402d7bd0((uint32_t)v86, (uint32_t)v87, 8);
                                        *(uint32_u *)&local_1f0[4] = v89;
                                        v88 = (void *)local_1f8;
                                        if (v88 != NULL || (int32_t)v89 >= 1) {
                                            v88 = (void *)sub_140324c10(v88, (uint32_t)(v89 << 3), 8) /* likely */;
                                            local_1f8 = (uint64_t)v88;
                                        }
                                    }
                                    *(ptr_u *)(v88 + ((int64_t)v85 << 3)) = v83;
                                }
                            L_b112:
                                v75 = *(ptr_u *)&g_1424f1f60;
                            }
                            for (;;) {
                                v90 = v76 + 1;
                                if (v90 >= *(int32_u *)&g_1424f1f68) {
                                    v76 = v90;
                                    break;
                                }
                                v91 = (int64_t)v90 << 3;
                                v92 = *(ptr_u *)(v75 + v91);
                                if (v92 == NULL || (v92->f0x10_64 & v72) != 0) {
                                    v76 = v90;
                                    continue;
                                }
                                if (*(uint64_u *)&g_142471e78 == 0) {
                                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                    sub_1403ae6f0();
                                    v75 = *(ptr_u *)&g_1424f1f60;
                                }
                                if (v73 == *(uint64_u *)&g_142471e78 || v73 == 0) {
                                    v76 = v90;
                                    break;
                                }
                                v93 = *(ptr_u *)(*(uint64_u *)(v75 + v91) + 80);
                                if (v93 == NULL) {
                                    v76 = v90;
                                    continue;
                                }
                                for (;;) {
                                    if ((uint64_t)v93 == v73) {
                                        v76 = v90;
                                        goto break_b100;
                                    }
                                    v93 = (struct s_14073f2c0_50 *)v93->f0x80_64;
                                    if (v93 == NULL) {
                                        v76 = v90;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    sub_1407710e0(a1->f0xd8_64, a1, &local_1f8);
                    v94 = (struct s_14073f2c0_32 *)a1->f0xd8_64;
                    v95 = (void *)v94 + 1288;
                    *(ptr_u *)local_178 = v95;
                    *(uint32_u *)&local_178[8] = 0;
                    *(uint32_u *)&local_178[12] = 1;
                    *(ptr_u *)&local_178[16] = (void *)v94 + 1304;
                    *(uint32_u *)local_160 = 0xffffffff;
                    *(uint32_u *)&local_160[4] = 0;
                    *(uint32_u *)local_158 = 0;
                    if (v94->f0x530_32 == 0) {
                        v96 = 0;
                    } else {
                        sub_1402d86e0(&local_178[8]);
                        v96 = *(uint32_u *)&local_160[4];
                    }
                    local_150 = (uint64_t)v95;
                    local_148 = (uint64_t)v95;
                    *(uint64_u *)local_140 = 0;
                    for (;;) {
                        if (v96 < 0 || v96 >= *(int32_u *)(*(uint64_u *)&local_178[16] + 24)) break;
                        v97 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)local_178 + (int64_t)v96 * 24 + 8);
                        if (v97->f0x8_32 == 0) goto continue_b183;
                        v98 = ((int64_t)*(int32_u *)v97->f0x0_64 << 6) + *(uint64_u *)(a1->f0xd8_64 + 104);
                        sub_1407704a0(*(uint64_u *)(a1->f0xe0_64 + ((uint64_t)*(uint16_u *)(v98 + 28) << 3)), *(uint32_u *)(v98 + 20), 1, (void *)v97 + 236, (void *)v97 + 240, (void *)v97 + 144, v97);
                        *(uint128_u *)((void *)v97 + 80) = sub_140375a70(0, *(uint128_u *)&v97->f0xa0_32, *(uint128_u *)&v97->f0xb0_32, *(uint128_u *)&v97->f0xc0_32);
                        *(uint128_u *)((void *)v97 + 96) = __clobbered_xmm1;
                        *(uint128_u *)((void *)v97 + 112) = __clobbered_xmm2;
                        *(uint128_u *)((void *)v97 + 128) = __clobbered_xmm3;
                        v97->f0xdc_64 = 0;
                        v97->f0xe4_32 = 0;
                        v97->f0xd0_64 = v97->f0xdc_64;
                        v97->f0xd8_32 = v97->f0xe4_32;
                        v97->f0xe8_8 = 0;
                        local_200 = 0;
                        if ((int32_t)v97->f0x8_32 < 1) goto continue_b183;
                        local_1c0 = 0;
                        v99 = 0;
                        do {
                            v100 = (struct s_14073f2c0_32 *)a1->f0xd8_64;
                            v101 = (int64_t)*(int32_u *)(v97->f0x0_64 + v99) << 6;
                            v102 = (void *)v100->f0x68_64;
                            local_1d8 = (uint64_t)v102;
                            v103 = v102 + v101;
                            v104 = (int64_t)*(int32_u *)(v103 + 20) * 96 + v100->f0xc8_64;
                            local_1a0 = (int64_t)*(int32_u *)(v104 + 12) * 3;
                            local_1b8 = v100->f0xb0_64;
                            v105 = (void *)v100->f0x98_64;
                            v106 = *(int32_u *)(v104 + 20);
                            v107 = v106 * 3;
                            local_1c8 = v107;
                            v108 = *(int32_u *)(v104 + 24);
                            v109 = v108 * 3;
                            local_1a8 = v109;
                            *(uint32_u *)local_1d0 = v97->f0x100_32;
                            v110 = v105 + v106 * 12;
                            v111 = v110 + 8;
                            v112 = *(float_u *)v111;
                            v113 = *(float_u *)v110;
                            v114 = *(float_u *)(v110 + 4);
                            v115 = v114 * v114 + v113 * v113 + v112 * v112;
                            if (f32_unordered(v115, 1.0f) || f32_lessgreater(v115, 1.0f)) {
                                if (!(1e-8f > v115)) {
                                    v116 = 1.0f / f32_sqrt(v115);
                                    local_1e8 = as_u32(v116 * v112);
                                    v117 = v_shuffle32x4(insert128(0x3f800000, as_u32(v116 * v113), 0, 32), insert128(0x3f800000, as_u32(v116 * v114), 0, 32), 0, 4, 1, 5);
                                } else {
                                    local_1e8 = 0;
                                    v117 = 0;
                                }
                            } else {
                                v117 = *(uint64_u *)v110;
                                local_1e8 = *(uint32_u *)v111;
                            }
                            v118 = v105 + v108 * 12;
                            v119 = v118 + 8;
                            v120 = *(float_u *)v119;
                            v121 = *(float_u *)v118;
                            v122 = *(float_u *)(v118 + 4);
                            v123 = v122 * v122 + v121 * v121 + v120 * v120;
                            if (f32_unordered(v123, 1.0f) || f32_lessgreater(v123, 1.0f)) {
                                if (!(1e-8f > v123)) {
                                    v124 = 1.0f / f32_sqrt(v123);
                                    local_208 = as_u32(v124 * v120);
                                    v125 = v_shuffle32x4(insert128(0x3f800000, as_u32(v124 * v121), 0, 32), insert128(0x3f800000, as_u32(v124 * v122), 0, 32), 0, 4, 1, 5);
                                } else {
                                    local_208 = 0;
                                    v125 = 0;
                                }
                            } else {
                                v125 = *(uint64_u *)v118;
                                local_208 = *(uint32_u *)v119;
                            }
                            v126 = v105 + (int64_t)*(int32_u *)(v104 + 16) * 12;
                            v127 = v126 + 8;
                            v128 = *(float_u *)v127;
                            v129 = *(float_u *)v126;
                            v130 = *(float_u *)(v126 + 4);
                            v131 = v130 * v130 + v129 * v129 + v128 * v128;
                            if (f32_unordered(v131, 1.0f) || f32_lessgreater(v131, 1.0f)) {
                                if (!(1e-8f > v131)) {
                                    v132 = 1.0f / f32_sqrt(v131);
                                    local_204 = as_u32(v132 * v128);
                                    v133 = v_shuffle32x4(insert128(0x3f800000, as_u32(v132 * v129), 0, 32), insert128(0x3f800000, as_u32(v132 * v130), 0, 32), 0, 4, 1, 5);
                                } else {
                                    local_204 = 0;
                                    v133 = 0;
                                }
                            } else {
                                v133 = *(uint64_u *)v126;
                                local_204 = *(uint32_u *)v127;
                            }
                            v134 = *(uint8_t *)(v103 + 54);
                            if (v134 == 0) {
                                v135 = v134;
                            } else {
                                v136 = local_204;
                                v137 = 0;
                                v138 = (void *)local_1b8;
                                do {
                                    v139 = *(ptr_u *)(local_1e0 + 216);
                                    v140 = (int32_t)(*(uint32_u *)(v102 + v101 + 16) + v137);
                                    local_198 = v140 * 3;
                                    v141 = (void *)v139->f0x80_64;
                                    local_1b0 = (uint64_t)v141;
                                    v142 = *(int32_u *)(v141 + v140 * 24);
                                    v143 = (void *)v139->f0xb0_64;
                                    v144 = v97->f0x100_32;
                                    local_204 = v144;
                                    v145 = v144 + 1;
                                    v97->f0x100_32 = v145;
                                    v146 = v97->f0x104_32;
                                    if (v145 > v146) {
                                        v147 = sub_1402d7bd0((uint32_t)v145, (uint32_t)v146, 80);
                                        v97->f0x104_32 = v147;
                                        v148 = v97->f0xf8_64;
                                        if (v148 != 0 || (int32_t)v147 >= 1) {
                                            v97->f0xf8_64 = sub_140324c10(v148, (uint32_t)(v147 * 5) << 4, 8) /* likely */;
                                        }
                                        v138 = (void *)local_1b8;
                                        v107 = local_1c8;
                                        v109 = local_1a8;
                                        v102 = (void *)local_1d8;
                                    }
                                    v149 = v143 + v142 * 12;
                                    v150 = v97->f0xf8_64 + (int64_t)(int32_t)local_204 * 80;
                                    *(uint64_u *)v150 = *(uint64_u *)v149;
                                    v151 = v149 + 8;
                                    *(uint32_u *)(v150 + 8) = *(uint32_u *)v151;
                                    v152 = v149 + 4;
                                    v153 = v138 + (local_1a0 << 2);
                                    v154 = v153 + 4;
                                    v155 = v105 + (v107 << 2);
                                    v156 = v153 + 8;
                                    *(float_u *)(v150 + 48) = ((*(float_u *)v152 - *(float_u *)v154) * *(float_u *)(v155 + 4) + (*(float_u *)v149 - *(float_u *)v153) * *(float_u *)v155 + (*(float_u *)v151 - *(float_u *)v156) * *(float_u *)(v155 + 8)) * 0.0078125f;
                                    v157 = v105 + (v109 << 2);
                                    *(float_u *)(v150 + 52) = ((*(float_u *)v152 - *(float_u *)v154) * *(float_u *)(v157 + 4) + (*(float_u *)v149 - *(float_u *)v153) * *(float_u *)v157 + (*(float_u *)v151 - *(float_u *)v156) * *(float_u *)(v157 + 8)) * 0.0078125f;
                                    v158 = (void *)(v150 + 56);
                                    *(float_u *)v158 = v97->f0x90_f32 * *(float_u *)v149 + *(float_u *)v152 * v97->f0xa0_f32 + *(float_u *)v151 * v97->f0xb0_f32 + v97->f0xc0_f32;
                                    *(float_u *)(v150 + 60) = v97->f0x94_f32 * *(float_u *)v149 + *(float_u *)v152 * v97->f0xa4_f32 + *(float_u *)v151 * v97->f0xb4_f32 + v97->f0xc4_f32;
                                    *(uint64_u *)(v150 + 12) = v117;
                                    *(uint32_u *)(v150 + 20) = local_1e8;
                                    *(uint64_u *)(v150 + 24) = v125;
                                    *(uint32_u *)(v150 + 32) = local_208;
                                    *(uint64_u *)(v150 + 36) = v133;
                                    *(uint32_u *)(v150 + 44) = v136;
                                    *(uint64_u *)(local_1b0 + (local_198 << 3) + 8) = *(uint64_u *)v158;
                                    if (v97->f0xe8_8 == 0) {
                                        v97->f0xdc_64 = *(uint64_u *)v149;
                                        v159 = *(uint32_u *)v151;
                                        v97->f0xe4_32 = v159;
                                        v97->f0xd0_64 = v97->f0xdc_64;
                                        v97->f0xd8_32 = v159;
                                        v97->f0xe8_8 = 1;
                                    } else {
                                        v97->f0xd0_f32 = f32_min_x86(v97->f0xd0_f32, *(float_u *)v149);
                                        v97->f0xd4_f32 = f32_min_x86(v97->f0xd4_f32, *(float_u *)v152);
                                        v97->f0xd8_f32 = f32_min_x86(v97->f0xd8_f32, *(float_u *)v151);
                                        v97->f0xdc_f32 = f32_max_x86(v97->f0xdc_f32, *(float_u *)v149);
                                        v97->f0xe0_f32 = f32_max_x86(v97->f0xe0_f32, *(float_u *)v152);
                                        v97->f0xe4_f32 = f32_max_x86(v97->f0xe4_f32, *(float_u *)v151);
                                    }
                                    v160 = v137 + 1;
                                    v161 = *(uint8_t *)(v102 + v101 + 54);
                                    v137 = v160;
                                } while (v137 < v161);
                                v135 = v161;
                            }
                            if (v135 < 3) goto continue_b181;
                            v162 = *(uint32_u *)local_1d0;
                            v163 = v162 + 2;
                            do {
                                v164 = v97->f0x110_32;
                                v165 = v164 + 1;
                                v97->f0x110_32 = v165;
                                v166 = v97->f0x114_32;
                                if (v165 > v166) {
                                    v167 = sub_1402d7bd0((uint32_t)v165, (uint32_t)v166, 4);
                                    v97->f0x114_32 = v167;
                                    v168 = v97->f0x108_64;
                                    if (v168 != 0 || (int32_t)v167 >= 1) {
                                        v97->f0x108_64 = sub_140324c10(v168, (uint32_t)(v167 << 2), 8) /* likely */;
                                    }
                                }
                                *(uint32_u *)(v97->f0x108_64 + ((int64_t)v164 << 2)) = v162;
                                v169 = v97->f0x110_32;
                                v170 = v169 + 1;
                                v97->f0x110_32 = v170;
                                v171 = v97->f0x114_32;
                                if (v170 > v171) {
                                    v172 = sub_1402d7bd0((uint32_t)v170, (uint32_t)v171, 4);
                                    v97->f0x114_32 = v172;
                                    v173 = v97->f0x108_64;
                                    if (v173 != 0 || (int32_t)v172 >= 1) {
                                        v97->f0x108_64 = sub_140324c10(v173, (uint32_t)(v172 << 2), 8) /* likely */;
                                    }
                                }
                                *(uint32_u *)(v97->f0x108_64 + ((int64_t)v169 << 2)) = v163;
                                v174 = v97->f0x110_32;
                                v175 = v174 + 1;
                                v97->f0x110_32 = v175;
                                v176 = v97->f0x114_32;
                                if (v175 > v176) {
                                    v177 = sub_1402d7bd0((uint32_t)v175, (uint32_t)v176, 4);
                                    v97->f0x114_32 = v177;
                                    v178 = v97->f0x108_64;
                                    if (v178 != 0 || (int32_t)v177 >= 1) {
                                        v97->f0x108_64 = sub_140324c10(v178, (uint32_t)(v177 << 2), 8) /* likely */;
                                    }
                                }
                                *(uint32_u *)(v97->f0x108_64 + ((int64_t)v174 << 2)) = v163 - 1;
                                v179 = v97->f0x120_32;
                                v180 = v179 + 1;
                                v97->f0x120_32 = v180;
                                v181 = v97->f0x124_32;
                                if (v180 <= v181) goto continue_b180;
                                v182 = sub_1402d7bd0((uint32_t)v180, (uint32_t)v181, 4);
                                v97->f0x124_32 = v182;
                                v183 = v97->f0x118_64;
                                if (v183 != 0 || (int32_t)v182 >= 1) {
                                    v97->f0x118_64 = sub_140324c10(v183, (uint32_t)(v182 << 2), 8) /* likely */;
                                }
                            continue_b180:
                                v184 = local_1d8 + v101;
                                *(uint32_u *)(v97->f0x118_64 + ((int64_t)v179 << 2)) = *(uint32_u *)(v184 + 20);
                                v185 = (uint32_t)v163 + 1;
                                v163 = v185;
                            } while (v185 - v162 < *(uint8_t *)(v184 + 54));
                        continue_b181:
                            v186 = local_200 + 1;
                            local_200 = v186;
                            v99 = local_1c0 + 4;
                            local_1c0 = v99;
                            a1 = (struct s_14073f2c0_0 *)local_1e0;
                        } while (v186 < (int32_t)v97->f0x8_32);
                    continue_b183:
                        *(uint32_u *)local_160 = *(uint32_u *)local_160 & ~*(uint32_u *)&local_178[12];
                        sub_1402d86e0(&local_178[8]);
                        v96 = *(uint32_u *)&local_160[4];
                    }
                    if (*(uint32_u *)local_140 != 0 && *(uint32_u *)&local_140[4] != 0) {
                        v187 = (struct s_14073f2c0_55 *)local_148;
                        sub_140494f90(v187, v187->f0x8_32 - v187->f0x34_32, 1);
                    }
                    *(uint64_u *)local_1f0 = 0;
                    v188 = local_1f8;
                    if (v188 != 0) {
                        sub_140324820(v188) /* likely */;
                    }
                }
                sub_140778990(a1->f0xd8_64);
                if ((int32_t)a1->f0xe8_32 >= 1) {
                    v189 = 0;
                    v190 = 0;
                    do {
                        v191 = *(ptr_u *)(v189 + a1->f0xe0_64);
                        VCALL(v191, 168)(v191, 1) /* likely */;
                        v192 = v190 + 1;
                        v189 = v189 + 8;
                        v190 = v192;
                    } while (v190 < (int32_t)a1->f0xe8_32);
                }
                local_f0 = 0;
                v193 = local_f8;
                if (v193 != 0) {
                    sub_140324820(v193) /* likely */;
                    local_f8 = 0;
                }
                sub_140728420(&local_138);
                v194 = 0;
                goto L_b202;
            }
            v195 = (int64_t)v68 * 48;
            v196 = *(ptr_u *)*(uint64_u *)local_178;
            v197 = v196 + 24 + v195;
            v198 = v197 + 8;
            if (*(int32_u *)v198 >= 1) {
                v199 = 0;
                do {
                    v200 = (int64_t)v199 << 1;
                    *(uint16_u *)(((uint64_t)*(uint16_u *)(*(uint64_u *)v197 + v200) << 6) + *(uint64_u *)(a1->f0xd8_64 + 104) + 28) = a1->f0xe8_16;
                    *(uint16_u *)(((uint64_t)*(uint16_u *)(*(uint64_u *)v197 + v200) << 6) + *(uint64_u *)(a1->f0xd8_64 + 104) + 30) = v199;
                    v201 = v199 + 1;
                    v199 = v201;
                } while (v199 < *(int32_u *)v198);
            }
            local_1d8 = 0;
            v202 = *(uint64_u *)&g_1423b8e68;
            v203 = *(ptr_u *)&g_1424fdc50;
            if (v203 == NULL) {
                *(uint64_u *)&g_1424fdc50 = sub_14076ef50(u"Engine");
                sub_1407727a0();
                v203 = *(ptr_u *)&g_1424fdc50;
            }
            v204 = (struct class_141c95e20 *)sub_1403b7ad0(v203, a1, local_1d8, 0, 0, v202, 0, 0, 0);
            if (v204 == NULL) {
                v205 = NULL;
            } else {
                v206 = v195 + (uint64_t)v196;
                v205 = (struct s_14073f2c0_41 *)class_141c95e20__ctor(v204, a1->f0xd8_64, *(uint32_u *)v206, a1->f0xe8_16, *(uint32_u *)(v206 + 16), *(uint32_u *)(v206 + 20), v197);
            }
            v207 = a1->f0xe8_32;
            v208 = v207 + 1;
            a1->f0xe8_32 = v208;
            v209 = a1->f0xec_32;
            if (v208 > v209) {
                v210 = sub_1402d7bd0((uint32_t)v208, (uint32_t)v209, 8);
                a1->f0xec_32 = v210;
                v211 = a1->f0xe0_64;
                if (v211 != 0 || (int32_t)v210 >= 1) {
                    a1->f0xe0_64 = sub_140324c10(v211, (uint32_t)(v210 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(a1->f0xe0_64 + ((int64_t)v207 << 3)) = v205;
            if (*(int32_u *)v198 >= 1) {
                v212 = 0;
                v213 = 0;
                do {
                    *(uint32_u *)(((uint64_t)*(uint16_u *)(*(uint64_u *)v197 + v212) << 6) + *(uint64_u *)(a1->f0xd8_64 + 104) + 32) = 0xffffffff;
                    v214 = *(uint16_u *)(v212 + *(uint64_u *)v197);
                    v215 = v205->f0x280_32;
                    if (v215 < 1) goto L_14073fa49;
                    v216 = (void *)v205->f0x278_64;
                    v217 = 0;
                    v218 = 0;
                    do {
                        v219 = *(ptr_u *)v216;
                        v220 = v219->f0x10_64;
                        v221 = v220 + ((int64_t)(int32_t)v219->f0x18_32 << 1);
                        if (v220 >= v221) goto continue_14073fa23;
                        v222 = (void *)v220;
                        do {
                            if (*(uint16_u *)v222 != v214) goto continue_14073fa0d;
                            if ((uint32_t)(((uint64_t)v222 - v220) >> 1) == -1) break;
                            *(uint32_u *)(((uint64_t)v214 << 6) + *(uint64_u *)(a1->f0xd8_64 + 104) + 32) = v217;
                            goto L_14073fa49;
                        continue_14073fa0d:
                            v222 = v222 + 2;
                        } while ((uint64_t)v222 < v221);
                    continue_14073fa23:
                        v218 = v218 + 1;
                        v216 = v216 + 8;
                        v217 = v217 + 1;
                    } while (v218 < v215);
                L_14073fa49:
                    v223 = v213 + 1;
                    v212 = v212 + 2;
                    v213 = v223;
                } while (v213 < *(int32_u *)v198);
            }
            *(uint32_u *)local_160 = *(uint32_u *)local_160 & ~*(uint32_u *)&local_178[12];
        }
        sub_1402d86e0(&local_178[8]);
        v68 = *(uint32_u *)&local_160[4];
        goto L_b53;
    }
    if (v1 < 1) {
        v194 = 0;
    } else {
        v224 = 0;
        v225 = 0;
        do {
            v226 = *(ptr_u *)(v224 + a1->f0xe0_64);
            if (v226 != NULL) {
                sub_1405d8450(v226, 0) /* likely */;
            }
            v227 = v225 + 1;
            v224 = v224 + 8;
            v225 = v227;
        } while (v225 < (int32_t)a1->f0xe8_32);
        v194 = 0;
    }
L_b202:
    v228 = (struct s_14073f2c0_32 *)a1->f0xd8_64;
    v229 = (void *)v228 + 288;
    *(ptr_u *)local_178 = v229;
    *(uint32_u *)&local_178[8] = v194;
    *(uint32_u *)&local_178[12] = 1;
    *(ptr_u *)&local_178[16] = (void *)v228 + 304;
    *(uint32_u *)local_160 = 0xffffffff;
    *(uint32_u *)&local_160[4] = v194;
    *(uint32_u *)local_158 = v194;
    if (v228->f0x148_32 == 0) {
        v230 = v194;
    } else {
        sub_1402d86e0(&local_178[8]);
        v230 = *(uint32_u *)&local_160[4];
    }
    local_150 = (uint64_t)v229;
    local_148 = (uint64_t)v229;
    *(uint64_u *)local_140 = 0;
    for (;;) {
        if (v230 < 0) break;
        if (v230 >= *(int32_u *)(*(uint64_u *)&local_178[16] + 24)) break;
        sub_14054abe0(*(uint64_u *)(*(uint64_u *)*(uint64_u *)local_178 + (int64_t)v230 * 24 + 8));
        *(uint32_u *)local_160 = *(uint32_u *)local_160 & ~*(uint32_u *)&local_178[12];
        sub_1402d86e0(&local_178[8]);
        v230 = *(uint32_u *)&local_160[4];
    }
    if (*(uint32_u *)local_140 != 0 && *(uint32_u *)&local_140[4] != 0) {
        v231 = (struct s_14073f2c0_57 *)local_148;
        v232 = v231->f0x8_32 - v231->f0x34_32;
        if (v232 < 4) {
            v233 = 1;
        } else {
            v234 = v232 >> 1;
            v233 = (uint32_t)1 << ((uint8_t)((32 - clz32(v234 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v234 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v232 >= 1) {
            v235 = v231->f0x48_32;
            if (v235 != 0) {
                if (v235 >= v233 && v235 <= v233) goto L_b217;
            }
            v231->f0x48_32 = v233;
            sub_14030ce40(v231);
        }
    }
L_b217:
    if ((int32_t)a1->f0xe8_32 < 1) {
        return;
    }
    v236 = v194;
    do {
        v237 = *(ptr_u *)(v194 + a1->f0xe0_64);
        if (v237 != NULL) {
            sub_1405d8340(v237, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), 0, &g_1422b4bf0) /* likely */;
        }
        v238 = v236 + 1;
        v194 = v194 + 8;
        v236 = v238;
    } while (v236 < (int32_t)a1->f0xe8_32);
    return;
}
