/* sub_140aa6fd0 @ 0x140aa6fd0
 * 6554 bytes, 250 blocks, 1538 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419db6d0, unwind sub_1419db6f0
 * calls:
 *   0x140aa7108 (indirect)
 *   0x140aa714c sub_140a7a4d0
 *   0x140aa726e sub_140aad300
 *   0x140aa72d6 sub_140afc070
 *   0x140aa72e2 sub_140afe170
 *   0x140aa74f9 sqrt (import)
 *   0x140aa7534 sqrt (import)
 *   0x140aa7579 sqrt (import)
 *   0x140aa7796 sqrt (import)
 *   0x140aa77d1 sqrt (import)
 *   0x140aa7812 sqrt (import)
 *   0x140aa7898 sub_140a90690
 *   0x140aa7966 sub_140a6a760
 *   0x140aa7a1f sub_140aa63a0
 *   0x140aa7a6e sub_1402d7bd0
 *   0x140aa7ab2 memcpy (import)
 *   0x140aa7acf sub_140324c10
 *   0x140aa7af6 sub_140324c10
 *   0x140aa7b14 memcpy (import)
 *   0x140aa7b2e sub_140396550
 *   0x140aa7b4f sub_140396550
 *   0x140aa7b9f sub_140aa63a0
 *   0x140aa7bee sub_1402d7bd0
 *   0x140aa7c32 memcpy (import)
 *   0x140aa7c4f sub_140324c10
 *   0x140aa7c76 sub_140324c10
 *   0x140aa7c94 memcpy (import)
 *   0x140aa7cae sub_140396550
 *   0x140aa7ccf sub_140396550
 *   0x140aa7e3e sqrt (import)
 *   0x140aa7ede (indirect)
 *   0x140aa7f4e powf (import)
 *   0x140aa7f8f powf (import)
 *   0x140aa8114 sub_140324c10
 *   0x140aa8135 memcpy (import)
 *   0x140aa8162 sub_1403ad960
 *   0x140aa818e sub_1403c4d50
 *   0x140aa81bf sub_1403963c0
 *   0x140aa81d2 sub_140324820
 *   0x140aa81e8 sub_140324820
 *   0x140aa81f7 sub_14038f5c0
 *   0x140aa8262 sub_140aa06e0
 *   0x140aa8288 sub_140aa2a20
 *   0x140aa8294 sub_140aa2a20
 *   0x140aa82ba sub_140aa3960
 *   0x140aa82d1 sub_140aa3960
 *   0x140aa8414 sub_140a8f8a0
 *   0x140aa8461 (indirect)
 *   0x140aa85b8 sub_140aae330
 *   0x140aa8609 sub_140ab39c0
 *   0x140aa8645 memcpy (import)
 *   0x140aa8674 sub_140324c10
 *   0x140aa868b sub_14038f5c0
 *   0x140aa86f9 sub_140aa06e0
 *   0x140aa8731 (indirect)
 *   0x140aa8746 (indirect)
 *   0x140aa8755 sub_140aa2a20
 *   0x140aa8762 sub_140aa2a20
 *   0x140aa877e sub_14043ee50
 *   0x140aa87c0 sub_1402d7bd0
 *   0x140aa87d7 sub_140a82000
 *   0x140aa8817 sub_1402d7bd0
 *   0x140aa882f sub_140a82000
 *   0x140aa885a (indirect)
 *   0x140aa886f (indirect)
 *   0x140aa8893 sub_140324820
 *   0x140aa88b2 sub_140324820
 *   0x140aa88ea (indirect)
 *   0x140aa8902 (indirect)
 *   0x140aa8912 __security_check_cookie
 * structure: 129 ifs, 0 switches, 9 loops, 19 gotos, 11 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 18 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 *   0x141a8a6d0 u"None"
 *   0x141d2e4c0 u"    Creating Shadow Data: (%d, %d) %s, %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d2f100 g_141d2f100 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c3ef4 g_1422c3ef4 read 4
 *   0x1422c3ef8 g_1422c3ef8 read 4
 *   0x1422c3efc g_1422c3efc read 4
 *   0x1422c3f04 g_1422c3f04 read 4
 *   0x1422c3f08 g_1422c3f08 read 4
 *   0x1422c3f68 g_1422c3f68 read 4
 *   0x1422c3f6c g_1422c3f6c read 4
 *   0x1422fb290 g_1422fb290 read 4
 *   0x1422fb294 g_1422fb294 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c17cc g_1423c17cc read 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x142508780 g_142508780 read 4
 *   (1 more)
 * interface:
 *   signature: i64@rax sub_140aa6fd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140aa6fd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140aa6fd0_33 * */
    uint64_t f0x18_64; /* struct s_140aa6fd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_1) == 32, "");

struct s_140aa6fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_0) == 176, "");

struct s_140aa6fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1403ad810_0 * */
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[20];
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[152];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_32) == 296, "");

struct s_140aa6fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[224];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_33) == 252, "");

struct s_140a7a4d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140aa6fd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140aa6fd0_35 * */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_34) == 164, "");

struct s_140aa6fd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140aa6fd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_35) == 24, "");

struct s_140aa6fd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_36) == 44, "");

struct s_140aa6fd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140aa6fd0_38 * */
    uint8_t _pad_0x18[68];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_37) == 120, "");

struct s_140aa6fd0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140aa6fd0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_38) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140aa6fd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140aa6fd0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_39) == 136, "");

struct s_140aa6fd0_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[296];
            uint8_t f0x130_8;
            uint8_t _pad_0x131[31];
            uint8_t f0x150_8;
            uint8_t _pad_0x151[3];
            uint32_t f0x154_32;
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[28];
            union { uint32_t f0x17c_32; float f0x17c_f32; };
            union { uint32_t f0x180_32; float f0x180_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[304];
            uint32_t f0x130_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_40) == 388, "");

struct s_140aa6fd0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[100];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_41) == 164, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140aa6fd0_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_42) == 8, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140aa6fd0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_43) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d2f100; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

struct s_140aa2a20_0; /* likely: accessed elsewhere (types.h) */

struct s_140aa3960_2; /* likely: accessed elsewhere (types.h) */

struct s_140aa3960_1; /* likely: accessed elsewhere (types.h) */

struct s_140aa6fd0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140aa3960_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_44) == 32, "");

struct s_140aa6fd0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_45) == 12, "");

struct s_140aa6fd0_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* struct s_140aa6fd0_47 * */
    uint8_t _pad_0x78[1100];
    union { uint32_t f0x4c4_32; float f0x4c4_f32; };
    union { uint32_t f0x4c8_32; float f0x4c8_f32; };
    union { uint32_t f0x4cc_32; float f0x4cc_f32; };
    union { uint32_t f0x4d0_32; float f0x4d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_46) == 1236, "");

struct s_140aa6fd0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_47) == 972, "");

struct s_140aae330_2; /* likely: accessed elsewhere (types.h) */

struct s_140aae330_0; /* likely: accessed elsewhere (types.h) */

struct s_140aa6fd0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1264];
    uint64_t f0x4f0_64;
    uint32_t f0x4f8_32;
    uint32_t f0x4fc_32;
    uint8_t _pad_0x500[4];
    uint8_t f0x504_8;
    uint8_t _pad_0x505[83];
    uint64_t f0x558_64; /* pointer */
    uint32_t f0x560_32;
    uint32_t f0x564_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_48) == 1384, "");

