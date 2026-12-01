/* sub_14048c670 @ 0x14048c670
 * 5829 bytes, 109 blocks, 1240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048c70b sub_14037ba50
 *   0x14048c713 sub_140470880
 *   0x14048c87d sub_140324c10
 *   0x14048c8bd sub_140324c10
 *   0x14048c8fd sub_140324c10
 *   0x14048c961 sub_1402d86e0
 *   0x14048c9b9 sub_14046caa0
 *   0x14048ca1a sub_14046caa0
 *   0x14048ca77 sub_1402d86e0
 *   0x14048cacb sub_14046caa0
 *   0x14048cb38 sub_1402d86e0
 *   0x14048cb94 sub_14046caa0
 *   0x14048cbd7 sub_14047d390
 *   0x14048ccb3 sub_140324c10
 *   0x14048cdb4 sub_14053ea60
 *   0x14048cf4d sub_14094d1d0
 *   0x14048d01a sub_140316d80
 *   0x14048d0ff sub_14094d1d0
 *   0x14048d10c sub_140731020
 *   0x14048d118 sub_14031e620
 *   0x14048d1ba sub_140324590
 *   0x14048d3df sub_14091e6f0
 *   0x14048d3eb sub_140921f00
 *   0x14048d415 sub_1403c39d0
 *   0x14048d474 sub_14053b0c0
 *   0x14048d480 sub_14053e3c0
 *   0x14048d492 sub_1403ada40
 *   0x14048d4c3 sub_1403b9410
 *   0x14048d51e (indirect)
 *   0x14048d52c (indirect)
 *   0x14048d59b sub_140575840
 *   0x14048d5a7 sub_140577aa0
 *   0x14048d5b9 sub_1403ada40
 *   0x14048d5ea sub_1403b9410
 *   0x14048d622 sub_140544000
 *   0x14048d634 sub_1408669f0
 *   0x14048d64d sub_1408669f0
 *   0x14048d673 sub_1402d7bd0
 *   0x14048d69b sub_140324c10
 *   0x14048d6d3 sub_1402d7bd0
 *   0x14048d6fb sub_140324c10
 *   0x14048d7af sub_14046caa0
 *   0x14048d830 sub_140316d80
 *   0x14048d9de sub_140321410
 *   0x14048dac6 sub_140476710
 *   0x14048daf5 sub_140316d80
 *   0x14048dcfb __security_check_cookie
 * structure: 51 ifs, 0 switches, 3 loops, 8 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141b98208 u"EngineMeshes.Sphere"
 * globals:
 *   0x1422b1540 g_1422b1540 read 16
 *   0x1422b9d84 g_1422b9d84 read 4
 *   0x1422b9d88 g_1422b9d88 read 4
 *   0x1422b9d90 g_1422b9d90 read 4
 *   0x1422b9d94 g_1422b9d94 read 4
 *   0x1422b9da0 g_1422b9da0 read 4
 *   0x1422b9da4 g_1422b9da4 read 4
 *   0x1422b9da8 g_1422b9da8 read 4
 *   0x1422b9db8 g_1422b9db8 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423db7f4 g_1423db7f4 read 4
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424f7270 g_1424f7270 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffb20 g_1424ffb20 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: v128@xmm0 sub_14048c670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140466ad0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14048c670_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14048c670_32 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[84];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[980];
    uint64_t f0x440_64;
    uint32_t f0x448_32;
    uint32_t f0x44c_32;
    union { uint32_t f0x450_32; float f0x450_f32; };
    union { uint32_t f0x454_32; float f0x454_f32; };
    union { uint32_t f0x458_32; float f0x458_f32; };
    union { uint32_t f0x45c_32; float f0x45c_f32; };
    union { uint32_t f0x460_32; float f0x460_f32; };
    union { uint32_t f0x464_32; float f0x464_f32; };
    union { uint32_t f0x468_32; float f0x468_f32; };
    union { uint32_t f0x46c_32; float f0x46c_f32; };
    uint8_t _pad_0x470[368];
    uint64_t f0x5e0_64;
    uint32_t f0x5e8_32;
    uint32_t f0x5ec_32;
    uint64_t f0x5f0_64; /* pointer */
    uint32_t f0x5f8_32;
    uint32_t f0x5fc_32;
    uint64_t f0x600_64; /* pointer */
    uint32_t f0x608_32;
    uint32_t f0x60c_32;
    uint64_t f0x610_64;
    uint32_t f0x618_32;
    uint32_t f0x61c_32;
    uint8_t _pad_0x620[32];
    uint64_t f0x640_64;
    uint32_t f0x648_32;
    uint32_t f0x64c_32;
    uint64_t f0x650_64;
    uint32_t f0x658_32;
    uint32_t f0x65c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c670_0) == 1632, "");

struct s_14047d390_1; /* likely: accessed elsewhere (types.h) */

struct s_14048c670_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64; /* struct s_1403b9410_1 * */
            uint8_t _pad_0x48[72];
            uint64_t f0x90_64; /* struct s_1408669f0_0 * */
            uint8_t _pad_0x98[72];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            union { uint32_t f0xf8_32; float f0xf8_f32; };
            union { uint32_t f0xfc_32; float f0xfc_f32; };
            union { uint32_t f0x100_32; float f0x100_f32; };
            union { uint32_t f0x104_32; float f0x104_f32; };
            uint8_t _pad_0x108[12];
            uint32_t f0x114_32;
            uint8_t _pad_0x118[24];
            union { uint32_t f0x130_32; float f0x130_f32; };
            uint8_t _pad_0x134[44];
            uint64_t f0x160_64; /* pointer */
            uint32_t f0x168_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[240];
            uint64_t f0xf0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c670_32) == 364, "");

