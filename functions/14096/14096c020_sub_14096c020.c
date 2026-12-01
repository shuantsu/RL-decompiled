/* sub_14096c020 @ 0x14096c020
 * 5122 bytes, 206 blocks, 1282 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096c0ab sub_140324c10
 *   0x14096c0d3 sub_140324c10
 *   0x14096c0fb sub_140324c10
 *   0x14096c123 sub_140324c10
 *   0x14096c165 sub_1402d7bd0
 *   0x14096c17f sub_140324c10
 *   0x14096c1e0 sub_14096a5c0
 *   0x14096c24b (indirect)
 *   0x14096c264 (indirect)
 *   0x14096c291 (indirect)
 *   0x14096c2a6 (indirect)
 *   0x14096c2c0 (indirect)
 *   0x14096c2e7 sub_140324c10
 *   0x14096c304 sub_1402d7bd0
 *   0x14096c324 sub_140324c10
 *   0x14096c80f (indirect)
 *   0x14096c824 (indirect)
 *   0x14096c836 (indirect)
 *   0x14096c84b (indirect)
 *   0x14096c90d sub_1402d7bd0
 *   0x14096c92f sub_140324c10
 *   0x14096c958 sub_1402d7bd0
 *   0x14096c97a sub_140324c10
 *   0x14096c9a3 sub_1402d7bd0
 *   0x14096c9c5 sub_140324c10
 *   0x14096ca36 sub_1402d7bd0
 *   0x14096ca5a sub_140324c10
 *   0x14096ca84 sub_1402d7bd0
 *   0x14096caa8 sub_140324c10
 *   0x14096cb22 sub_1402d7bd0
 *   0x14096cb46 sub_140324c10
 *   0x14096cb70 sub_1402d7bd0
 *   0x14096cb94 sub_140324c10
 *   0x14096cc05 sub_1402d7bd0
 *   0x14096cc29 sub_140324c10
 *   0x14096cc53 sub_1402d7bd0
 *   0x14096cc77 sub_140324c10
 *   0x14096cde7 sub_1402d7bd0
 *   0x14096ce0d sub_140324c10
 *   0x14096ce90 sub_1402d7bd0
 *   0x14096ceb1 sub_140324c10
 *   0x14096cf75 sub_1404aba90
 *   0x14096d02b sub_140324c10
 *   0x14096d043 memcpy (import)
 *   0x14096d0f9 sub_1403963c0
 *   0x14096d139 sub_140324820
 *   0x14096d2df sub_1402d7bd0
 *   0x14096d300 sub_140324c10
 *   0x14096d32a sub_1403963c0
 *   0x14096d35e (indirect)
 *   0x14096d367 sub_140979f60
 *   0x14096d375 sub_140324820
 *   0x14096d383 sub_140324820
 *   0x14096d3b6 sub_140324820
 *   0x14096d3c7 sub_140324820
 * structure: 96 ifs, 0 switches, 12 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * strings:
 *   0x141cef4a0 u"GetTriIndicesUsingEdge : 3 tris share an edge."
 *   0x141cef500 u"FKConvexElem::GenerateHullData : Open mesh."
 * globals:
 *   0x141ce8208 g_141ce8208 stored
 *   0x14206e7c8 vtable_NxStream stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fff10 g_1424fff10 read 8
 *   0x1424fff20 g_1424fff20 read 8
 * interface:
 *   signature: i32@rax sub_14096c020(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a9a30_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14096c020_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint64_t f0x30_64; /* pointer */
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64; /* pointer */
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64; /* pointer */
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint8_t f0x78_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
            uint8_t _pad1_0x68[4];
            uint64_t f0x6c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096c020_0) == 121, "");

struct s_14096c020_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096c020_32) == 8, "");

