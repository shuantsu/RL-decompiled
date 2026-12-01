/* sub_1407f80d0 @ 0x1407f80d0
 * 5928 bytes, 270 blocks, 1444 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f8306 sub_1402d7bd0
 *   0x1407f832e sub_140324c10
 *   0x1407f8360 sub_1402d7bd0
 *   0x1407f8384 sub_140324c10
 *   0x1407f846c sub_1407c5b70
 *   0x1407f849e sub_1407d7f80
 *   0x1407f84d1 sub_1407d7f80
 *   0x1407f850b sub_1407d7f80
 *   0x1407f852d sub_14080a340
 *   0x1407f8558 sub_14080a340
 *   0x1407f8582 sub_14080a340
 *   0x1407f85f9 sub_1407b60f0
 *   0x1407f87e9 sub_1407b5610
 *   0x1407f8815 sub_1407a7630
 *   0x1407f8867 sub_140324c10
 *   0x1407f8881 memcpy (import)
 *   0x1407f88b3 sub_1402d7bd0
 *   0x1407f88cc sub_140324c10
 *   0x1407f8985 sub_140386530
 *   0x1407f8a1b sub_1402d7bd0
 *   0x1407f8a3a sub_140324c10
 *   0x1407f8acd sub_140386530
 *   0x1407f8b49 sub_1402d7bd0
 *   0x1407f8b68 sub_140324c10
 *   0x1407f8b90 sub_1402d7bd0
 *   0x1407f8bad sub_140324c10
 *   0x1407f8c31 sub_1402d7bd0
 *   0x1407f8c54 sub_140324c10
 *   0x1407f8cce sub_1402d7bd0
 *   0x1407f8ced sub_140324c10
 *   0x1407f8d37 sub_1402d7bd0
 *   0x1407f8d54 sub_140324c10
 *   0x1407f8dbd sub_1403963c0
 *   0x1407f8ddf sub_1407b4210
 *   0x1407f8e2f sub_1407b4210
 *   0x1407f8e89 sub_1403963c0
 *   0x1407f8e9c sub_1403963c0
 *   0x1407f8f01 sub_140398300
 *   0x1407f8f34 sub_1403963c0
 *   0x1407f8f47 sub_140324820
 *   0x1407f8f7f sub_140324820
 *   0x1407f8f96 sub_140324820
 *   0x1407f8fc8 sub_140324820
 *   0x1407f8fe4 sub_140324820
 *   0x1407f9020 sub_1407b4210
 *   0x1407f92c7 sub_1407d7f80
 *   0x1407f940f sqrt (import)
 *   0x1407f9451 sub_1407b3440
 *   0x1407f948d sub_140324820
 *   0x1407f94a6 sub_140324820
 *   0x1407f94c6 sub_140324820
 *   0x1407f9513 sub_1407ec0e0
 *   0x1407f9524 sub_1407a6370
 *   0x1407f9537 sub_1407a6370
 *   0x1407f958f sub_1407fa2f0
 *   0x1407f95be sub_1407dba00
 *   0x1407f9655 sub_14060cd00
 *   0x1407f9672 sub_140324820
 *   0x1407f968b sub_140324820
 *   0x1407f96ab sub_140324820
 *   0x1407f96ce sub_140324820
 *   0x1407f96e8 sub_140324820
 *   0x1407f9714 sub_140324820
 *   0x1407f972e sub_140324820
 *   0x1407f9758 sub_140324820
 *   0x1407f976b sub_1402d3ad0
 *   0x1407f977c __security_check_cookie
 *   0x1407f97e3 sub_140324820
 *   0x1407f97f2 sub_140324820
 * structure: 134 ifs, 0 switches, 22 loops, 14 gotos, 13 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 20 loads from read-only memory folded
 * strings:
 *   0x141a8a700 u"X=%3.3f Y=%3.3f Z=%3.3f"
 *   0x141ca0058 u"Already contains vert! %i"
 *   0x141ca0090 u"ThreeToTwoMerge skipping merge on poly:"
 *   0x141ca00e0 u"SplitVertList[%i](%i): %s"
 *   0x141ca0bb0 u"WARNING! UNavigationMeshBase::IsConvex called on poly with l..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422dbf94 g_1422dbf94 read 4
 *   0x1424fe0d8 g_1424fe0d8 read 4
 * interface:
 *   signature: i32@rax sub_1407f80d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm10, xmm11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407f80d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[104];
    uint64_t f0xd0_64; /* struct s_1407f80d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_0) == 216, "");

struct s_1407f80d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407f80d0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407f80d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_32) == 24, "");

struct s_1407f80d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[132];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_33) == 164, "");

struct s_1407d7f80_1; /* likely: accessed elsewhere (types.h) */

struct s_1407f80d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_34) == 28, "");

struct s_1407f80d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_35) == 104, "");

struct s_1407f80d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_36) == 164, "");

struct s_1407f80d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_37) == 164, "");

struct s_1407f80d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1416];
    union { uint32_t f0x588_32; float f0x588_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_38) == 1420, "");

struct s_1407f80d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1416];
    union { uint32_t f0x588_32; float f0x588_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_39) == 1420, "");

struct s_1407f80d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1416];
    union { uint32_t f0x588_32; float f0x588_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_40) == 1420, "");

struct s_1407f80d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_41) == 28, "");

struct s_1407f80d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_42) == 28, "");

struct s_1407f80d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_43) == 104, "");

struct s_1407f80d0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_44) == 104, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407f80d0_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_45) == 12, "");

struct s_1407f80d0_46 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_46) == 12, "");

struct s_1407f80d0_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f80d0_47) == 12, "");

struct s_1407ec0e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407fa2f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407fa2f0_2; /* likely: accessed elsewhere (types.h) */