struct s_14048c670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c670_33) == 652, "");

struct s_14048c670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c670_34) == 28, "");

struct s_14046caa0_1; /* likely: accessed elsewhere (types.h) */

struct s_14048c670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64; /* struct s_14046caa0_1 * */
    uint8_t _pad_0x310[96];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c670_35) == 884, "");

struct s_14048c670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c670_36) == 28, "");

struct s_14048c670_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[824];
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c670_37) == 828, "");

struct s_14048c670_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c670_38) == 28, "");

struct s_14048c670_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c670_39) == 132, "");

struct s_14048c670_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1016];
    uint64_t f0x3f8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c670_40) == 1024, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14048c670_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1004];
    uint8_t f0x3ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c670_41) == 1005, "");

struct s_140731020_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_14048c670_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[328];
    uint64_t f0x150_64; /* struct s_14048c670_44 * */
    uint8_t _pad_0x158[52];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint8_t _pad_0x194[44];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[92];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
    uint8_t _pad_0x22c[12];
    uint32_t f0x238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c670_42) == 572, "");

struct s_14048c670_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c670_43) == 664, "");

struct s_14048c670_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[12];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048c670_44) == 372, "");

struct s_1408669f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14048c670 sub_14048c670 (5829 bytes)
// likely: the result (heuristic)
uint128_t sub_14048c670(struct s_14048c670_0 *a1, struct s_14047d390_1 *a2)
{
    uint64_t v1, v13, v14, v15, v16, v33, v35, v50, v79, v96, v106, v136, v137, v138, v146, v155, v156,
        v160, v161, v165, v171, v196;
    void *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v47, *v139, *v144, *v163;
    uint32_t v12, v48, v51, v81, v97, v98, v102, v107, v108, v112, v135, v143, v145, v147, v148, v188,
        v189, v190;
    struct s_14048c670_33 *v17;
    int32_t v18, v23, v25, v46, v53, v152, v153, v154, v157, v158, v159, v162, v166, v167;
    struct s_14048c670_32 *v19, *v49, *v164, *v178, *v184;
    uint8_t v20;
    struct s_14048c670_35 *v21;
    struct s_14046caa0_1 *v22;
    struct s_14048c670_37 *v24;
    uint128_t v26, v27, v28, v29, v30, v31, v32, v37, v38, v39, v40, v41, v42, v43, v44, v45, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v77, v78, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v99,
        v100, v101, v103, v104, v105, v109, v110, v111, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v172, v173,
        v174, v175, v176, v177, v185, v186, v187, v191, v192, v193, v194, v195, v197, v198, v199, v200,
        v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216,
        v217, v218, v219, v220, v221, v222, v223, v224;
    struct s_14048c670_39 *v34;
    float v36, v52, v76, v168, v169, v170, v179, v180, v181, v182, v183, v225, v226, v227, v228, v229;
    struct s_1403b9410_0 *v140;
    struct s_1403b9410_1 *v141, *v150;
    struct s_14048c670_42 *v142;
    struct s_1403b9410_0 *v149;
    struct s_14048c670_44 *v151;
    uint32_t local_388;
    uint8_t local_378[16];
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[16];
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[16];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[16];
    uint128_t local_228;
    uint128_t local_218;
    uint64_t local_208;
    uint32_t local_200;
    uint32_t local_1fc;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];

    if (*(uint32_u *)&g_1422b9d90 != 0) {
        v1 = *(uint64_u *)&g_1422b9db8;
        if (v1 == 0 || v1 == a1->f0x0_64) {
            sub_14037ba50((void *)a1 + 1600, (void *)a1 + 8);
        }
    }
    sub_140470880(a1);
    a1->f0x44c_32 = 0x3f800000;
    v2 = (void *)a1 + 800;
    *(uint128_u *)v2 = 0;
    v3 = (void *)a1 + 944;
    *(uint128_u *)v3 = 0;
    local_368 = 0;
    v4 = (void *)a1 + 816;
    *(uint128_u *)v4 = 0;
    *(uint128_u *)((void *)a1 + 960) = 0;
    v5 = (void *)a1 + 832;
    *(uint128_u *)v5 = 0;
    *(uint128_u *)((void *)a1 + 976) = 0;
    v6 = (void *)a1 + 848;
    *(uint128_u *)v6 = 0;
    *(uint128_u *)((void *)a1 + 992) = 0;
    v7 = (void *)a1 + 864;
    *(uint128_u *)v7 = 0;
    *(uint128_u *)((void *)a1 + 1008) = 0;
    local_298 = 0;
    v8 = (void *)a1 + 880;
    *(uint128_u *)v8 = 0;
    *(uint128_u *)((void *)a1 + 1024) = 0;
    v9 = (void *)a1 + 896;
    *(uint128_u *)v9 = 0;
    *(uint128_u *)((void *)a1 + 1040) = 0;
    v10 = (void *)a1 + 912;
    *(uint128_u *)v10 = 0;
    *(uint128_u *)((void *)a1 + 1056) = 0;
    v11 = (void *)a1 + 928;
    *(uint128_u *)v11 = 0;
    *(uint128_u *)((void *)a1 + 1072) = 0;
    v12 = *(uint32_u *)&g_1422b9da4;
    v13 = *(uint64_u *)&g_1422b9db8;
    *(uint128_u *)local_308 = 0;
    local_2c8 = 0;
    local_348 = 0;
    local_2b8 = 0;
    local_338 = 0;
    local_2a8 = 0;
    local_328 = 0;
    local_288 = 0;
    local_318 = 0;
    local_278 = 0;
    local_358 = 0;
    local_268 = 0;
    local_2f8 = 0;
    local_258 = 0;
    local_2e8 = 0;
    local_248 = 0;
    if ((v12 == 0 || (v13 != 0 && v13 != a1->f0x0_64)) && *(uint32_u *)(a1->f0x0_64 + 360) == 0) {
        if (*(uint32_u *)&g_1422b9d84 != 0) {
            a1->f0x618_32 = 0;
            if (a1->f0x61c_32 != 0) {
                a1->f0x61c_32 = 0;
                v14 = a1->f0x610_64;
                if (v14 != 0) {
                    a1->f0x610_64 = sub_140324c10(v14, 0, 8) /* likely */;
                }
            }
        }
        if (*(uint32_u *)&g_1422b9d90 == 0) {
            a1->f0x648_32 = 0;
            if (a1->f0x64c_32 != 0) {
                a1->f0x64c_32 = 0;
                v15 = a1->f0x640_64;
                if (v15 != 0) {
                    a1->f0x640_64 = sub_140324c10(v15, 0, 8) /* likely */;
                }
            }
        }
        if (*(uint32_u *)&g_1422b9d94 == 0) {
            a1->f0x658_32 = 0;
            if (a1->f0x65c_32 != 0) {
                a1->f0x65c_32 = 0;
                v16 = a1->f0x650_64;
                if (v16 != 0) {
                    a1->f0x650_64 = sub_140324c10(v16, 0, 8) /* likely */;
                }
            }
        }
        v17 = *(ptr_u *)&g_1424ffc98;
        local_200 = 0;
        local_208 = (uint64_t)v17 + 608;
        local_1fc = 1;
        local_1f0 = 0xffffffff;
        local_1ec = 0;
        local_1f8 = (uint64_t)v17 + 624;
        local_1e8 = 0;
        if (v17->f0x288_32 == 0) {
            v18 = 0;
        L_b22:
            if (v18 < 0 || v18 >= *(int32_u *)(local_1f8 + 24)) {
                v19 = (struct s_14048c670_32 *)a1->f0x0_64;
                v20 = v19->f0x114_32;
                if ((v20 & 4) != 0) {
                    v21 = *(ptr_u *)&g_1424ffc98;
                    v22 = (struct s_14046caa0_1 *)v21->f0x308_64;
                    if (v22 != NULL) {
                        sub_14046caa0(a1, v22, v2, v3, &local_2c8, (void *)a1 + 8, 0);
                        v21 = *(ptr_u *)&g_1424ffc98;
                    }
                    local_200 = 0;
                    local_208 = (uint64_t)v21 + 840;
                    local_1fc = 1;
                    local_1f0 = 0xffffffff;
                    local_1ec = 0;
                    local_1f8 = (uint64_t)v21 + 856;
                    local_1e8 = 0;
                    if (v21->f0x370_32 == 0) {
                        v23 = 0;
                    L_b30:
                        if (v23 < 0 || v23 >= *(int32_u *)(local_1f8 + 24)) {
                            v24 = *(ptr_u *)&g_1424ffc98;
                            local_200 = 0;
                            local_208 = (uint64_t)v24 + 784;
                            local_1fc = 1;
                            local_1f0 = 0xffffffff;
                            local_1ec = 0;
                            local_1f8 = (uint64_t)v24 + 800;
                            local_1e8 = 0;
                            if (v24->f0x338_32 == 0) {
                                v25 = 0;
                            L_b35:
                                if (v25 < 0 || v25 >= *(int32_u *)(local_1f8 + 24)) goto L_b43;
                                sub_14046caa0(a1, *(uint64_u *)(*(uint64_u *)local_208 + ((int64_t)v25 << 3)), v2, v3, &local_2c8, (void *)a1 + 8, 0);
                                local_1f0 = local_1f0 & ~local_1fc;
                            }
                            sub_1402d86e0(&local_200);
                            v25 = local_1ec;
                            goto L_b35;
                        }
                        sub_14046caa0(a1, *(uint64_u *)(*(uint64_u *)local_208 + ((int64_t)v23 << 3)), v2, v3, &local_2c8, (void *)a1 + 8, 0);
                        local_1f0 = local_1f0 & ~local_1fc;
                    }
                    sub_1402d86e0(&local_200);
                    v23 = local_1ec;
                    goto L_b30;
                }
                if ((v20 & 0x10) != 0) {
                    if (a2 != NULL) {
                        if (!(a1->f0x68_f32 > v19->f0x130_f32)) {
                            if ((uint32_t)sub_14047d390(a1, a2, (void *)a1 + 36, 0, &local_388) != 0) goto L_b43;
                        }
                    }
                    a1->f0x44c_32 = 0;
                }
            L_b43:
                v26 = local_268;
                v27 = local_278;
                v28 = local_288;
                v29 = local_298;
                v30 = local_2a8;
                v31 = local_2b8;
                v32 = local_2c8;
                v13 = *(uint64_u *)&g_1422b9db8;
                local_2e8 = local_248;
                local_2f8 = local_258;
                local_358 = v26;
                local_318 = v27;
                local_328 = v28;
                local_368 = v29;
                local_338 = v30;
                local_348 = v31;
                *(uint128_u *)local_308 = v32;
                goto L_b45;
            }
            sub_14046caa0(a1, *(uint64_u *)(*(uint64_u *)local_208 + ((int64_t)v18 << 3)), v2, v3, &local_2c8, (void *)a1 + 8, 0);
            local_1f0 = local_1f0 & ~local_1fc;
        }
        sub_1402d86e0(&local_200);
        v18 = local_1ec;
        goto L_b22;
    }
    v29 = 0;
    v26 = 0;
    v31 = 0;
    v30 = 0;
    v28 = 0;
    v27 = 0;
    v32 = 0;
