/* sub_14174ae70 @ 0x14174ae70
 * 5318 bytes, 238 blocks, 1292 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb3be, unwind sub_1419fb3ca, unwind sub_1419fb3d6, unwind sub_1419fb3e2, unwind sub_1419fb3ee
 * calls:
 *   0x14174af4d sub_14174ac70
 *   0x14174b02e sub_14174f360
 *   0x14174b06e sub_14174f280
 *   0x14174b137 sub_14174ef10
 *   0x14174b1e4 sub_14174ef10
 *   0x14174b3af (indirect)
 *   0x14174b401 (indirect)
 *   0x14174b4b7 (indirect)
 *   0x14174b511 (indirect)
 *   0x14174b5d0 rand (import)
 *   0x14174b7b4 sub_14174ed30
 *   0x14174b8fd sub_14174ed30
 *   0x14174ba88 (indirect)
 *   0x14174bae1 (indirect)
 *   0x14174bb5f (indirect)
 *   0x14174bba3 sub_14174e4d0
 *   0x14174bc0e (indirect)
 *   0x14174bc61 (indirect)
 *   0x14174bf5a (indirect)
 *   0x14174bfab (indirect)
 *   0x14174c17a sub_14174e2d0
 *   0x14174c24b sub_14174ee30
 *   0x14174c297 (indirect)
 *   0x14174c2ae (indirect)
 *   0x14174c2c8 (indirect)
 *   0x14174c2de (indirect)
 *   0x14174c2f4 (indirect)
 * structure: 133 ifs, 0 switches, 37 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14174ae70(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i64 a9@stack+0x50, i32 a10@stack+0x58)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14174aa10_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14174ae70_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[484];
    uint64_t f0x1e8_64; /* pointer */
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
    uint8_t _pad_0x200[72];
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[4];
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[4];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[4];
    uint64_t f0x270_64;
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
    uint64_t f0x280_64; /* pointer */
    uint64_t f0x288_64; /* pointer */
    uint32_t f0x290_32;
    uint8_t _pad_0x294[4];
    uint64_t f0x298_64; /* pointer */
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ae70_0) == 676, "");

struct s_14174ae70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ae70_32) == 12, "");

struct s_14174ae70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ae70_33) == 12, "");

struct s_14174ae70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ae70_34) == 12, "");

struct s_14174ae70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ae70_35) == 496, "");

struct s_14174ae70_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64; /* pointer */
    uint8_t _pad_0x1f0[16];
    uint64_t f0x200_64; /* pointer */
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint64_t f0x218_64; /* pointer */
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint8_t _pad_0x230[32];
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ae70_36) == 604, "");

struct s_14174ae70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ae70_37) == 12, "");

struct s_14174ae70_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ae70_38) == 604, "");

struct s_14174ae70_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174ae70_39) == 12, "");

