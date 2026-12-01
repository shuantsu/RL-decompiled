/* sub_1417feb30 @ 0x1417feb30
 * 6172 bytes, 143 blocks, 1318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417febd0 sub_141788740
 *   0x1417febf7 sub_1417f5c60
 *   0x1417fec03 sub_1417f3fd0
 *   0x1417fec3b sub_141788840
 *   0x1417feeef sub_1417a1460
 *   0x1417feeff sub_1417a1460
 *   0x1417fef0c sub_141788740
 *   0x1417fef59 sub_141788740
 *   0x1417fefb1 sub_141788740
 *   0x1417feff1 sub_141788740
 *   0x1417ff38d sub_141771df0
 *   0x1417ff3a0 sub_141771df0
 *   0x1417ff3b4 sub_141779e20
 *   0x1417ff3c2 sub_14178c850
 *   0x1417ff76b sub_141771df0
 *   0x1417ff8cf sub_14177bcf0
 *   0x1417ffc1b sub_141771df0
 *   0x1417ffc2e sub_141771df0
 *   0x1417ffc42 sub_141779e20
 *   0x1417ffc51 sub_14178c850
 *   0x141800048 sub_141771df0
 *   0x1418001a2 sub_14177bcf0
 *   0x1418002bf sub_1417f5930
 *   0x14180030a __security_check_cookie
 * structure: 97 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1417feb30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417feb30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64; /* struct s_1417feb30_34 * */
            uint64_t f0x18_64; /* struct s_1417feb30_36 * */
            uint64_t f0x20_64; /* struct s_1417feb30_35 * */
            uint8_t _pad_0x28[24];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[36];
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            uint8_t _pad_0x90[32];
            uint32_t f0xb0_32;
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            union { uint32_t f0xcc_32; float f0xcc_f32; };
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[56];
            uint32_t f0x44_32;
            uint8_t _pad1_0x48[132];
            uint64_t f0xcc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417feb30_0) == 216, "");

struct s_1417feb30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417feb30_2) == 60, "");

struct s_1417feb30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417feb30_35 * */
    uint64_t f0x8_64; /* struct s_1417feb30_34 * */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417feb30_1) == 80, "");

struct s_141788740_0; /* likely: accessed elsewhere (types.h) */

struct s_1417f3fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417feb30_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417feb30_32) == 12, "");

struct s_1417feb30_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417feb30_33) == 60, "");

struct s_1417feb30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417feb30_34) == 17, "");

struct s_1417feb30_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417feb30_35) == 16, "");

struct s_1417feb30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1417feb30_37 * */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417feb30_36) == 40, "");

struct s_1417feb30_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417feb30_37) == 12, "");

struct s_1417feb30_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417feb30_38) == 12, "");

struct s_1417feb30_39 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417feb30_39) == 12, "");