// 0x1407f80d0 sub_1407f80d0 (5928 bytes)
// likely: the result (heuristic)
int32_t sub_1407f80d0(struct s_1407f80d0_0 *a1)
{
    struct s_1407f80d0_32 *v1;
    void *v2, *v10, *v11, *v13, *v17, *v18, *v25, *v47, *v49, *v56, *v58, *v59, *v80, *v85, *v97, *v108,
        *v115, *v118, *v127, *v131, *v135, *v143, *v151, *v161, *v162, *v185, *v194, *v196, *v212, *v228,
        *v230;
    uint32_t v3, v5, v8, v14, v19, v46, v50, v77, v79, v99, v100, v102, v123, v129, v154, v164, v221,
        v225, v227, v231, v240;
    struct s_1407f80d0_33 *v4;
    uint64_t v6, v12, v20, v22, v23, v24, v28, v29, v31, v45, v52, v53, v55, v57, v60, v61, v62, v63,
        v72, v73, v75, v78, v82, v83, v84, v86, v88, v92, v93, v94, v95, v101, v103, v106, v110, v112,
        v113, v116, v122, v124, v132, v133, v138, v141, v146, v148, v155, v158, v165, v168, v169, v187,
        v188, v195, v200, v201, v202, v203, v204, v205, v206, v226, v232, v233, v234, v236, v237, v238,
        v239;
    int32_t v7, v9, v16, v26, v27, v30, v32, v33, v42, v44, v48, v51, v74, v76, v87, v91, v98, v104, v105,
        v107, v109, v119, v120, v121, v130, v136, v137, v139, v140, v142, v144, v145, v147, v152, v153,
        v156, v163, v167, v186, v189, v190, v224, v229, v235;
    struct s_1407f80d0_34 *v15;
    uint16_t v21, v35, v54, v71, v81, v96, v114, v117, v125, v128, v134, v149, v150;
    struct s_1407d7f80_1 *v34;
    struct s_1407f80d0_36 *v36;
    struct s_1407f80d0_37 *v37;
    float v38, v39, v40, v64, v65, v66, v67, v68, v69, v159, v160, v166, v170, v171, v172, v173, v174,
        v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v193, v197, v198, v199, v207, v208,
        v209, v210, v211, v213, v214, v215, v216, v217, v220;
    uint128_t v41, v89, v111, v218, v219;
    struct s_1407f80d0_41 *v43;
    struct s_1407f80d0_42 *v70;
    int64_t v90, v126;
    struct s_1407f80d0_47 *v157;
    struct s_1407f80d0_45 *v191;
    struct s_1407f80d0_46 *v192;
    struct s_1407fa2f0_1 *v222;
    struct s_1407fa2f0_2 *v223;
    uint16_t local_358;
    uint64_t local_350;
    uint32_t local_348;
    uint64_t local_340;
    uint8_t local_338[8];
    uint64_t local_330;
    uint8_t local_328[8];
    uint8_t local_320[4];
    uint64_t local_318;
    uint8_t local_310[8];
    uint64_t local_308;
    uint8_t local_300[8];
    uint8_t local_2f8[8];
    uint64_t local_2f0;
    uint8_t local_2e8[8];
    uint32_t local_2e0;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[8];
    uint32_t local_2c0;
    uint8_t local_2b8[8];
    uint32_t local_2b0;
    uint8_t local_2a8[8];
    uint32_t local_2a0;
    uint64_t local_298;
    uint64_t local_288;
    uint32_t local_280;
    uint8_t local_278[8];
    uint32_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint64_t local_258;
    uint8_t local_250[8];
    uint8_t local_248[8];
    uint32_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint32_t local_210;
    uint64_t local_208;
    uint32_t local_200;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1e8;
    uint64_t local_1e4;
    uint32_t local_1d8;
    uint64_t local_1d4;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint8_t local_1b8[8];
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint32_t local_198;
    uint8_t local_188[8];
    uint8_t local_178[8];
    uint8_t local_168[12];
    uint8_t local_15c[28];
    uint8_t local_140[24];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint32_t local_e0;

    local_350 = (uint64_t)a1;
    local_2c0 = 0;
    if (*(uint32_u *)&g_1424fe0d8 == 0) {
        local_2e0 = 0;
        local_298 = (uint64_t)&local_128;
        local_128 = 0;
        local_120 = 0;
        local_108 = 0;
        local_100 = 0;
        local_f8 = 0;
        local_e8 = 0;
        local_e0 = 0;
        v1 = (struct s_1407f80d0_32 *)a1->f0xd0_64;
        if (v1 == NULL) {
            v2 = NULL;
            v3 = 0;
        } else {
            v2 = NULL;
            do {
                v4 = (struct s_1407f80d0_33 *)v1->f0x0_64;
                local_230 = (uint64_t)v4;
                local_220 = (uint64_t)v2;
                v1 = (struct s_1407f80d0_32 *)v1->f0x10_64;
                local_228 = (uint64_t)v1;
                local_318 = (uint64_t)v2;
                *(uint64_u *)local_310 = 0;
                v5 = (uint32_t)(uint64_t)v2;
                local_2f0 = (uint64_t)v2;
                *(uint64_u *)local_2e8 = 0;
                *(uint32_u *)local_320 = (uint32_t)(uint64_t)v2;
                if ((int32_t)v4->f0x18_32 < 1) {
                    v6 = (uint64_t)v2;
                } else {
                    *(ptr_u *)local_2f8 = v2;
                    v6 = (uint64_t)v2;
                    v7 = *(uint32_u *)local_2e8;
                    v8 = v5;
                    v9 = v5;
                    v10 = v2;
                    v11 = v2;
                    do {
                        v12 = (uint64_t)*(uint16_u *)(v2 + v4->f0x10_64) * 56;
                        local_2d8 = v12;
                        v13 = (void *)a1->f0x60_64;
                        *(ptr_u *)local_2c8 = v13;
                        local_348 = v6;
                        if (*(int32_u *)(v13 + v12 + 24) < 1) goto continue_b36;
                        local_2d0 = v6;
                        v14 = v6;
                        do {
                            v15 = *(ptr_u *)(v6 + *(uint64_u *)(v13 + v12 + 16));
                            if ((void *)v15 == v4) goto continue_b34;
                            v16 = v15->f0x18_32;
                            if (v16 < 1) {
                                v10 = (void *)local_2f0;
                            } else {
                                v17 = *(ptr_u *)(local_350 + 96);
                                v18 = (void *)v15->f0x10_64;
                                v19 = v14;
                                v20 = v16;
                                v21 = 0xffff;
                                do {
                                    v22 = (uint64_t)*(uint16_u *)v18 * 56 + (uint64_t)v17;
                                    v23 = *(uint64_u *)(v22 + 16);
                                    v24 = v23 + ((int64_t)*(int32_u *)(v22 + 24) << 3);
                                    if (v23 >= v24) goto continue_b18;
                                    v25 = (void *)v23;
                                    while (*(uint64_u *)v25 != (uint64_t)v4) {
                                        v25 = v25 + 8;
                                        if ((uint64_t)v25 >= v24) goto continue_b18;
                                    }
                                    if ((uint32_t)(((uint64_t)v25 - v23) >> 3) != -1) {
                                        v19 = v19 + 1;
                                        v21 = *(uint16_u *)(v2 + v4->f0x10_64);
                                    }
                                continue_b18:
                                    v18 = v18 + 2;
                                    v20 = v20 - 1;
                                } while (v20 != 0);
                                if (v19 != 1) {
                                    v10 = (void *)local_2f0;
                                    v11 = (void *)local_318;
                                } else {
                                    v26 = *(uint32_u *)local_310;
                                    v27 = v26 + 1;
                                    *(uint32_u *)local_310 = v27;
                                    if (v27 <= (int32_t)v5) {
                                        v11 = (void *)local_318;
                                    } else {
                                        v28 = sub_1402d7bd0((uint32_t)v27, v5, 8);
                                        v5 = v28;
                                        *(uint32_u *)&local_310[4] = v28;
                                        v11 = (void *)local_318;
                                        if (v11 != NULL || (int32_t)v28 >= 1) {
                                            v11 = (void *)sub_140324c10(v11, (uint32_t)(v28 << 3), 8) /* likely */;
                                            local_318 = (uint64_t)v11;
                                        }
                                    }
                                    *(ptr_u *)(v11 + ((int64_t)v26 << 3)) = v15;
                                    v29 = v7;
                                    v30 = v7 + 1;
                                    *(uint32_u *)local_2e8 = v30;
                                    if (v30 <= (int32_t)v8) {
                                        v10 = (void *)local_2f0;
                                        *(uint16_u *)(v10 + (v29 << 1)) = v21;
                                        v2 = *(ptr_u *)local_2f8;
                                        v7 = v30;
                                    } else {
                                        v31 = sub_1402d7bd0((uint32_t)v30, v8, 2);
                                        *(uint32_u *)&local_2e8[4] = v31;
                                        v10 = (void *)local_2f0;
                                        if (v10 != NULL || (int32_t)v31 >= 1) {
                                            v10 = (void *)sub_140324c10(v10, (uint32_t)(v31 << 1), 8) /* likely */;
                                            local_2f0 = (uint64_t)v10;
                                        }
                                        v11 = (void *)local_318;
                                        *(uint16_u *)(v10 + (v29 << 1)) = v21;
                                        v2 = *(ptr_u *)local_2f8;
                                        v7 = v30;
                                        v8 = v31;
                                    }
                                }
                            }
                        continue_b34:
                            v32 = local_348 + 1;
                            local_348 = v32;
                            v6 = local_2d0 + 8;
                            local_2d0 = v6;
                            v12 = local_2d8;
                            v13 = *(ptr_u *)local_2c8;
                            v14 = 0;
                        } while (v32 < *(int32_u *)(v13 + v12 + 24));
                        v9 = *(uint32_u *)local_320;
                        a1 = (struct s_1407f80d0_0 *)local_350;
                        v6 = 0;
                    continue_b36:
                        v33 = v9 + 1;
                        *(uint32_u *)local_320 = v33;
                        v2 = v2 + 2;
                        *(ptr_u *)local_2f8 = v2;
                        v9 = v33;
                    } while (v9 < (int32_t)v4->f0x18_32);
                    v1 = (struct s_1407f80d0_32 *)local_228;
                    if (*(int32_u *)local_310 >= 1) {
                        *(uint32_u *)local_2c8 = v6;
                        local_238 = v6;
                        v34 = (void *)v4 + 16;
                        for (;;) {
                            v35 = *(uint16_u *)(v10 + (v6 << 1));
                            *(uint16_u *)local_320 = v35;
                            v36 = *(ptr_u *)(v11 + (v6 << 3));
                            a1 = (struct s_1407f80d0_0 *)local_350;
                            if ((uint32_t)sub_1407c5b70(a1, v35, v4, v36, &local_220) == 0) {
                                v2 = NULL;
                            } else {
                                local_1c8 = 0;
                                local_1c0 = 0;
                                if ((uint32_t)sub_1407d7f80(a1, v34, 0.0, &local_1c8) == 0) {
                                    v2 = NULL;
                                } else {
                                    local_218 = 0;
                                    local_210 = 0;
                                    if ((uint32_t)sub_1407d7f80(a1, (void *)v36 + 16, 0.0, &local_218) == 0) {
                                        v2 = NULL;
                                    } else {
                                        local_208 = 0;
                                        local_200 = 0;
                                        v37 = (struct s_1407f80d0_37 *)local_220;
                                        if ((uint32_t)sub_1407d7f80(a1, (void *)v37 + 16, 0.0, &local_208) == 0) {
                                            v2 = NULL;
                                        } else {
                                            v38 = v4->f0xa0_f32 - v36->f0xa0_f32;
                                            if (!(*(float_u *)(sub_14080a340() + 1416) > as_f32(as_u32(v38) & 0x7fffffff))) {
                                                v2 = NULL;
                                            } else {
                                                v39 = v4->f0xa0_f32 - v37->f0xa0_f32;
                                                if (!(*(float_u *)(sub_14080a340() + 1416) > as_f32(as_u32(v39) & 0x7fffffff))) {
                                                    v2 = NULL;
                                                } else {
                                                    v40 = v37->f0xa0_f32 - v36->f0xa0_f32;
                                                    if (!(*(float_u *)(sub_14080a340() + 1416) > as_f32(as_u32(v40) & 0x7fffffff))) {
                                                        v2 = NULL;
                                                    } else {
                                                        v41 = (uint128_t)as_u32((v36->f0xa0_f32 + v4->f0xa0_f32 + v37->f0xa0_f32) / 3.0f);
                                                        local_2d0 = 0;
                                                        local_2d8 = 0;
                                                        local_358 = 0;
                                                        if ((uint32_t)sub_1407b60f0(a1, v4, v36, v37, v35, &local_2d0, &local_2d8, &local_358) == 0) {
                                                            v2 = NULL;
                                                        } else {
                                                            v42 = local_e0;
                                                            v43 = (struct s_1407f80d0_41 *)local_2d8;
                                                            if (v42 == 0) {
                                                                v44 = 0;
                                                            } else {
                                                                v45 = local_e8;
                                                                v46 = *(uint32_u *)(((v45 != 0 ? 0 : (uint64_t)local_f0) | v45) + ((((int64_t)v42 - 1) & (int32_t)(uint64_t)v43) << 2));
                                                                if (v46 == -1) {
                                                                    v44 = 0;
                                                                } else {
                                                                    v47 = (void *)local_128;
                                                                    v48 = v46;
                                                                    for (;;) {
                                                                        v49 = v47 + (int64_t)v48 * 24;
                                                                        if (*(uint64_u *)v49 == (uint64_t)v43) break;
                                                                        v50 = *(uint32_u *)(v49 + 16);
                                                                        if (v50 == -1) {
                                                                            v44 = 0;
                                                                            goto L_b57;
                                                                        }
                                                                        v48 = v50;
                                                                    }
                                                                    if (v49 == NULL) {
                                                                        v44 = 0;
                                                                    } else {
                                                                        v44 = *(uint32_u *)(v49 + 8);
                                                                    }
                                                                }
                                                            }
                                                        L_b57:
                                                            v51 = v43->f0x18_32;
                                                            if (v44 > v51) {
                                                                v2 = NULL;
                                                            } else {
                                                                v52 = v43->f0x10_64;
                                                                v53 = v52 + ((int64_t)v51 << 1);
                                                                v54 = local_358;
                                                                if (v52 >= v53) {
                                                                    v55 = 0xffffffff;
                                                                } else {
                                                                    v56 = (void *)v52;
                                                                    while (*(uint16_u *)v56 != v54) {
                                                                        v56 = v56 + 2;
                                                                        if ((uint64_t)v56 >= v53) {
                                                                            v55 = 0xffffffff;
                                                                            goto L_b63;
                                                                        }
                                                                    }
                                                                    v55 = (int64_t)((uint64_t)v56 - v52) >> 1;
                                                                }
                                                            L_b63:
                                                                v57 = (int32_t)(v55 + 1) % v51;
                                                                v58 = (void *)v43->f0x10_64;
                                                                if (*(uint16_u *)(v58 + (v57 << 1)) == v35) {
                                                                    v57 = (uint32_t)((int32_t)((uint32_t)(v55 - 1) + v51) % v51);
                                                                }
                                                                v59 = (void *)a1->f0x60_64;
                                                                v60 = (uint64_t)v54 * 56 + (uint64_t)v59;
                                                                v61 = *(uint64_u *)v60;
                                                                v62 = (uint64_t)*(uint16_u *)(v58 + ((uint64_t)(uint16_t)v57 << 1)) * 56 + (uint64_t)v59;
                                                                v63 = *(uint64_u *)v62;
                                                                v64 = *(float_u *)(v60 + 8) - *(float_u *)(v62 + 8);
                                                                v65 = as_f32((uint32_t)(v61 >> 32)) - as_f32((uint32_t)(v63 >> 32));
                                                                local_298 = v61;
                                                                local_298 = v63;
                                                                v66 = as_f32((uint32_t)v61) - as_f32((uint32_t)v63);
                                                                v67 = v66 * v66 + v65 * v65 + v64 * v64;
                                                                if (f32_unordered(v67, 1.0f) || f32_lessgreater(v67, 1.0f)) {
                                                                    if (!(1e-8f > v67)) {
                                                                        v68 = 1.0f / f32_sqrt(v67);
                                                                        *(float_u *)local_2b8 = v68 * v66;
                                                                        *(float_u *)&local_2b8[4] = v65 * v68;
                                                                        v69 = v64 * v68;
                                                                        local_2b0 = as_u32(v69);
                                                                    } else {
                                                                        *(uint64_u *)local_2b8 = 0;
                                                                        local_2b0 = 0;
                                                                    }
                                                                } else {
                                                                    *(uint64_u *)local_2b8 = v_shuffle32x4(insert128((uint128_t)v61, as_u32(v66), 0, 32), insert128(((uint128_t)(uint32_t)(v61 >> 32) << 96) | (((uint128_t)(uint32_t)(v61 >> 32) << 64) | (((uint64_t)(uint32_t)(v61 >> 32) << 32) | (uint32_t)(v61 >> 32))), as_u32(v65), 0, 32), 0, 4, 1, 5);
                                                                    local_2b0 = as_u32(v64);
                                                                }
                                                                local_268 = 0;
                                                                local_260 = 0;
                                                                v70 = (struct s_1407f80d0_42 *)local_2d0;
                                                                if ((uint32_t)sub_1407b5610(a1, v70, v54, local_2b8, &local_268) == 0) {
                                                                    v2 = NULL;
                                                                } else {
                                                                    v71 = (uint16_t)sub_1407a7630(a1, &local_268, 0, -1.0f, 0, 0xbf800000);
                                                                    *(uint16_u *)local_2f8 = v71;
                                                                    if (v71 == 0xffff) {
                                                                        v72 = local_2f0;
                                                                        if (v72 != 0) {
                                                                            sub_140324820(v72) /* likely */;
                                                                        }
                                                                        v73 = local_318;
                                                                        if (v73 != 0) {
                                                                            sub_140324820(v73) /* likely */;
                                                                        }
                                                                        v2 = NULL;
                                                                        v3 = 0;
                                                                        goto L_b256;
                                                                    }
                                                                    local_340 = 0;
                                                                    *(uint64_u *)local_338 = 0;
                                                                    if ((void *)&local_340 == &v70->f0x10_64) {
                                                                        v74 = 0;
                                                                        v75 = 0;
                                                                    } else {
                                                                        v76 = v70->f0x18_32;
                                                                        *(uint32_u *)local_338 = 0;
                                                                        if (v76 < 1) {
                                                                            v74 = 0;
                                                                            v75 = 0;
                                                                        } else {
                                                                            *(uint32_u *)&local_338[4] = v76;
                                                                            v75 = sub_140324c10(0, (uint32_t)(v76 << 1), 8) /* likely */;
                                                                            local_340 = v75;
                                                                            memcpy(v75, v70->f0x10_64, (int64_t)(int32_t)v70->f0x18_32 << 1) /* likely */;
                                                                            v77 = v70->f0x18_32;
                                                                            *(uint32_u *)local_338 = v77;
                                                                            v74 = v77;
                                                                        }
                                                                    }
                                                                    local_330 = 0;
                                                                    *(uint64_u *)local_328 = 1;
                                                                    v78 = sub_1402d7bd0(1, 0, 2);
                                                                    v79 = v78;
                                                                    *(uint32_u *)&local_328[4] = v78;
                                                                    if ((int32_t)v78 < 1) {
                                                                        v80 = NULL;
                                                                    } else {
                                                                        v80 = (void *)sub_140324c10(0, (uint32_t)(v78 << 1), 8) /* likely */;
                                                                        local_330 = (uint64_t)v80;
                                                                    }
                                                                    v81 = *(uint16_u *)local_320;
                                                                    *(uint16_u *)v80 = v81;
                                                                    v82 = v75 + ((int64_t)v74 << 1);
                                                                    if (v75 >= v82) {
                                                                        v83 = 0xffffffff;
                                                                        v84 = local_340;
                                                                    } else {
                                                                        while (*(uint16_u *)v75 != v81) {
                                                                            v75 = v75 + 2;
                                                                            if (v75 >= v82) {
                                                                                v83 = 0xffffffff;
                                                                                v84 = local_340;
                                                                                goto L_b86;
                                                                            }
                                                                        }
                                                                        v84 = local_340;
                                                                        v83 = (int64_t)(v75 - v84) >> 1;
                                                                    }
                                                                L_b86:
                                                                    v85 = *(ptr_u *)(local_350 + 96);
                                                                    v86 = (uint64_t)*(uint16_u *)(v84 + ((int64_t)(int32_t)v83 << 1)) * 56 + (uint64_t)v85;
                                                                    *(uint64_u *)local_278 = *(uint64_u *)v86;
                                                                    local_270 = *(uint32_u *)(v86 + 8);
                                                                    v87 = (int32_t)(v83 + 1) % v74;
                                                                    local_348 = v87;
                                                                    v88 = (uint64_t)*(uint16_u *)(v84 + ((int64_t)v87 << 1)) * 56 + (uint64_t)v85;
                                                                    *(uint64_u *)local_2a8 = *(uint64_u *)v88;
                                                                    local_2a0 = *(uint32_u *)(v88 + 8);
                                                                    local_288 = 0;
                                                                    local_280 = 0;
                                                                    v89 = sub_140386530(&local_268, local_278, local_2a8, &local_288);
                                                                    if (*(float_u *)&g_1422dbf94 > as_f32((uint32_t)v89)) {
                                                                        v90 = 1;
                                                                    } else {
                                                                        v91 = 1;
                                                                        v92 = v87;
                                                                        do {
                                                                            v93 = (int64_t)v91 << 1;
                                                                            v94 = (uint64_t)v80 + v93;
                                                                            if ((uint64_t)v80 < v94) {
                                                                                v95 = v92 << 1;
                                                                                v96 = *(uint16_u *)(local_340 + v95);
                                                                                v97 = v80;
                                                                                do {
                                                                                    if (*(uint16_u *)v97 != v96) goto continue_1407f89d5;
                                                                                    if ((uint32_t)(((uint64_t)v97 - (uint64_t)v80) >> 1) == -1) break;
                                                                                    v2 = (void *)local_340;
                                                                                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Already contains vert! %i", *(uint16_u *)(v2 + v95)) /* likely */;
                                                                                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ThreeToTwoMerge skipping merge on poly:") /* likely */;
                                                                                    v98 = *(uint32_u *)local_338;
                                                                                    a1 = (struct s_1407f80d0_0 *)local_350;
                                                                                    if (v98 >= 1) {
                                                                                        v99 = local_2c0;
                                                                                        v100 = 0;
                                                                                        do {
                                                                                            v101 = (uint64_t)*(uint16_u *)v2 * 56 + a1->f0x60_64;
                                                                                            sub_140398300(&local_258, u"X=%3.3f Y=%3.3f Z=%3.3f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)v101), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v101 + 4)), (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v101 + 8))) /* likely */;
                                                                                            v102 = v99 | 3;
                                                                                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"SplitVertList[%i](%i): %s", v100, *(uint16_u *)v2, *(uint32_u *)local_250 != 0 ? local_258 : (uint64_t)&g_141a682c0) /* likely */;
                                                                                            *(uint64_u *)local_250 = 0;
                                                                                            v103 = local_258;
                                                                                            if (v103 != 0) {
                                                                                                sub_140324820(v103) /* likely */;
                                                                                                local_258 = 0;
                                                                                            }
                                                                                            v104 = v100 + 1;
                                                                                            v2 = v2 + 2;
                                                                                            v99 = v102;
                                                                                            v100 = v104;
                                                                                        } while ((int32_t)v100 < v98);
                                                                                        local_2c0 = v102;
                                                                                        v80 = (void *)local_330;
                                                                                        v2 = (void *)local_340;
                                                                                        v4 = (struct s_1407f80d0_33 *)local_230;
                                                                                    }
                                                                                    *(uint64_u *)local_328 = 0;
                                                                                    if (v80 != NULL) {
                                                                                        sub_140324820(v80) /* likely */;
                                                                                        local_330 = 0;
                                                                                    }
                                                                                    *(uint64_u *)local_338 = 0;
                                                                                    if (v2 != NULL) {
                                                                                        sub_140324820(v2) /* likely */;
                                                                                        local_340 = 0;
                                                                                        v2 = NULL;
                                                                                    }
                                                                                    v34 = (void *)v4 + 16;
                                                                                    goto L_b225;
                                                                                continue_1407f89d5:
                                                                                    v97 = v97 + 2;
                                                                                } while ((uint64_t)v97 < v94);
                                                                            }
                                                                            v105 = v91 + 1;
                                                                            *(uint32_u *)local_328 = v105;
                                                                            if (v105 <= (int32_t)v79) goto continue_b98;
                                                                            v106 = sub_1402d7bd0((uint32_t)v105, v79, 2);
                                                                            v79 = v106;
                                                                            *(uint32_u *)&local_328[4] = v106;
                                                                            if (v80 != NULL || (int32_t)v106 >= 1) {
                                                                                v80 = (void *)sub_140324c10(v80, (uint32_t)(v106 << 1), 8) /* likely */;
                                                                                local_330 = (uint64_t)v80;
                                                                            }
                                                                        continue_b98:
                                                                            v107 = local_348;
                                                                            v108 = (void *)local_340;
                                                                            *(uint16_u *)(v80 + v93) = *(uint16_u *)(v108 + ((int64_t)v107 << 1));
                                                                            v109 = (v107 + 1) % *(int32_u *)local_338;
                                                                            local_348 = v109;
                                                                            *(uint32_u *)local_278 = *(uint32_u *)local_2a8;
                                                                            *(uint32_u *)&local_278[4] = *(uint32_u *)&local_2a8[4];
                                                                            local_270 = local_2a0;
                                                                            v110 = (uint64_t)*(uint16_u *)(v108 + ((int64_t)v109 << 1)) * 56 + *(uint64_u *)(local_350 + 96);
                                                                            *(uint64_u *)local_2a8 = *(uint64_u *)v110;
                                                                            local_2a0 = *(uint32_u *)(v110 + 8);
                                                                            local_288 = 0;
                                                                            local_280 = 0;
                                                                            v111 = sub_140386530(&local_268, local_278, local_2a8, &local_288);
                                                                            v91 = v105;
                                                                            v92 = v109;
                                                                        } while (!(*(float_u *)&g_1422dbf94 > as_f32((uint32_t)v111)));
                                                                        v90 = (uint32_t)v105;
                                                                    }
                                                                    v112 = (int64_t)(int32_t)v90 << 1;
                                                                    v113 = (uint64_t)v80 + v112;
                                                                    v114 = local_358;
                                                                    v115 = v80;
                                                                    while ((uint64_t)v115 < v113) {
                                                                        if (*(uint16_u *)v115 != v114) goto continue_1407f8b0b;
                                                                        if ((uint32_t)(((uint64_t)v115 - (uint64_t)v80) >> 1) == -1) break;
                                                                        *(uint64_u *)local_328 = 0;
                                                                        if (v80 != NULL) {
                                                                            sub_140324820(v80) /* likely */;
                                                                            local_330 = 0;
                                                                        }
                                                                        *(uint64_u *)local_338 = 0;
                                                                        v116 = local_340;
                                                                        if (v116 != 0) {
                                                                            sub_140324820(v116) /* likely */;
                                                                            local_340 = 0;
                                                                        }
                                                                        v34 = (void *)v4 + 16;
                                                                        v2 = NULL;
                                                                        a1 = (struct s_1407f80d0_0 *)local_350;
                                                                        goto L_b225;
                                                                    continue_1407f8b0b:
                                                                        v115 = v115 + 2;
                                                                    }
                                                                    if ((int32_t)v90 >= 1) {
                                                                        v117 = *(uint16_u *)local_2f8;
                                                                        v118 = v80;
                                                                        v119 = 0;
                                                                        do {
                                                                            if (*(uint16_u *)v118 == v117) goto L_b112;
                                                                            v120 = v119 + 1;
                                                                            v118 = v118 + 2;
                                                                            v119 = v120;
                                                                        } while (v119 < (int32_t)v90);
                                                                    }
                                                                    v121 = (uint32_t)v90 + 1;
                                                                    *(uint32_u *)local_328 = v121;
                                                                    if (v121 <= (int32_t)v79) {
                                                                        *(uint16_u *)(v80 + v112) = *(uint16_u *)local_2f8;
                                                                        v90 = (uint32_t)v121;
                                                                    } else {
                                                                        v122 = sub_1402d7bd0((uint32_t)v121, v79, 2);
                                                                        v79 = v122;
                                                                        *(uint32_u *)&local_328[4] = v122;
                                                                        if (v80 != NULL || (int32_t)v122 >= 1) {
                                                                            v80 = (void *)sub_140324c10(v80, (uint32_t)(v122 << 1), 8) /* likely */;
                                                                            local_330 = (uint64_t)v80;
                                                                            *(uint16_u *)(v80 + v112) = *(uint16_u *)local_2f8;
                                                                            v90 = (uint32_t)v121;
                                                                        } else {
                                                                            *(uint16_u *)(v80 + v112) = *(uint16_u *)local_2f8;
                                                                            v90 = (uint32_t)v121;
                                                                        }
                                                                    }
                                                                L_b112:
                                                                    v123 = v90 + 1;
                                                                    *(uint32_u *)local_328 = v123;
                                                                    if ((int32_t)v123 > (int32_t)v79) {
                                                                        v124 = sub_1402d7bd0(v123, v79, 2);
                                                                        *(uint32_u *)&local_328[4] = v124;
                                                                        if (v80 != NULL || (int32_t)v124 >= 1) {
                                                                            v80 = (void *)sub_140324c10(v80, (uint32_t)(v124 << 1), 8) /* likely */;
                                                                            local_330 = (uint64_t)v80;
                                                                        }
                                                                    }
                                                                    v125 = local_358;
                                                                    *(uint16_u *)(v80 + ((int64_t)(int32_t)v90 << 1)) = v125;
                                                                    local_308 = 0;
                                                                    *(uint64_u *)local_300 = 0;
                                                                    if (local_348 == (uint32_t)v83) {
                                                                        v126 = 0;
                                                                        v127 = NULL;
                                                                        v128 = v125;
                                                                        v129 = 0;
                                                                    } else {
                                                                        v130 = *(uint32_u *)local_338;
                                                                        v131 = (void *)local_340;
                                                                        v132 = local_348;
                                                                        v126 = 0;
                                                                        v127 = NULL;
                                                                        v129 = 0;
                                                                        do {
                                                                            v133 = (int32_t)v132;
                                                                            if ((int32_t)v126 >= 1) {
                                                                                v134 = *(uint16_u *)(v131 + (v133 << 1));
                                                                                v135 = v127;
                                                                                v136 = 0;
                                                                                do {
                                                                                    if (*(uint16_u *)v135 == v134) goto continue_b128;
                                                                                    v137 = v136 + 1;
                                                                                    v135 = v135 + 2;
                                                                                    v136 = v137;
                                                                                } while (v136 < (int32_t)v126);
                                                                            }
                                                                            v138 = (int32_t)v126;
                                                                            v139 = (uint32_t)v126 + 1;
                                                                            *(uint32_u *)local_300 = v139;
                                                                            if (v139 <= (int32_t)v129) {
                                                                                v127 = (void *)local_308;
                                                                                *(uint16_u *)(v127 + (v138 << 1)) = *(uint16_u *)(v131 + (v133 << 1));
                                                                                v126 = (uint32_t)v139;
                                                                            } else {
                                                                                v140 = (uint32_t)sub_1402d7bd0((uint32_t)v139, v129, 2);
                                                                                *(uint32_u *)&local_300[4] = v140;
                                                                                v141 = local_308;
                                                                                if (v141 != 0 || v140 >= 1) {
                                                                                    local_308 = sub_140324c10(v141, (uint32_t)(v140 << 1), 8) /* likely */;
                                                                                }
                                                                                v129 = v140;
                                                                                v127 = (void *)local_308;
                                                                                *(uint16_u *)(v127 + (v138 << 1)) = *(uint16_u *)(v131 + (v133 << 1));
                                                                                v126 = (uint32_t)v139;
                                                                            }
                                                                        continue_b128:
                                                                            v142 = (int32_t)(v132 + 1) % v130;
                                                                            v132 = (uint32_t)v142;
                                                                        } while ((uint32_t)v142 != (uint32_t)v83);
                                                                        v128 = local_358;
                                                                        v80 = (void *)local_330;
                                                                        v4 = (struct s_1407f80d0_33 *)local_230;
                                                                        v1 = (struct s_1407f80d0_32 *)local_228;
                                                                    }
                                                                    if ((int32_t)v126 >= 1) {
                                                                        v143 = v127;
                                                                        v144 = 0;
                                                                        do {
                                                                            if (*(uint16_u *)v143 == v128) goto L_b140;
                                                                            v145 = v144 + 1;
                                                                            v143 = v143 + 2;
                                                                            v144 = v145;
                                                                        } while (v144 < (int32_t)v126);
                                                                    }
                                                                    v146 = (int32_t)v126;
                                                                    v147 = (uint32_t)v126 + 1;
                                                                    *(uint32_u *)local_300 = v147;
                                                                    if (v147 <= (int32_t)v129) {
                                                                        *(uint16_u *)(v127 + (v146 << 1)) = v128;
                                                                        v126 = (uint32_t)v147;
                                                                    } else {
                                                                        v148 = sub_1402d7bd0((uint32_t)v147, v129, 2);
                                                                        *(uint32_u *)&local_300[4] = v148;
                                                                        if (v127 != NULL || (int32_t)v148 >= 1) {
                                                                            v127 = (void *)sub_140324c10(v127, (uint32_t)(v148 << 1), 8) /* likely */;
                                                                            local_308 = (uint64_t)v127;
                                                                        }
                                                                        v149 = local_358;
                                                                        v129 = v148;
                                                                        *(uint16_u *)(v127 + (v146 << 1)) = v149;
                                                                        v126 = (uint32_t)v147;
                                                                    }
                                                                L_b140:
                                                                    v150 = *(uint16_u *)local_2f8;
                                                                    if ((int32_t)v126 >= 1) {
                                                                        v151 = v127;
                                                                        v152 = 0;
                                                                        do {
                                                                            if (*(uint16_u *)v151 == v150) goto L_b150;
                                                                            v153 = v152 + 1;
                                                                            v151 = v151 + 2;
                                                                            v152 = v153;
                                                                        } while (v152 < (int32_t)v126);
                                                                    }
                                                                    v154 = v126 + 1;
                                                                    *(uint32_u *)local_300 = v154;
                                                                    if ((int32_t)v154 <= (int32_t)v129) {
                                                                        *(uint16_u *)(v127 + ((int64_t)(int32_t)v126 << 1)) = v150;
                                                                    } else {
                                                                        v155 = sub_1402d7bd0(v154, v129, 2);
                                                                        *(uint32_u *)&local_300[4] = v155;
                                                                        if (v127 != NULL || (int32_t)v155 >= 1) {
                                                                            v127 = (void *)sub_140324c10(v127, (uint32_t)(v155 << 1), 8) /* likely */;
                                                                            local_308 = (uint64_t)v127;
                                                                        }
                                                                        *(uint16_u *)(v127 + ((int64_t)(int32_t)v126 << 1)) = v150;
                                                                    }
                                                                L_b150:
                                                                    v156 = *(uint32_u *)local_328;
                                                                    if (v156 > 2) {
                                                                        a1 = (struct s_1407f80d0_0 *)local_350;
                                                                        v157 = (struct s_1407f80d0_47 *)sub_1407b4210(local_168, &local_330, a1, 0);
                                                                        v158 = v157->f0x0_64;
                                                                        v159 = v157->f0x8_f32;
                                                                        *(uint64_u *)local_188 = v158;
                                                                        v160 = *(float_u *)local_188;
                                                                        if (v156 >= 1) {
                                                                            v161 = (void *)a1->f0x60_64;
                                                                            v162 = v80;
                                                                            v163 = 1;
                                                                            v164 = 0;
                                                                            for (;;) {
                                                                                v165 = (uint64_t)*(uint16_u *)v162 * 56 + (uint64_t)v161;
                                                                                *(uint64_u *)local_1b8 = *(uint64_u *)v165;
                                                                                v166 = *(float_u *)(v165 + 8);
                                                                                if (v163 > -1) {
                                                                                    v167 = v163 >= v156 ? 0 : v163;
                                                                                } else {
                                                                                    v167 = v156 - 1;
                                                                                }
                                                                                v168 = (uint64_t)*(uint16_u *)(v80 + ((int64_t)v167 << 1)) * 56 + (uint64_t)v161;
                                                                                v169 = *(uint64_u *)v168;
                                                                                v170 = v166 - *(float_u *)(v168 + 8);
                                                                                v171 = *(float_u *)&local_1b8[4];
                                                                                v172 = v171 - as_f32((uint32_t)(v169 >> 32));
                                                                                v173 = *(float_u *)local_1b8;
                                                                                local_298 = v169;
                                                                                v174 = v173 - as_f32((uint32_t)v169);
                                                                                v175 = v174 * v174 + v172 * v172 + v170 * v170;
                                                                                if (f32_unordered(v175, 1.0f) || f32_lessgreater(v175, 1.0f)) {
                                                                                    if (!(1e-8f > v175)) {
                                                                                        v176 = 1.0f / f32_sqrt(v175);
                                                                                        v170 = v170 * v176;
                                                                                        v172 = v172 * v176;
                                                                                        v174 = v176 * v174;
                                                                                        v177 = v172;
                                                                                        v178 = v170;
                                                                                    } else {
                                                                                        v174 = 0.0f;
                                                                                        v172 = 0.0f;
                                                                                        v170 = 0.0f;
                                                                                        v177 = 0.0f;
                                                                                        v178 = 0.0f;
                                                                                    }
                                                                                } else {
                                                                                    v177 = v172;
                                                                                    v178 = v170;
                                                                                }
                                                                                v179 = v174 * as_f32((uint32_t)(v158 >> 32)) - v160 * v172;
                                                                                v180 = v160 * v170 - v174 * v159;
                                                                                v181 = v159 * v177 - v178 * as_f32((uint32_t)(v158 >> 32));
                                                                                v182 = v181 * v181 + v180 * v180 + v179 * v179;
                                                                                if (f32_unordered(v182, 1.0f) || f32_lessgreater(v182, 1.0f)) {
                                                                                    if (!(1e-8f > v182)) {
                                                                                        v183 = 1.0f / f32_sqrt(v182);
                                                                                        v184 = v181 * v183;
                                                                                        v180 = v180 * v183;
                                                                                        v179 = v179 * v183;
                                                                                    } else {
                                                                                        v184 = 0.0f;
                                                                                        v180 = 0.0f;
                                                                                        v179 = 0.0f;
                                                                                    }
                                                                                } else {
                                                                                    v184 = v181;
                                                                                }
                                                                                v185 = v80;
                                                                                v186 = 0;
                                                                                do {
                                                                                    v187 = (uint64_t)*(uint16_u *)v185 * 56 + (uint64_t)v161;
                                                                                    v188 = *(uint64_u *)v187;
                                                                                    local_298 = v188;
                                                                                    if (-0.1f > v184 * as_f32((uint32_t)v188) + v180 * as_f32((uint32_t)(v188 >> 32)) + v179 * *(float_u *)(v187 + 8) - (v184 * v173 + v180 * v171 + v179 * v166)) {
                                                                                        local_348 = 0;
                                                                                        goto L_b153;
                                                                                    }
                                                                                    v189 = v186 + 1;
                                                                                    v185 = v185 + 2;
                                                                                    v186 = v189;
                                                                                } while (v186 < v156);
                                                                                v190 = v164 + 1;
                                                                                if (v190 >= v156) break;
                                                                                v162 = v162 + 2;
                                                                                v163 = v163 + 1;
                                                                                v164 = v190;
                                                                            }
                                                                        }
                                                                        local_1f8 = 0;
                                                                        local_1f0 = 0;
                                                                        if ((uint32_t)sub_1407d7f80(a1, &local_308, 0.0, &local_1f8) == 0) {
                                                                            local_348 = 0;
                                                                        } else {
                                                                            local_348 = 1;
                                                                        }
                                                                    } else {
                                                                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING! UNavigationMeshBase::IsConvex called on poly with less than 3 vertices.", 0) /* likely */;
                                                                        a1 = (struct s_1407f80d0_0 *)local_350;
                                                                        local_348 = 0;
                                                                    }
                                                                L_b153:
                                                                    v191 = (struct s_1407f80d0_45 *)sub_1407b4210(local_140, &local_330, a1, 0);
                                                                    if (0.0001f > as_f32(v191->f0x0_32 & 0x7fffffff) && 0.0001f > as_f32(v191->f0x4_32 & 0x7fffffff)) {
                                                                        if (0.0001f > as_f32((uint32_t)((uint128_t)v191->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                                                            *(uint32_u *)local_2f8 = 0;
                                                                            goto L_b201;
                                                                        }
                                                                    }
                                                                    v192 = (struct s_1407f80d0_46 *)sub_1407b4210(local_15c, &local_308, a1, 0);
                                                                    if (!(0.0001f > as_f32((uint32_t)((uint128_t)v192->f0x0_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                                                        *(uint32_u *)local_2f8 = 1;
                                                                    } else if (!(0.0001f > as_f32((uint32_t)((uint128_t)v192->f0x4_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                                                        *(uint32_u *)local_2f8 = 1;
                                                                    } else if (!(0.0001f > as_f32((uint32_t)((uint128_t)v192->f0x8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
                                                                        *(uint32_u *)local_2f8 = 1;
                                                                    } else {
                                                                        *(uint32_u *)local_2f8 = 0;
                                                                    }
                                                                L_b201:
                                                                    if (v156 < 3) {
                                                                        v193 = 0.0f;
                                                                    } else {
                                                                        v194 = (void *)a1->f0x60_64;
                                                                        v195 = (uint64_t)*(uint16_u *)v80 * 56 + (uint64_t)v194;
                                                                        *(uint64_u *)local_248 = *(uint64_u *)v195;
                                                                        local_240 = *(uint32_u *)(v195 + 8);
                                                                        if (v156 - 1 < 2) {
                                                                            v193 = 0.0f;
                                                                        } else {
                                                                            v196 = v80 + 2;
                                                                            v197 = as_f32(local_240);
                                                                            v198 = *(float_u *)&local_248[4];
                                                                            v199 = *(float_u *)local_248;
                                                                            v200 = *(uint16_u *)v196;
                                                                            v193 = 0.0f;
                                                                            v201 = (uint32_t)(v156 - 2);
                                                                            do {
                                                                                v202 = (uint64_t)(uint16_t)v200 * 56;
                                                                                v203 = v202 + (uint64_t)v194;
                                                                                v204 = *(uint64_u *)v203;
                                                                                v196 = v196 + 2;
                                                                                v200 = *(uint16_u *)v196;
                                                                                local_298 = v200;
                                                                                v205 = v200 * 56 + (uint64_t)v194;
                                                                                v206 = *(uint64_u *)v205;
                                                                                *(uint64_u *)local_178 = v204;
                                                                                v207 = as_f32((uint32_t)(v206 >> 32)) - as_f32((uint32_t)(v204 >> 32));
                                                                                v208 = v199 - *(float_u *)local_178;
                                                                                v209 = as_f32((uint32_t)v206) - *(float_u *)local_178;
                                                                                v210 = v198 - as_f32((uint32_t)(v204 >> 32));
                                                                                v211 = v208 * v207 - v210 * v209;
                                                                                v212 = (void *)(v203 + 8);
                                                                                v213 = v197 - *(float_u *)v212;
                                                                                v214 = *(float_u *)(v205 + 8) - *(float_u *)v212;
                                                                                v215 = v213 * v209 - v214 * v208;
                                                                                v216 = v213 * v207;
                                                                                v217 = v214 * v210 - v216;
                                                                                v218 = v_fconvert32to64x2((uint64_t)as_u32(v217 * v217 + v215 * v215 + v211 * v211));
                                                                                if (0.0 > as_f64((uint64_t)v218)) {
                                                                                    v219 = sqrt(v202, v200, v216, v210) /* likely */;
                                                                                    v200 = local_298;
                                                                                } else {
                                                                                    v219 = v_fsqrt64x2(v218);
                                                                                }
                                                                                v193 = v193 + as_f32((uint32_t)(insert128(v219, as_u32((float)as_f64((uint64_t)v219) * 0.5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                                                                v201 = v201 - 1;
                                                                            } while (v201 != 0);
                                                                        }
                                                                        a1 = (struct s_1407f80d0_0 *)local_350;
                                                                    }
                                                                    v220 = *(float_u *)&g_1422dbf94;
                                                                    if (!(v193 > v220)) {
                                                                        v221 = 0;
                                                                    } else if (!(as_f32((uint32_t)sub_1407b3440(&local_308, a1)) > v220)) {
                                                                        v221 = 0;
                                                                    } else {
                                                                        v221 = 1;
                                                                    }
                                                                    if (local_348 != 0 && *(uint32_u *)local_2f8 != 0 && v221 != 0) {
                                                                        sub_1407ec0e0(a1, local_2d0);
                                                                        v222 = (struct s_1407fa2f0_1 *)sub_1407a6370(a1, &local_330, v41);
                                                                        sub_1407a6370(a1, &local_308, v41);
                                                                        local_1e8 = 0x3f800000;
                                                                        local_1e4 = 0x3f800000;
                                                                        v223 = (struct s_1407fa2f0_2 *)local_2d8;
                                                                        a1 = (struct s_1407f80d0_0 *)local_350;
                                                                        if (sub_1407fa2f0(a1, v222, v223, *(uint16_u *)local_320, local_358, 0, &local_1e8, 0, 1) == 0) {
                                                                            v224 = local_e0;
                                                                            if (v224 == 0) {
                                                                                v225 = 0;
                                                                            } else {
                                                                                v226 = local_e8;
                                                                                v227 = *(uint32_u *)(((v226 != 0 ? 0 : (uint64_t)local_f0) | v226) + ((((int64_t)v224 - 1) & (int32_t)(uint64_t)v223) << 2));
                                                                                if (v227 == -1) {
                                                                                    v225 = 0;
                                                                                } else {
                                                                                    v228 = (void *)local_128;
                                                                                    v229 = v227;
                                                                                    for (;;) {
                                                                                        v230 = v228 + (int64_t)v229 * 24;
                                                                                        if (*(uint64_u *)v230 == (uint64_t)v223) break;
                                                                                        v231 = *(uint32_u *)(v230 + 16);
                                                                                        if (v231 == -1) {
                                                                                            v225 = 0;
                                                                                            goto L_b235;
                                                                                        }
                                                                                        v229 = v231;
                                                                                    }
                                                                                    if (v230 == NULL) {
                                                                                        v225 = 0;
                                                                                    } else {
                                                                                        v225 = *(uint32_u *)(v230 + 8);
                                                                                    }
                                                                                }
                                                                            }
                                                                        L_b235:
                                                                            local_1a0 = (uint64_t)v223;
                                                                            local_198 = v225 + 1;
                                                                            sub_14060cd00(&local_128, local_1a8, &local_1a0, 0);
                                                                        } else {
                                                                            local_1d8 = 0x3f800000;
                                                                            local_1d4 = 0x3f800000;
                                                                            v232 = sub_1407dba00(a1, &local_1d8, 1);
                                                                            local_2e0 = local_2e0 + 1 + (uint32_t)v232;
                                                                        }
                                                                        v1 = (struct s_1407f80d0_32 *)a1->f0xd0_64;
                                                                        *(uint64_u *)local_300 = 0;
                                                                        if (v127 != NULL) {
                                                                            sub_140324820(v127) /* likely */;
                                                                            local_308 = 0;
                                                                        }
                                                                        *(uint64_u *)local_328 = 0;
                                                                        if (v80 != NULL) {
                                                                            sub_140324820(v80) /* likely */;
                                                                            local_330 = 0;
                                                                        }
                                                                        *(uint64_u *)local_338 = 0;
                                                                        v233 = local_340;
                                                                        if (v233 != 0) {
                                                                            sub_140324820(v233) /* likely */;
                                                                            local_340 = 0;
                                                                        }
                                                                        v2 = NULL;
                                                                        break;
                                                                    }
                                                                    *(uint64_u *)local_300 = 0;
                                                                    if (v127 != NULL) {
                                                                        sub_140324820(v127) /* likely */;
                                                                        local_308 = 0;
                                                                    }
                                                                    *(uint64_u *)local_328 = 0;
                                                                    if (v80 != NULL) {
                                                                        sub_140324820(v80) /* likely */;
                                                                        local_330 = 0;
                                                                    }
                                                                    *(uint64_u *)local_338 = 0;
                                                                    v234 = local_340;
                                                                    if (v234 != 0) {
                                                                        sub_140324820(v234) /* likely */;
                                                                        local_340 = 0;
                                                                    }
                                                                    v34 = (void *)v4 + 16;
                                                                    v2 = NULL;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        L_b225:
                            v235 = *(uint32_u *)local_2c8 + 1;
                            *(uint32_u *)local_2c8 = v235;
                            v6 = local_238 + 1;
                            local_238 = v6;
                            if (v235 >= *(int32_u *)local_310) break;
                            v10 = (void *)local_2f0;
                            v11 = (void *)local_318;
                        }
                        *(uint64_u *)local_2e8 = 0;
                        v236 = local_2f0;
                        if (v236 != 0) {
                            sub_140324820(v236) /* likely */;
                            local_2f0 = (uint64_t)v2;
                        }
                        *(uint64_u *)local_310 = 0;
                        v237 = local_318;
                        if (v237 != 0) {
                            sub_140324820(v237) /* likely */;
                            local_318 = (uint64_t)v2;
                        }
                        continue;
                    }
                    v2 = v10;
                }
                *(uint64_u *)local_2e8 = 0;
                if (v2 != NULL) {
                    sub_140324820(v2) /* likely */;
                    local_2f0 = v6;
                }
                *(uint64_u *)local_310 = 0;
                v238 = local_318;
                if (v238 == 0) {
                    v2 = (void *)v6;
                } else {
                    sub_140324820(v238) /* likely */;
                    local_318 = v6;
                    v2 = (void *)v6;
                }
            } while (v1 != NULL);
            v3 = local_2e0;
        }
    L_b256:
        local_e0 = (uint32_t)(uint64_t)v2;
        v239 = local_e8;
        if (v239 != 0) {
            sub_140324820(v239) /* likely */;
            local_e8 = (uint64_t)v2;
        }
        sub_1402d3ad0(&local_128);
        v240 = v3;
    } else {
        v240 = 0;
    }
    return v240;
}