L_b45:
    if ((*(uint32_u *)&g_1422b9da0 == 0 || (v13 != 0 && v13 != a1->f0x0_64)) && *(uint32_u *)(a1->f0x0_64 + 360) == 0) {
        a1->f0x5e8_32 = 0;
        if (a1->f0x5ec_32 != 0) {
            a1->f0x5ec_32 = 0;
            v33 = a1->f0x5e0_64;
            if (v33 != 0) {
                a1->f0x5e0_64 = sub_140324c10(v33, 0, 8) /* likely */;
            }
        }
        v34 = *(ptr_u *)&g_1424ffc98;
        local_388 = 0;
        if ((int32_t)v34->f0x80_32 >= 1) {
            v35 = 0;
            v36 = 0.0f;
            v37 = 0;
            v38 = 0;
            v39 = 0;
            v40 = 0;
            v41 = 0;
            v42 = 0;
            v43 = 0;
            v44 = 0;
            v45 = 0;
            v46 = 0;
            do {
                v47 = *(ptr_u *)(*(uint64_u *)(v34->f0x78_64 + v35) + 1016);
                if (v47 != NULL && *(uint32_u *)v47 != 0) {
                    v48 = *(uint32_u *)&g_1422b9d88;
                    *(uint32_u *)&local_378[8] = a1->f0x10_32;
                    v49 = (struct s_14048c670_32 *)a1->f0x0_64;
                    local_1d8 = 0;
                    *(uint32_u *)local_2d8 = 0;
                    local_1c8 = 0;
                    local_1b8 = 0;
                    local_178 = 0;
                    local_168 = 0;
                    local_158 = 0;
                    v50 = a1->f0x8_64;
                    local_1a8 = 0;
                    local_198 = 0;
                    local_188 = 0;
                    v51 = (v49->f0x114_32 >> 11) & 1;
                    *(uint64_u *)local_378 = v50;
                    sub_14053ea60(v47, local_378, v51, v48, (void *)a1 + 1504, local_2d8, &local_1d8);
                    v52 = as_f32(local_388) + *(float_u *)local_2d8;
                    v37 = v_fadd32x4(v37, local_1d8);
                    v38 = v_fadd32x4(v38, local_1c8);
                    v39 = v_fadd32x4(v39, local_1b8);
                    v40 = v_fadd32x4(v40, local_1a8);
                    v41 = v_fadd32x4(v41, local_198);
                    v42 = v_fadd32x4(v42, local_188);
                    v43 = v_fadd32x4(v43, local_178);
                    v44 = v_fadd32x4(v44, local_168);
                    v45 = v_fadd32x4(v45, local_158);
                    v34 = *(ptr_u *)&g_1424ffc98;
                    local_388 = as_u32(v52);
                    v36 = v52;
                }
                v53 = v46 + 1;
                v35 = v35 + 8;
                v46 = v53;
            } while (v46 < (int32_t)v34->f0x80_32);
            if (v36 > 0.0f) {
                v54 = insert128(0x3f800000, as_u32(1.0f / v36), 0, 32);
                v55 = v_shuffle32x4(v54, v54, 0, 0, 4, 4);
                v56 = v_fmul32x4(v55, v37);
                v57 = v_fmul32x4(v55, v39);
                v58 = v_fmul32x4(v55, v38);
                v59 = v_fmul32x4(v55, v42);
                v60 = v_fmul32x4(v55, v41);
                v61 = v_fmul32x4(v55, v40);
                *(uint128_u *)v2 = v_fadd32x4(*(uint128_u *)v2, v56);
                v62 = v_fadd32x4(*(uint128_u *)v4, v58);
                v63 = v_fmul32x4(v55, v43);
                *(uint128_u *)local_378 = v56;
                v64 = v_fmul32x4(v55, v45);
                *(uint128_u *)v4 = v62;
                v65 = v_fadd32x4(v57, *(uint128_u *)v5);
                v66 = v_fmul32x4(v55, v44);
                *(uint128_u *)local_308 = v57;
                *(uint128_u *)local_238 = v59;
                *(uint128_u *)v5 = v65;
                v67 = v_fadd32x4(v61, *(uint128_u *)v6);
                *(uint128_u *)local_2d8 = v64;
                *(uint128_u *)v6 = v67;
                *(uint128_u *)v7 = v_fadd32x4(v60, *(uint128_u *)v7);
                *(uint128_u *)v8 = v_fadd32x4(*(uint128_u *)v8, v59);
                *(uint128_u *)v9 = v_fadd32x4(*(uint128_u *)v9, v63);
                *(uint128_u *)v10 = v_fadd32x4(*(uint128_u *)v10, v66);
                *(uint128_u *)v11 = v_fadd32x4(v64, *(uint128_u *)v11);
                if (*(uint32_u *)&g_1422b9da8 != 0) {
                    if ((*(uint8_t *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1004) & 0x40) != 0) {
                        v68 = v_fadd32x4(local_368, v61);
                        v69 = v_fadd32x4(local_358, v63);
                        v32 = v_fadd32x4(v32, *(uint128_u *)local_378);
                        v70 = v_fadd32x4(local_348, v58);
                        local_368 = v68;
                        local_298 = v68;
                        v71 = v_fadd32x4(local_328, v60);
                        local_358 = v69;
                        local_268 = v69;
                        v72 = v_fadd32x4(local_2f8, v66);
                        local_348 = v70;
                        local_2b8 = v70;
                        v73 = v_fadd32x4(local_338, *(uint128_u *)local_308);
                        local_328 = v71;
                        local_288 = v71;
                        v74 = v_fadd32x4(local_318, *(uint128_u *)local_238);
                        local_2f8 = v72;
                        local_258 = v72;
                        v75 = v_fadd32x4(local_2e8, *(uint128_u *)local_2d8);
                        local_318 = v74;
                        local_278 = v74;
                        local_2c8 = v32;
                        local_338 = v73;
                        local_2a8 = v73;
                        goto L_b65;
                    }
                    v56 = *(uint128_u *)local_378;
                }
                v76 = *(float_u *)&g_1423db7f4;
                v77 = insert128(v61, as_u32(as_f32((uint32_t)v61) * v76), 0, 32);
                *(uint128_u *)local_378 = insert128(v56, as_u32(as_f32((uint32_t)v56) * v76), 0, 32);
                v78 = insert128(v63, as_u32(as_f32((uint32_t)v63) * v76), 0, 32);
                v79 = sub_140316d80(&local_208);
                v80 = local_348;
                v81 = *(uint32_u *)local_378;
                v82 = ((uint128_t)v81 << 96) | (((uint128_t)v81 << 64) | (((uint64_t)v81 << 32) | v81));
                v83 = *(uint128_u *)v79;
                v84 = *(uint128_u *)(v79 + 16);
                v85 = *(uint128_u *)(v79 + 32);
                v86 = v_shuffle32x4(v77, v77, 0, 0, 4, 4);
                v87 = v_shuffle32x4(v78, v78, 0, 0, 4, 4);
                v32 = v_fadd32x4(v32, v_fmul32x4(v83, v82));
                local_2c8 = v32;
                v88 = v_fadd32x4(v80, v_fmul32x4(v84, v82));
                v89 = local_368;
                local_348 = v88;
                local_2b8 = v88;
                v90 = v_fadd32x4(local_338, v_fmul32x4(v85, v82));
                local_338 = v90;
                v91 = v_fadd32x4(v89, v_fmul32x4(v83, v86));
                local_2a8 = v90;
                local_368 = v91;
                local_298 = v91;
                v92 = v_fadd32x4(local_328, v_fmul32x4(v84, v86));
                local_328 = v92;
                local_288 = v92;
                v93 = v_fadd32x4(local_318, v_fmul32x4(v85, v86));
                v94 = v_fadd32x4(local_358, v_fmul32x4(v83, v87));
                local_318 = v93;
                local_358 = v94;
                local_268 = v94;
                v95 = v_fadd32x4(local_2f8, v_fmul32x4(v84, v87));
                local_278 = v93;
                local_2f8 = v95;
                local_258 = v95;
                v75 = v_fadd32x4(local_2e8, v_fmul32x4(v85, v87));
                goto L_b65;
            }
        }
        sub_140731020(sub_14094d1d0(v34, 0), local_378);
        v96 = sub_14031e620(&local_208);
        v97 = *(uint32_u *)&local_378[8];
        v98 = *(uint32_u *)&local_378[4];
        v99 = *(uint128_u *)(v96 + 32);
        v100 = *(uint128_u *)v96;
        v101 = *(uint128_u *)(v96 + 16);
        v102 = *(uint32_u *)local_378;
        v103 = ((uint128_t)v97 << 96) | (((uint128_t)v97 << 64) | (((uint64_t)v97 << 32) | v97));
        v104 = ((uint128_t)v98 << 96) | (((uint128_t)v98 << 64) | (((uint64_t)v98 << 32) | v98));
        v105 = ((uint128_t)v102 << 96) | (((uint128_t)v102 << 64) | (((uint64_t)v102 << 32) | v102));
        local_218 = v_fmul32x4(v_fmul32x4(v103, v99), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd));
        v106 = sub_140324590(local_118);
        v107 = *(uint32_u *)local_378;
        v108 = *(uint32_u *)&local_378[4];
        v109 = *(uint128_u *)(v106 + 32);
        v110 = *(uint128_u *)(v106 + 16);
        v111 = *(uint128_u *)v106;
        v112 = *(uint32_u *)&local_378[8];
        *(uint128_u *)local_2d8 = v110;
        *(uint128_u *)local_238 = v111;
        v113 = ((uint128_t)v107 << 96) | (((uint128_t)v107 << 64) | (((uint64_t)v107 << 32) | v107));
        v114 = ((uint128_t)v108 << 96) | (((uint128_t)v108 << 64) | (((uint64_t)v108 << 32) | v108));
        local_228 = v109;
        v115 = ((uint128_t)v112 << 96) | (((uint128_t)v112 << 64) | (((uint64_t)v112 << 32) | v112));
        v116 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v110, v113), u128(0x3f6666663f666666, 0x3f6666663f666666)), v_fmul32x4(v_fmul32x4(v101, v105), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
        v117 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v111, v113), u128(0x3f6666663f666666, 0x3f6666663f666666)), v_fmul32x4(v_fmul32x4(v100, v105), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
        v118 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v109, v113), u128(0x3f6666663f666666, 0x3f6666663f666666)), v_fmul32x4(v_fmul32x4(v99, v105), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
        v119 = *(uint128_u *)local_238;
        v120 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v119, v114), u128(0x3f6666663f666666, 0x3f6666663f666666)), v_fmul32x4(v_fmul32x4(v104, v100), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
        v121 = *(uint128_u *)local_2d8;
        v122 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v121, v114), u128(0x3f6666663f666666, 0x3f6666663f666666)), v_fmul32x4(v_fmul32x4(v104, v101), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
        v32 = v_fadd32x4(*(uint128_u *)local_308, v117);
        *(uint128_u *)v2 = v_fadd32x4(v117, *(uint128_u *)v2);
        *(uint128_u *)v4 = v_fadd32x4(v116, *(uint128_u *)v4);
        v123 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v109, v114), u128(0x3f6666663f666666, 0x3f6666663f666666)), v_fmul32x4(v_fmul32x4(v104, v99), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
        *(uint128_u *)v5 = v_fadd32x4(v118, *(uint128_u *)v5);
        v124 = v_fadd32x4(v120, *(uint128_u *)v6);
        v125 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v119, v115), u128(0x3f6666663f666666, 0x3f6666663f666666)), v_fmul32x4(v_fmul32x4(v103, v100), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
        v126 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v121, v115), u128(0x3f6666663f666666, 0x3f6666663f666666)), v_fmul32x4(v_fmul32x4(v103, v101), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
        *(uint128_u *)local_308 = v32;
        local_2c8 = v32;
        *(uint128_u *)v6 = v124;
        v127 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v109, v115), u128(0x3f6666663f666666, 0x3f6666663f666666)), local_218);
        *(uint128_u *)v7 = v_fadd32x4(v122, *(uint128_u *)v7);
        *(uint128_u *)v8 = v_fadd32x4(v123, *(uint128_u *)v8);
        *(uint128_u *)v9 = v_fadd32x4(v125, *(uint128_u *)v9);
        *(uint128_u *)v10 = v_fadd32x4(v126, *(uint128_u *)v10);
        *(uint128_u *)v11 = v_fadd32x4(v127, *(uint128_u *)v11);
        v128 = v_fadd32x4(local_348, v116);
        local_348 = v128;
        local_2b8 = v128;
        v129 = v_fadd32x4(local_338, v118);
        local_338 = v129;
        local_2a8 = v129;
        v130 = v_fadd32x4(local_368, v120);
        local_368 = v130;
        local_298 = v130;
        v131 = v_fadd32x4(local_328, v122);
        local_328 = v131;
        local_288 = v131;
        v132 = v_fadd32x4(local_318, v123);
        local_318 = v132;
        local_278 = v132;
        v133 = v_fadd32x4(local_358, v125);
        local_358 = v133;
        local_268 = v133;
        v134 = v_fadd32x4(local_2f8, v126);
        local_2f8 = v134;
        local_258 = v134;
        v75 = v_fadd32x4(local_2e8, v127);
    L_b65:
        v135 = *(uint32_u *)&g_1422b9d88;
        local_2e8 = v75;
        local_248 = v75;
        if (v135 != 0) {
            v136 = *(uint64_u *)&g_1424ffb20;
            if (v136 == 0) {
                *(uint64_u *)&g_1424ffb20 = sub_14091e6f0(u"Engine");
                sub_140921f00();
                v136 = *(uint64_u *)&g_1424ffb20;
            }
            v137 = sub_1403c39d0(v136, 0, u"EngineMeshes.Sphere", 0, 0, 0, 1) /* likely */;
            *(uint64_u *)local_378 = v137;
            local_388 = 0;
            if ((int32_t)a1->f0x5e8_32 >= 1) {
                *(uint64_u *)local_2d8 = 0;
                *(uint64_u *)local_308 = 0;
                *(uint64_u *)local_238 = 0;
                v138 = 0;
                do {
                    v139 = (void *)(a1->f0x5e0_64 + v138);
                    v140 = *(ptr_u *)&g_1424f66a0;
                    v141 = *(ptr_u *)(a1->f0x0_64 + 64);
                    if (v140 == NULL) {
                        *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
                        sub_14053e3c0();
                        v140 = *(ptr_u *)&g_1424f66a0;
                    }
                    if ((uint64_t)v141 == 0xffffffffffffffff) {
                        v141 = (struct s_1403b9410_1 *)sub_1403ada40();
                    }
                    v142 = (struct s_14048c670_42 *)sub_1403b9410(v140, v141, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                    v142->f0x190_32 = v142->f0x190_32 | 0x400000;
                    v142->f0x220_64 = *(uint64_u *)v139;
                    v143 = *(uint32_u *)(v139 + 8);
                    v142->f0x190_32 = v142->f0x190_32 | 0x1800000;
                    v142->f0x228_32 = v143;
                    v144 = (void *)v142->f0x0_64;
                    v142->f0x238_32 = 0x3d4ccccd;
                    VTCALL(v144, 170)(v142, 0, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 656)) /* likely */;
                    VCALL(v142, 171)(v142, v137, 0) /* likely */;
                    v142->f0x1c0_32 = 2049;
                    v145 = v142->f0x18c_32;
                    v142->f0x18c_32 = v145 & 0xffffefff;
                    v146 = *(uint64_u *)&g_1422b9db8;
                    if (v146 == 0 || v146 != a1->f0x0_64) {
                        v147 = 8;
                        v148 = 16;
                    } else {
                        v147 = 0;
                        v148 = 0;
                    }
                    v142->f0x18c_32 = (((v145 & 0xffffeff7) | v147) & 0xffffffef) | v148;
                    v149 = *(ptr_u *)&g_1424f7270;
                    v150 = *(ptr_u *)(a1->f0x0_64 + 64);
                    if (v149 == NULL) {
                        *(uint64_u *)&g_1424f7270 = sub_140575840(u"Engine");
                        sub_140577aa0();
                        v149 = *(ptr_u *)&g_1424f7270;
                    }
                    if ((uint64_t)v150 == 0xffffffffffffffff) {
                        v150 = (struct s_1403b9410_1 *)sub_1403ada40();
                    }
                    v151 = (struct s_14048c670_44 *)sub_1403b9410(v149, v150, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                    v151->f0x160_32 = v151->f0x160_32 | 0x10000;
                    v151->f0x170_32 = 2049;
                    sub_140544000(v139, (void *)v151 + 464, (*(uint32_u *)(a1->f0x0_64 + 276) >> 11) & 1);
                    sub_1408669f0(*(uint64_u *)(a1->f0x0_64 + 144), v151);
                    v142->f0x150_64 = (uint64_t)v151;
                    sub_1408669f0(*(uint64_u *)(a1->f0x0_64 + 144), v142);
                    v152 = a1->f0x5f8_32;
                    v153 = a1->f0x5fc_32;
                    v154 = v152 + 1;
                    a1->f0x5f8_32 = v154;
                    if (v154 > v153) {
                        v155 = sub_1402d7bd0((uint32_t)v154, (uint32_t)v153, 8);
                        a1->f0x5fc_32 = v155;
                        v156 = a1->f0x5f0_64;
                        if (v156 != 0 || (int32_t)v155 >= 1) {
                            a1->f0x5f0_64 = sub_140324c10(v156, (uint32_t)(v155 << 3), 8) /* likely */;
                        }
                    }
                    *(ptr_u *)(a1->f0x5f0_64 + ((int64_t)v152 << 3)) = v151;
                    v157 = a1->f0x608_32;
                    v158 = a1->f0x60c_32;
                    v159 = v157 + 1;
                    a1->f0x608_32 = v159;
                    if (v159 <= v158) goto continue_b90;
                    v160 = sub_1402d7bd0((uint32_t)v159, (uint32_t)v158, 8);
                    a1->f0x60c_32 = v160;
                    v161 = a1->f0x600_64;
                    if (v161 != 0 || (int32_t)v160 >= 1) {
                        a1->f0x600_64 = sub_140324c10(v161, (uint32_t)(v160 << 3), 8) /* likely */;
                    }
                continue_b90:
                    v162 = local_388 + 1;
                    v163 = (void *)a1->f0x600_64;
                    v138 = *(uint64_u *)local_308 + 36;
                    v137 = *(uint64_u *)local_378;
                    local_388 = v162;
                    *(uint64_u *)local_308 = v138;
                    *(ptr_u *)(v163 + ((int64_t)v157 << 3)) = v142;
                } while (v162 < (int32_t)a1->f0x5e8_32);
            }
        }
        v31 = local_348;
        v30 = local_338;
        v29 = local_368;
        v26 = local_358;
        v28 = local_328;
        v27 = local_318;
    }
    v164 = (struct s_14048c670_32 *)a1->f0x0_64;
    if ((int32_t)v164->f0x168_32 >= 1) {
        v165 = 0;
        v166 = 0;
        do {
            sub_14046caa0(a1, *(uint64_u *)(v164->f0x160_64 + v165), v2, v3, &local_2c8, (void *)a1 + 8, 0);
            v164 = (struct s_14048c670_32 *)a1->f0x0_64;
            v167 = v166 + 1;
            v165 = v165 + 8;
            v166 = v167;
        } while (v166 < (int32_t)v164->f0x168_32);
        v26 = local_268;
        v27 = local_278;
        v28 = local_288;
        v29 = local_298;
        v30 = local_2a8;
        v31 = local_2b8;
        v32 = local_2c8;
        local_2e8 = local_248;
        local_2f8 = local_258;
    }
    v168 = v164->f0xfc_f32 * 4.0f;
    v169 = v164->f0x100_f32 * 4.0f;
    v170 = v164->f0x104_f32 * 4.0f;
    v171 = sub_140316d80(local_118);
    v172 = *(uint128_u *)v171;
    v173 = *(uint128_u *)(v171 + 16);
    v174 = *(uint128_u *)(v171 + 32);
    v175 = ((uint128_t)as_u32(v168) << 96) | (((uint128_t)as_u32(v168) << 64) | (((uint64_t)as_u32(v168) << 32) | as_u32(v168)));
    v176 = ((uint128_t)as_u32(v169) << 96) | (((uint128_t)as_u32(v169) << 64) | (((uint64_t)as_u32(v169) << 32) | as_u32(v169)));
    v177 = ((uint128_t)as_u32(v170) << 96) | (((uint128_t)as_u32(v170) << 64) | (((uint64_t)as_u32(v170) << 32) | as_u32(v170)));
    *(uint128_u *)v2 = v_fadd32x4(v_fmul32x4(v172, v175), *(uint128_u *)v2);
    *(uint128_u *)v4 = v_fadd32x4(v_fmul32x4(v173, v175), *(uint128_u *)v4);
    *(uint128_u *)v5 = v_fadd32x4(v_fmul32x4(v174, v175), *(uint128_u *)v5);
    *(uint128_u *)v6 = v_fadd32x4(v_fmul32x4(v176, v172), *(uint128_u *)v6);
    *(uint128_u *)v7 = v_fadd32x4(v_fmul32x4(v176, v173), *(uint128_u *)v7);
    *(uint128_u *)v8 = v_fadd32x4(v_fmul32x4(v176, v174), *(uint128_u *)v8);
    *(uint128_u *)v9 = v_fadd32x4(v_fmul32x4(v177, v172), *(uint128_u *)v9);
    *(uint128_u *)v10 = v_fadd32x4(v_fmul32x4(v177, v173), *(uint128_u *)v10);
    *(uint128_u *)v11 = v_fadd32x4(v_fmul32x4(v177, v174), *(uint128_u *)v11);
    v178 = (struct s_14048c670_32 *)a1->f0x0_64;
    v179 = v178->f0xf0_f32;
    v180 = v178->f0xf4_f32;
    v181 = v178->f0xf8_f32;
    v182 = v180 * v180 + v179 * v179 + v181 * v181;
    if (f32_unordered(v182, 1.0f) || f32_lessgreater(v182, 1.0f)) {
        if (!(1e-8f > v182)) {
            v183 = 1.0f / f32_sqrt(v182);
            *(float_u *)local_378 = v183 * v179;
            *(float_u *)&local_378[4] = v183 * v180;
            *(float_u *)&local_378[8] = v183 * v181;
        } else {
            *(uint64_u *)local_378 = 0;
            *(uint32_u *)&local_378[8] = 0;
        }
    } else {
        *(uint64_u *)local_378 = v178->f0xf0_64;
        *(uint32_u *)&local_378[8] = v178->f0xf8_32;
    }
    sub_140321410(&local_148, local_378);
    v184 = (struct s_14048c670_32 *)a1->f0x0_64;
    v185 = local_148;
    v186 = local_138;
    v187 = local_128;
    v188 = v184->f0xe0_32;
    v189 = v184->f0xe4_32;
    v190 = v184->f0xe8_32;
    v191 = ((uint128_t)v188 << 96) | (((uint128_t)v188 << 64) | (((uint64_t)v188 << 32) | v188));
    v192 = ((uint128_t)v189 << 96) | (((uint128_t)v189 << 64) | (((uint64_t)v189 << 32) | v189));
    v193 = ((uint128_t)v190 << 96) | (((uint128_t)v190 << 64) | (((uint64_t)v190 << 32) | v190));
    local_2c8 = v_fadd32x4(v32, v_fmul32x4(v185, v191));
    local_2b8 = v_fadd32x4(v31, v_fmul32x4(v186, v191));
    local_2a8 = v_fadd32x4(v30, v_fmul32x4(v187, v191));
    local_298 = v_fadd32x4(v29, v_fmul32x4(v185, v192));
    local_268 = v_fadd32x4(v26, v_fmul32x4(v185, v193));
    local_288 = v_fadd32x4(v28, v_fmul32x4(v186, v192));
    v194 = v_fadd32x4(local_2f8, v_fmul32x4(v186, v193));
    local_278 = v_fadd32x4(v27, v_fmul32x4(v187, v192));
    local_258 = v194;
    local_248 = v_fadd32x4(local_2e8, v_fmul32x4(v187, v193));
    if ((uint32_t)sub_140476710(&local_2c8, (void *)a1 + 1088, (void *)a1 + 1104, 1.0f) == 0) {
        a1->f0x440_64 = 0;
        a1->f0x448_32 = 0;
        v195 = *(uint128_u *)&g_1422b1540;
        *(uint128_u *)&a1->f0x450_32 = v195;
        *(uint128_u *)&a1->f0x460_32 = *(uint128_u *)&g_1422b1540;
    } else {
        v196 = sub_140316d80(local_118);
        v197 = *(uint128_u *)v196;
        v198 = *(uint128_u *)(v196 + 16);
        v199 = v_fmul32x4(v197, local_2c8);
        v200 = *(uint128_u *)(v196 + 32);
        v201 = v_fadd32x4(v_shuffle32x4(v199, v199, 2, 3, 4, 5), v199);
        v202 = v_fmul32x4(local_2b8, v198);
        v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 2, 3, 4, 5), v202);
        v204 = v_fmul32x4(v200, local_2a8);
        v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 2, 3, 4, 5), v204);
        v206 = v_fmul32x4(v197, local_298);
        v207 = v_fadd32x4(v_shuffle32x4(v206, v206, 2, 3, 4, 5), v206);
        v208 = v_fmul32x4(local_288, v198);
        v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 2, 3, 4, 5), v208);
        v210 = v_fmul32x4(v200, local_278);
        v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 2, 3, 4, 5), v210);
        v212 = v_fmul32x4(v197, local_268);
        v213 = v_fmul32x4(v197, v197);
        v214 = v_fadd32x4(v_shuffle32x4(v212, v212, 2, 3, 4, 5), v212);
        v215 = v_fmul32x4(local_258, v198);
        v216 = v_fmul32x4(v198, v198);
        v217 = v_fadd32x4(v_shuffle32x4(v215, v215, 2, 3, 4, 5), v215);
        v218 = v_fmul32x4(v200, local_248);
        v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 2, 3, 4, 5), v218);
        v220 = v_fadd32x4(v_shuffle32x4(v213, v213, 2, 3, 4, 5), v213);
        v221 = v_fmul32x4(v200, v200);
        v222 = v_fadd32x4(v_shuffle32x4(v216, v216, 2, 3, 4, 5), v216);
        v223 = v_fadd32x4(v_shuffle32x4(v221, v221, 2, 3, 4, 5), v221);
        v224 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v205, v205, 1, 2, 7, 4), v205), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v201, v201, 1, 2, 7, 4), v201), v_fadd32x4(v_shuffle32x4(v203, v203, 1, 2, 7, 4), v203)));
        v225 = 1.0f / as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v223, v223, 1, 2, 7, 4), v223), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v220, v220, 1, 2, 7, 4), v220), v_fadd32x4(v_shuffle32x4(v222, v222, 1, 2, 7, 4), v222))));
        v226 = v225 + a1->f0x45c_f32;
        v227 = f32_max_x86(as_f32((uint32_t)v224) * v225, 0.0f) + a1->f0x450_f32;
        v228 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v211, v211, 1, 2, 7, 4), v211), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v207, v207, 1, 2, 7, 4), v207), v_fadd32x4(v_shuffle32x4(v209, v209, 1, 2, 7, 4), v209)))) * v225, 0.0f) + a1->f0x454_f32;
        v229 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v219, v219, 1, 2, 7, 4), v219), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v214, v214, 1, 2, 7, 4), v214), v_fadd32x4(v_shuffle32x4(v217, v217, 1, 2, 7, 4), v217)))) * v225, 0.0f) + a1->f0x458_f32;
        a1->f0x460_f32 = v227;
        a1->f0x464_f32 = v228;
        a1->f0x468_f32 = v229;
        a1->f0x46c_f32 = v226;
        v195 = insert128(v224, as_u32(v227), 0, 32);
    }
    return v195;
}