struct s_14096c020_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096c020_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14096c020 sub_14096c020 (5122 bytes)
// likely: the result (heuristic)
int32_t sub_14096c020(struct s_14096c020_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v10, v15, v16, v22, v23, v26, v27, v30, v31, v32, v36, v39, v40,
        v41, v50, v59, v61, v69, v71, v77, v79, v82, v83, v84, v91, v103, v104, v108, v109, v113, v114,
        v123, v125, v132, v134, v141, v143, v164, v170, v179, v180, v181, v182, v188, v198, v202, v205,
        v212, v214, v216, v230, v239, v240, v241, v243;
    int32_t v5, v9, v14, v21, v24, v25, v90, v92, v97, v98, v99, v100, v101, v102, v105, v106, v107, v110,
        v111, v112, v115, v116, v121, v122, v124, v126, v131, v133, v135, v140, v142, v166, v167, v168,
        v172, v174, v176, v177, v178, v184, v187, v189, v193, v194, v195, v197, v200, v232, v234, v236,
        v237, v238;
    float v11, v12, v37, v38, v47, v48, v57, v58, v67, v68, v80, v81, v148, v150, v151, v153, v154, v155,
        v156, v157, v158, v159, v160, v163, v183, v220, v221, v222, v223, v224, v225, v226, v227, v229;
    void *v13, *v17, *v19, *v20, *v33, *v34, *v35, *v42, *v44, *v45, *v46, *v49, *v51, *v53, *v54, *v55,
        *v56, *v60, *v62, *v64, *v65, *v66, *v70, *v72, *v74, *v75, *v76, *v78, *v85, *v87, *v88, *v89,
        *v93, *v94, *v118, *v128, *v137, *v144, *v145, *v146, *v147, *v149, *v152, *v169, *v171, *v173,
        *v185, *v192, *v196, *v213, *v215, *v217, *v218, *v219, *v233, *v242;
    uint32_t v18, v43, v52, v63, v73, v86, v96, v119, v120, v129, v130, v138, v139, v165, v186, v199,
        v206, v207, v208, v231;
    int64_t v28, v29, v117, v127, v136, v190, v201, v203, v204;
    struct s_14096c020_32 *v95;
    uint128_t v161, v162, v175, v228, v235;
    struct s_14096c020_33 *v191;
    bool v209, v210, v211;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint64_t local_198;
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    a1->f0x28_32 = 0;
    if (a1->f0x2c_32 != 0) {
        a1->f0x2c_32 = 0;
        v1 = a1->f0x20_64;
        if (v1 != 0) {
            a1->f0x20_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a1->f0x38_32 = 0;
    if (a1->f0x3c_32 != 0) {
        a1->f0x3c_32 = 0;
        v2 = a1->f0x30_64;
        if (v2 != 0) {
            a1->f0x30_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    a1->f0x48_32 = 0;
    if (a1->f0x4c_32 != 0) {
        a1->f0x4c_32 = 0;
        v3 = a1->f0x40_64;
        if (v3 != 0) {
            a1->f0x40_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    a1->f0x58_32 = 0;
    if (a1->f0x5c_32 != 0) {
        a1->f0x5c_32 = 0;
        v4 = a1->f0x50_64;
        if (v4 != 0) {
            a1->f0x50_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    a1->f0x6c_64 = 0;
    a1->f0x74_32 = 0;
    a1->f0x60_64 = a1->f0x6c_64;
    a1->f0x68_32 = a1->f0x74_32;
    a1->f0x78_8 = 0;
    local_170 = 0;
    local_164 = 0;
    v5 = a1->f0x8_32;
    local_168 = v5;
    if (v5 < 1) {
        v6 = 0;
    } else {
        v7 = sub_1402d7bd0((uint32_t)v5, 0, 12);
        local_164 = v7;
        if ((int32_t)v7 < 1) {
            v6 = 0;
        } else {
            v6 = sub_140324c10(0, (uint32_t)(v7 * 3) << 2, 8) /* likely */;
            local_170 = v6;
        }
    }
    if ((int32_t)a1->f0x8_32 >= 1) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = v8 + a1->f0x0_64;
            v11 = *(float_u *)(v10 + 8) * 0.02f;
            v12 = *(float_u *)(v10 + 4) * 0.02f;
            v13 = (void *)(v6 + v8);
            *(float_u *)v13 = *(float_u *)v10 * 0.02f;
            *(float_u *)(v13 + 4) = v12;
            *(float_u *)(v13 + 8) = v11;
            v14 = v9 + 1;
            v8 = v8 + 12;
            v9 = v14;
        } while (v9 < (int32_t)a1->f0x8_32);
    }
    v15 = sub_14096a5c0(&local_170);
    v16 = local_170;
    local_140 = v16;
    if ((uint32_t)v15 != 0) {
        local_10c = 0;
        local_108 = 12;
        local_f8 = 0;
        local_110 = local_168;
        local_100 = v16;
        local_f0 = 4;
        local_160 = 0;
        local_158 = 0;
        local_128 = (uint64_t)&g_141ce8208;
        local_118 = 0;
        local_120 = (uint64_t)&local_160;
        v17 = *(ptr_u *)&g_1424fff20;
        if ((uint8_t)VCALL(v17, 6)(v17, &local_110, &local_128) /* likely */ == 0) {
            v18 = 0;
        } else {
            v19 = *(ptr_u *)&g_1424fff10;
            v20 = (void *)VCALL(v19, 18)(v19, &local_128) /* likely */;
            shadow_3 = (uint64_t)v20;
            if (v20 == NULL) {
                v18 = 0;
            } else {
                v21 = (uint32_t)VCALL(v20, 2)(v20, 0, 1) /* likely */;
                v22 = VCALL(v20, 4)(v20, 0, 1) /* likely */;
                local_198 = v22;
                VCALL(v20, 5)(v20, 0, 1) /* likely */;
                a1->f0x8_32 = 0;
                if (a1->f0xc_32 != (uint32_t)v21) {
                    a1->f0xc_32 = v21;
                    v23 = a1->f0x0_64;
                    if (v23 != 0 || v21 >= 1) {
                        a1->f0x0_64 = sub_140324c10(v23, (uint32_t)(v21 * 12), 8) /* likely */;
                    }
                }
                v24 = a1->f0x8_32 + v21;
                a1->f0x8_32 = v24;
                v25 = a1->f0xc_32;
                if (v24 > v25) {
                    v26 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v25, 12);
                    a1->f0xc_32 = v26;
                    v27 = a1->f0x0_64;
                    if (v27 != 0 || (int32_t)v26 >= 1) {
                        a1->f0x0_64 = sub_140324c10(v27, (uint32_t)(v26 * 3) << 2, 8) /* likely */;
                    }
                }
                local_188 = v21;
                if (v21 < 4) {
                    v28 = 0;
                    v29 = v21;
                } else {
                    shadow_1 = 20 - v22;
                    shadow_2 = 32 - v22;
                    v30 = 0xfffffffffffffffc - v22;
                    *(uint64_u *)local_180 = v30;
                    v31 = ((uint64_t)((int64_t)v21 - 4) >> 2) + 1;
                    local_1a8 = v31 << 2;
                    v32 = shadow_1;
                    v33 = (void *)a1 + 104;
                    v34 = (void *)a1 + 100;
                    v35 = (void *)(v22 + 4);
                    v36 = 0;
                    do {
                        *(ptr_u *)local_150 = v33;
                        shadow_1 = (uint64_t)v34;
                        v37 = *(float_u *)(v35 + 4) * 50.0f;
                        v38 = *(float_u *)v35 * 50.0f;
                        v39 = v36 + a1->f0x0_64;
                        *(float_u *)v39 = *(float_u *)(v35 - 4) * 50.0f;
                        *(float_u *)(v39 + 4) = v38;
                        *(float_u *)(v39 + 8) = v37;
                        v40 = v30 + (uint64_t)v35;
                        v41 = a1->f0x0_64;
                        if (a1->f0x78_8 == 0) {
                            v42 = (void *)(v40 + v41);
                            a1->f0x6c_64 = *(uint64_u *)v42;
                            v43 = *(uint32_u *)(v42 + 8);
                            a1->f0x74_32 = v43;
                            a1->f0x60_64 = a1->f0x6c_64;
                            a1->f0x68_32 = v43;
                            a1->f0x78_8 = 1;
                        } else {
                            v44 = (void *)(v40 + v41);
                            a1->f0x60_f32 = f32_min_x86(a1->f0x60_f32, *(float_u *)v44);
                            v45 = v44 + 4;
                            *(float_u *)v34 = f32_min_x86(*(float_u *)v34, *(float_u *)v45);
                            v46 = v44 + 8;
                            *(float_u *)v33 = f32_min_x86(*(float_u *)v33, *(float_u *)v46);
                            a1->f0x6c_f32 = f32_max_x86(a1->f0x6c_f32, *(float_u *)v44);
                            a1->f0x70_f32 = f32_max_x86(a1->f0x70_f32, *(float_u *)v45);
                            a1->f0x74_f32 = f32_max_x86(a1->f0x74_f32, *(float_u *)v46);
                        }
                        v47 = *(float_u *)(v35 + 16) * 50.0f;
                        v48 = *(float_u *)(v35 + 12) * 50.0f;
                        v49 = (void *)(v40 + a1->f0x0_64);
                        *(float_u *)(v49 + 12) = *(float_u *)(v35 + 8) * 50.0f;
                        *(float_u *)(v49 + 16) = v48;
                        *(float_u *)(v49 + 20) = v47;
                        v50 = a1->f0x0_64;
                        if (a1->f0x78_8 == 0) {
                            v51 = (void *)(v40 + v50);
                            a1->f0x6c_64 = *(uint64_u *)(v51 + 12);
                            v52 = *(uint32_u *)(v51 + 20);
                            a1->f0x74_32 = v52;
                            a1->f0x60_64 = a1->f0x6c_64;
                            a1->f0x68_32 = v52;
                            a1->f0x78_8 = 1;
                        } else {
                            v53 = (void *)(v40 + v50);
                            v54 = v53 + 12;
                            a1->f0x60_f32 = f32_min_x86(a1->f0x60_f32, *(float_u *)v54);
                            v55 = v53 + 16;
                            *(float_u *)v34 = f32_min_x86(*(float_u *)v34, *(float_u *)v55);
                            v56 = v53 + 20;
                            *(float_u *)v33 = f32_min_x86(*(float_u *)v33, *(float_u *)v56);
                            a1->f0x6c_f32 = f32_max_x86(a1->f0x6c_f32, *(float_u *)v54);
                            a1->f0x70_f32 = f32_max_x86(a1->f0x70_f32, *(float_u *)v55);
                            a1->f0x74_f32 = f32_max_x86(a1->f0x74_f32, *(float_u *)v56);
                        }
                        v57 = *(float_u *)(v35 + 28) * 50.0f;
                        v58 = *(float_u *)(v35 + 24) * 50.0f;
                        v59 = v32 + (uint64_t)v35;
                        v60 = (void *)(v59 + a1->f0x0_64);
                        *(float_u *)v60 = *(float_u *)(v35 + 20) * 50.0f;
                        *(float_u *)(v60 + 4) = v58;
                        *(float_u *)(v60 + 8) = v57;
                        v61 = a1->f0x0_64;
                        if (a1->f0x78_8 == 0) {
                            v62 = (void *)(v59 + v61);
                            a1->f0x6c_64 = *(uint64_u *)v62;
                            v63 = *(uint32_u *)(v62 + 8);
                            a1->f0x74_32 = v63;
                            a1->f0x60_64 = a1->f0x6c_64;
                            a1->f0x68_32 = v63;
                            a1->f0x78_8 = 1;
                            v33 = (void *)a1 + 104;
                            v34 = (void *)a1 + 100;
                        } else {
                            v64 = (void *)(v59 + v61);
                            a1->f0x60_f32 = f32_min_x86(a1->f0x60_f32, *(float_u *)v64);
                            v65 = v64 + 4;
                            *(float_u *)v34 = f32_min_x86(*(float_u *)v34, *(float_u *)v65);
                            v66 = v64 + 8;
                            *(float_u *)v33 = f32_min_x86(*(float_u *)v33, *(float_u *)v66);
                            a1->f0x6c_f32 = f32_max_x86(a1->f0x6c_f32, *(float_u *)v64);
                            a1->f0x70_f32 = f32_max_x86(a1->f0x70_f32, *(float_u *)v65);
                            a1->f0x74_f32 = f32_max_x86(a1->f0x74_f32, *(float_u *)v66);
                        }
                        v67 = *(float_u *)(v35 + 40) * 50.0f;
                        v68 = *(float_u *)(v35 + 36) * 50.0f;
                        v69 = shadow_2 + (uint64_t)v35;
                        v70 = (void *)(v69 + a1->f0x0_64);
                        *(float_u *)v70 = *(float_u *)(v35 + 32) * 50.0f;
                        *(float_u *)(v70 + 4) = v68;
                        *(float_u *)(v70 + 8) = v67;
                        v71 = a1->f0x0_64;
                        if (a1->f0x78_8 == 0) {
                            v72 = (void *)(v69 + v71);
                            a1->f0x6c_64 = *(uint64_u *)v72;
                            v73 = *(uint32_u *)(v72 + 8);
                            a1->f0x74_32 = v73;
                            a1->f0x60_64 = a1->f0x6c_64;
                            a1->f0x68_32 = v73;
                            a1->f0x78_8 = 1;
                        } else {
                            v74 = (void *)(v69 + v71);
                            a1->f0x60_f32 = f32_min_x86(a1->f0x60_f32, *(float_u *)v74);
                            v34 = (void *)shadow_1;
                            v75 = v74 + 4;
                            *(float_u *)v34 = f32_min_x86(*(float_u *)v34, *(float_u *)v75);
                            v33 = *(ptr_u *)local_150;
                            v76 = v74 + 8;
                            *(float_u *)v33 = f32_min_x86(*(float_u *)v33, *(float_u *)v76);
                            a1->f0x6c_f32 = f32_max_x86(a1->f0x6c_f32, *(float_u *)v74);
                            a1->f0x70_f32 = f32_max_x86(a1->f0x70_f32, *(float_u *)v75);
                            a1->f0x74_f32 = f32_max_x86(a1->f0x74_f32, *(float_u *)v76);
                        }
                        v35 = v35 + 48;
                        v36 = v36 + 48;
                        v30 = *(uint64_u *)local_180;
                        v31 = v31 - 1;
                    } while (v31 != 0);
                    v28 = local_1a8;
                    v29 = local_188;
                    v22 = local_198;
                    v20 = (void *)shadow_3;
                }
                if (v28 < v29) {
                    v77 = 0xfffffffffffffffc - v22;
                    shadow_1 = v77;
                    v78 = (void *)(v22 + (((v28 << 1) + 1 + v28) << 2));
                    v79 = v29 - v28;
                    do {
                        v80 = *(float_u *)(v78 + 4) * 50.0f;
                        v81 = *(float_u *)v78 * 50.0f;
                        v82 = v77 + (uint64_t)v78;
                        v83 = a1->f0x0_64 + v82;
                        *(float_u *)v83 = *(float_u *)(v78 - 4) * 50.0f;
                        *(float_u *)(v83 + 4) = v81;
                        *(float_u *)(v83 + 8) = v80;
                        v84 = a1->f0x0_64;
                        if (a1->f0x78_8 == 0) {
                            v85 = (void *)(v82 + v84);
                            a1->f0x6c_64 = *(uint64_u *)v85;
                            v86 = *(uint32_u *)(v85 + 8);
                            a1->f0x74_32 = v86;
                            a1->f0x60_64 = a1->f0x6c_64;
                            a1->f0x68_32 = v86;
                            a1->f0x78_8 = 1;
                        } else {
                            v87 = (void *)(v82 + v84);
                            a1->f0x60_f32 = f32_min_x86(a1->f0x60_f32, *(float_u *)v87);
                            v88 = v87 + 4;
                            a1->f0x64_f32 = f32_min_x86(a1->f0x64_f32, *(float_u *)v88);
                            v89 = v87 + 8;
                            a1->f0x68_f32 = f32_min_x86(a1->f0x68_f32, *(float_u *)v89);
                            a1->f0x6c_f32 = f32_max_x86(a1->f0x6c_f32, *(float_u *)v87);
                            a1->f0x70_f32 = f32_max_x86(a1->f0x70_f32, *(float_u *)v88);
                            a1->f0x74_f32 = f32_max_x86(a1->f0x74_f32, *(float_u *)v89);
                        }
                        v78 = v78 + 12;
                        v77 = shadow_1;
                        v79 = v79 - 1;
                    } while (v79 != 0);
                }
                v90 = (uint32_t)VCALL(v20, 2)(v20, 0, 0, v28) /* likely */;
                VCALL(v20, 3)(v20, 0, 0) /* likely */;
                v91 = VCALL(v20, 4)(v20, 0, 0) /* likely */;
                VCALL(v20, 5)(v20, 0, 0) /* likely */;
                local_1d8 = 0;
                *(uint64_u *)local_1d0 = 0;
                local_1b8 = 0;
                *(uint64_u *)local_1b0 = 0;
                shadow_2 = v90;
                if (v90 < 1) {
                    v92 = 0;
                    v93 = NULL;
                    v94 = NULL;
                } else {
                    v95 = (struct s_14096c020_32 *)(v91 + 4);
                    shadow_1 = (uint64_t)v95;
                    v93 = NULL;
                    v96 = 0;
                    do {
                        v97 = *(uint32_u *)((void *)v95 - 4);
                        v98 = v95->f0x4_32;
                        v99 = v95->f0x0_32;
                        local_198 = a1->f0x0_64;
                        local_1a8 = (int64_t)v97 * 3;
                        *(uint64_u *)local_180 = (int64_t)v98 * 3;
                        local_188 = (int64_t)v99 * 3;
                        v100 = a1->f0x28_32;
                        v101 = v100 + 1;
                        a1->f0x28_32 = v101;
                        v102 = a1->f0x2c_32;
                        if (v101 > v102) {
                            v103 = sub_1402d7bd0((uint32_t)v101, (uint32_t)v102, 4);
                            a1->f0x2c_32 = v103;
                            v104 = a1->f0x20_64;
                            if (v104 != 0 || (int32_t)v103 >= 1) {
                                a1->f0x20_64 = sub_140324c10(v104, (uint32_t)(v103 << 2), 8) /* likely */;
                            }
                        }
                        *(uint32_u *)(a1->f0x20_64 + ((int64_t)v100 << 2)) = v97;
                        v105 = a1->f0x28_32;
                        v106 = v105 + 1;
                        a1->f0x28_32 = v106;
                        v107 = a1->f0x2c_32;
                        if (v106 > v107) {
                            v108 = sub_1402d7bd0((uint32_t)v106, (uint32_t)v107, 4);
                            a1->f0x2c_32 = v108;
                            v109 = a1->f0x20_64;
                            if (v109 != 0 || (int32_t)v108 >= 1) {
                                a1->f0x20_64 = sub_140324c10(v109, (uint32_t)(v108 << 2), 8) /* likely */;
                            }
                        }
                        *(uint32_u *)(a1->f0x20_64 + ((int64_t)v105 << 2)) = v98;
                        v110 = a1->f0x28_32;
                        v111 = v110 + 1;
                        a1->f0x28_32 = v111;
                        v112 = a1->f0x2c_32;
                        if (v111 > v112) {
                            v113 = sub_1402d7bd0((uint32_t)v111, (uint32_t)v112, 4);
                            a1->f0x2c_32 = v113;
                            v114 = a1->f0x20_64;
                            if (v114 != 0 || (int32_t)v113 >= 1) {
                                a1->f0x20_64 = sub_140324c10(v114, (uint32_t)(v113 << 2), 8) /* likely */;
                            }
                        }
                        *(uint32_u *)(a1->f0x20_64 + ((int64_t)v110 << 2)) = v99;
                        v115 = *(uint32_u *)local_1d0;
                        v116 = (v115 - (v115 >> 31)) >> 1;
                        if (v116 >= 1) {
                            v117 = 0;
                            do {
                                v118 = v93 + (v117 << 3);
                                v119 = *(uint32_u *)v118;
                                v120 = *(uint32_u *)(v118 + 4);
                                if ((v119 == (uint32_t)v97 && v120 == (uint32_t)v98) || (v120 == (uint32_t)v97 && v119 == (uint32_t)v98)) {
                                    v121 = v115;
                                    goto L_b83;
                                }
                                v117 = v117 + 1;
                            } while (v117 < v116);
                        }
                        v122 = v115 + 1;
                        *(uint32_u *)local_1d0 = v122;
                        if (v122 > (int32_t)v96) {
                            v123 = sub_1402d7bd0((uint32_t)v122, v96, 4);
                            v96 = v123;
                            *(uint32_u *)&local_1d0[4] = v123;
                            if (v93 != NULL || (int32_t)v123 >= 1) {
                                v93 = (void *)sub_140324c10(v93, (uint32_t)(v123 << 2), 8) /* likely */;
                                local_1d8 = (uint64_t)v93;
                            }
                        }
                        *(uint32_u *)(v93 + ((int64_t)v115 << 2)) = v97;
                        v124 = v115 + 2;
                        *(uint32_u *)local_1d0 = v124;
                        if (v124 <= (int32_t)v96) {
                            v121 = v124;
                            *(uint32_u *)(v93 + ((int64_t)v122 << 2)) = v98;
                        } else {
                            v125 = sub_1402d7bd0((uint32_t)v124, v96, 4);
                            *(uint32_u *)&local_1d0[4] = v125;
                            if (v93 != NULL || (int32_t)v125 >= 1) {
                                v93 = (void *)sub_140324c10(v93, (uint32_t)(v125 << 2), 8) /* likely */;
                                local_1d8 = (uint64_t)v93;
                            }
                            v121 = *(uint32_u *)local_1d0;
                            v96 = v125;
                            *(uint32_u *)(v93 + ((int64_t)v122 << 2)) = v98;
                        }
                    L_b83:
                        v126 = (v121 - (v121 >> 31)) >> 1;
                        if (v126 >= 1) {
                            v127 = 0;
                            do {
                                v128 = v93 + (v127 << 3);
                                v129 = *(uint32_u *)v128;
                                v130 = *(uint32_u *)(v128 + 4);
                                if ((v129 == (uint32_t)v98 && v130 == (uint32_t)v99) || (v130 == (uint32_t)v98 && v129 == (uint32_t)v99)) goto L_b100;
                                v127 = v127 + 1;
                            } while (v127 < v126);
                        }
                        v131 = v121 + 1;
                        *(uint32_u *)local_1d0 = v131;
                        if (v131 > (int32_t)v96) {
                            v132 = sub_1402d7bd0((uint32_t)v131, v96, 4);
                            v96 = v132;
                            *(uint32_u *)&local_1d0[4] = v132;
                            if (v93 != NULL || (int32_t)v132 >= 1) {
                                v93 = (void *)sub_140324c10(v93, (uint32_t)(v132 << 2), 8) /* likely */;
                                local_1d8 = (uint64_t)v93;
                            }
                        }
                        *(uint32_u *)(v93 + ((int64_t)v121 << 2)) = v98;
                        v133 = v121 + 2;
                        *(uint32_u *)local_1d0 = v133;
                        if (v133 <= (int32_t)v96) {
                            v121 = v133;
                            *(uint32_u *)(v93 + ((int64_t)v131 << 2)) = v99;
                        } else {
                            v134 = sub_1402d7bd0((uint32_t)v133, v96, 4);
                            *(uint32_u *)&local_1d0[4] = v134;
                            if (v93 != NULL || (int32_t)v134 >= 1) {
                                v93 = (void *)sub_140324c10(v93, (uint32_t)(v134 << 2), 8) /* likely */;
                                local_1d8 = (uint64_t)v93;
                            }
                            v121 = *(uint32_u *)local_1d0;
                            v96 = v134;
                            *(uint32_u *)(v93 + ((int64_t)v131 << 2)) = v99;
                        }
                    L_b100:
                        v135 = (v121 - (v121 >> 31)) >> 1;
                        if (v135 >= 1) {
                            v136 = 0;
                            do {
                                v137 = v93 + (v136 << 3);
                                v138 = *(uint32_u *)v137;
                                v139 = *(uint32_u *)(v137 + 4);
                                if ((v138 == (uint32_t)v99 && v139 == (uint32_t)v97) || (v139 == (uint32_t)v99 && v138 == (uint32_t)v97)) goto L_b116;
                                v136 = v136 + 1;
                            } while (v136 < v135);
                        }
                        v140 = v121 + 1;
                        *(uint32_u *)local_1d0 = v140;
                        if (v140 > (int32_t)v96) {
                            v141 = sub_1402d7bd0((uint32_t)v140, v96, 4);
                            v96 = v141;
                            *(uint32_u *)&local_1d0[4] = v141;
                            if (v93 != NULL || (int32_t)v141 >= 1) {
                                v93 = (void *)sub_140324c10(v93, (uint32_t)(v141 << 2), 8) /* likely */;
                                local_1d8 = (uint64_t)v93;
                            }
                        }
                        *(uint32_u *)(v93 + ((int64_t)v121 << 2)) = v99;
                        v142 = v121 + 2;
                        *(uint32_u *)local_1d0 = v142;
                        if (v142 <= (int32_t)v96) {
                            *(uint32_u *)(v93 + ((int64_t)v140 << 2)) = v97;
                        } else {
                            v143 = sub_1402d7bd0((uint32_t)v142, v96, 4);
                            v96 = v143;
                            *(uint32_u *)&local_1d0[4] = v143;
                            if (v93 != NULL || (int32_t)v143 >= 1) {
                                v93 = (void *)sub_140324c10(v93, (uint32_t)(v143 << 2), 8) /* likely */;
                                local_1d8 = (uint64_t)v93;
                                *(uint32_u *)(v93 + ((int64_t)v140 << 2)) = v97;
                            } else {
                                *(uint32_u *)(v93 + ((int64_t)v140 << 2)) = v97;
                            }
                        }
                    L_b116:
                        v144 = (void *)local_198;
                        v145 = v144 + (local_188 << 2);
                        v146 = v144 + (local_1a8 << 2);
                        v147 = v146 + 8;
                        v148 = *(float_u *)(v145 + 8) - *(float_u *)v147;
                        v149 = v146 + 4;
                        v150 = *(float_u *)(v145 + 4) - *(float_u *)v149;
                        v151 = *(float_u *)v145 - *(float_u *)v146;
                        v152 = v144 + (*(uint64_u *)local_180 << 2);
                        v153 = *(float_u *)(v152 + 8) - *(float_u *)v147;
                        v154 = *(float_u *)(v152 + 4) - *(float_u *)v149;
                        v155 = *(float_u *)v152 - *(float_u *)v146;
                        v156 = v153 * v150 - v154 * v148;
                        v157 = v155 * v148 - v153 * v151;
                        v158 = v154 * v151 - v155 * v150;
                        v159 = v157 * v157 + v156 * v156 + v158 * v158;
                        if (f32_unordered(v159, 1.0f) || f32_lessgreater(v159, 1.0f)) {
                            if (!(1e-8f > v159)) {
                                v160 = 1.0f / f32_sqrt(v159);
                                v161 = insert128(0x3f800000, as_u32(v160 * v156), 0, 32);
                                v162 = (uint128_t)as_u32(v157 * v160);
                                v163 = v158 * v160;
                                v164 = v_shuffle32x4(v161, v162, 0, 4, 1, 5);
                            } else {
                                v163 = 0.0f;
                                v164 = 0;
                                v162 = 0;
                                v161 = 0;
                            }
                            v165 = as_u32(v163);
                        } else {
                            v164 = ((uint64_t)as_u32(v157) << 32) | as_u32(v156);
                            *(uint64_u *)local_150 = v164;
                            v165 = as_u32(v158);
                            v162 = ((uint128_t)as_u32(v157) << 96) | (((uint128_t)as_u32(v157) << 64) | (((uint64_t)as_u32(v157) << 32) | as_u32(v157)));
                            v161 = *(uint32_u *)local_150;
                            v163 = v158;
                        }
                        v166 = *(uint32_u *)local_1b0;
                        v167 = v166 + 1;
                        *(uint32_u *)local_1b0 = v167;
                        v168 = *(uint32_u *)&local_1b0[4];
                        if (v167 <= v168) {
                            v169 = (void *)local_1b8;
                        } else {
                            v170 = sub_1402d7bd0((uint32_t)v167, (uint32_t)v168, 12);
                            *(uint32_u *)&local_1b0[4] = v170;
                            v169 = (void *)local_1b8;
                            if (v169 != NULL || (int32_t)v170 >= 1) {
                                v169 = (void *)sub_140324c10(v169, (uint32_t)(v170 * 3) << 2, 8) /* likely */;
                                local_1b8 = (uint64_t)v169;
                            }
                        }
                        v171 = v169 + (int64_t)v166 * 12;
                        *(uint64_u *)v171 = v164;
                        *(uint32_u *)(v171 + 8) = v165;
                        v172 = a1->f0x48_32;
                        if (v172 >= 1) {
                            v173 = (void *)a1->f0x40_64;
                            v174 = 0;
                            do {
                                v175 = insert128(v162, as_u32(as_f32((uint32_t)v162) * *(float_u *)(v173 + 4) + as_f32((uint32_t)v161) * *(float_u *)v173 + v163 * *(float_u *)(v173 + 8)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                if (0.0003f > as_f32((uint32_t)(insert128(v175, as_u32(as_f32((uint32_t)v175) - 1.0f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b137;
                                v176 = v174 + 1;
                                v173 = v173 + 12;
                                v174 = v176;
                            } while (v174 < v172);
                        }
                        v177 = v172 + 1;
                        a1->f0x48_32 = v177;
                        v178 = a1->f0x4c_32;
                        if (v177 > v178) {
                            v179 = sub_1402d7bd0((uint32_t)v177, (uint32_t)v178, 12);
                            a1->f0x4c_32 = v179;
                            v180 = a1->f0x40_64;
                            if (v180 != 0 || (int32_t)v179 >= 1) {
                                a1->f0x40_64 = sub_140324c10(v180, (uint32_t)(v179 * 3) << 2, 8) /* likely */;
                            }
                        }
                        v181 = a1->f0x40_64 + (int64_t)v172 * 12;
                        *(uint64_u *)v181 = v164;
                        *(uint32_u *)(v181 + 8) = v165;
                    L_b137:
                        v182 = *(uint64_u *)v146;
                        local_138 = v164;
                        local_130 = v165;
                        local_198 = v182;
                        v183 = as_f32((uint32_t)(v182 >> 32)) * as_f32((uint32_t)v162) + as_f32((uint32_t)v182) * as_f32((uint32_t)v161) + *(float_u *)v147 * v163;
                        local_12c = as_u32(v183);
                        v184 = a1->f0x58_32;
                        if (v184 < 1) {
                            sub_1404aba90((void *)a1 + 80, &local_138);
                        } else {
                            v185 = (void *)a1->f0x50_64;
                            v186 = 0;
                            for (;;) {
                                if (0.0003f > as_f32((uint32_t)(insert128(v162, as_u32(as_f32((uint32_t)v162) * *(float_u *)(v185 + 4) + as_f32((uint32_t)v161) * *(float_u *)v185 + v163 * *(float_u *)(v185 + 8) - 1.0f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                                    if (0.1f > as_f32((uint32_t)((uint128_t)as_u32(*(float_u *)(v185 + 12) - v183) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) break;
                                }
                                v187 = v186 + 1;
                                if (v187 >= v184) {
                                    sub_1404aba90((void *)a1 + 80, &local_138);
                                    break;
                                }
                                v185 = v185 + 16;
                                v186 = v187;
                            }
                        }
                        v95 = (struct s_14096c020_32 *)(shadow_1 + 12);
                        shadow_1 = (uint64_t)v95;
                        v188 = shadow_2;
                        shadow_2 = v188 - 1;
                    } while (v188 != 1);
                    v92 = *(uint32_u *)local_1d0;
                    v94 = (void *)local_1b8;
                }
                v189 = (v92 - (v92 >> 31)) >> 1;
                local_1a8 = v189;
                if (v189 >= 1) {
                    shadow_2 = 0;
                    local_188 = (uint64_t)&local_1c8;
                    v190 = 0;
                    v191 = (void *)a1 + 32;
                    do {
                        v192 = v93 + (v190 << 3);
                        v193 = *(uint32_u *)v192;
                        v194 = *(uint32_u *)(v192 + 4);
                        shadow_1 = (uint64_t)&local_1c8;
                        local_1c8 = 0;
                        *(uint64_u *)local_1c0 = 0;
                        if ((void *)&local_1c8 == v191) {
                            v195 = 0;
                            v196 = NULL;
                        } else {
                            v197 = v191->f0x8_32;
                            *(uint32_u *)local_1c0 = 0;
                            if (v197 < 1) {
                                v195 = 0;
                                v196 = NULL;
                            } else {
                                *(uint32_u *)&local_1c0[4] = v197;
                                v198 = sub_140324c10(0, (uint32_t)(v197 << 2), 8) /* likely */;
                                local_1c8 = v198;
                                memcpy(v198, v191->f0x0_64, (int64_t)(int32_t)v191->f0x8_32 << 2) /* likely */;
                                v199 = v191->f0x8_32;
                                *(uint32_u *)local_1c0 = v199;
                                v195 = v199;
                                v196 = (void *)local_1c8;
                            }
                        }
                        shadow_1 = 0xffffffffffffffff;
                        v200 = v195 / 3;
                        if (v200 < 1) {
                            v201 = 0xffffffffffffffff;
                        } else {
                            v202 = 0;
                            v201 = 0xffffffffffffffff;
                            v203 = 0;
                            v204 = 0xffffffffffffffff;
                            do {
                                v205 = v202 + (uint64_t)v196;
                                v206 = *(uint32_u *)(v205 + 8);
                                v207 = *(uint32_u *)(v205 + 4);
                                v208 = *(uint32_u *)v205;
                                v209 = v208 != (uint32_t)v193;
                                if (v209 || v207 != (uint32_t)v194) {
                                    v210 = v207 != (uint32_t)v193;
                                    if ((v210 || v208 != (uint32_t)v194) && (v209 || v206 != (uint32_t)v194)) {
                                        v211 = v206 != (uint32_t)v193;
                                        if ((v211 || v208 != (uint32_t)v194) && (v210 || v206 != (uint32_t)v194) && (v211 || v207 != (uint32_t)v194)) goto continue_b169;
                                    }
                                }
                                if (v201 != -1) {
                                    if (v204 != -1) {
                                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"GetTriIndicesUsingEdge : 3 tris share an edge.", v196, v204) /* likely */;
                                        v196 = (void *)local_1c8;
                                        v204 = shadow_1;
                                    } else {
                                        shadow_1 = v203;
                                        v204 = v203;
                                    }
                                } else {
                                    v201 = v203;
                                }
                            continue_b169:
                                v203 = v203 + 1;
                                v202 = v202 + 12;
                            } while (v203 < v200);
                            a1 = (struct s_14096c020_0 *)shadow_0;
                            v190 = shadow_2;
                        }
                        *(uint64_u *)local_1c0 = 0;
                        if (v196 != NULL) {
                            sub_140324820(v196) /* likely */;
                            local_1c8 = 0;
                        }
                        if (v201 == -1) {
                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FKConvexElem::GenerateHullData : Open mesh.") /* likely */;
                            v94 = (void *)local_1b8;
                        } else {
                            v212 = shadow_1;
                            if (v212 != -1) {
                                v94 = (void *)local_1b8;
                                v213 = v94 + v201 * 12;
                                v214 = *(uint64_u *)v213;
                                v215 = v94 + v212 * 12;
                                v216 = *(uint64_u *)v215;
                                if (!(0.9997f > as_f32((uint32_t)(v216 >> 32)) * as_f32((uint32_t)(v214 >> 32)) + as_f32((uint32_t)v216) * as_f32((uint32_t)v214) + *(float_u *)(v215 + 8) * *(float_u *)(v213 + 8))) goto continue_b194;
                                v217 = (void *)a1->f0x0_64;
                                v218 = v217 + (int64_t)v193 * 12;
                                v219 = v217 + (int64_t)v194 * 12;
                                v220 = *(float_u *)(v218 + 8) - *(float_u *)(v219 + 8);
                                v221 = *(float_u *)(v218 + 4) - *(float_u *)(v219 + 4);
                                v222 = *(float_u *)v218 - *(float_u *)v219;
                                v223 = v222 * v222 + v221 * v221 + v220 * v220;
                                if (f32_unordered(v223, 1.0f) || f32_lessgreater(v223, 1.0f)) {
                                    if (!(1e-8f > v223)) {
                                        v224 = 1.0f / f32_sqrt(v223);
                                        v225 = v222 * v224;
                                        v226 = v221 * v224;
                                        v227 = v220 * v224;
                                        v228 = (uint128_t)as_u32(v226);
                                        v229 = v225;
                                        v230 = ((uint64_t)as_u32(v226) << 32) | as_u32(v225);
                                    } else {
                                        v227 = 0.0f;
                                        v228 = 0;
                                        v229 = 0.0f;
                                        v230 = 0;
                                    }
                                    v231 = as_u32(v227);
                                } else {
                                    v230 = ((uint64_t)as_u32(v221) << 32) | as_u32(v222);
                                    *(uint64_u *)local_180 = v230;
                                    v228 = ((uint128_t)as_u32(v221) << 96) | (((uint128_t)as_u32(v221) << 64) | (((uint64_t)as_u32(v221) << 32) | as_u32(v221)));
                                    v229 = *(float_u *)local_180;
                                    v227 = v220;
                                    v231 = as_u32(v220);
                                }
                                v232 = a1->f0x38_32;
                                if (v232 >= 1) {
                                    v233 = (void *)a1->f0x30_64;
                                    v234 = 0;
                                    do {
                                        v235 = insert128(v228, as_u32(as_f32((uint32_t)v228) * *(float_u *)(v233 + 4) + v229 * *(float_u *)v233 + v227 * *(float_u *)(v233 + 8)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                        if (0.0003f > as_f32((uint32_t)(insert128(v235, as_u32(as_f32((uint32_t)v235) - 1.0f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto L_b193;
                                        v236 = v234 + 1;
                                        v233 = v233 + 12;
                                        v234 = v236;
                                    } while (v234 < v232);
                                }
                                v237 = v232 + 1;
                                a1->f0x38_32 = v237;
                                v238 = a1->f0x3c_32;
                                if (v237 > v238) {
                                    v239 = sub_1402d7bd0((uint32_t)v237, (uint32_t)v238, 12);
                                    a1->f0x3c_32 = v239;
                                    v240 = a1->f0x30_64;
                                    if (v240 != 0 || (int32_t)v239 >= 1) {
                                        a1->f0x30_64 = sub_140324c10(v240, (uint32_t)(v239 * 3) << 2, 8) /* likely */;
                                    }
                                }
                                v241 = a1->f0x30_64 + (int64_t)v232 * 12;
                                *(uint64_u *)v241 = v230;
                                *(uint32_u *)(v241 + 8) = v231;
                                v94 = (void *)local_1b8;
                                goto continue_b194;
                            }
                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FKConvexElem::GenerateHullData : Open mesh.") /* likely */;
                        L_b193:
                            v94 = (void *)local_1b8;
                        }
                    continue_b194:
                        v190 = v190 + 1;
                        shadow_2 = v190;
                        v191 = (void *)a1 + 32;
                    } while (v190 < (int64_t)local_1a8);
                }
                v242 = *(ptr_u *)&g_1424fff10;
                VCALL(v242, 19)(v242, shadow_3) /* likely */;
                sub_140979f60(a1);
                if (v94 != NULL) {
                    sub_140324820(v94) /* likely */;
                }
                if (v93 != NULL) {
                    sub_140324820(v93) /* likely */;
                }
                v16 = local_140;
                v18 = 1;
            }
        }
        local_128 = (uint64_t)&vtable_NxStream;
        local_158 = 0;
        v243 = local_160;
        if (v243 != 0) {
            sub_140324820(v243) /* likely */;
            local_160 = 0;
        }
    } else {
        v18 = 0;
    }
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return v18;
}