struct s_140aa06e0_1; /* likely: accessed elsewhere (types.h) */

struct s_140aa6fd0_49 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_49) == 16, "");

struct s_14043ee50_0; /* likely: accessed elsewhere (types.h) */

struct s_140aa6fd0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa6fd0_50) == 32, "");

// 0x140aa6fd0 sub_140aa6fd0 (6554 bytes)
// likely: the result (heuristic)
uint64_t sub_140aa6fd0(struct s_140aa6fd0_0 *a1, struct s_140aa6fd0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_140aa6fd0_32 *v1;
    struct s_140aa6fd0_33 *v2;
    uint64_t v3, v6, v19, v123, v142, v144, v145, v146, v147, v148, v153, v155, v156, v157, v158, v159,
        v165, v196, v198, v199, v202, v207, v212, v221, v226, v231, v234, v235, v236, v241, v243, v244,
        v275, v302, v303, v304, v305, v311, v312, v316, v319, v320;
    struct class_141d2f100 *v4;
    void *v5, *v8, *v11, *v25, *v129, *v237, *v280, *v299, *v306;
    int32_t v7, v18, v20, v21, v24, v111, v112, v113, v118, v128, v139, v141, v143, v150, v152, v154,
        v160, v197, v200, v232, v240, v242, v245, v249, v260, v293, v300, v307, v308, v309, v310, v313,
        v314, v315;
    uint32_t v9, v10, v12, v13, v15, v16, v17, v114, v115, v116, v117, v125, v133, v134, v135, v136, v137,
        v140, v151, v161, v162, v163, v171, v204, v205, v206, v208, v209, v210, v211, v213, v214, v215,
        v216, v217, v218, v219, v220, v222, v223, v224, v225, v227, v228, v230, v250, v251, v252, v254,
        v255, v256, v258, v261, v262, v263, v265, v266, v267, v268, v269, v270, v271, v272, v273, v278,
        v297, v298, v301, v317, v318, v321, v322;
    struct s_140a7a4d0_0 *v14;
    struct s_140aa6fd0_34 *v22;
    uint128_t v23, v62, v64, v67, v70, v82, v103, v105, v178, v179, v188, v191, v193, v276, v277;
    struct s_140aa6fd0_37 *v26;
    struct s_140aa6fd0_38 *v27;
    struct s_140aa6fd0_39 *v28;
    float v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v66, v69, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v107, v120, v121, v122, v124, v126, v127, v130,
        v131, v132, v138, v149, v167, v168, v169, v170, v172, v173, v174, v175, v176, v177, v180, v181,
        v182, v183, v184, v185, v186, v187, v190, v192, v194, v195, v247, v248, v259, v281, v282, v283,
        v285, v286, v287, v288, v289, v290, v291, v292;
    double v63, v65, v68, v104, v106, v108, v109;
    struct s_140aa6fd0_40 *v110;
    struct s_140aa6fd0_41 *v119;
    uint8_t v164, v166, v201, v203;
    struct s_140aa6fd0_42 *v189;
    struct s_1403ad810_0 *v229;
    struct s_140aa6fd0_43 *v233;
    struct s_140aa2a20_0 *v238;
    struct s_140aa3960_2 *v239;
    int64_t v246, v253, v257, v264;
    struct s_140aa6fd0_45 *v274;
    struct s_140aa6fd0_46 *v279;
    struct s_140aa6fd0_47 *v284;
    struct s_140aa6fd0_48 *v294;
    struct class_141d2f100 *v295;
    struct s_140aa6fd0_49 *v296;
    uint32_t local_388;
    uint32_t local_384;
    uint32_t local_380;
    uint32_t local_37c;
    uint8_t local_378[16];
    uint8_t local_368[8];
    uint32_t local_360;
    uint32_t local_358;
    uint32_t local_354;
    uint32_t local_350;
    uint32_t local_34c;
    uint64_t local_348;
    uint8_t local_340[8];
    uint32_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint8_t local_318[8];
    uint8_t local_310[16];
    uint8_t local_300[16];
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint64_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint8_t local_2c0[8];
    uint8_t local_2b8[16];
    uint32_t local_298;
    uint32_t local_294;
    uint64_t local_290;
    uint64_t local_288;
    uint64_t local_280;
    uint8_t local_278[16];
    uint8_t local_258[280];
    uint32_t local_140;
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];

    local_2e0 = a4;
    local_288 = a3;
    local_330 = (uint64_t)a2;
    local_2d0 = (uint64_t)a1;
    v1 = (struct s_140aa6fd0_32 *)a2->f0x18_64;
    *(ptr_u *)local_318 = v1;
    if (v1->f0x8_64 != 0) {
        v2 = (struct s_140aa6fd0_33 *)a2->f0x10_64;
        local_328 = (uint64_t)v2;
        *(uint128_u *)local_310 = 0;
        local_280 = (int64_t)(int32_t)v2->f0xf8_32 * 48 + a1->f0xa8_64;
        if (v1->f0x110_64 != 0) {
            v3 = *(uint64_u *)local_310;
            v4 = *(ptr_u *)&local_310[8];
        } else {
            local_388 = 0;
            local_384 = 0;
            local_380 = 0;
            local_34c = 0;
            local_358 = 0;
            local_37c = 0;
            if ((int32_t)a1->f0xa0_32 < 1) {
                v4 = *(ptr_u *)&local_310[8];
                v3 = 0;
            } else {
                v5 = (void *)a1 + 152;
                local_290 = (uint64_t)v5;
                v6 = 0;
                v7 = 0;
                do {
                    v8 = (void *)(*(uint64_u *)v5 + v6);
                    v9 = *(uint32_u *)(*(uint64_u *)(v8 + 1536) + ((int64_t)(int32_t)v1->f0x30_32 << 2));
                    if ((v9 >> 28) & 1) {
                        v10 = v9;
                    } else {
                        v11 = (void *)v1->f0x8_64;
                        v10 = *(uint32_u *)VCALL(v11, 11)(v11, &local_338, v8) /* likely */;
                        v2 = (struct s_140aa6fd0_33 *)local_328;
                    }
                    if (((uint8_t)((v10 >> 1) | v10) & 1) != 0 || ((uint8_t)v10 & 8) != 0) {
                        v12 = 1;
                    } else {
                        v12 = 0;
                    }
                    if ((*(uint8_t *)(v8 + 4840) & 0x10) != 0) {
                        v13 = 0;
                    } else {
                        v14 = *(ptr_u *)(v8 + 24);
                        if (v14 == NULL) {
                            v13 = 0;
                        } else if ((uint32_t)sub_140a7a4d0(v14, v1->f0x10_64, v2->f0x10_64, 0xffffffff) != 0) {
                            v13 = 1;
                        } else {
                            v13 = 0;
                        }
                    }
                    if (v12 == 0) {
                        v15 = 0;
                    } else if (v13 == 0) {
                        v15 = 1;
                    } else {
                        v15 = 0;
                    }
                    v16 = local_384 | v15;
                    local_384 = v16;
                    v17 = local_388 | v12;
                    local_388 = v17;
                    local_34c = local_34c | ((v10 >> 12) & 1);
                    local_358 = local_358 | ((v10 >> 10) & 1);
                    local_37c = local_37c | ((v10 >> 8) & 1);
                    v18 = v1->f0x30_32;
                    v19 = *(uint64_u *)(v8 + 1520);
                    if (v18 > -1) {
                        v20 = v18;
                    } else {
                        v20 = v18 + 31;
                    }
                    local_380 = local_380 | ((*(uint32_u *)(((v19 == 0 ? (uint64_t)v8 + 1504 : 0) | v19) + ((int64_t)(v20 >> 5) << 2)) >> ((uint32_t)v18 & 0x1f)) & 1);
                    v21 = v7 + 1;
                    v22 = (struct s_140aa6fd0_34 *)local_2d0;
                    v5 = (void *)v22 + 152;
                    v6 = v6 + 5248;
                    v2 = (struct s_140aa6fd0_33 *)local_328;
                    v7 = v21;
                } while (v7 < (int32_t)v22->f0xa0_32);
                if (v16 != 0 || v17 != 0) {
                    local_2c8 = 0;
                    *(uint64_u *)local_2c0 = 0;
                    *(uint64_u *)local_2b8 = 0;
                    *(uint64_u *)&local_2b8[8] = *(uint32_u *)(*(uint64_u *)(v22->f0x98_64 + 16) + 40) & 0x100000;
                    v23 = *(uint128_u *)local_2b8;
                    sub_140aad300(v22, v1, (uint64_t)(v23 | v_shuffle8x16(v23, v23, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0, &local_2c8);
                    *(uint128_u *)local_378 = *(uint128_u *)((void *)v1 + 92);
                    *(uint64_u *)local_368 = v1->f0x6c_64;
                    local_360 = v1->f0x74_32;
                    v24 = 0;
                    v25 = *(ptr_u *)&g_142508d60;
                    for (;;) {
                        if (v24 < 0 || v24 >= *(int32_u *)local_2c0) break;
                        v26 = *(ptr_u *)(local_2c8 + ((int64_t)v24 << 3));
                        v27 = (struct s_140aa6fd0_38 *)v26->f0x10_64;
                        if (v27 != NULL) {
                            if (v25 == NULL) {
                                *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
                                sub_140afe170();
                                v25 = *(ptr_u *)&g_142508d60;
                                if (v25 == NULL) goto L_b32;
                            }
                            v28 = (struct s_140aa6fd0_39 *)v27->f0x50_64;
                            if (v28 == NULL) {
                                v27 = NULL;
                            } else {
                                while (v28 != v25) {
                                    v28 = (struct s_140aa6fd0_39 *)v28->f0x80_64;
                                    if (v28 == NULL) {
                                        v27 = NULL;
                                        break;
                                    }
                                }
                            }
                        }
                    L_b32:
                        v29 = *(float_u *)local_378;
                        v30 = *(float_u *)&local_378[4];
                        if (v27 == NULL) {
                            v31 = *(float_u *)&local_378[12];
                            v32 = v29 - v31;
                            v33 = v30 - *(float_u *)local_368;
                            v34 = *(float_u *)&local_378[8];
                            v35 = v34 - *(float_u *)&local_368[4];
                            v36 = v31 + v29;
                            v37 = v30 + *(float_u *)local_368;
                            v38 = v34 + *(float_u *)&local_368[4];
                            local_388 = as_u32(f32_max_x86(v35, v38));
                            v39 = v26->f0x5c_f32;
                            v40 = v39 - v26->f0x68_f32;
                            v41 = v26->f0x60_f32 - v26->f0x6c_f32;
                            v42 = v26->f0x64_f32 - v26->f0x70_f32;
                            local_384 = as_u32(f32_max_x86(f32_max_x86(v33, v37), v41));
                            local_388 = as_u32(f32_max_x86(as_f32(local_388), v42));
                            v43 = v39 + v26->f0x68_f32;
                            v44 = v26->f0x60_f32 + v26->f0x6c_f32;
                            v45 = v26->f0x64_f32 + v26->f0x70_f32;
                            v46 = f32_min_x86(f32_min_x86(f32_min_x86(v32, v36), v40), v43);
                            v47 = f32_min_x86(f32_min_x86(f32_min_x86(v33, v37), v41), v44);
                            v48 = f32_min_x86(f32_min_x86(f32_min_x86(v35, v38), v42), v45);
                            v49 = (f32_max_x86(f32_max_x86(f32_max_x86(v32, v36), v40), v43) - v46) * 0.5f;
                            *(float_u *)&local_2b8[12] = v49;
                            v50 = (f32_max_x86(as_f32(local_384), v44) - v47) * 0.5f;
                            local_384 = as_u32(v50);
                            v51 = (f32_max_x86(as_f32(local_388), v45) - v48) * 0.5f;
                            local_388 = as_u32(v51);
                            v52 = v46 + v49;
                            v53 = v47 + v50;
                            v54 = v48 + v51;
                            *(float_u *)local_2b8 = v52;
                            *(float_u *)&local_2b8[4] = v53;
                            *(float_u *)&local_2b8[8] = v54;
                            v55 = v26->f0x60_f32 - v53;
                            v56 = v39 - v52;
                            v57 = v26->f0x64_f32 - v54;
                            v58 = *(float_u *)local_378 - v52;
                            v59 = v30 - v53;
                            v60 = *(float_u *)&local_378[8] - v54;
                            v61 = v51 * v51;
                            v62 = v_fconvert32to64x2((uint64_t)as_u32(v49 * v49 + v50 * v50 + v61));
                            if (0.0 > as_f64((uint64_t)v62)) {
                                v63 = as_f64((uint64_t)sqrt(v62, v61, v62, v50) /* likely */);
                            } else {
                                v63 = as_f64((uint64_t)v_fsqrt64x2(v62));
                            }
                            v64 = v_fconvert32to64x2((uint64_t)as_u32(v59 * v59 + v58 * v58 + v60 * v60));
                            if (0.0 > as_f64((uint64_t)v64)) {
                                v65 = as_f64((uint64_t)sqrt(v64) /* likely */);
                            } else {
                                v65 = as_f64((uint64_t)v_fsqrt64x2(v64));
                            }
                            v66 = (float)v65 + as_f32(local_360);
                            v67 = v_fconvert32to64x2((uint64_t)as_u32(v56 * v56 + v55 * v55 + v57 * v57));
                            if (0.0 > as_f64((uint64_t)v67)) {
                                v68 = as_f64((uint64_t)sqrt(v67) /* likely */);
                            } else {
                                v68 = as_f64((uint64_t)v_fsqrt64x2(v67));
                            }
                            v69 = f32_min_x86((float)v63, f32_max_x86(v66, (float)v68 + v26->f0x74_f32));
                            *(uint128_u *)local_378 = *(uint128_u *)local_2b8;
                            *(uint32_u *)local_368 = local_384;
                            *(uint32_u *)&local_368[4] = local_388;
                            local_360 = as_u32(v69);
                            v24 = v24 + 1;
                        } else {
                            v70 = *(uint128_u *)&v26->f0x5c_32;
                            v71 = *(float_u *)&local_378[12];
                            v72 = v29 - v71;
                            v73 = v30 - *(float_u *)local_368;
                            v74 = *(float_u *)&local_378[8];
                            v75 = v74 - *(float_u *)&local_368[4];
                            v76 = v71 + v29;
                            v77 = v30 + *(float_u *)local_368;
                            v78 = v74 + *(float_u *)&local_368[4];
                            v79 = as_f32((uint32_t)v70) - 4.0f;
                            v80 = as_f32((uint32_t)v_shuffle32x4(v70, v70, 1, 1, 5, 5));
                            v81 = v80 - 4.0f;
                            v82 = v_shuffle32x4(v70, v70, 2, 2, 6, 6);
                            *(uint128_u *)local_2b8 = v82;
                            v83 = as_f32((uint32_t)v82) - 4.0f;
                            local_388 = as_u32(f32_max_x86(f32_max_x86(v73, v77), v81));
                            local_384 = as_u32(f32_max_x86(f32_max_x86(v75, v78), v83));
                            v84 = as_f32((uint32_t)v70) + 4.0f;
                            v85 = v80 + 4.0f;
                            v86 = as_f32((uint32_t)v82) + 4.0f;
                            v87 = f32_min_x86(f32_min_x86(f32_min_x86(v72, v76), v79), v84);
                            v88 = f32_min_x86(f32_min_x86(f32_min_x86(v73, v77), v81), v85);
                            v89 = f32_min_x86(f32_min_x86(f32_min_x86(v75, v78), v83), v86);
                            v90 = (f32_max_x86(f32_max_x86(f32_max_x86(v72, v76), v79), v84) - v87) * 0.5f;
                            *(float_u *)&local_278[12] = v90;
                            v91 = (f32_max_x86(as_f32(local_388), v85) - v88) * 0.5f;
                            local_388 = as_u32(v91);
                            v92 = (f32_max_x86(as_f32(local_384), v86) - v89) * 0.5f;
                            local_384 = as_u32(v92);
                            v93 = v90 + v87;
                            v94 = v91 + v88;
                            v95 = v92 + v89;
                            *(float_u *)local_278 = v93;
                            *(float_u *)&local_278[4] = v94;
                            *(float_u *)&local_278[8] = v95;
                            v96 = as_f32((uint32_t)v70) - v93;
                            v97 = v80 - v94;
                            v98 = as_f32((uint32_t)*(uint128_u *)local_2b8) - v95;
                            v99 = *(float_u *)local_378 - v93;
                            v100 = v30 - v94;
                            v101 = *(float_u *)&local_378[8] - v95;
                            v102 = v91 * v91 + v90 * v90 + v92 * v92;
                            v103 = v_fconvert32to64x2((uint64_t)as_u32(v102));
                            if (0.0 > as_f64((uint64_t)v103)) {
                                v104 = as_f64((uint64_t)sqrt(v103, v102, v103, v91) /* likely */);
                            } else {
                                v104 = as_f64((uint64_t)v_fsqrt64x2(v103));
                            }
                            v105 = v_fconvert32to64x2((uint64_t)as_u32(v100 * v100 + v99 * v99 + v101 * v101));
                            if (0.0 > as_f64((uint64_t)v105)) {
                                v106 = as_f64((uint64_t)sqrt(v105) /* likely */);
                            } else {
                                v106 = as_f64((uint64_t)v_fsqrt64x2(v105));
                            }
                            v107 = (float)v106 + as_f32(local_360);
                            v108 = (double)(v97 * v97 + v96 * v96 + v98 * v98);
                            if (0.0 > v108) {
                                v109 = as_f64((uint64_t)sqrt(v108) /* likely */);
                            } else {
                                v109 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v108)));
                            }
                            *(uint128_u *)local_378 = *(uint128_u *)local_278;
                            *(uint32_u *)local_368 = local_388;
                            *(uint32_u *)&local_368[4] = local_384;
                            local_360 = as_u32(f32_min_x86((float)v104, f32_max_x86(v107, (float)v109 + 4.0f)));
                            v24 = v24 + 1;
                        }
                    }
                    v110 = (struct s_140aa6fd0_40 *)local_328;
                    v111 = v110->f0x154_32;
                    local_338 = v111 > 0 ? (uint32_t)v111 : *(uint32_u *)&g_1422c3ef4;
                    v112 = v110->f0x158_32;
                    v113 = v112 > 0 ? (uint32_t)v112 : *(uint32_u *)&g_1422c3efc;
                    sub_140a90690(176, &local_298, 0);
                    v114 = local_298 - 10;
                    v115 = v113 - 10;
                    v116 = v115 <= v114 ? v115 : v114;
                    local_354 = v116;
                    v117 = local_294 - 10;
                    local_350 = v115 <= v117 ? v115 : v117;
                    if ((v110->f0x130_8 & 8) == 0) {
                        v118 = v110->f0x15c_32;
                        local_384 = v118 > 0 ? (uint32_t)v118 : *(uint32_u *)&g_1422c3f68;
                    } else {
                        local_384 = 8;
                    }
                    local_388 = 0;
                    local_108 = 0;
                    *(uint64_u *)local_100 = 0;
                    local_120 = 0;
                    *(uint64_u *)local_118 = 0;
                    v119 = (struct s_140aa6fd0_41 *)local_2d0;
                    if ((int32_t)v119->f0xa0_32 < 1) {
                        v120 = 0.0f;
                        v121 = 0.0f;
                        v122 = 0.0f;
                    } else {
                        local_320 = 0;
                        v123 = 0;
                        v124 = 0.0f;
                        v125 = 0;
                        v126 = 0.0f;
                        v127 = 0.0f;
                        v128 = 0;
                        do {
                            v129 = (void *)(*(uint64_u *)local_290 + v123);
                            sub_140a6a760(v129, local_2b8, local_378);
                            v130 = f32_max_x86(*(float_u *)&local_2b8[12], 1.0f);
                            v131 = *(float_u *)(v129 + 244);
                            v132 = *(float_u *)(v129 + 224);
                            v122 = f32_max_x86(v124, f32_max_x86(v132 * 0.5f, v131 * 0.5f) * as_f32(local_360) / v130);
                            v133 = f32_to_i32_trunc(f32_max_x86(*(float_u *)(v129 + 120) * 0.5f * v132, *(float_u *)(v129 + 124) * 0.5f * v131) * as_f32(local_360) / v130 * *(float_u *)&g_1422c3f04);
                            v134 = local_298 - 10;
                            v135 = local_338;
                            v136 = v135 <= v134 ? v135 : v134;
                            if (v133 < v136) {
                                v137 = v136;
                            } else {
                                v137 = v133 < v116 ? v133 : v116;
                            }
                            local_388 = v125 >= v137 ? v125 : v137;
                            if ((v1->f0x54_32 & 0x400000) == 0) {
                                v138 = 1.0f;
                            } else {
                                v138 = as_f32((uint32_t)sub_140aa63a0(v133, local_384, v135));
                            }
                            v120 = f32_max_x86(v126, v138);
                            v139 = *(uint32_u *)local_100;
                            v140 = v139 + 1;
                            *(uint32_u *)local_100 = v140;
                            v141 = *(uint32_u *)&local_100[4];
                            if ((int32_t)v140 > v141) {
                                if (v140 > 2) {
                                    v142 = sub_1402d7bd0(v140, (uint32_t)v141, 4);
                                    *(uint32_u *)&local_100[4] = v142;
                                    v143 = v139 << 2;
                                    if ((int32_t)v142 < 0) goto L_b77;
                                } else {
                                    *(uint32_u *)&local_100[4] = 2;
                                    v143 = v139 << 2;
                                    v142 = 2;
                                }
                                if (v143 >= 0) {
                                    if ((uint32_t)v142 > 2) {
                                        v144 = local_108;
                                        v145 = (uint32_t)(v142 << 2);
                                        if (v144 == 0) {
                                            v146 = sub_140324c10(v144, v145, 8) /* likely */;
                                            local_108 = v146;
                                            if (v146 == 0) {
                                                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                                goto L_b78;
                                            }
                                            memcpy(v146, local_110, (int64_t)v143) /* likely */;
                                            goto L_b78;
                                        }
                                    } else {
                                        v147 = local_108;
                                        if (v147 == 0) goto L_b78;
                                        memcpy(local_110, v147, (int64_t)v143) /* likely */;
                                        v144 = local_108;
                                        if (v144 == 0) goto L_b78;
                                        v145 = 0;
                                    }
                                    local_108 = sub_140324c10(v144, v145, 8) /* likely */;
                                    goto L_b78;
                                }
                            L_b77:
                                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v142, v143) /* likely */;
                            }
                        L_b78:
                            v148 = local_108;
                            *(float_u *)(((v148 != 0 ? 0 : (uint64_t)local_110) | v148) + ((int64_t)v139 << 2)) = v138;
                            if ((v1->f0x54_32 & 0x400000) == 0) {
                                v149 = 1.0f;
                            } else {
                                v149 = as_f32((uint32_t)sub_140aa63a0(f32_to_i32_trunc((float)(int64_t)(uint64_t)v133 * *(float_u *)&g_1422c3f08), *(uint32_u *)&g_1422c3f6c, *(uint32_u *)&g_1422c3ef8));
                            }
                            v121 = f32_max_x86(v127, v149);
                            v150 = *(uint32_u *)local_118;
                            v151 = v150 + 1;
                            *(uint32_u *)local_118 = v151;
                            v152 = *(uint32_u *)&local_118[4];
                            if ((int32_t)v151 <= v152) goto continue_b96;
                            if (v151 > 2) {
                                v153 = sub_1402d7bd0(v151, (uint32_t)v152, 4);
                                *(uint32_u *)&local_118[4] = v153;
                                v154 = v150 << 2;
                                if ((int32_t)v153 < 0) goto L_b95;
                            } else {
                                *(uint32_u *)&local_118[4] = 2;
                                v154 = v150 << 2;
                                v153 = 2;
                            }
                            if (v154 >= 0) {
                                if ((uint32_t)v153 > 2) {
                                    v155 = local_120;
                                    v156 = (uint32_t)(v153 << 2);
                                    if (v155 == 0) {
                                        v157 = sub_140324c10(v155, v156, 8) /* likely */;
                                        local_120 = v157;
                                        if (v157 == 0) {
                                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                            goto continue_b96;
                                        }
                                        memcpy(v157, local_128, (int64_t)v154) /* likely */;
                                        goto continue_b96;
                                    }
                                } else {
                                    v158 = local_120;
                                    if (v158 == 0) goto continue_b96;
                                    memcpy(local_128, v158, (int64_t)v154) /* likely */;
                                    v155 = local_120;
                                    if (v155 == 0) goto continue_b96;
                                    v156 = 0;
                                }
                                local_120 = sub_140324c10(v155, v156, 8) /* likely */;
                                goto continue_b96;
                            }
                        L_b95:
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v153, v154) /* likely */;
                        continue_b96:
                            v159 = local_120;
                            *(float_u *)(((v159 != 0 ? 0 : (uint64_t)local_128) | v159) + ((int64_t)v150 << 2)) = v149;
                            v160 = v128 + 1;
                            v123 = local_320 + 5248;
                            local_320 = v123;
                            v119 = (struct s_140aa6fd0_41 *)local_2d0;
                            v124 = v122;
                            v125 = local_388;
                            v126 = v120;
                            v127 = v121;
                            v128 = v160;
                        } while (v128 < (int32_t)v119->f0xa0_32);
                        v110 = (struct s_140aa6fd0_40 *)local_328;
                    }
                    if ((v110->f0x130_32 & 0x100) == 0) {
                        v161 = local_380;
                    } else if (*(uint32_u *)&g_1423c17cc != 0) {
                        v161 = local_380;
                    } else {
                        v162 = v1->f0x54_32;
                        if (!((v162 >> 8) & 1)) {
                            if (*(uint32_u *)&g_1423b8e00 == 0) {
                                v161 = local_380;
                                goto L_b113;
                            }
                            if (((uint8_t)v162 & 1) == 0) {
                                v161 = local_380;
                                goto L_b113;
                            }
                        }
                        v163 = local_380;
                        if (v163 != 0) {
                            v164 = v110->f0x150_8;
                            if (v164 == 3) {
                                v165 = v164;
                            } else {
                                v166 = v164 - 5;
                                if ((v166 & 0xfd) != 0) {
                                    v165 = v166;
                                    goto L_b107;
                                }
                                v165 = v166;
                            }
                            if ((v162 & 0x1010) != 4112) {
                                v161 = v163;
                                goto L_b113;
                            }
                        L_b107:
                            *(uint32_u *)local_300 = *(uint32_u *)local_378;
                            *(uint32_u *)&local_300[4] = *(uint32_u *)&local_378[4];
                            *(uint32_u *)&local_300[8] = *(uint32_u *)&local_378[8];
                            v167 = *(float_u *)&local_378[12];
                            *(float_u *)&local_300[12] = v167;
                            v168 = *(float_u *)local_368;
                            local_2f0 = as_u32(v168);
                            v169 = *(float_u *)&local_368[4];
                            local_2ec = as_u32(v169);
                            v170 = as_f32(local_360);
                            local_2e8 = as_u32(v170);
                            local_384 = 1;
                            if (*(uint32_u *)&g_1422fb290 == 0) {
                                v171 = 1;
                                v161 = v163;
                                goto L_b115;
                            }
                            v172 = *(float_u *)&g_1422fb294;
                            v173 = v169 * v172;
                            v174 = v168 * v172;
                            v175 = v167 * v172;
                            v176 = v173 * v173;
                            v177 = v175 * v175 + v174 * v174 + v176;
                            v178 = v_fconvert32to64x2((uint64_t)as_u32(v177));
                            if (0.0 > as_f64((uint64_t)v178)) {
                                v179 = sqrt(v165, v177, v176) /* likely */;
                            } else {
                                v179 = v_fsqrt64x2(v178);
                            }
                            v180 = v172 + 1.0f;
                            *(float_u *)&local_300[12] = v167 * v180;
                            local_2f0 = as_u32(v168 * v180);
                            local_2ec = as_u32(v169 * v180);
                            v181 = (float)as_f64((uint64_t)v179) + v170;
                            v171 = 1;
                            v161 = v163;
                            goto L_b114;
                        }
                        v161 = v163;
                    }
                L_b113:
                    *(uint128_u *)local_300 = *(uint128_u *)local_378;
                    local_2f0 = *(uint32_u *)local_368;
                    local_2ec = *(uint32_u *)&local_368[4];
                    v181 = as_f32(local_360);
                    v171 = 0;
                L_b114:
                    local_2e8 = as_u32(v181);
                    local_384 = v171;
                L_b115:
                    if (!(v120 > 0.00390625f)) {
                        if (v171 == 0) {
                            v3 = *(uint64_u *)local_310;
                            v4 = *(ptr_u *)&local_310[8];
                            goto L_b236;
                        }
                        if (!(v121 > 0.00390625f)) {
                            v3 = *(uint64_u *)local_310;
                            v4 = *(ptr_u *)&local_310[8];
                            goto L_b236;
                        }
                    }
                    if ((uint32_t)VCALL(v110, 18)(v110, local_300, local_258) /* likely */ == 0) {
                        v3 = *(uint64_u *)local_310;
                        v4 = *(ptr_u *)&local_310[8];
                    } else {
                        v182 = v119->f0x38_f32;
                        v183 = v110->f0x17c_f32;
                        v184 = f32_min_x86(v183, v182 - v1->f0x120_f32);
                        v185 = v182 - v1->f0x124_f32;
                        if (!(v183 > 0.0001f)) {
                            v186 = 1.0f;
                        } else {
                            v187 = f32_max_x86(0.01f, v110->f0x180_f32);
                            v188 = insert128(0x3c23d70a, as_u32(v187), 0, 32);
                            v189 = (struct s_140aa6fd0_42 *)local_330;
                            if (v161 == 0) {
                                v190 = v189->f0x0_f32;
                                v191 = (uint128_t)as_u32(v184 / v183);
                                v192 = v190 - as_f32((uint32_t)powf(v191, v188) /* likely */) * v190;
                                if (!(0.0f > v192)) {
                                    v186 = f32_min_x86(v192, 1.0f);
                                } else {
                                    v186 = 0.0f;
                                }
                                v189->f0x4_f32 = v186;
                            } else {
                                v193 = powf(f32_min_x86(v183, v185) / v183, insert128(0x3f800000, as_u32(1.0f / v187), 0, 32), v184, v188) /* likely */;
                                v194 = as_f32((uint32_t)v193) * (1.0f - v189->f0x4_f32) + v189->f0x4_f32;
                                if (!(0.0f > v194)) {
                                    v195 = f32_min_x86(v194, 1.0f);
                                    v189->f0x0_f32 = v195;
                                    v186 = v195;
                                } else {
                                    v189->f0x0_32 = 0;
                                    v186 = 0.0f;
                                }
                            }
                        }
                        if (*(int32_u *)local_100 >= 1) {
                            v196 = 0;
                            v197 = 0;
                            do {
                                v198 = local_108;
                                v199 = ((v198 != 0 ? 0 : (uint64_t)local_110) | v198) + v196;
                                *(float_u *)v199 = v186 * *(float_u *)v199;
                                v200 = v197 + 1;
                                v196 = v196 + 4;
                                v197 = v200;
                            } while (v197 < *(int32_u *)local_100);
                        }
                        if (!(v186 * v120 > 0.00390625f)) {
                            v4 = *(ptr_u *)&local_310[8];
                            local_348 = *(uint64_u *)local_310;
                        } else if (local_358 == 0) {
                            v4 = *(ptr_u *)&local_310[8];
                            local_348 = *(uint64_u *)local_310;
                        } else {
                            v201 = v110->f0x150_8;
                            if (v201 == 3) {
                                v202 = v201;
                            } else {
                                v203 = v201 - 5;
                                if ((v203 & 0xfd) != 0) {
                                    v202 = v203;
                                    goto L_b136;
                                }
                                v202 = v203;
                            }
                            if ((v110->f0x130_8 & 4) == 0) {
                                v4 = *(ptr_u *)&local_310[8];
                                local_348 = *(uint64_u *)local_310;
                                goto L_b173;
                            }
                        L_b136:
                            v204 = local_388;
                            if (v204 >= v116) {
                                v205 = v116;
                            } else if (v204 != 0) {
                                v206 = (int32_t)(0x7c000000 - ((uint32_t)(v204 == 0 ? v202 : (uint64_t)(31 - clz32(v204))) << 26)) >> 31;
                                if (v204 != 1) {
                                    v207 = v204 - 1;
                                    v208 = 31 - (uint32_t)((uint32_t)v207 == 0 ? v207 : (uint64_t)(31 - clz32((uint32_t)v207)));
                                    v209 = (uint32_t)1 << ((uint8_t)(((32 - v208) & ~v206) - 1) & 0x1f);
                                    local_354 = v209;
                                    v205 = v209;
                                } else {
                                    v210 = 32;
                                    v211 = (uint32_t)1 << ((uint8_t)(((32 - v210) & ~v206) - 1) & 0x1f);
                                    local_354 = v211;
                                    v205 = v211;
                                }
                            } else {
                                v212 = v204 - 1;
                                v213 = 0xffffffff;
                                v214 = 31 - (uint32_t)((uint32_t)v212 == 0 ? v212 : (uint64_t)(31 - clz32((uint32_t)v212)));
                                v215 = (uint32_t)1 << ((uint8_t)(((32 - v214) & ~v213) - 1) & 0x1f);
                                local_354 = v215;
                                v205 = v215;
                            }
                            v216 = f32_to_i32_trunc((float)(int64_t)(uint64_t)v204 / as_f32(local_140));
                            v217 = local_350;
                            if (v216 < v217) {
                                if (v216 != 0) {
                                    v218 = (uint32_t)(v216 == 0 ? (uint64_t)v217 : (uint64_t)(31 - clz32(v216))) << 26;
                                    v219 = (int32_t)(0x7c000000 - v218) >> 31;
                                    if (v216 != 1) {
                                        v220 = v216 - 1;
                                        v221 = v218;
                                        v222 = 31 - (uint32_t)(v220 == 0 ? v221 : (uint64_t)(31 - clz32(v220)));
                                        v223 = (uint32_t)1 << ((uint8_t)(((32 - v222) & ~v219) - 1) & 0x1f);
                                    } else {
                                        v224 = 32;
                                        v223 = (uint32_t)1 << ((uint8_t)(((32 - v224) & ~v219) - 1) & 0x1f);
                                    }
                                } else {
                                    v225 = v216 - 1;
                                    v226 = v217;
                                    v227 = 0xffffffff;
                                    v228 = 31 - (uint32_t)(v225 == 0 ? v226 : (uint64_t)(31 - clz32(v225)));
                                    v223 = (uint32_t)1 << ((uint8_t)(((32 - v228) & ~v227) - 1) & 0x1f);
                                }
                            } else {
                                v223 = v217;
                            }
                            if (*(uint32_u *)&g_142508780 != 0) {
                                v229 = (struct s_1403ad810_0 *)v1->f0x10_64;
                                if (v229 != NULL) {
                                    sub_1403ad960(v229, &local_348, 0);
                                    v230 = *(uint32_u *)local_340;
                                } else {
                                    local_348 = 0;
                                    *(uint32_u *)local_340 = 5;
                                    *(uint32_u *)&local_340[4] = 5;
                                    v231 = sub_140324c10(v229, 10, 8) /* likely */;
                                    local_348 = v231;
                                    v232 = *(uint32_u *)local_340;
                                    if (v232 == 0) {
                                        v230 = v232;
                                    } else {
                                        memcpy(v231, u"None", (int64_t)v232 << 1) /* likely */;
                                        v230 = *(uint32_u *)local_340;
                                    }
                                }
                                local_320 = v230 != 0 ? local_348 : (uint64_t)&g_141a682c0;
                                v233 = (struct s_140aa6fd0_43 *)sub_1403c4d50(v1->f0x8_64 + 136, local_2b8);
                                if (v233->f0x8_32 == 0) {
                                    v234 = (uint64_t)&g_141a682c0;
                                } else {
                                    v234 = v233->f0x0_64;
                                }
                                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"    Creating Shadow Data: (%d, %d) %s, %s", v205, v223, v234, local_320) /* likely */;
                                *(uint64_u *)&local_2b8[8] = 0;
                                v235 = *(uint64_u *)local_2b8;
                                if (v235 != 0) {
                                    sub_140324820(v235) /* likely */;
                                    *(uint64_u *)local_2b8 = 0;
                                }
                                *(uint64_u *)local_340 = 0;
                                v236 = local_348;
                                if (v236 != 0) {
                                    sub_140324820(v236) /* likely */;
                                }
                                v110 = (struct s_140aa6fd0_40 *)local_328;
                            }
                            v4 = (struct class_141d2f100 *)sub_14038f5c0(1424) /* likely */;
                            local_320 = (uint64_t)v4;
                            if (v4 != NULL) {
                                *(uint128_u *)v4 = 0;
                                v4->f0x8_32 = 1;
                                v4->f0xc_32 = 1;
                                v4->vt = (void *)&g_141d2f100;
                                sub_140aa06e0((void *)v4 + 16, v110, v1, local_330, local_258, 0, local_354, v223, v122, local_110);
                            }
                            v237 = (void *)v4 + 16;
                            local_348 = (uint64_t)v237;
                            *(ptr_u *)local_310 = v237;
                            *(ptr_u *)&local_310[8] = v4;
                            v238 = (struct s_140aa2a20_0 *)local_280;
                            sub_140aa2a20((void *)v238 + 16, local_310);
                            sub_140aa2a20(v238, local_310);
                            v239 = (struct s_140aa3960_2 *)local_290;
                            v240 = 0;
                            for (;;) {
                                if (v240 < 0) break;
                                if (v240 >= *(int32_u *)local_2c0) {
                                    sub_140aa3960(v237, *(uint64_u *)(local_330 + 24), v239);
                                    v1 = *(ptr_u *)local_318;
                                    goto L_b173;
                                }
                                sub_140aa3960(v237, *(uint64_u *)(local_2c8 + ((int64_t)v240 << 3)), v239);
                                v240 = v240 + 1;
                            }
                            sub_140aa3960(v237, *(uint64_u *)(local_330 + 24), v239);
                            v1 = *(ptr_u *)local_318;
                        }
                    L_b173:
                        if (*(int32_u *)local_118 >= 1) {
                            v241 = 0;
                            v242 = 0;
                            do {
                                v243 = local_120;
                                v244 = ((v243 != 0 ? 0 : (uint64_t)local_128) | v243) + v241;
                                *(float_u *)v244 = v186 * *(float_u *)v244;
                                v245 = v242 + 1;
                                v241 = v241 + 4;
                                v242 = v245;
                            } while (v242 < *(int32_u *)local_118);
                        }
                        if (!(v186 * v121 > 0.00390625f)) {
                            v3 = local_348;
                        } else if (local_384 == 0) {
                            v3 = local_348;
                        } else if (local_358 != 0 || local_34c != 0) {
                            v246 = local_388;
                            v247 = *(float_u *)&g_1422c3f08;
                            v248 = (float)v246 * v247;
                            v249 = f32_to_i32_trunc(v248);
                            if (v249 != 0) {
                                v250 = (uint32_t)(v249 == 0 ? (uint64_t)v246 : (uint64_t)(31 - clz32((uint32_t)v249))) << 26;
                                v251 = (int32_t)(0x7c000000 - v250) >> 31;
                                if (v249 != 1) {
                                    v252 = v249 - 1;
                                    v253 = v250;
                                    v254 = 31 - (uint32_t)(v252 == 0 ? (uint64_t)v253 : (uint64_t)(31 - clz32(v252)));
                                } else {
                                    v254 = 32;
                                }
                            } else {
                                v255 = v249 - 1;
                                v251 = 0xffffffff;
                                v254 = 31 - (uint32_t)(v255 == 0 ? (uint64_t)v246 : (uint64_t)(31 - clz32(v255)));
                            }
                            v256 = (uint32_t)1 << ((uint8_t)(((32 - v254) & ~v251) - 1) & 0x1f);
                            local_354 = v256;
                            v257 = local_350;
                            v258 = f32_to_i32_trunc((float)v257 * v247);
                            v259 = v248 / as_f32(local_140);
                            v260 = f32_to_i32_trunc(v259);
                            if (v260 != 0) {
                                v261 = (uint32_t)(v260 == 0 ? (uint64_t)v257 : (uint64_t)(31 - clz32((uint32_t)v260))) << 26;
                                v262 = (int32_t)(0x7c000000 - v261) >> 31;
                                if (v260 != 1) {
                                    v263 = v260 - 1;
                                    v264 = v261;
                                    v265 = 31 - (uint32_t)(v263 == 0 ? (uint64_t)v264 : (uint64_t)(31 - clz32(v263)));
                                } else {
                                    v265 = 32;
                                }
                            } else {
                                v266 = v260 - 1;
                                v262 = 0xffffffff;
                                v265 = 31 - (uint32_t)(v266 == 0 ? (uint64_t)v257 : (uint64_t)(31 - clz32(v266)));
                            }
                            v267 = (uint32_t)1 << ((uint8_t)(((32 - v265) & ~v262) - 1) & 0x1f);
                            v268 = v267 <= v258 ? v267 : v258;
                            local_350 = v268;
                            sub_140a8f8a0(176, &local_320);
                            v269 = local_37c;
                            if (local_358 == 0 || v269 != 0) {
                                v270 = v269;
                                v271 = 1;
                                v272 = v268;
                                v273 = v256;
                            } else {
                                v274 = (struct s_140aa6fd0_45 *)local_2e0;
                                if ((int32_t)v274->f0x8_32 < 1) {
                                    v270 = v269;
                                    v271 = 1;
                                    v272 = v268;
                                    v273 = v256;
                                } else {
                                    v275 = 0;
                                    v276 = (uint128_t)as_u32(v259);
                                    v277 = (uint128_t)as_u32(v247);
                                    v278 = 0;
                                    for (;;) {
                                        v279 = *(ptr_u *)(v275 + v274->f0x0_64);
                                        v280 = (void *)v279->f0x0_64;
                                        VCALL(v280, 25)(v280, local_318, v276, v277) /* likely */;
                                        v281 = v279->f0x4cc_f32 - *(float_u *)&local_300[8];
                                        v282 = v279->f0x4c8_f32 - *(float_u *)&local_300[4];
                                        v283 = v279->f0x4c4_f32 - *(float_u *)local_300;
                                        v284 = (struct s_140aa6fd0_47 *)v279->f0x70_64;
                                        v285 = v284->f0x3c8_f32 - *(float_u *)&local_300[8];
                                        v286 = v284->f0x3c4_f32 - *(float_u *)&local_300[4];
                                        v287 = v284->f0x3c0_f32 - *(float_u *)local_300;
                                        v288 = as_f32(local_2e8);
                                        v289 = f32_max_x86(v279->f0x4d0_f32 - v288, 0.0f);
                                        v290 = v282 * v282;
                                        if (!(v289 * v289 > v283 * v283 + v290 + v281 * v281)) {
                                            v276 = (uint128_t)as_u32(v287);
                                            goto continue_b192;
                                        }
                                        v291 = f32_max_x86(*(float_u *)local_318 - 200.0f - v288, 0.0f);
                                        v292 = v287 * v287 + v286 * v286 + v285 * v285;
                                        if (v291 * v291 > v292) {
                                            v271 = 0;
                                            break;
                                        }
                                        v276 = (uint128_t)as_u32(v292);
                                    continue_b192:
                                        v293 = v278 + 1;
                                        v274 = (struct s_140aa6fd0_45 *)local_2e0;
                                        if (v293 >= (int32_t)v274->f0x8_32) {
                                            v271 = 1;
                                            break;
                                        }
                                        v275 = v275 + 8;
                                        v277 = (uint128_t)as_u32(v290);
                                        v278 = v293;
                                    }
                                    v270 = local_37c;
                                    v272 = local_350;
                                    v273 = local_354;
                                }
                            }
                            if (local_34c != 0 || v270 != 0 || v271 != 0) {
                                sub_140aae330(local_2d0, &local_2e0, local_330, local_258, local_378, v273, v272);
                                v294 = (struct s_140aa6fd0_48 *)local_2e0;
                                if (v294 == NULL) {
                                    v295 = (struct class_141d2f100 *)sub_14038f5c0(1424) /* likely */;
                                    *(ptr_u *)local_318 = v295;
                                    if (v295 != NULL) {
                                        *(uint128_u *)v295 = 0;
                                        v295->f0x8_32 = 1;
                                        v295->f0xc_32 = 1;
                                        v295->vt = (void *)&g_141d2f100;
                                        sub_140aa06e0((void *)v295 + 16, local_328, v1, local_330, local_258, 1, v273, v272, v122, local_128);
                                    }
                                    v294 = (void *)v295 + 16;
                                    local_2e0 = (uint64_t)v294;
                                    v296 = (struct s_140aa6fd0_49 *)local_2d8;
                                    local_2d8 = (uint64_t)v295;
                                    if (v296 != NULL) {
                                        v297 = v296->f0x8_32;
                                        v296->f0x8_32 = v297 - 1;
                                        if (v297 == 1) {
                                            VCALL(v296, 0)(v296) /* likely */;
                                            v298 = v296->f0xc_32;
                                            v296->f0xc_32 = v298 - 1;
                                            if (v298 == 1) {
                                                VCALL(v296, 1)(v296) /* likely */;
                                            }
                                        }
                                    }
                                } else {
                                    v299 = (void *)v294 + 1256;
                                    if ((void *)v299 == local_128) {
                                        v295 = (struct class_141d2f100 *)local_2d8;
                                    } else {
                                        v300 = *(uint32_u *)local_118;
                                        v294->f0x4f8_32 = 0;
                                        v301 = v294->f0x4fc_32;
                                        if (v300 < 1) {
                                            if (v301 == 0) {
                                                v295 = (struct class_141d2f100 *)local_2d8;
                                            } else {
                                                v294->f0x4fc_32 = 0;
                                                v302 = v294->f0x4f0_64;
                                                if (v302 == 0) {
                                                    v295 = (struct class_141d2f100 *)local_2d8;
                                                } else {
                                                    v294->f0x4f0_64 = sub_140324c10(v302, 0, 8) /* likely */;
                                                    v295 = (struct class_141d2f100 *)local_2d8;
                                                }
                                            }
                                        } else {
                                            if (v301 != (uint32_t)v300) {
                                                v294->f0x4fc_32 = v300;
                                                sub_140ab39c0(v299, 0, (uint32_t)v300, 4);
                                            }
                                            v303 = v294->f0x4f0_64;
                                            v304 = (int64_t)*(int32_u *)local_118 << 2;
                                            v305 = local_120;
                                            memcpy((v303 == 0 ? (uint64_t)v299 : 0) | v303, (v305 != 0 ? 0 : (uint64_t)local_128) | v305, v304) /* likely */;
                                            v294->f0x4f8_32 = *(uint32_u *)local_118;
                                            v295 = (struct class_141d2f100 *)local_2d8;
                                        }
                                    }
                                }
                                v306 = (void *)local_280;
                                sub_140aa2a20(v306 + 16, &local_2e0);
                                sub_140aa2a20(v306 + 32, &local_2e0);
                                if ((v294->f0x504_8 & 8) == 0) {
                                    *(ptr_u *)local_318 = v294;
                                    sub_14043ee50(local_288, local_318);
                                }
                                v307 = 0;
                                for (;;) {
                                    if (v307 < 0 || v307 >= *(int32_u *)local_2c0) break;
                                    local_288 = *(uint64_u *)(local_2c8 + ((int64_t)v307 << 3));
                                    v308 = v294->f0x560_32;
                                    v309 = v308 + 1;
                                    v294->f0x560_32 = v309;
                                    v310 = v294->f0x564_32;
                                    if (v309 > v310) {
                                        v311 = sub_1402d7bd0((uint32_t)v309, (uint32_t)v310, 8);
                                        v294->f0x564_32 = v311;
                                        sub_140a82000((void *)v294 + 1368, (uint32_t)v308, (uint32_t)v311, 8);
                                    }
                                    *(uint64_u *)(v294->f0x558_64 + ((int64_t)v308 << 3)) = local_288;
                                    v307 = v307 + 1;
                                }
                                v312 = *(uint64_u *)(local_330 + 24);
                                v313 = v294->f0x560_32;
                                v314 = v313 + 1;
                                v294->f0x560_32 = v314;
                                v315 = v294->f0x564_32;
                                if (v314 > v315) {
                                    v316 = sub_1402d7bd0((uint32_t)v314, (uint32_t)v315, 8);
                                    v294->f0x564_32 = v316;
                                    sub_140a82000((void *)v294 + 1368, (uint32_t)v313, (uint32_t)v316, 8);
                                }
                                *(uint64_u *)(v294->f0x558_64 + ((int64_t)v313 << 3)) = v312;
                                if (v295 == NULL) {
                                    v3 = local_348;
                                } else {
                                    v317 = v295->f0x8_32;
                                    v295->f0x8_32 = v317 - 1;
                                    if (v317 != 1) {
                                        v3 = local_348;
                                    } else {
                                        v295->vt->vf0(v295) /* likely */;
                                        v318 = v295->f0xc_32;
                                        v295->f0xc_32 = v318 - 1;
                                        if (v318 != 1) {
                                            v3 = local_348;
                                        } else {
                                            v295->vt->vf1(v295) /* likely */;
                                            v3 = local_348;
                                        }
                                    }
                                }
                            } else {
                                v3 = local_348;
                            }
                        } else {
                            v3 = local_348;
                        }
                    }
                L_b236:
                    *(uint64_u *)local_118 = 0;
                    v319 = local_120;
                    if (v319 != 0) {
                        sub_140324820(v319) /* likely */;
                        local_120 = 0;
                    }
                    *(uint64_u *)local_100 = 0;
                    v320 = local_108;
                    if (v320 != 0) {
                        sub_140324820(v320) /* likely */;
                    }
                } else {
                    v4 = *(ptr_u *)&local_310[8];
                    v3 = 0;
                }
            }
        }
        if (v4 != NULL) {
            v321 = v4->f0x8_32;
            v4->f0x8_32 = v321 - 1;
            if (v321 == 1) {
                v4->vt->vf0(v4) /* likely */;
                v322 = v4->f0xc_32;
                v4->f0xc_32 = v322 - 1;
                if (v322 == 1) {
                    v4->vt->vf1(v4) /* likely */;
                }
            }
        }
    } else {
        v3 = 0;
    }
    return v3;
}