// 0x1417feb30 sub_1417feb30 (6172 bytes)
// likely: the result (heuristic)
int32_t sub_1417feb30(struct s_1417feb30_0 *a1, struct s_1417feb30_1 *a2, struct s_1417feb30_2 *a3, struct s_141788740_0 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v55, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v110,
        v111, v112, v113, v114, v115, v117, v118, v120, v121, v122, v123, v124, v126, v127, v128, v129,
        v130, v132, v133, v134, v135, v136, v137, v139, v140, v141, v142, v144, v145, v146, v147, v148,
        v150, v152, v153, v154, v155, v156, v157, v159, v160, v161, v162, v163, v164, v172, v174, v175,
        v176, v177, v190, v192, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v233, v234, v235, v236, v238, v239,
        v240, v241, v242, v243, v244, v246, v247, v248, v249, v250, v251, v252, v253, v254, v256, v257,
        v258, v259, v261, v262, v264, v265, v267, v268, v269, v270, v271, v272, v273, v275, v276, v277,
        v278, v279, v281, v282, v283, v284, v285, v287, v288, v289, v290, v291, v292, v294, v295, v296,
        v297, v298, v300;
    uint128_t v13, v14, v15, v16, v17, v24, v26, v40, v44, v116, v149, v169, v170, v178, v179, v180;
    struct s_1417feb30_32 *v18;
    struct s_1417feb30_33 *v19;
    uint32_t v20, v21, v22, v23, v25, v39, v41, v42, v43, v45, v109, v119, v125, v131, v138, v143, v151,
        v158, v167, v168, v173, v182, v237, v245, v255, v260, v263, v266, v274, v280, v286, v293, v299;
    struct s_1417feb30_34 *v46;
    struct s_1417feb30_35 *v47, *v165, *v301;
    struct s_1417feb30_36 *v48, *v183;
    void *v49, *v54, *v56, *v58, *v184, *v189, *v191, *v193;
    struct s_1417feb30_37 *v50;
    uint64_t v51, v52, v53, v171, v181, v185, v186, v187, v188;
    struct s_1417feb30_38 *v96;
    uint8_t v166;
    struct s_1417feb30_39 *v232;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint32_t local_220;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint8_t local_1d8[48];
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint8_t local_198[16];
    uint8_t local_188[40];
    uint32_t local_160;
    uint32_t local_15c;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    a1->f0x8_32 = a1->f0x8_32 & 0xfffffff3;
    a1->f0x40_64 = 0;
    a1->f0xcc_64 = a3->f0xc_64;
    a1->f0xd4_32 = a3->f0x14_32;
    if (a4 == NULL) {
        v1 = a3->f0x18_f32;
        v2 = a3->f0x1c_f32;
        v3 = a3->f0x20_f32;
        v4 = a3->f0x24_f32;
        v5 = a3->f0x28_f32;
        v6 = a3->f0x2c_f32;
        v7 = a3->f0x30_f32;
        v8 = a3->f0x34_f32;
        v9 = a3->f0x38_f32;
        v10 = a3->f0x0_f32;
        v11 = a3->f0x4_f32;
        v12 = a3->f0x8_f32;
        *(float_u *)local_158 = v1;
        *(float_u *)&local_158[4] = v2;
        *(float_u *)&local_158[8] = v3;
        *(float_u *)local_148 = v4;
        *(float_u *)&local_148[4] = v5;
        *(float_u *)&local_148[8] = v6;
        *(float_u *)local_138 = v7;
        *(float_u *)&local_138[4] = v8;
        *(float_u *)&local_138[8] = v9;
        *(uint32_u *)&local_158[12] = 0;
        *(uint32_u *)&local_148[12] = 0;
        *(uint32_u *)&local_138[12] = 0;
        *(uint32_u *)&local_128[12] = 0x3f800000;
    } else {
        sub_141788740(a4, local_158);
        v13 = *(uint128_u *)local_158;
        v14 = *(uint128_u *)local_148;
        *(uint32_u *)&local_188[16] = *(uint32_u *)local_138;
        *(uint128_u *)local_198 = v13;
        *(uint128_u *)local_188 = v14;
        sub_1417f3fd0(sub_1417f5c60((void *)a3 + 24, local_158, local_198), local_118);
        v15 = *(uint128_u *)local_108;
        v16 = *(uint128_u *)local_f8;
        v17 = *(uint128_u *)local_e8;
        *(uint128_u *)local_158 = *(uint128_u *)local_118;
        *(uint128_u *)local_148 = v15;
        *(uint128_u *)local_138 = v16;
        *(uint128_u *)local_128 = v17;
        v18 = (struct s_1417feb30_32 *)sub_141788840(a3, &local_200, a4);
        v2 = *(float_u *)&local_158[4];
        v5 = *(float_u *)&local_148[4];
        v8 = *(float_u *)&local_138[4];
        v11 = v18->f0x4_f32;
        v1 = *(float_u *)local_158;
        v4 = *(float_u *)local_148;
        v7 = *(float_u *)local_138;
        v10 = v18->f0x0_f32;
        v3 = *(float_u *)&local_158[8];
        v6 = *(float_u *)&local_148[8];
        v9 = *(float_u *)&local_138[8];
        v12 = v18->f0x8_f32;
    }
    v19 = (struct s_1417feb30_33 *)a5;
    *(float_u *)local_108 = v2;
    *(float_u *)&local_108[4] = v5;
    *(float_u *)&local_108[8] = v8;
    *(uint32_u *)&local_118[12] = 0;
    *(uint32_u *)&local_108[12] = 0;
    *(uint32_u *)&local_f8[12] = 0;
    *(float_u *)local_118 = v1;
    *(float_u *)&local_118[4] = v4;
    *(float_u *)&local_118[8] = v7;
    *(uint32_u *)&local_e8[12] = 0x3f800000;
    *(float_u *)local_f8 = v3;
    *(float_u *)&local_f8[4] = v6;
    *(float_u *)&local_f8[8] = v9;
    *(float_u *)&local_128[8] = v12;
    *(float_u *)&local_128[4] = v11;
    *(float_u *)local_128 = v10;
    v20 = as_u32(v2 * v11 + v1 * v10 + v3 * v12) ^ 0x80000000;
    *(uint32_u *)local_e8 = v20;
    v21 = as_u32(v5 * v11 + v4 * v10 + v6 * v12) ^ 0x80000000;
    *(uint32_u *)&local_e8[4] = v21;
    v22 = as_u32(v8 * v11 + v7 * v10 + v9 * v12) ^ 0x80000000;
    *(uint32_u *)&local_e8[8] = v22;
    if (v19 == NULL) {
        sub_141788740(local_118, local_198);
        v23 = *(uint32_u *)&local_188[16];
        v24 = *(uint128_u *)local_188;
        *(uint128_u *)&a1->f0x6c_32 = *(uint128_u *)local_198;
        *(uint128_u *)&a1->f0x7c_32 = v24;
        a1->f0x8c_32 = v23;
        a1->f0xb4_32 = v20;
        a1->f0xb8_32 = v21;
        a1->f0xbc_32 = v22;
        sub_141788740(local_158, local_198);
        v25 = *(uint32_u *)&local_188[16];
        v26 = *(uint128_u *)local_188;
        *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)local_198;
        *(uint128_u *)((void *)a1 + 160) = v26;
        a1->f0xb0_32 = v25;
        a1->f0xc0_f32 = v10;
        a1->f0xc4_f32 = v11;
        a1->f0xc8_f32 = v12;
    } else {
        v27 = v19->f0x34_f32;
        v28 = v19->f0x4_f32;
        v29 = v19->f0x30_f32;
        v30 = v19->f0x0_f32;
        v31 = v19->f0x8_f32;
        v32 = v19->f0x38_f32;
        *(uint32_u *)&local_198[12] = 0;
        *(float_u *)local_188 = v28;
        *(uint32_u *)&local_188[12] = 0;
        *(float_u *)local_198 = v30;
        *(uint32_u *)&local_188[28] = 0;
        *(float_u *)&local_188[16] = v31;
        v33 = v19->f0x14_f32;
        v34 = v19->f0x10_f32;
        *(float_u *)&local_198[4] = v34;
        *(float_u *)&local_188[4] = v33;
        local_15c = 0x3f800000;
        v35 = v19->f0x18_f32;
        *(float_u *)&local_188[20] = v35;
        *(uint32_u *)&local_188[32] = as_u32(v27 * v28 + v29 * v30 + v32 * v31) ^ 0x80000000;
        v36 = v19->f0x20_f32;
        v37 = v19->f0x24_f32;
        *(float_u *)&local_198[8] = v36;
        *(float_u *)&local_188[8] = v37;
        v38 = v19->f0x28_f32;
        *(float_u *)&local_188[24] = v38;
        *(uint32_u *)&local_188[36] = as_u32(v34 * v29 + v33 * v27 + v35 * v32) ^ 0x80000000;
        local_160 = as_u32(v36 * v29 + v37 * v27 + v38 * v32) ^ 0x80000000;
        sub_1417a1460(local_158, local_1d8, local_198);
        sub_1417a1460(v19, local_158, local_118);
        sub_141788740(local_158, local_198);
        v39 = *(uint32_u *)&local_188[16];
        v40 = *(uint128_u *)local_188;
        *(uint128_u *)&a1->f0x6c_32 = *(uint128_u *)local_198;
        v41 = *(uint32_u *)local_128;
        *(uint128_u *)&a1->f0x7c_32 = v40;
        a1->f0x8c_32 = v39;
        v42 = *(uint32_u *)&local_128[4];
        a1->f0xb4_32 = v41;
        a1->f0xbc_32 = *(uint32_u *)&local_128[8];
        a1->f0xb8_32 = v42;
        sub_141788740(local_1d8, local_198);
        v43 = *(uint32_u *)&local_188[16];
        v44 = *(uint128_u *)local_188;
        *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)local_198;
        *(uint128_u *)((void *)a1 + 160) = v44;
        a1->f0xb0_32 = v43;
        v45 = local_1a4;
        a1->f0xc0_32 = local_1a8;
        a1->f0xc8_32 = local_1a0;
        a1->f0xc4_32 = v45;
    }
    v46 = (struct s_1417feb30_34 *)a1->f0x10_64;
    v47 = (struct s_1417feb30_35 *)a2->f0x0_64;
    a1->f0x20_64 = (uint64_t)v47;
    if (v46 != NULL) {
        if ((v46->f0x10_8 & 4) != 0 && (a1->f0x8_8 & 0x10) == 0) {
            if (v47->f0x4_32 != 0) {
                v47->f0x4_32 = 0;
            }
            v48 = (struct s_1417feb30_36 *)a1->f0x18_64;
            v49 = (void *)v48->f0x20_64;
            v50 = (struct s_1417feb30_37 *)v48->f0x18_64;
            v51 = v50->f0x8_32;
            v52 = v50->f0x4_32;
            v53 = v50->f0x0_32;
            a1->f0x44_32 = a1->f0x44_32 + 1;
            v54 = v49 + v52 * 12;
            v55 = *(float_u *)v54;
            v56 = v49 + v51 * 12;
            v57 = *(float_u *)v56;
            v58 = v49 + v53 * 12;
            v59 = *(float_u *)(v58 + 4);
            v60 = *(float_u *)(v58 + 8);
            v61 = *(float_u *)v58;
            v62 = v55 * a1->f0x6c_f32 + a1->f0xb4_f32;
            v63 = v55 * a1->f0x70_f32 + a1->f0xb8_f32;
            v64 = v55 * a1->f0x74_f32 + a1->f0xbc_f32;
            v65 = v57 * a1->f0x6c_f32 + a1->f0xb4_f32;
            v66 = v61 * a1->f0x6c_f32 + a1->f0xb4_f32 + v59 * a1->f0x78_f32 + v60 * a1->f0x84_f32;
            v67 = v60 * a1->f0x8c_f32;
            v68 = v61 * a1->f0x74_f32 + a1->f0xbc_f32 + v59 * a1->f0x80_f32;
            v69 = *(float_u *)(v54 + 4);
            v70 = v61 * a1->f0x70_f32 + a1->f0xb8_f32 + v59 * a1->f0x7c_f32 + v60 * a1->f0x88_f32;
            local_220 = as_u32(v66);
            local_230 = as_u32(v66);
            v71 = v69 * a1->f0x78_f32;
            v72 = v68 + v67;
            v73 = *(float_u *)(v54 + 8);
            local_22c = as_u32(v70);
            v74 = v73 * a1->f0x84_f32;
            local_228 = as_u32(v72);
            v75 = v62 + v71 + v74;
            v76 = v73 * a1->f0x8c_f32;
            v77 = v73 * a1->f0x88_f32;
            v78 = v63 + v69 * a1->f0x7c_f32;
            v79 = v64 + v69 * a1->f0x80_f32;
            local_260 = as_u32(v75);
            v80 = *(float_u *)(v56 + 4);
            local_258 = as_u32(v75);
            v81 = v78 + v77;
            v82 = v79 + v76;
            v83 = *(float_u *)(v56 + 8);
            local_208 = as_u32(v81);
            local_254 = as_u32(v81);
            local_204 = as_u32(v82);
            local_250 = as_u32(v82);
            v84 = v65 + v80 * a1->f0x78_f32 + v83 * a1->f0x84_f32;
            v85 = a1->f0xcc_f32;
            v86 = v83 * a1->f0x88_f32;
            v87 = v57 * a1->f0x70_f32 + a1->f0xb8_f32 + v80 * a1->f0x7c_f32;
            v88 = v83 * a1->f0x8c_f32;
            v89 = v57 * a1->f0x74_f32 + a1->f0xbc_f32 + v80 * a1->f0x80_f32;
            local_264 = as_u32(v84);
            v90 = v87 + v86;
            local_1f0 = as_u32(v84);
            v91 = v89 + v88;
            local_268 = as_u32(v90);
            local_1ec = as_u32(v90);
            local_244 = as_u32(v91);
            local_1e8 = as_u32(v91);
            if (f32_min_x86(v84, f32_min_x86(v75, v66)) > v85) {
                return 1;
            }
            v92 = as_f32(as_u32(v85) ^ 0x80000000);
            if (!(f32_max_x86(f32_max_x86(v75, v66), v84) >= v92)) {
                return 1;
            }
            v93 = a1->f0xd0_f32;
            if (f32_min_x86(v90, f32_min_x86(v81, v70)) > v93) {
                return 1;
            }
            if (!(f32_max_x86(f32_max_x86(v81, v70), v90) >= as_f32(as_u32(v93) ^ 0x80000000))) {
                return 1;
            }
            v94 = as_f32(local_204);
            v95 = a1->f0xd4_f32;
            if (f32_min_x86(v91, f32_min_x86(v94, v72)) > v95) {
                return 1;
            }
            if (!(f32_max_x86(f32_max_x86(v94, v72), v91) >= as_f32(as_u32(v95) ^ 0x80000000))) {
                return 1;
            }
            sub_141771df0(&local_258, &local_218, &local_230);
            sub_141771df0(&local_1f0, &local_240, &local_258);
            sub_141779e20(&local_218, &local_258, &local_240);
            v96 = (struct s_1417feb30_38 *)sub_14178c850(&local_258, &local_200);
            v97 = as_f32(local_258);
            v98 = v70 * v96->f0x4_f32 + v66 * v96->f0x0_f32 + v72 * v96->f0x8_f32;
            if (!(v97 > 0.0f)) {
                local_248 = as_u32(v85);
                v85 = v92;
            } else {
                local_248 = as_u32(v92);
            }
            v99 = as_f32(local_254);
            if (!(v99 > 0.0f)) {
                v100 = a1->f0xd0_f32;
                v101 = as_f32(as_u32(v100) ^ 0x80000000);
            } else {
                v101 = a1->f0xd0_f32;
                v100 = as_f32(as_u32(v101) ^ 0x80000000);
            }
            v102 = as_f32(local_250);
            if (!(v102 > 0.0f)) {
                v103 = a1->f0xd4_f32;
                v104 = as_f32(as_u32(v103) ^ 0x80000000);
            } else {
                v104 = a1->f0xd4_f32;
                v103 = as_f32(as_u32(v104) ^ 0x80000000);
            }
            if (v97 * as_f32(local_248) + v99 * v100 + v102 * v103 + v98 > 0.0f || !(v85 * as_f32(local_258) + v101 * v99 + v104 * v102 + v98 >= 0.0f)) {
                return 1;
            }
            v105 = as_f32(local_214);
            v106 = as_f32(local_210);
            v107 = v106 * v70 - v105 * v72;
            v108 = v106 * v90 - v105 * v91;
            if (v107 > v108) {
                v109 = as_u32(v108);
                v108 = v107;
                v107 = as_f32(v109);
            }
            v110 = a1->f0xd0_f32;
            v111 = a1->f0xd4_f32;
            v112 = as_f32(as_u32(v105) & 0x7fffffff);
            v113 = as_f32((uint32_t)((uint128_t)as_u32(v106) & 0x7fffffff));
            v114 = v112 * v111 + v113 * v110;
            if (v107 > v114 || !(v108 >= as_f32(as_u32(v114) ^ 0x80000000))) {
                return 1;
            }
            v115 = as_f32(local_218);
            v116 = (uint128_t)as_u32(v115) & 0x7fffffff;
            v117 = v115 * v72 - v106 * as_f32(local_220);
            v118 = v115 * v91 - v106 * as_f32(local_264);
            if (v117 > v118) {
                v119 = as_u32(v118);
                v118 = v117;
                v117 = as_f32(v119);
            }
            v120 = a1->f0xcc_f32;
            v121 = as_f32((uint32_t)v116) * v111 + v113 * v120;
            if (v117 > v121) {
                return 1;
            }
            if (!(v118 >= as_f32((uint32_t)(insert128(v116, as_u32(v121), 0, 32) ^ 0x80000000)))) {
                return 1;
            }
            v122 = as_f32(local_268);
            v123 = v105 * as_f32(local_260) - v115 * as_f32(local_208);
            v124 = v105 * as_f32(local_264) - v115 * v122;
            if (v123 > v124) {
                v125 = as_u32(v124);
                v124 = v123;
                v123 = as_f32(v125);
            }
            v126 = v112 * v120 + as_f32((uint32_t)v116) * v110;
            if (v123 > v126 || !(v124 >= as_f32(as_u32(v126) ^ 0x80000000))) {
                return 1;
            }
            v127 = as_f32(local_23c);
            v128 = as_f32(local_238);
            v129 = v128 * v70 - v127 * v72;
            v130 = v128 * v122 - v127 * as_f32(local_244);
            if (v129 > v130) {
                v131 = as_u32(v130);
                v130 = v129;
                v129 = as_f32(v131);
            }
            v132 = as_f32(as_u32(v127) & 0x7fffffff);
            v133 = as_f32((uint32_t)((uint128_t)as_u32(v128) & 0x7fffffff));
            v134 = v132 * v111 + v133 * v110;
            if (v129 > v134 || !(v130 >= as_f32(as_u32(v134) ^ 0x80000000))) {
                return 1;
            }
            v135 = as_f32(local_240);
            v136 = v135 * as_f32(local_244) - v128 * as_f32(local_264);
            v137 = v135 * v72 - v128 * as_f32(local_220);
            if (v137 > v136) {
                v138 = as_u32(v136);
                v136 = v137;
                v137 = as_f32(v138);
            }
            v139 = as_f32((uint32_t)((uint128_t)as_u32(v135) & 0x7fffffff));
            v140 = v133 * v120 + v139 * v111;
            if (v137 > v140 || !(v136 >= as_f32(as_u32(v140) ^ 0x80000000))) {
                return 1;
            }
            v141 = v127 * as_f32(local_260) - v135 * as_f32(local_208);
            v142 = v127 * as_f32(local_220) - v135 * v70;
            if (v142 > v141) {
                v143 = as_u32(v141);
                v141 = v142;
                v142 = as_f32(v143);
            }
            v144 = v132 * v120 + v139 * v110;
            if (v142 > v144 || !(v141 >= as_f32(as_u32(v144) ^ 0x80000000))) {
                return 1;
            }
            sub_141771df0(&local_230, &local_200, &local_1f0);
            v145 = as_f32(local_1fc);
            v146 = as_f32(local_1f8);
            v147 = as_f32(local_208);
            v148 = v146 * v70 - v145 * v72;
            v149 = (uint128_t)as_u32(v145) & 0x7fffffff;
            v150 = v146 * v147 - v145 * as_f32(local_204);
            if (v148 > v150) {
                v151 = as_u32(v150);
                v150 = v148;
                v148 = as_f32(v151);
            }
            v152 = as_f32((uint32_t)((uint128_t)as_u32(v146) & 0x7fffffff));
            v153 = as_f32((uint32_t)v149) * v111 + v152 * v110;
            if (v148 > v153 || !(v150 >= as_f32(as_u32(v153) ^ 0x80000000))) {
                return 1;
            }
            v154 = as_f32(local_200);
            v155 = as_f32(local_260);
            v156 = v154 * as_f32(local_204) - v146 * v155;
            v157 = v154 * v72 - v146 * as_f32(local_220);
            if (v157 > v156) {
                v158 = as_u32(v156);
                v156 = v157;
                v157 = as_f32(v158);
            }
            v159 = as_f32((uint32_t)((uint128_t)as_u32(v154) & 0x7fffffff));
            v160 = v152 * v120 + v159 * v111;
            if (v157 > v160 || !(v156 >= as_f32(as_u32(v160) ^ 0x80000000))) {
                return 1;
            }
            v161 = v145 * as_f32(local_264) - v154 * as_f32(local_268);
            v162 = v145 * v155 - v154 * v147;
            if (!(v162 > v161)) {
                v163 = v162;
            } else {
                v163 = v161;
                v161 = v162;
            }
            v164 = as_f32((uint32_t)v149) * v120 + v159 * v110;
            if (v163 > v164) {
                return 1;
            }
            if (!(v161 >= as_f32((uint32_t)(insert128(v149, as_u32(v164), 0, 32) ^ 0x80000000)))) {
                return 1;
            }
            a1->f0x8_32 = a1->f0x8_32 | 4;
            v165 = (struct s_1417feb30_35 *)a1->f0x20_64;
            if (v165->f0x4_32 == v165->f0x0_32) {
                sub_14177bcf0(v165, 1);
            }
            *(uint32_u *)(v165->f0x8_64 + ((uint64_t)v165->f0x4_32 << 2)) = 0;
            v165->f0x4_32 = v165->f0x4_32 + 1;
            return 1;
        }
    }
    v166 = a1->f0x8_32;
    if ((v166 & 2) == 0) {
        if (v47->f0x4_32 != 0) {
            v47->f0x4_32 = 0;
        }
    } else if ((v166 & 1) == 0) {
        v167 = a1->f0xb0_32;
        v168 = a1->f0xd4_32;
        *(uint128_u *)local_198 = *(uint128_u *)&a1->f0xc0_32;
        local_160 = v167;
        *(uint32_u *)local_188 = a1->f0xd0_32;
        v169 = *(uint128_u *)((void *)a1 + 144);
        *(uint32_u *)&local_188[4] = v168;
        v170 = *(uint128_u *)((void *)a1 + 160);
        *(uint128_u *)&local_188[8] = v169;
        *(uint128_u *)&local_188[24] = v170;
        if (a2->f0x8_64 == (uint64_t)v46) {
            if ((uint32_t)sub_1417f5930(local_198, (void *)a2 + 16) != 0) {
                if (*(uint32_u *)(a1->f0x20_64 + 4) == 0) {
                    return 1;
                }
                a1->f0x8_32 = a1->f0x8_32 | 0xc;
                return 1;
            }
        } else {
            a2->f0x8_64 = (uint64_t)v46;
        }
        v171 = a1->f0x20_64 + 4;
        if (*(uint32_u *)v171 != 0) {
            *(uint32_u *)v171 = 0;
        }
        v172 = a2->f0x4c_f32;
        v173 = local_160;
        v174 = *(float_u *)local_188 * v172;
        *(float_u *)&local_198[12] = *(float_u *)&local_198[12] * v172;
        v175 = *(float_u *)&local_188[4] * v172;
        *(float_u *)local_188 = v174;
        v176 = v172 * a1->f0xd0_f32;
        *(float_u *)&local_188[4] = v175;
        v177 = v172 * a1->f0xd4_f32;
        a1->f0xcc_f32 = v172 * a1->f0xcc_f32;
        v178 = *(uint128_u *)local_198;
        a1->f0xd0_f32 = v176;
        v179 = *(uint128_u *)local_188;
        a1->f0xd4_f32 = v177;
        *(uint128_u *)((void *)a2 + 16) = v178;
        v180 = *(uint128_u *)&local_188[16];
        *(uint128_u *)((void *)a2 + 32) = v179;
        v181 = *(uint64_u *)&local_188[32];
        *(uint128_u *)((void *)a2 + 48) = v180;
        a2->f0x40_64 = v181;
        a2->f0x48_32 = v173;
    } else {
        if (v47->f0x4_32 == 0) {
            return 0;
        }
        v182 = *(uint32_u *)v47->f0x8_64;
        v47->f0x4_32 = 0;
        v183 = (struct s_1417feb30_36 *)a1->f0x18_64;
        v184 = (void *)v183->f0x20_64;
        v185 = v183->f0x18_64 + (uint64_t)v182 * 12;
        v186 = *(uint32_u *)(v185 + 8);
        v187 = *(uint32_u *)(v185 + 4);
        v188 = *(uint32_u *)v185;
        a1->f0x44_32 = a1->f0x44_32 + 1;
        v189 = v184 + v187 * 12;
        v190 = *(float_u *)v189;
        v191 = v184 + v186 * 12;
        v192 = *(float_u *)v191;
        v193 = v184 + v188 * 12;
        v194 = *(float_u *)(v193 + 4);
        v195 = *(float_u *)(v193 + 8);
        v196 = *(float_u *)v193;
        v197 = v190 * a1->f0x6c_f32 + a1->f0xb4_f32;
        v198 = v190 * a1->f0x70_f32 + a1->f0xb8_f32;
        v199 = v190 * a1->f0x74_f32 + a1->f0xbc_f32;
        v200 = v192 * a1->f0x6c_f32;
        v201 = v196 * a1->f0x6c_f32 + a1->f0xb4_f32 + v194 * a1->f0x78_f32 + v195 * a1->f0x84_f32;
        v202 = v195 * a1->f0x88_f32;
        v203 = v196 * a1->f0x74_f32 + a1->f0xbc_f32 + v194 * a1->f0x80_f32;
        v204 = v195 * a1->f0x8c_f32;
        v205 = v196 * a1->f0x70_f32 + a1->f0xb8_f32 + v194 * a1->f0x7c_f32;
        v206 = *(float_u *)(v189 + 4);
        local_264 = as_u32(v201);
        v207 = v206 * a1->f0x78_f32;
        v208 = v203 + v204;
        v209 = *(float_u *)(v189 + 8);
        v210 = v205 + v202;
        local_200 = as_u32(v201);
        v211 = v209 * a1->f0x84_f32;
        local_1f8 = as_u32(v208);
        v212 = v206 * a1->f0x80_f32;
        v213 = v206 * a1->f0x7c_f32;
        v214 = v197 + v207 + v211;
        local_1fc = as_u32(v210);
        v215 = v209 * a1->f0x88_f32;
        v216 = *(float_u *)(v191 + 4);
        v217 = v199 + v212 + v209 * a1->f0x8c_f32;
        local_230 = as_u32(v214);
        v218 = *(float_u *)(v191 + 8);
        v219 = v198 + v213 + v215;
        local_228 = as_u32(v217);
        local_248 = as_u32(v219);
        local_22c = as_u32(v219);
        v220 = a1->f0xcc_f32;
        v221 = v216 * a1->f0x80_f32;
        v222 = v200 + a1->f0xb4_f32 + v216 * a1->f0x78_f32 + v218 * a1->f0x84_f32;
        v223 = v192 * a1->f0x74_f32 + a1->f0xbc_f32;
        v224 = v218 * a1->f0x8c_f32;
        v225 = v218 * a1->f0x88_f32;
        v226 = v192 * a1->f0x70_f32 + a1->f0xb8_f32 + v216 * a1->f0x7c_f32;
        local_1f0 = as_u32(v222);
        v227 = v226 + v225;
        v228 = v223 + v221 + v224;
        local_260 = as_u32(v227);
        local_1ec = as_u32(v227);
        local_1e8 = as_u32(v228);
        if (f32_min_x86(v222, f32_min_x86(v214, v201)) > v220) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        v229 = as_f32(as_u32(v220) ^ 0x80000000);
        local_268 = as_u32(v229);
        if (!(f32_max_x86(f32_max_x86(v214, v201), v222) >= v229)) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        v230 = a1->f0xd0_f32;
        if (f32_min_x86(v227, f32_min_x86(v219, v210)) > v230) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        if (!(f32_max_x86(f32_max_x86(v219, v210), v227) >= as_f32(as_u32(v230) ^ 0x80000000))) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        v231 = a1->f0xd4_f32;
        if (f32_min_x86(v228, f32_min_x86(v217, v208)) > v231) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        if (!(f32_max_x86(f32_max_x86(v217, v208), v228) >= as_f32(as_u32(v231) ^ 0x80000000))) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        sub_141771df0(&local_230, &local_258, &local_200);
        sub_141771df0(&local_1f0, &local_240, &local_230);
        sub_141779e20(&local_258, &local_218, &local_240);
        v232 = (struct s_1417feb30_39 *)sub_14178c850(&local_218, &local_230);
        v233 = as_f32(local_218);
        v234 = v210 * v232->f0x4_f32 + as_f32(local_264) * v232->f0x0_f32 + v208 * v232->f0x8_f32;
        if (!(v233 > 0.0f)) {
            local_244 = as_u32(v220);
            v220 = as_f32(local_268);
        } else {
            local_244 = local_268;
        }
        if (!(as_f32(local_214) > 0.0f)) {
            v235 = a1->f0xd0_f32;
            v236 = as_f32(as_u32(v235) ^ 0x80000000);
        } else {
            v236 = a1->f0xd0_f32;
            v235 = as_f32(as_u32(v236) ^ 0x80000000);
        }
        if (!(as_f32(local_210) > 0.0f)) {
            v237 = a1->f0xd4_32;
            v238 = as_f32(v237 ^ 0x80000000);
        } else {
            v238 = a1->f0xd4_f32;
            v237 = as_u32(v238) ^ 0x80000000;
        }
        v239 = v233 * as_f32(local_244);
        local_268 = v237;
        v240 = as_f32(local_210);
        if (v239 + as_f32(local_214) * v235 + v240 * as_f32(local_268) + v234 > 0.0f || !(v220 * as_f32(local_218) + v236 * as_f32(local_214) + v238 * v240 + v234 >= 0.0f)) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        v241 = as_f32(local_254);
        v242 = as_f32(local_250);
        v243 = v210 * v242 - v208 * v241;
        v244 = v227 * v242 - v228 * v241;
        if (v243 > v244) {
            v245 = as_u32(v244);
            v244 = v243;
            v243 = as_f32(v245);
        }
        v246 = a1->f0xd0_f32;
        v247 = a1->f0xd4_f32;
        v248 = as_f32(as_u32(v242) & 0x7fffffff);
        v249 = as_f32(as_u32(v241) & 0x7fffffff);
        v250 = v247 * v249 + v246 * v248;
        if (v243 > v250 || !(v244 >= as_f32(as_u32(v250) ^ 0x80000000))) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        v251 = as_f32(local_258);
        v252 = as_f32(local_264) * as_f32(local_250);
        local_268 = as_u32(v251) & 0x7fffffff;
        v253 = v208 * v251 - v252;
        v254 = v228 * as_f32(local_258) - v222 * as_f32(local_250);
        if (v253 > v254) {
            v255 = as_u32(v254);
            v254 = v253;
            v253 = as_f32(v255);
        }
        v256 = v247 * as_f32(local_268) + v248 * a1->f0xcc_f32;
        if (v253 > v256) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        if (!(v254 >= as_f32((uint32_t)((uint128_t)as_u32(v256) ^ 0x80000000)))) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        v257 = as_f32(local_260);
        v258 = v214 * as_f32(local_254) - as_f32(local_248) * as_f32(local_258);
        v259 = v222 * as_f32(local_254) - v257 * as_f32(local_258);
        if (v258 > v259) {
            v260 = as_u32(v259);
            v259 = v258;
            v258 = as_f32(v260);
        }
        v261 = v246 * as_f32(local_268) + v249 * a1->f0xcc_f32;
        if (v258 > v261) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        if (!(v259 >= as_f32((uint32_t)((uint128_t)as_u32(v261) ^ 0x80000000)))) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        v262 = as_f32(local_238);
        v263 = local_23c;
        v264 = v210 * v262 - v208 * as_f32(local_23c);
        v265 = v257 * v262 - v228 * as_f32(local_23c);
        if (v264 > v265) {
            v266 = as_u32(v265);
            v265 = v264;
            v264 = as_f32(v266);
        }
        v267 = as_f32(v263 & 0x7fffffff);
        v268 = as_f32(as_u32(v262) & 0x7fffffff);
        v269 = v247 * v267 + v246 * v268;
        if (v264 > v269 || !(v265 >= as_f32(as_u32(v269) ^ 0x80000000))) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        v270 = as_f32(local_240);
        v271 = as_f32(local_264);
        local_268 = as_u32(v270) & 0x7fffffff;
        v272 = v208 * v270 - v271 * as_f32(local_238);
        v273 = v228 * v270 - v222 * as_f32(local_238);
        if (v272 > v273) {
            v274 = as_u32(v273);
            v273 = v272;
            v272 = as_f32(v274);
        }
        v275 = a1->f0xcc_f32;
        v276 = v247 * as_f32(local_268) + v268 * v275;
        if (v272 > v276) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        if (!(v273 >= as_f32((uint32_t)((uint128_t)as_u32(v276) ^ 0x80000000)))) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        v277 = as_f32(local_248);
        v278 = v271 * as_f32(local_23c) - v210 * as_f32(local_240);
        v279 = v214 * as_f32(local_23c) - v277 * as_f32(local_240);
        if (v278 > v279) {
            v280 = as_u32(v279);
            v279 = v278;
            v278 = as_f32(v280);
        }
        v281 = v246 * as_f32(local_268) + v267 * v275;
        if (v278 > v281) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        if (!(v279 >= as_f32((uint32_t)((uint128_t)as_u32(v281) ^ 0x80000000)))) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        sub_141771df0(&local_200, &local_230, &local_1f0);
        v282 = as_f32(local_22c);
        v283 = as_f32(local_228);
        v284 = v210 * v283 - v208 * v282;
        v285 = v277 * v283 - v217 * v282;
        if (v284 > v285) {
            v286 = as_u32(v285);
            v285 = v284;
            v284 = as_f32(v286);
        }
        v287 = as_f32((uint32_t)((uint128_t)as_u32(v282) & 0x7fffffff));
        v288 = as_f32(as_u32(v283) & 0x7fffffff);
        v289 = v247 * v287 + v246 * v288;
        if (v284 > v289 || !(v285 >= as_f32(as_u32(v289) ^ 0x80000000))) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        v290 = as_f32(local_230);
        v291 = v208 * v290 - as_f32(local_264) * as_f32(local_228);
        v292 = v217 * v290 - v214 * as_f32(local_228);
        if (v291 > v292) {
            v293 = as_u32(v292);
            v292 = v291;
            v291 = as_f32(v293);
        }
        v294 = a1->f0xcc_f32;
        v295 = as_f32(as_u32(v290) & 0x7fffffff);
        v296 = v247 * v295 + v288 * v294;
        if (v291 > v296 || !(v292 >= as_f32(as_u32(v296) ^ 0x80000000))) {
            if ((a1->f0x8_8 & 4) == 0) {
                return 0;
            }
            return 1;
        }
        v297 = v214 * v282 - v277 * v290;
        v298 = v222 * v282 - as_f32(local_260) * v290;
        if (v297 > v298) {
            v299 = as_u32(v298);
            v298 = v297;
            v297 = as_f32(v299);
        }
        v300 = v246 * v295 + v287 * v294;
        if (!(v297 > v300) && v298 >= as_f32(as_u32(v300) ^ 0x80000000)) {
            v301 = (struct s_1417feb30_35 *)a1->f0x20_64;
            a1->f0x8_32 = a1->f0x8_32 | 0xc;
            if (v301->f0x4_32 == v301->f0x0_32) {
                sub_14177bcf0(v301, 1);
            }
            *(uint32_u *)(v301->f0x8_64 + ((uint64_t)v301->f0x4_32 << 2)) = v182;
            v301->f0x4_32 = v301->f0x4_32 + 1;
        }
        if ((a1->f0x8_8 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}