// 0x14174ae70 sub_14174ae70 (5318 bytes)
// likely: the result (heuristic)
uint64_t sub_14174ae70(struct s_14174ae70_0 *a1, int32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint64_t a10, uint32_t a11)
{
    int32_t v1, v5, v9, v12, v23, v31, v35, v36, v64, v65, v69, v71, v72, v78, v83, v87, v91, v93, v98,
        v99, v102, v107, v112, v124, v138, v140, v143, v144, v151, v191, v202, v217, v218, v224, v233,
        v252, v257, v258, v261, v266, v269, v279, v280, v281, v290, v293, v294;
    uint64_t v2, v3, v6, v8, v10, v14, v15, v19, v20, v28, v33, v37, v39, v40, v42, v49, v51, v52, v54,
        v56, v67, v74, v79, v85, v92, v104, v115, v118, v119, v131, v132, v137, v142, v146, v147, v152,
        v158, v163, v165, v166, v167, v169, v176, v177, v181, v183, v184, v186, v188, v189, v201, v205,
        v211, v212, v223, v225, v230, v234, v238, v243, v248, v251, v255, v262, v267, v274, v275, v283,
        v285, v286, v288, v291, v296, v298, v300;
    uint128_t v4;
    uint32_t v7, v16, v21, v29, v32, v34, v44, v45, v47, v48, v66, v68, v73, v76, v81, v89, v95, v96,
        v100, v110, v114, v116, v127, v129, v141, v145, v153, v156, v157, v159, v161, v162, v179, v180,
        v193, v197, v199, v200, v204, v207, v209, v219, v221, v222, v226, v228, v229, v232, v239, v242,
        v253, v254, v259, v264, v270, v271, v272, v287;
    struct s_14174ae70_32 *v11, *v175, *v245, *v247;
    struct s_14174ae70_33 *v13;
    int64_t v17, v22, v24, v38, v60, v160, v178, v240, v284, v295;
    struct s_14174ae70_34 *v18;
    void *v25, *v30, *v46, *v50, *v53, *v55, *v57, *v58, *v59, *v61, *v62, *v63, *v70, *v75, *v77, *v82,
        *v86, *v88, *v90, *v97, *v101, *v105, *v106, *v111, *v113, *v117, *v130, *v148, *v149, *v150,
        *v154, *v155, *v164, *v168, *v170, *v171, *v172, *v173, *v182, *v185, *v187, *v198, *v208, *v210,
        *v220, *v231, *v235, *v236, *v244, *v246, *v249, *v250, *v256, *v260, *v263, *v265, *v268, *v273,
        *v282, *v289, *v292, *v297, *v299, *v301, *v302, *v303;
    float v26, v108, v120, v121, v122, v123, v125, v128, v133, v134, v135, v136, v139, v194, v195, v196,
        v203, v206, v213, v214, v215, v216, v237, v276, v277, v278;
    bool v27, v41, v43, v80, v84, v192;
    struct s_14174ae70_35 *v94;
    struct s_14174ae70_36 *v103, *v109, *v126;
    struct s_14174ae70_37 *v174;
    struct s_14174ae70_38 *v190;
    uint8_t v227;
    struct s_14174ae70_39 *v241;
    uint8_t local_188[16];
    uint64_t local_178;
    uint8_t local_170[16];
    uint64_t local_160;
    uint8_t local_158[8];
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[24];
    uint8_t local_120[16];
    uint64_t local_110;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    local_b8 = 0xfffffffffffffffe;
    a1->f0x248_32 = a9;
    a1->f0x250_64 = a10;
    a1->f0x258_32 = a11;
    a1->f0x260_64 = 0;
    a1->f0x268_32 = 0;
    a1->f0x270_64 = 0;
    a1->f0x278_32 = 0;
    a1->f0x27c_32 = a3;
    a1->f0x280_64 = a4;
    a1->f0x288_64 = a5;
    a1->f0x290_32 = a6;
    a1->f0x298_64 = a7;
    a1->f0x2a0_32 = a8;
    sub_14174ac70(a1);
    v1 = a1->f0x248_32;
    if (v1 == 0 || a1->f0x27c_32 == 0) {
        return (uint32_t)v1;
    }
    a1->f0x0_32 = a2 > 10 ? 10 : a2;
    *(uint128_u *)local_d8 = 0;
    local_c8 = 0;
    *(uint128_u *)local_188 = 0;
    local_178 = 0;
    *(uint128_u *)local_108 = 0;
    local_f8 = 0;
    *(uint128_u *)local_120 = 0;
    local_110 = 0;
    *(uint128_u *)local_170 = 0;
    shadow_3 = 0;
    local_160 = 0;
    *(uint64_u *)local_e8 = 0;
    *(uint64_u *)&local_e8[8] = 0xffffffffffffffff;
    v2 = *(uint64_u *)&local_d8[8];
    if (v1 < 1) {
        v3 = 0;
    } else {
        v4 = *(uint128_u *)local_e8;
        v5 = 0;
        v6 = 0;
        do {
            *(uint32_u *)local_138 = v5;
            *(uint64_u *)&local_138[4] = 0xffffffff;
            *(uint64_u *)&local_138[12] = 0;
            if (v6 <= v2) {
                v7 = (((int64_t)(v2 - *(uint64_u *)local_d8) / 20) << 1) + 2;
                sub_14174f360(local_d8, v7);
                v2 = *(uint64_u *)&local_d8[8];
                v6 = local_c8;
            }
            *(uint128_u *)v2 = *(uint128_u *)local_138;
            *(uint32_u *)(v2 + 16) = *(uint32_u *)&local_138[16];
            v2 = v2 + 20;
            *(uint64_u *)&local_d8[8] = v2;
            v8 = a1->f0x1f0_64;
            if (a1->f0x1f8_64 <= v8) {
                sub_14174f280((void *)a1 + 488, (uint32_t)(((int64_t)(v8 - a1->f0x1e8_64) >> 4 << 1) + 2));
            }
            *(uint128_u *)a1->f0x1f0_64 = v4;
            a1->f0x1f0_64 = a1->f0x1f0_64 + 16;
            v9 = v5 + 1;
            v5 = v9;
        } while (v5 < (int32_t)a1->f0x248_32);
        v3 = local_178;
    }
    v10 = *(uint64_u *)local_d8;
    v11 = *(ptr_u *)local_188;
    if ((int32_t)a1->f0x27c_32 < 1) {
        a7 = *(uint64_u *)&local_188[8];
    } else {
        v12 = 0;
        v13 = *(ptr_u *)&local_188[8];
        do {
            v14 = v12 * a1->f0x290_32;
            v15 = v10 + (uint64_t)*(uint32_u *)(v14 + a1->f0x280_64) * 20 + 4;
            v16 = *(uint32_u *)v15;
            *(uint32_u *)local_158 = *(uint32_u *)(v14 + a1->f0x288_64);
            *(uint32_u *)&local_158[4] = *(uint32_u *)(v12 * a1->f0x2a0_32 + a1->f0x298_64);
            v17 = (int64_t)((uint64_t)v13 - (uint64_t)v11) / 12;
            *(uint32_u *)v15 = v17;
            if (v3 <= (uint64_t)v13) {
                sub_14174ef10(local_188, (uint32_t)((v17 << 1) + 2));
                v13 = *(ptr_u *)&local_188[8];
                v11 = *(ptr_u *)local_188;
                v3 = local_178;
            }
            v13->f0x0_64 = *(uint64_u *)local_158;
            v13->f0x8_32 = v16;
            v18 = (void *)v13 + 12;
            *(ptr_u *)&local_188[8] = v18;
            v19 = v12 * a1->f0x290_32;
            v20 = v10 + (uint64_t)*(uint32_u *)(v19 + a1->f0x288_64) * 20 + 4;
            v21 = *(uint32_u *)v20;
            *(uint32_u *)local_158 = *(uint32_u *)(v19 + a1->f0x280_64);
            *(uint32_u *)&local_158[4] = *(uint32_u *)(v12 * a1->f0x2a0_32 + a1->f0x298_64);
            v22 = (int64_t)((uint64_t)v18 - (uint64_t)v11) / 12;
            *(uint32_u *)v20 = v22;
            if (v3 <= (uint64_t)v18) {
                sub_14174ef10(local_188, (uint32_t)((v22 << 1) + 2));
                v18 = *(ptr_u *)&local_188[8];
                v11 = *(ptr_u *)local_188;
                v3 = local_178;
            }
            v18->f0x0_64 = *(uint64_u *)local_158;
            v18->f0x8_32 = v21;
            v13 = (void *)v18 + 12;
            *(ptr_u *)&local_188[8] = v13;
            v23 = v12 + 1;
            v12 = v23;
        } while (v12 < (int32_t)a1->f0x27c_32);
        a7 = (uint64_t)v13;
    }
    *(uint64_u *)local_158 = 1;
    a11 = 1;
    if ((int32_t)a1->f0x0_32 >= 2) {
        local_f0 = 1;
        v24 = (int64_t)(v2 - v10) / 20;
        a10 = v24;
        v25 = *(ptr_u *)&local_170[8];
        a5 = (uint64_t)v25;
        v26 = as_f32(a9);
        do {
            v27 = (uint32_t)v24 == 0;
            if (v27) break;
            if (v27 | (((uint64_t)v24 >> 31) & 1)) {
                v28 = 0;
            } else {
                v29 = 0;
                do {
                    v30 = (void *)(v10 + (uint64_t)v29 * 20);
                    if (*(int32_u *)v30 < 0) goto continue_b29;
                    *(uint64_u *)(v30 + 8) = 1;
                    v31 = *(uint32_u *)(v30 + 4);
                    if (v31 < 0) goto continue_b29;
                    v32 = 0;
                    v33 = (uint32_t)v31;
                    do {
                        v34 = v32 + 1;
                        *(uint32_u *)(v30 + 12) = v34;
                        v35 = *(uint32_u *)((void *)v11 + v33 * 12 + 8);
                        v32 = v34;
                        v33 = (uint32_t)v35;
                    } while (v35 > -1);
                continue_b29:
                    v36 = v29 + 1;
                    v29 = v36;
                } while ((int32_t)v29 < (int32_t)v24);
                v28 = (uint32_t)v36;
            }
            v37 = *(uint64_u *)local_170;
            v38 = (uint64_t)v25 - v37;
            v39 = v38 >> 2;
            if ((uint32_t)v24 <= (uint32_t)((uint64_t)v38 >> 2)) {
                if ((uint32_t)v24 < (uint32_t)((uint64_t)v38 >> 2)) {
                    v25 = v25 + (-((int64_t)((uint64_t)v25 - (v37 + ((uint64_t)(uint32_t)v24 << 2))) >> 2) << 2);
                    a5 = (uint64_t)v25;
                    *(ptr_u *)&local_170[8] = v25;
                }
            } else {
                v40 = (uint32_t)v24 - (uint32_t)((uint64_t)v38 >> 2);
                v41 = (uint32_t)v24 == (uint32_t)((uint64_t)v38 >> 2);
                if (!v41) {
                    v42 = shadow_3;
                    v43 = v37 != 0;
                    if (v43) {
                        v44 = (int64_t)(v42 - v37) >> 2;
                    } else {
                        v44 = 0;
                    }
                    v45 = v40 + v39;
                    if (v44 >= v45) {
                        v46 = v25;
                    } else {
                        v47 = v45 << 1;
                        if (v43) {
                            v48 = (int64_t)(v42 - v37) >> 2;
                        } else {
                            v48 = 0;
                        }
                        if (v48 < v47) {
                            v49 = (uint64_t)v47 << 2;
                            shadow_3 = v49;
                            v50 = *(ptr_u *)&g_1425578d0;
                            v37 = VCALL(v50, 2)(v50, v49, 289) /* likely */;
                            v51 = *(uint64_u *)local_170;
                            v52 = v51 > a5 ? 0 : (uint64_t)(v38 + 3) >> 2;
                            v53 = (void *)v37;
                            v54 = 0;
                            while (v54 != v52) {
                                *(uint32_u *)v53 = *(uint32_u *)(v53 + (v51 - v37));
                                v54 = v54 + 1;
                                v53 = v53 + 4;
                            }
                            if (v51 != 0) {
                                v55 = *(ptr_u *)&g_1425578d0;
                                VCALL(v55, 5)(v55, v51, v52) /* likely */;
                            }
                            v56 = shadow_3 + v37;
                            shadow_3 = v56;
                            local_160 = v56;
                            *(uint64_u *)local_170 = v37;
                            v25 = (void *)(v37 + ((uint64_t)(uint32_t)((uint64_t)v38 >> 2) << 2));
                            v24 = a10;
                        }
                        v46 = v25;
                        v25 = (void *)(v37 + (v39 << 2));
                    }
                    v57 = v25 - 4;
                    v58 = v46 - 4;
                    v59 = v46 + (v40 << 2);
                    a5 = (uint64_t)v59;
                    v28 = (uint64_t)v59 - 4;
                    if (v58 != v57) {
                        v28 = v28 - (uint64_t)v58;
                        do {
                            *(uint32_u *)(v58 + v28) = *(uint32_u *)v58;
                            v58 = v58 - 4;
                        } while (v58 != v57);
                    }
                    if (v41) {
                        *(ptr_u *)&local_170[8] = v59;
                        v25 = v59;
                    } else {
                        while (v40 != 0) {
                            *(uint32_u *)v25 = 0;
                            v40 = v40 - 1;
                            v25 = v25 + 4;
                        }
                        *(ptr_u *)&local_170[8] = v59;
                        v25 = v59;
                    }
                }
            }
            if (v37 != (uint64_t)v25) {
                if (shadow_3 > (uint64_t)v25) {
                    v60 = (uint64_t)v25 - v37;
                    a5 = v60 >> 2;
                    v61 = *(ptr_u *)&g_1425578d0;
                    v37 = VCALL(v61, 4)(v61, v37, (uint64_t)(uint32_t)((uint64_t)v60 >> 2) << 2) /* likely */;
                    *(uint64_u *)local_170 = v37;
                    v62 = (void *)(v37 + (a5 << 2));
                    shadow_3 = (uint64_t)v62;
                    a5 = (uint64_t)v62;
                    *(ptr_u *)&local_170[8] = v62;
                    local_160 = (uint64_t)v62;
                }
            } else {
                if (v37 != 0) {
                    v63 = *(ptr_u *)&g_1425578d0;
                    VCALL(v63, 5)(v63, v37, v28) /* likely */;
                }
                *(uint128_u *)local_170 = 0;
                shadow_3 = 0;
                local_160 = 0;
                a5 = *(uint64_u *)&local_170[8];
                v37 = *(uint64_u *)local_170;
            }
            if ((int32_t)v24 >= 1) {
                if ((uint32_t)v24 < 8) {
                    v64 = 0;
                } else {
                    v65 = (uint32_t)v24 & 0x80000007;
                    if (v65 > -1) {
                        v66 = v65;
                    } else {
                        v66 = ((uint32_t)(v65 - 1) | 0xfffffff8) + 1;
                    }
                    v67 = 0;
                    do {
                        *(uint128_u *)(v37 + (v67 << 2)) = v_add32x4(((uint128_t)(uint32_t)v67 << 96) | (((uint128_t)(uint32_t)v67 << 64) | (((uint64_t)(uint32_t)v67 << 32) | (uint32_t)v67)), u128(0x300000002, 0x100000000));
                        v68 = v67 + 4;
                        *(uint128_u *)(v37 + ((uint64_t)v68 << 2)) = v_add32x4(((uint128_t)v68 << 96) | (((uint128_t)v68 << 64) | (((uint64_t)v68 << 32) | v68)), u128(0x300000002, 0x100000000));
                        v69 = (uint32_t)v67 + 8;
                        v67 = (uint32_t)v69;
                    } while (v69 < (int32_t)((uint32_t)v24 - v66));
                    v64 = v69;
                }
                v70 = (void *)(v37 + ((int64_t)v64 << 2));
                while (v64 < (int32_t)v24) {
                    *(uint32_u *)v70 = v64;
                    v71 = v64 + 1;
                    v64 = v71;
                    v70 = v70 + 4;
                }
            }
            v72 = v24 - 1;
            if (v72 >= 1) {
                v73 = 0;
                do {
                    v74 = rand() /* likely */;
                    v37 = *(uint64_u *)local_170;
                    v75 = (void *)(v37 + ((uint64_t)v73 << 2));
                    v76 = *(uint32_u *)v75;
                    v77 = (void *)(v37 + ((uint64_t)((int32_t)v74 % (int32_t)v24 + v73) << 2));
                    *(uint32_u *)v75 = *(uint32_u *)v77;
                    *(uint32_u *)v77 = v76;
                    v78 = v73 + 1;
                    v24 = (uint32_t)v24 - 1;
                    v73 = v78;
                } while ((int32_t)v73 < v72);
                v24 = a10;
            }
            v79 = 2;
            do {
                v80 = (int32_t)v24 < 1;
                if (v80) goto continue_b90;
                v81 = 0;
                do {
                    v82 = (void *)(v10 + (uint64_t)*(uint32_u *)(v37 + ((uint64_t)v81 << 2)) * 20);
                    if (*(int32_u *)v82 < 0) goto continue_14174b699;
                    if (*(int32_u *)(v82 + 12) < 2) goto continue_14174b699;
                    v83 = *(uint32_u *)(v82 + 4);
                    v84 = v83 < 0;
                    if (!v84) {
                        v85 = (uint32_t)v83;
                        do {
                            v86 = (void *)v11 + v85 * 12;
                            v87 = *(uint32_u *)(v86 + 8);
                            v88 = (void *)(v10 + (uint64_t)*(uint32_u *)v86 * 20);
                            if (*(uint32_u *)(v88 + 8) == 2 && *(int32_u *)(v88 + 12) < 3) goto continue_14174b699;
                            v85 = (uint32_t)v87;
                        } while (v87 > -1);
                    }
                    *(uint32_u *)(v82 + 8) = 2;
                    if (v84) goto continue_14174b699;
                    v89 = v83;
                    do {
                        v90 = (void *)v11 + (uint64_t)v89 * 12;
                        v91 = *(uint32_u *)(v90 + 8);
                        v92 = v10 + (uint64_t)*(uint32_u *)v90 * 20 + 12;
                        *(uint32_u *)v92 = *(uint32_u *)v92 - 1;
                        v89 = v91;
                    } while ((int32_t)v89 > -1);
                continue_14174b699:
                    v93 = v81 + 1;
                    v81 = v93;
                } while ((int32_t)v81 < (int32_t)v24);
            continue_b90:
                v79 = v79 - 1;
            } while (v79 != 0);
            if (!v80) {
                v94 = (struct s_14174ae70_35 *)shadow_0;
                v95 = a11;
                v96 = 0;
                do {
                    v97 = (void *)(v10 + (uint64_t)v96 * 20);
                    v98 = *(uint32_u *)v97;
                    if (v98 >= 0 && *(uint32_u *)(v97 + 8) == 1) {
                        *(uint32_u *)(v94->f0x1e8_64 + ((uint64_t)(uint32_t)v98 << 4)) = v95;
                    }
                    v99 = v96 + 1;
                    v96 = v99;
                } while ((int32_t)v96 < (int32_t)v24);
            }
            a9 = 0;
            if (!v80) {
                v100 = 0;
                do {
                    v101 = (void *)(v10 + (uint64_t)v100 * 20);
                    v102 = *(uint32_u *)v101;
                    if (v102 < 0 || *(uint32_u *)(v101 + 8) != 2) goto continue_b119;
                    v103 = (struct s_14174ae70_36 *)shadow_0;
                    v104 = ((uint64_t)(uint32_t)v102 << 4) + v103->f0x1e8_64;
                    v105 = (void *)(v104 + 4);
                    *(uint32_u *)v105 = 0;
                    v106 = (void *)(v104 + 8);
                    *(uint32_u *)v106 = (uint32_t)((v103->f0x208_64 - v103->f0x200_64) >> 2);
                    v107 = *(uint32_u *)(v101 + 4);
                    if (v107 < 0) {
                        v108 = 0.0f;
                        v109 = v103;
                    } else {
                        v110 = v107;
                        v109 = v103;
                        v108 = 0.0f;
                        do {
                            v111 = (void *)v11 + (uint64_t)v110 * 12;
                            v112 = *(uint32_u *)(v111 + 8);
                            v113 = (void *)(v10 + (uint64_t)*(uint32_u *)v111 * 20);
                            if (*(uint32_u *)(v113 + 8) != 1) goto continue_b106;
                            *(uint32_u *)v105 = *(uint32_u *)v105 + 1;
                            v114 = *(uint32_u *)v113;
                            v115 = v103->f0x208_64;
                            if (v103->f0x210_64 <= v115) {
                                sub_14174ed30((void *)v103 + 512, (uint32_t)(((int64_t)(v115 - v103->f0x200_64) >> 2 << 1) + 2));
                                v109 = (struct s_14174ae70_36 *)shadow_0;
                                v100 = a9;
                            }
                            *(uint32_u *)v103->f0x208_64 = v114;
                            v103->f0x208_64 = v103->f0x208_64 + 4;
                            v116 = v109->f0x258_32;
                            v117 = (void *)v109->f0x250_64;
                            v118 = v116 * v100 + (uint64_t)v117;
                            v119 = *(uint32_u *)v113 * v116 + (uint64_t)v117;
                            v120 = *(float_u *)v118 - *(float_u *)v119;
                            v121 = *(float_u *)(v118 + 4) - *(float_u *)(v119 + 4);
                            v122 = *(float_u *)(v118 + 8) - *(float_u *)(v119 + 8);
                            v108 = f32_max_x86(f32_sqrt(v121 * v121 + v120 * v120 + v122 * v122), v108);
                        continue_b106:
                            v110 = v112;
                        } while ((int32_t)v110 > -1);
                    }
                    if (!(v108 > 0.0f)) {
                        v123 = 1.0f;
                    } else {
                        v123 = 1.0f / v108;
                    }
                    v124 = *(uint32_u *)v106;
                    if (v124 >= (int32_t)(*(uint32_u *)v105 + v124)) {
                        v125 = 0.0f;
                    } else {
                        v126 = v109;
                        v127 = v124;
                        v128 = 0.0f;
                        do {
                            v129 = v126->f0x258_32;
                            v130 = (void *)v126->f0x250_64;
                            v131 = v129 * v100 + (uint64_t)v130;
                            v132 = *(uint32_u *)(v103->f0x200_64 + ((uint64_t)v127 << 2)) * v129 + (uint64_t)v130;
                            v133 = *(float_u *)v131 - *(float_u *)v132;
                            v134 = *(float_u *)(v131 + 4) - *(float_u *)(v132 + 4);
                            v135 = *(float_u *)(v131 + 8) - *(float_u *)(v132 + 8);
                            v136 = 1.0f / (f32_sqrt(v134 * v134 + v133 * v133 + v135 * v135) * v123 + 0.0001f);
                            v137 = v109->f0x220_64;
                            if (v109->f0x228_64 <= v137) {
                                sub_14174ed30((void *)v109 + 536, (uint32_t)(((int64_t)(v137 - v109->f0x218_64) >> 2 << 1) + 2));
                                v126 = (struct s_14174ae70_36 *)shadow_0;
                                v100 = a9;
                            }
                            *(float_u *)v109->f0x220_64 = v136;
                            v109->f0x220_64 = v109->f0x220_64 + 4;
                            v125 = v128 + v136;
                            v138 = v127 + 1;
                            v127 = v138;
                            v128 = v125;
                        } while ((int32_t)v127 < (int32_t)(*(uint32_u *)v105 + *(uint32_u *)v106));
                        v109 = v126;
                    }
                    if (!f32_lessgreater(v125, 0.0f)) {
                        v139 = 1.0f;
                    } else {
                        v139 = 1.0f / v125;
                    }
                    v140 = *(uint32_u *)v106;
                    if (v140 < (int32_t)(*(uint32_u *)v105 + v140)) {
                        v141 = v140;
                        do {
                            v142 = v109->f0x218_64 + ((uint64_t)v141 << 2);
                            *(float_u *)v142 = v139 * *(float_u *)v142;
                            v143 = v141 + 1;
                            v141 = v143;
                        } while ((int32_t)v141 < (int32_t)(*(uint32_u *)v105 + *(uint32_u *)v106));
                    }
                    v24 = a10;
                continue_b119:
                    v144 = v100 + 1;
                    a9 = v144;
                    v100 = v144;
                } while ((int32_t)v100 < (int32_t)v24);
            }
            a9 = 0;
            if ((int32_t)v24 >= 1) {
                v145 = 0;
                do {
                    v146 = v145;
                    v147 = v146 * 5;
                    local_c0 = v147;
                    v148 = (void *)(v10 + v146 * 20);
                    if (*(int32_u *)v148 < 0 || *(uint32_u *)(v148 + 8) != 2) goto continue_b199;
                    v149 = *(ptr_u *)local_108;
                    local_148 = (uint64_t)v149;
                    *(ptr_u *)&local_108[8] = v149;
                    v150 = *(ptr_u *)local_120;
                    *(ptr_u *)&local_120[8] = v150;
                    v151 = *(uint32_u *)(v148 + 4);
                    if (v151 < 0) {
                        v152 = (uint64_t)v150;
                    } else {
                        v153 = v151;
                        v154 = v149;
                        v152 = (uint64_t)v150;
                        do {
                            v155 = (void *)v11 + (uint64_t)v153 * 12;
                            v156 = *(uint32_u *)v155;
                            a6 = v156;
                            a8 = v153;
                            v157 = *(uint32_u *)(v155 + 8);
                            shadow_2 = v157;
                            if (*(uint32_u *)(v10 + (uint64_t)v156 * 20 + 8) != 1) {
                                v153 = v157;
                                continue;
                            }
                            v158 = local_f8;
                            if (v158 > (uint64_t)v149) {
                                v159 = v156;
                            } else {
                                v160 = (uint64_t)v149 - (uint64_t)v154;
                                v161 = (v160 >> 2 << 1) + 2;
                                if (v154 != NULL) {
                                    v162 = (int64_t)(v158 - (uint64_t)v154) >> 2;
                                } else {
                                    v162 = 0;
                                }
                                if (v162 < v161) {
                                    v163 = (uint64_t)v161 << 2;
                                    local_140 = v163;
                                    v164 = *(ptr_u *)&g_1425578d0;
                                    v165 = VCALL(v164, 2)(v164, v163, 289, v154) /* likely */;
                                    v166 = *(uint64_u *)local_108;
                                    v167 = v166 > local_148 ? 0 : (uint64_t)(v160 + 3) >> 2;
                                    v168 = (void *)v165;
                                    v169 = 0;
                                    while (v169 != v167) {
                                        *(uint32_u *)v168 = *(uint32_u *)(v168 + (v166 - v165));
                                        v169 = v169 + 1;
                                        v168 = v168 + 4;
                                    }
                                    if (v166 != 0) {
                                        v170 = *(ptr_u *)&g_1425578d0;
                                        VCALL(v170, 5)(v170, v166, v167) /* likely */;
                                    }
                                    local_f8 = local_140 + v165;
                                    *(uint64_u *)local_108 = v165;
                                    v149 = (void *)(v165 + ((uint64_t)(uint32_t)((uint64_t)v160 >> 2) << 2));
                                    v145 = a9;
                                }
                                v159 = a6;
                            }
                            *(uint32_u *)v149 = a8;
                            v171 = v149 + 4;
                            local_148 = (uint64_t)v171;
                            *(ptr_u *)&local_108[8] = v171;
                            v172 = (void *)a7;
                            v173 = *(ptr_u *)&g_1425578d0;
                            v174 = (struct s_14174ae70_37 *)VCALL(v173, 2)(v173, (uint64_t)(uint32_t)((int64_t)((uint64_t)v172 - (uint64_t)v11) / 12) * 12, 289) /* likely */;
                            *(ptr_u *)local_138 = v174;
                            v175 = v11;
                            while (v175 != v172) {
                                v174->f0x0_64 = v175->f0x0_64;
                                v174->f0x8_32 = v175->f0x8_32;
                                v174 = (void *)v174 + 12;
                                v175 = (void *)v175 + 12;
                            }
                            *(ptr_u *)&local_138[8] = v174;
                            *(ptr_u *)&local_138[16] = v174;
                            v176 = sub_14174e4d0(v145, v159, local_d8, local_138);
                            v152 = *(uint64_u *)local_120;
                            if ((uint8_t)v176 != 0) {
                                v177 = local_110;
                                if (v177 <= (uint64_t)v150) {
                                    v178 = (uint64_t)v150 - v152;
                                    v179 = (v178 >> 2 << 1) + 2;
                                    if (v152 != 0) {
                                        v180 = (int64_t)(v177 - v152) >> 2;
                                    } else {
                                        v180 = 0;
                                    }
                                    if (v180 < v179) {
                                        v181 = (uint64_t)v179 << 2;
                                        local_140 = v181;
                                        v182 = *(ptr_u *)&g_1425578d0;
                                        v152 = VCALL(v182, 2)(v182, v181, 289) /* likely */;
                                        v183 = *(uint64_u *)local_120;
                                        v184 = v183 > (uint64_t)v150 ? 0 : (uint64_t)(v178 + 3) >> 2;
                                        v185 = (void *)v152;
                                        v186 = 0;
                                        while (v186 != v184) {
                                            *(uint32_u *)v185 = *(uint32_u *)(v185 + (v183 - v152));
                                            v186 = v186 + 1;
                                            v185 = v185 + 4;
                                        }
                                        if (v183 != 0) {
                                            v187 = *(ptr_u *)&g_1425578d0;
                                            VCALL(v187, 5)(v187, v183, v184) /* likely */;
                                        }
                                        local_110 = local_140 + v152;
                                        *(uint64_u *)local_120 = v152;
                                        v150 = (void *)(v152 + ((uint64_t)(uint32_t)((uint64_t)v178 >> 2) << 2));
                                        v145 = a9;
                                    }
                                }
                                *(uint32_u *)v150 = a8;
                                v150 = v150 + 4;
                                *(ptr_u *)&local_120[8] = v150;
                            }
                            v153 = shadow_2;
                            v149 = (void *)local_148;
                            v154 = *(ptr_u *)local_108;
                        } while ((int32_t)v153 > -1);
                        v147 = local_c0;
                    }
                    v188 = (uint32_t)(((uint64_t)v150 - v152) >> 2) == 0 ? (uint64_t)local_108 : (uint64_t)local_120;
                    v189 = *(uint64_u *)v188;
                    v190 = (struct s_14174ae70_38 *)shadow_0;
                    v191 = (uint32_t)((*(uint64_u *)(v188 + 8) - v189) >> 2);
                    v192 = v191 < 1;
                    if (v192) {
                        v193 = 0;
                        v194 = 0.0f;
                        v195 = 0.0f;
                        v196 = 0.0f;
                    } else {
                        v197 = v190->f0x258_32;
                        v198 = (void *)v190->f0x250_64;
                        v199 = 0;
                        v194 = 0.0f;
                        v195 = 0.0f;
                        v196 = 0.0f;
                        do {
                            v200 = *(uint32_u *)(v10 + (uint64_t)*(uint32_u *)((void *)v11 + (uint64_t)*(uint32_u *)(v189 + ((uint64_t)v199 << 2)) * 12) * 20) * v197;
                            v201 = v200 + (uint64_t)v198;
                            v194 = v194 + *(float_u *)v201;
                            v195 = v195 + *(float_u *)(v201 + 4);
                            v196 = v196 + *(float_u *)(v201 + 8);
                            v202 = v199 + 1;
                            v199 = v202;
                        } while ((int32_t)v199 < v191);
                        v193 = v202;
                    }
                    v203 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)v193));
                    if (v192) {
                        v204 = 0xffffffff;
                        v205 = 0;
                        v206 = 0.0f;
                    } else {
                        v207 = v190->f0x258_32;
                        v208 = (void *)v190->f0x250_64;
                        v209 = 0;
                        v204 = 0xffffffff;
                        v206 = 0.0f;
                        do {
                            v210 = (void *)v11 + (uint64_t)*(uint32_u *)(v189 + ((uint64_t)v209 << 2)) * 12;
                            v211 = *(uint32_u *)v210;
                            v212 = *(uint32_u *)(v10 + v211 * 20) * v207 + (uint64_t)v208;
                            v213 = v194 * v203 - *(float_u *)v212;
                            v214 = v195 * v203 - *(float_u *)(v212 + 4);
                            v215 = v196 * v203 - *(float_u *)(v212 + 8);
                            v216 = v214 * v214 + v213 * v213 + v215 * v215;
                            if ((int32_t)v204 < 0 || !(v216 >= v26)) {
                                v204 = v211;
                                v26 = v216;
                                v206 = *(float_u *)(v210 + 4);
                            }
                            v217 = v209 + 1;
                            v209 = v217;
                        } while ((int32_t)v209 < v191);
                        v205 = (uint32_t)v217;
                    }
                    v218 = *(uint32_u *)(v10 + (v147 << 2) + 4);
                    if (v218 < 0) goto continue_b199;
                    v219 = v218;
                    do {
                        v220 = (void *)v11 + (uint64_t)v219 * 12;
                        v221 = *(uint32_u *)v220;
                        v222 = *(uint32_u *)(v220 + 8);
                        a6 = v222;
                        if (v221 == v204) {
                            v219 = v222;
                            continue;
                        }
                        v223 = v10 + (uint64_t)v221 * 20 + 4;
                        v224 = *(uint32_u *)v223;
                        if (v224 < 0) {
                            v225 = 0xffffffff;
                        } else {
                            v226 = v224;
                            v227 = 0;
                            v228 = 0xffffffff;
                            v225 = 0xffffffff;
                            v229 = 0xffffffff;
                            do {
                                v230 = v226;
                                v231 = (void *)v11 + v230 * 12;
                                v232 = *(uint32_u *)v231 == v204 ? *(uint32_u *)local_158 : (uint32_t)v227;
                                if (*(uint32_u *)v231 == v145) {
                                    v225 = v230;
                                    v229 = v228;
                                }
                                v233 = *(uint32_u *)(v231 + 8);
                                v226 = v233;
                                v227 = v232;
                                v228 = v230;
                            } while ((int32_t)v226 > -1);
                            if ((uint8_t)v232 != 0) {
                                v234 = (uint32_t)v225;
                                if ((int32_t)v229 > -1) {
                                    *(uint32_u *)((void *)v11 + (uint64_t)v229 * 12 + 8) = *(uint32_u *)((void *)v11 + v234 * 12 + 8);
                                    v219 = v222;
                                    v205 = v234 * 3;
                                    goto L_b191;
                                }
                                *(uint32_u *)v223 = *(uint32_u *)((void *)v11 + v234 * 12 + 8);
                                v219 = v222;
                                v205 = v232;
                                goto L_b191;
                            }
                        }
                        v235 = (void *)v11 + (uint64_t)(uint32_t)v225 * 12;
                        *(uint32_u *)v235 = v204;
                        v236 = v235 + 4;
                        v237 = v206 + *(float_u *)v236;
                        *(float_u *)v236 = v237;
                        *(float_u *)&local_e8[4] = v237;
                        *(uint32_u *)local_e8 = v221;
                        v238 = v10 + (uint64_t)v204 * 20 + 4;
                        v239 = *(uint32_u *)v238;
                        v240 = (int64_t)(a7 - (uint64_t)v11) / 12;
                        *(uint32_u *)v238 = v240;
                        v241 = (struct s_14174ae70_39 *)a7;
                        v205 = local_178;
                        if (v205 > (uint64_t)v241) {
                            v219 = v222;
                        } else {
                            v242 = (v240 << 1) + 2;
                            if (v11 != NULL) {
                                v205 = (int64_t)(v205 - (uint64_t)v11) / 12;
                                v241 = (struct s_14174ae70_39 *)a7;
                            } else {
                                v205 = 0;
                            }
                            if ((uint32_t)v205 >= v242) {
                                v219 = v222;
                            } else {
                                v243 = (uint64_t)v242 * 12;
                                v244 = *(ptr_u *)&g_1425578d0;
                                v245 = (struct s_14174ae70_32 *)VCALL(v244, 2)(v244, v243, 289, v225) /* likely */;
                                v246 = (void *)a7;
                                v247 = v11;
                                while (v247 != v246) {
                                    v248 = (uint64_t)v245 - (uint64_t)v11 + (uint64_t)v247;
                                    *(uint64_u *)v248 = v247->f0x0_64;
                                    *(uint32_u *)(v248 + 8) = v247->f0x8_32;
                                    v247 = (void *)v247 + 12;
                                }
                                if (v11 != NULL) {
                                    v249 = *(ptr_u *)&g_1425578d0;
                                    VCALL(v249, 5)(v249, v11, v246) /* likely */;
                                }
                                v205 = (uint64_t)v245 + v243;
                                local_178 = v205;
                                *(ptr_u *)local_188 = v245;
                                v241 = (void *)v245 + (uint64_t)(uint32_t)v240 * 12;
                                v11 = v245;
                                v219 = a6;
                            }
                        }
                        v241->f0x0_64 = *(uint64_u *)local_e8;
                        v241->f0x8_32 = v239;
                        v250 = (void *)v241 + 12;
                        a7 = (uint64_t)v250;
                        *(ptr_u *)&local_188[8] = v250;
                        v145 = a9;
                    L_b191:
                        v251 = v10 + (uint64_t)v204 * 20 + 4;
                        v252 = *(uint32_u *)v251;
                        if (v252 < 0) continue;
                        v253 = v252;
                        v254 = 0xffffffff;
                        do {
                            v255 = v253;
                            v256 = (void *)v11 + v255 * 12;
                            if (*(uint32_u *)v256 != v145) goto continue_14174c03b;
                            if ((int32_t)v254 > -1) {
                                *(uint32_u *)((void *)v11 + (uint64_t)v254 * 12 + 8) = *(uint32_u *)(v256 + 8);
                            } else {
                                *(uint32_u *)v251 = *(uint32_u *)(v256 + 8);
                            }
                        continue_14174c03b:
                            v257 = *(uint32_u *)(v256 + 8);
                            v253 = v257;
                            v254 = v255;
                        } while ((int32_t)v253 > -1);
                        v205 = v255 * 3;
                    } while ((int32_t)v219 > -1);
                continue_b199:
                    v258 = v145 + 1;
                    a9 = v258;
                    v24 = a10;
                    v145 = v258;
                } while ((int32_t)v145 < (int32_t)v24);
            }
            if ((int32_t)v24 >= 1) {
                v259 = 0;
                do {
                    v260 = (void *)(v10 + (uint64_t)v259 * 20);
                    if (*(int32_u *)v260 >= 0 && *(uint32_u *)(v260 + 8) == 2) {
                        *(uint32_u *)v260 = 0xffffffff;
                    }
                    v261 = v259 + 1;
                    v259 = v261;
                } while ((int32_t)v259 < (int32_t)v24);
            }
            v262 = local_f0;
            a1 = (struct s_14174ae70_0 *)shadow_0;
            v263 = (void *)a1 + v262 * 24;
            *(uint64_u *)(v263 + 16) = *(uint64_u *)(v263 + 8);
            if ((int32_t)a10 < 1) goto continue_b215;
            v264 = 0;
            do {
                v265 = (void *)(v10 + (uint64_t)v264 * 20);
                if (*(int32_u *)v265 < 0) goto continue_b213;
                v266 = *(uint32_u *)(v265 + 4);
                if (v266 < 0) goto continue_b213;
                v267 = (uint32_t)v266;
                do {
                    v268 = (void *)v11 + v267 * 12;
                    v269 = *(uint32_u *)v268;
                    if (v269 > (int32_t)v264) {
                        *(uint8_t *)&local_138[16] = 0;
                        v270 = *(uint32_u *)v265;
                        *(uint32_u *)local_138 = v270;
                        v271 = *(uint32_u *)(v10 + (uint64_t)(uint32_t)v269 * 20);
                        *(uint32_u *)&local_138[4] = v271;
                        v272 = a1->f0x258_32;
                        v273 = (void *)a1->f0x250_64;
                        v274 = v270 * v272 + (uint64_t)v273;
                        v275 = v271 * v272 + (uint64_t)v273;
                        v276 = *(float_u *)v274 - *(float_u *)v275;
                        v277 = *(float_u *)(v274 + 4) - *(float_u *)(v275 + 4);
                        v278 = *(float_u *)(v274 + 8) - *(float_u *)(v275 + 8);
                        *(float_u *)&local_138[12] = f32_sqrt(v276 * v276 + v277 * v277 + v278 * v278);
                        *(uint32_u *)&local_138[8] = *(uint32_u *)(v268 + 4);
                        sub_14174e2d0(a1, a11, local_138);
                    }
                    v279 = *(uint32_u *)(v268 + 8);
                    v267 = (uint32_t)v279;
                } while (v279 > -1);
            continue_b213:
                v280 = v264 + 1;
                v264 = v280;
            } while ((int32_t)v264 < (int32_t)a10);
            v262 = local_f0;
        continue_b215:
            v281 = a11 + 1;
            a11 = v281;
            local_f0 = v262 + 1;
            v24 = a10;
            v25 = (void *)a5;
        } while (v281 < (int32_t)a1->f0x0_32);
    }
    v282 = (void *)a1 + 248;
    v283 = 10;
    do {
        *(uint64_u *)(v282 + 8) = *(uint64_u *)v282;
        v282 = v282 + 24;
        v283 = v283 - 1;
    } while (v283 != 0);
    v284 = a1->f0x1f0_64 - a1->f0x1e8_64;
    v285 = *(uint64_u *)local_d8;
    if ((int32_t)(uint32_t)((uint64_t)v284 >> 4) < 1) {
        v286 = v284 >> 4;
    } else {
        v287 = 0;
        do {
            v288 = ((uint64_t)v287 << 4) + a1->f0x1e8_64;
            if (*(int32_u *)v288 < 0) goto continue_b226;
            v289 = (void *)a1 + 256;
            v290 = 0;
            do {
                v291 = *(uint64_u *)v289;
                if (*(uint64_u *)(v289 + 8) <= v291) {
                    v292 = v289 - 8;
                    sub_14174ee30(v292, (uint32_t)(((int64_t)(v291 - *(uint64_u *)v292) >> 2 << 1) + 2));
                }
                *(uint32_u *)*(uint64_u *)v289 = v287;
                *(uint64_u *)v289 = *(uint64_u *)v289 + 4;
                v293 = v290 + 1;
                v289 = v289 + 24;
                v290 = v293;
            } while (v290 <= *(int32_u *)v288);
        continue_b226:
            v294 = v287 + 1;
            v295 = a1->f0x1f0_64 - a1->f0x1e8_64;
            v287 = v294;
        } while ((int32_t)v287 < (int32_t)(uint32_t)((uint64_t)v295 >> 4));
        v286 = v295 >> 4;
    }
    v296 = *(uint64_u *)local_170;
    if (v296 != 0) {
        v297 = *(ptr_u *)&g_1425578d0;
        v286 = VCALL(v297, 5)(v297, v296) /* likely */;
    }
    v298 = *(uint64_u *)local_120;
    if (v298 != 0) {
        v299 = *(ptr_u *)&g_1425578d0;
        v286 = VCALL(v299, 5)(v299, v298) /* likely */;
    }
    v300 = *(uint64_u *)local_108;
    if (v300 != 0) {
        v301 = *(ptr_u *)&g_1425578d0;
        v286 = VCALL(v301, 5)(v301, v300) /* likely */;
    }
    if (v11 != NULL) {
        v302 = *(ptr_u *)&g_1425578d0;
        v286 = VCALL(v302, 5)(v302, v11) /* likely */;
    }
    if (v285 != 0) {
        v303 = *(ptr_u *)&g_1425578d0;
        v286 = VCALL(v303, 5)(v303, v285) /* likely */;
    }
    return v286;
}
