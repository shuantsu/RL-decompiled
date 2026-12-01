/* sub_141425110 @ 0x141425110
 * 6393 bytes, 242 blocks, 1668 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141425261 sub_14142b230
 *   0x1414252b2 sub_141421ca0
 *   0x14142533c sub_141421ca0
 *   0x1414253e0 sub_141421ca0
 *   0x14142546a sub_141421ca0
 *   0x14142550c sub_141421ca0
 *   0x141425596 sub_141421ca0
 *   0x141425632 sub_141421ca0
 *   0x1414256bb sub_141421ca0
 *   0x141425769 sub_14142bf40
 *   0x141425786 sub_14142bf40
 *   0x141425805 sub_141421ca0
 *   0x14142588e sub_141421ca0
 *   0x141425929 sub_141421ca0
 *   0x1414259b2 sub_141421ca0
 *   0x141425c62 sub_14142bf40
 *   0x141425ccb sub_14142bf40
 *   0x141425d13 sub_141421ca0
 *   0x141425da1 sub_141421ca0
 *   0x141425e3e sub_141421ca0
 *   0x141425ecc sub_141421ca0
 *   0x141425f6b sub_141421ca0
 *   0x141425ff9 sub_141421ca0
 *   0x14142609f sub_141421ca0
 *   0x141426132 sub_141421ca0
 *   0x141426161 sub_14142bf40
 *   0x14142617c sub_14142bf40
 *   0x1414261ef sub_141421ca0
 *   0x14142627e sub_141421ca0
 *   0x141426318 sub_141421ca0
 *   0x1414263a7 sub_141421ca0
 *   0x14142644b sub_141421ca0
 *   0x1414264d9 sub_141421ca0
 *   0x141426578 sub_141421ca0
 *   0x1414265c4 sub_141421ca0
 *   0x14142665c sub_14142bf40
 *   0x141426677 sub_14142bf40
 *   0x1414266fb sub_141421ca0
 *   0x141426785 sub_141421ca0
 *   0x141426820 sub_141421ca0
 *   0x1414268a9 sub_141421ca0
 * structure: 114 ifs, 0 switches, 2 loops, 12 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141425110(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141425110_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_2) == 24, "");

struct s_141425110_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141425110_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_1) == 16, "");

struct s_141425110_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[624];
            uint64_t f0x270_64; /* pointer */
            uint8_t _pad_0x278[8];
            uint64_t f0x280_64;
            uint8_t _pad_0x288[16];
            uint64_t f0x298_64; /* pointer */
            uint8_t _pad_0x2a0[8];
            uint64_t f0x2a8_64;
            uint8_t _pad_0x2b0[16];
            uint64_t f0x2c0_64; /* pointer */
            uint8_t _pad_0x2c8[48];
            uint32_t f0x2f8_32;
            uint8_t _pad_0x2fc[4];
            uint64_t f0x300_64;
            uint8_t _pad_0x308[8];
            uint64_t f0x310_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[760];
            uint64_t f0x2f8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_0) == 792, "");

struct s_141425110_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64; /* struct s_141425110_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_32) == 32, "");

struct s_141425110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_33) == 24, "");

struct s_141425110_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_34) == 32, "");

struct s_141425110_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_35) == 24, "");

struct s_141425110_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_36) == 36, "");

struct s_141425110_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_37) == 36, "");

struct s_141425110_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141425110_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_38) == 16, "");

struct s_141425110_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_39) == 36, "");

struct s_141425110_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_40) == 32, "");

struct s_141425110_41 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_41) == 40, "");

struct s_141425110_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_42) == 16, "");

struct s_141425110_43 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_43) == 40, "");

struct s_141425110_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[34];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_44) == 36, "");

struct s_141425110_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_45) == 20, "");

struct s_141425110_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141425110_46) == 24, "");

// 0x141425110 sub_141425110 (6393 bytes)
// likely: that there is no result (heuristic)
void sub_141425110(struct s_141425110_0 *a1, struct s_141425110_1 *a2, struct s_141425110_2 *a3)
{
    struct s_141425110_32 *v1, *v63, *v65, *v66;
    struct s_141425110_33 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v26, v28,
        v30, v36, v38, v44, v47, v49, v55, v57, v67, v69, v75, v77, v83, v84, v85, v86, v87, v89, v90,
        v91, v92, v94, v95, v97, v99, v104, v106, v107, v108, v109, v114, v115, v121, v123, v130, v132,
        v138, v140, v149, v151, v157, v158, v160, v166, v168, v174, v175, v177, v180, v182, v186, v188,
        v194, v196, v202, v204, v205, v206, v211, v212, v214, v215, v216, v218, v219, v221, v222;
    void *v9, *v10, *v11, *v88, *v93, *v203, *v213, *v220;
    bool v16, v25;
    uint64_t v21, v29, v31, v32, v33, v34, v35, v37, v39, v40, v41, v42, v43, v45, v48, v50, v51, v52,
        v53, v54, v56, v58, v59, v60, v61, v62, v64, v68, v70, v71, v72, v73, v74, v76, v78, v79, v80,
        v81, v82, v100, v111, v116, v117, v118, v119, v120, v122, v124, v125, v126, v127, v128, v131,
        v133, v134, v135, v136, v137, v139, v143, v146, v150, v152, v153, v154, v155, v156, v159, v161,
        v162, v163, v164, v165, v167, v169, v170, v171, v172, v173, v176, v178, v179, v183, v187, v189,
        v190, v191, v192, v193, v195, v197, v198, v199, v200, v201, v207, v209, v210;
    struct s_141425110_34 *v27, *v46, *v101, *v103, *v105;
    struct s_141425110_38 *v96;
    struct s_141425110_39 *v98;
    struct s_141425110_40 *v102, *v110, *v112, *v113, *v129, *v148, *v181, *v184, *v185;
    struct s_141425110_42 *v141;
    struct s_141425110_43 *v142;
    uint128_t v144, v147;
    struct s_141425110_41 *v145;
    struct s_141425110_45 *v208;
    struct s_141425110_35 *v217;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint32_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint8_t local_f0[16];
    uint8_t local_e0[16];
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint64_t local_50;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    v1 = (struct s_141425110_32 *)a2->f0x8_64;
    local_110 = (uint64_t)a2;
    v2 = (struct s_141425110_33 *)v1->f0x18_64;
    v3 = v1->f0x14_32;
    v1->f0x18_64 = 0;
    v4 = a3->f0x8_32;
    v5 = v2->f0x10_32;
    v6 = v2->f0x8_32;
    v7 = v2->f0x14_32;
    v8 = v2->f0x4_32;
    local_120 = v6;
    *(uint32_u *)local_80 = v6;
    *(uint64_u *)&local_80[8] = a2->f0x8_64;
    local_f8 = v2->f0xc_32;
    v9 = (void *)a1->f0x2c0_64;
    *(uint64_u *)local_90 = v5;
    local_50 = (uint64_t)v2;
    shadow_0 = v3;
    local_128 = v7;
    v10 = *(ptr_u *)(v9 + ((uint64_t)v5 >> 4 << 3));
    v11 = (void *)a1->f0x270_64;
    local_118 = v8;
    local_114 = v4;
    v12 = *(uint32_u *)(v10 + ((uint64_t)(v5 & 0xf) << 4));
    v13 = a3->f0x10_32;
    shadow_1 = a3->f0x14_32;
    v14 = a3->f0x4_32;
    local_108 = a3->f0xc_32;
    local_100 = v13;
    local_124 = v12;
    v15 = *(uint32_u *)(*(uint64_u *)(v11 + ((uint64_t)v13 >> 4 << 3)) + (uint64_t)(v13 & 0xf) * 24 + 16);
    v16 = v7 < shadow_1;
    shadow_3 = v16;
    v17 = v12;
    v18 = v4;
    v19 = v8;
    v20 = v3;
    v21 = (uint64_t)local_80;
    v22 = v7;
    v23 = v16;
    for (;;) {
        v24 = local_120;
        local_11c = v14;
        do {
            v25 = v24 != v17;
            if (!v25) {
                if (v18 == -1 || v15 == -1) goto L_b52;
            }
            if (v18 == v15) {
                if (v24 == -1 || v17 == -1) goto L_b52;
            }
            if (v25 || v18 != v15) {
                if (v19 != v20) {
                    sub_14142b230(a1, v21, v20);
                    v26 = local_120;
                    v27 = *(ptr_u *)(v21 + 8);
                    if (v26 != -1) {
                        *(uint64_u *)&local_f0[8] = 0;
                        v28 = v26 | 0x80000000;
                        v29 = v27->f0x0_64;
                        *(uint32_u *)local_f0 = v28;
                        *(uint32_u *)&local_f0[4] = v28;
                        if (v29 != 0) {
                            v30 = v27->f0x8_32;
                            v31 = ((uint64_t)(v30 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v30 >> 4 << 3));
                            if (*(uint32_u *)v31 != v28) {
                                v32 = a1->f0x2f8_64 >> 4;
                                if (v32 >= a1->f0x300_64) {
                                    sub_141421ca0((void *)a1 + 752, v32);
                                }
                                v17 = local_124;
                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v32 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_f0;
                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                v33 = a1->f0x2f8_64 - 1;
                                *(uint64_u *)(v31 + 8) = ((uint64_t)((uint32_t)v33 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v33 >> 4 << 3));
                                v27->f0x10_32 = v27->f0xc_32;
                                v27->f0xc_32 = v27->f0x8_32;
                                v27->f0x8_32 = a1->f0x2f8_32 - 1;
                            }
                        } else {
                            v34 = a1->f0x2f8_64 >> 4;
                            if (v34 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v34);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v34 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_f0;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v35 = a1->f0x2f8_64 - 1;
                            v27->f0x0_64 = ((uint64_t)((uint32_t)v35 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v35 >> 4 << 3));
                            v27->f0xc_64 = 0xffffffffffffffff;
                            v27->f0x8_32 = a1->f0x2f8_32 - 1;
                        }
                    }
                    if (v17 != -1) {
                        *(uint64_u *)&local_e0[8] = 0;
                        v36 = v17 & 0x7fffffff;
                        v37 = v27->f0x0_64;
                        *(uint32_u *)local_e0 = v36;
                        *(uint32_u *)&local_e0[4] = v36;
                        if (v37 != 0) {
                            v38 = v27->f0x8_32;
                            v39 = ((uint64_t)(v38 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v38 >> 4 << 3));
                            if (*(uint32_u *)v39 != v36) {
                                v40 = a1->f0x2f8_64 >> 4;
                                if (v40 >= a1->f0x300_64) {
                                    sub_141421ca0((void *)a1 + 752, v40);
                                }
                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v40 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_e0;
                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                v41 = a1->f0x2f8_64 - 1;
                                *(uint64_u *)(v39 + 8) = ((uint64_t)((uint32_t)v41 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v41 >> 4 << 3));
                                v27->f0x10_32 = v27->f0xc_32;
                                v27->f0xc_32 = v27->f0x8_32;
                                v27->f0x8_32 = a1->f0x2f8_32 - 1;
                            }
                        } else {
                            v42 = a1->f0x2f8_64 >> 4;
                            if (v42 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v42);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v42 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_e0;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v43 = a1->f0x2f8_64 - 1;
                            v27->f0x0_64 = ((uint64_t)((uint32_t)v43 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v43 >> 4 << 3));
                            v27->f0xc_64 = 0xffffffffffffffff;
                            v27->f0x8_32 = a1->f0x2f8_32 - 1;
                        }
                    }
                }
                v44 = local_114;
                v45 = v21 + 8;
                v46 = *(ptr_u *)v45;
                if (v44 != -1) {
                    v47 = v44 | 0x80000000;
                    *(uint64_u *)&local_d0[8] = 0;
                    v48 = v46->f0x0_64;
                    *(uint32_u *)local_d0 = v47;
                    *(uint32_u *)&local_d0[4] = v47;
                    if (v48 != 0) {
                        v49 = v46->f0x8_32;
                        v50 = ((uint64_t)(v49 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v49 >> 4 << 3));
                        if (*(uint32_u *)v50 != v47) {
                            v51 = a1->f0x2f8_64 >> 4;
                            if (v51 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v51);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v51 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_d0;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v52 = a1->f0x2f8_64 - 1;
                            *(uint64_u *)(v50 + 8) = ((uint64_t)((uint32_t)v52 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v52 >> 4 << 3));
                            v46->f0x10_32 = v46->f0xc_32;
                            v46->f0xc_32 = v46->f0x8_32;
                            v46->f0x8_32 = a1->f0x2f8_32 - 1;
                        }
                    } else {
                        v53 = a1->f0x2f8_64 >> 4;
                        if (v53 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v53);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v53 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_d0;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v54 = a1->f0x2f8_64 - 1;
                        v46->f0x0_64 = ((uint64_t)((uint32_t)v54 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v54 >> 4 << 3));
                        v46->f0xc_64 = 0xffffffffffffffff;
                        v46->f0x8_32 = a1->f0x2f8_32 - 1;
                    }
                }
                if (v15 == -1) {
                    a2 = (struct s_141425110_1 *)local_110;
                    v18 = local_114;
                    v14 = local_11c;
                    v22 = local_128;
                    v20 = shadow_0;
                    a2->f0x8_64 = *(uint64_u *)v45;
                    v23 = shadow_3;
                } else {
                    *(uint64_u *)&local_c0[8] = 0;
                    v55 = v15 & 0x7fffffff;
                    v56 = v46->f0x0_64;
                    *(uint32_u *)local_c0 = v55;
                    *(uint32_u *)&local_c0[4] = v55;
                    if (v56 != 0) {
                        v57 = v46->f0x8_32;
                        v58 = ((uint64_t)(v57 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v57 >> 4 << 3));
                        if (*(uint32_u *)v58 == v55) {
                            a2 = (struct s_141425110_1 *)local_110;
                            v18 = local_114;
                            v14 = local_11c;
                            v22 = local_128;
                            v20 = shadow_0;
                            a2->f0x8_64 = *(uint64_u *)v45;
                            v23 = shadow_3;
                        } else {
                            v59 = a1->f0x2f8_64 >> 4;
                            if (v59 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v59);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v59 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_c0;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v60 = a1->f0x2f8_64 - 1;
                            *(uint64_u *)(v58 + 8) = ((uint64_t)((uint32_t)v60 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v60 >> 4 << 3));
                            v46->f0x10_32 = v46->f0xc_32;
                            v46->f0xc_32 = v46->f0x8_32;
                            v46->f0x8_32 = a1->f0x2f8_32 - 1;
                            a2 = (struct s_141425110_1 *)local_110;
                            v18 = local_114;
                            v14 = local_11c;
                            v22 = local_128;
                            v20 = shadow_0;
                            a2->f0x8_64 = *(uint64_u *)v45;
                            v23 = shadow_3;
                        }
                    } else {
                        v61 = a1->f0x2f8_64 >> 4;
                        if (v61 >= a1->f0x300_64) {
                            sub_141421ca0((void *)a1 + 752, v61);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v61 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_c0;
                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                        v62 = a1->f0x2f8_64 - 1;
                        v46->f0x0_64 = ((uint64_t)((uint32_t)v62 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v62 >> 4 << 3));
                        v46->f0xc_64 = 0xffffffffffffffff;
                        v46->f0x8_32 = a1->f0x2f8_32 - 1;
                        a2 = (struct s_141425110_1 *)local_110;
                        v18 = local_114;
                        v14 = local_11c;
                        v22 = local_128;
                        v20 = shadow_0;
                        a2->f0x8_64 = *(uint64_u *)v45;
                        v23 = shadow_3;
                    }
                }
            }
        L_b52:
            if (v14 != v20 || a2->f0x8_64 == 0) {
                if (v14 != 0) {
                    v63 = (struct s_141425110_32 *)a2->f0x8_64;
                    if (v63 != NULL) {
                        if (v63->f0x14_32 != v14 && v63->f0x0_64 != 0) {
                            v64 = sub_14142bf40(a1, v14);
                            v65 = (struct s_141425110_32 *)a2->f0x8_64;
                            *(uint128_u *)v64 = *(uint128_u *)v65;
                            *(uint128_u *)(v64 + 16) = *(uint128_u *)&v65->f0x10_32;
                            v63 = (struct s_141425110_32 *)a2->f0x8_64;
                            v63->f0x0_64 = 0;
                            v63->f0x8_64 = 0xffffffffffffffff;
                            v63->f0x10_32 = 0xffffffff;
                            v63->f0x18_64 = 0;
                        }
                        v63->f0x14_32 = v14;
                    } else {
                        a2->f0x8_64 = sub_14142bf40(a1, v14);
                    }
                    v66 = (struct s_141425110_32 *)a2->f0x8_64;
                    if (v18 != -1) {
                        *(uint64_u *)&local_b0[8] = 0;
                        v67 = v18 | 0x80000000;
                        v68 = v66->f0x0_64;
                        *(uint32_u *)local_b0 = v67;
                        *(uint32_u *)&local_b0[4] = v67;
                        if (v68 != 0) {
                            v69 = v66->f0x8_32;
                            v70 = ((uint64_t)(v69 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v69 >> 4 << 3));
                            if (*(uint32_u *)v70 != v67) {
                                v71 = a1->f0x2f8_64 >> 4;
                                if (v71 >= a1->f0x300_64) {
                                    sub_141421ca0((void *)a1 + 752, v71);
                                }
                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v71 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_b0;
                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                v72 = a1->f0x2f8_64 - 1;
                                *(uint64_u *)(v70 + 8) = ((uint64_t)((uint32_t)v72 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v72 >> 4 << 3));
                                v66->f0x10_32 = v66->f0xc_32;
                                v66->f0xc_32 = v66->f0x8_32;
                                v66->f0x8_32 = a1->f0x2f8_32 - 1;
                            }
                        } else {
                            v73 = a1->f0x2f8_64 >> 4;
                            if (v73 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v73);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v73 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_b0;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v74 = a1->f0x2f8_64 - 1;
                            v66->f0x0_64 = ((uint64_t)((uint32_t)v74 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v74 >> 4 << 3));
                            v66->f0xc_64 = 0xffffffffffffffff;
                            v66->f0x8_32 = a1->f0x2f8_32 - 1;
                        }
                    }
                    if (v15 == -1) {
                        v22 = local_128;
                        v23 = shadow_3;
                        v20 = shadow_0;
                        a2 = (struct s_141425110_1 *)local_110;
                    } else {
                        *(uint64_u *)&local_a0[8] = 0;
                        v75 = v15 & 0x7fffffff;
                        v76 = v66->f0x0_64;
                        *(uint32_u *)local_a0 = v75;
                        *(uint32_u *)&local_a0[4] = v75;
                        if (v76 != 0) {
                            v77 = v66->f0x8_32;
                            v78 = ((uint64_t)(v77 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v77 >> 4 << 3));
                            if (*(uint32_u *)v78 == v75) {
                                v22 = local_128;
                                v23 = shadow_3;
                                v20 = shadow_0;
                                a2 = (struct s_141425110_1 *)local_110;
                            } else {
                                v79 = a1->f0x2f8_64 >> 4;
                                if (v79 >= a1->f0x300_64) {
                                    sub_141421ca0((void *)a1 + 752, v79);
                                }
                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v79 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_a0;
                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                v80 = a1->f0x2f8_64 - 1;
                                *(uint64_u *)(v78 + 8) = ((uint64_t)((uint32_t)v80 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v80 >> 4 << 3));
                                v66->f0x10_32 = v66->f0xc_32;
                                v66->f0xc_32 = v66->f0x8_32;
                                v66->f0x8_32 = a1->f0x2f8_32 - 1;
                                v22 = local_128;
                                v23 = shadow_3;
                                v20 = shadow_0;
                                a2 = (struct s_141425110_1 *)local_110;
                            }
                        } else {
                            v81 = a1->f0x2f8_64 >> 4;
                            if (v81 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v81);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v81 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_a0;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v82 = a1->f0x2f8_64 - 1;
                            v66->f0x0_64 = ((uint64_t)((uint32_t)v82 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v82 >> 4 << 3));
                            v66->f0xc_64 = 0xffffffffffffffff;
                            v66->f0x8_32 = a1->f0x2f8_32 - 1;
                            v22 = local_128;
                            v23 = shadow_3;
                            v20 = shadow_0;
                            a2 = (struct s_141425110_1 *)local_110;
                        }
                    }
                } else {
                    a2->f0x8_64 = 0;
                }
            }
            if (v22 == v23) {
                v83 = local_124;
                v84 = local_120;
                v85 = shadow_1;
                v86 = v83 != -1 ? v83 : v84;
                local_118 = v86;
                shadow_3 = v15;
                if (v85 != 0 && v86 != -1) {
                    local_110 = 0;
                    if (v22 == 0) {
                        v87 = v84;
                    } else {
                        v88 = (void *)a1->f0x2c0_64;
                        v89 = *(uint64_u *)local_90;
                        v90 = v89 + 1;
                        local_120 = v83;
                        v21 = ((uint64_t)(v89 & 0xf) << 4) + *(uint64_u *)(v88 + ((uint64_t)v89 >> 4 << 3));
                        if (v22 == 1) {
                            v91 = local_f8;
                        } else {
                            v91 = *(uint32_u *)(*(uint64_u *)(v88 + ((uint64_t)v90 >> 4 << 3)) + ((uint64_t)(v90 & 0xf) << 4));
                        }
                        local_124 = v91;
                        v87 = v83;
                    }
                    v92 = v85 - 1;
                    v93 = (void *)a1->f0x270_64;
                    v94 = local_100;
                    v95 = v94 + 1;
                    shadow_1 = v92;
                    local_100 = v95;
                    v96 = (struct s_141425110_38 *)(*(uint64_u *)(v93 + ((uint64_t)v94 >> 4 << 3)) + (uint64_t)(v94 & 0xf) * 24);
                    if (v85 == 1) {
                        v97 = local_108;
                    } else {
                        v97 = *(uint32_u *)(*(uint64_u *)(v93 + ((uint64_t)v95 >> 4 << 3)) + (uint64_t)(v95 & 0xf) * 24 + 16);
                    }
                    v98 = *(ptr_u *)v96;
                    v99 = shadow_0;
                    local_128 = v97;
                    v100 = v21 + 8;
                    v101 = *(ptr_u *)v100;
                    local_11c = v98->f0x22_16;
                    if (v101 != NULL && v101->f0x14_32 == v99) {
                        v102 = (struct s_141425110_40 *)sub_14142bf40(a1, v99);
                        v103 = *(ptr_u *)v100;
                        v104 = shadow_1;
                        local_110 = (uint64_t)v102;
                        *(uint128_u *)v102 = *(uint128_u *)v103;
                        *(uint128_u *)&v102->f0x10_32 = *(uint128_u *)&v103->f0x10_32;
                        v105 = *(ptr_u *)v100;
                        v105->f0x0_64 = 0;
                        v105->f0x8_64 = 0xffffffffffffffff;
                        v105->f0x10_32 = 0xffffffff;
                        v105->f0x14_32 = v99;
                        v105->f0x18_64 = 0;
                        v106 = v99;
                        v107 = v86;
                        goto L_b110;
                    }
                    v104 = v92;
                    v102 = NULL;
                    v106 = v99;
                    v107 = v86;
                L_b109:
                L_b110:
                    if (v104 != 0) {
                        v108 = local_128;
                        if (v15 == v108) {
                            v109 = v108;
                            goto L_b200;
                        }
                        if (v106 != 0) {
                            v110 = (struct s_141425110_40 *)v96->f0x8_64;
                            if (v110 != NULL) {
                                if (v110->f0x14_32 != v106 && v110->f0x0_64 != 0) {
                                    v111 = sub_14142bf40(a1, v106);
                                    v112 = (struct s_141425110_40 *)v96->f0x8_64;
                                    *(uint128_u *)v111 = *(uint128_u *)v112;
                                    *(uint128_u *)(v111 + 16) = *(uint128_u *)&v112->f0x10_32;
                                    v110 = (struct s_141425110_40 *)v96->f0x8_64;
                                    v110->f0x0_64 = 0;
                                    v110->f0x8_64 = 0xffffffffffffffff;
                                    v110->f0x10_32 = 0xffffffff;
                                    v110->f0x18_64 = 0;
                                }
                                v110->f0x14_32 = v106;
                            } else {
                                v96->f0x8_64 = sub_14142bf40(a1, v106);
                            }
                        }
                        v113 = (struct s_141425110_40 *)v96->f0x8_64;
                        v114 = v107 | 0x80000000;
                        *(uint64_u *)&local_e0[8] = 0;
                        *(uint32_u *)local_e0 = v114;
                        *(uint32_u *)&local_e0[4] = v114;
                        if (v113->f0x0_64 != 0) {
                            v115 = v113->f0x8_32;
                            v116 = ((uint64_t)(v115 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v115 >> 4 << 3));
                            if (*(uint32_u *)v116 != v114) {
                                v117 = a1->f0x2f8_64 >> 4;
                                if (v117 >= a1->f0x300_64) {
                                    sub_141421ca0((void *)a1 + 752, v117);
                                }
                                v15 = shadow_3;
                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v117 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_e0;
                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                v118 = a1->f0x2f8_64 - 1;
                                *(uint64_u *)(v116 + 8) = ((uint64_t)((uint32_t)v118 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v118 >> 4 << 3));
                                v113->f0x10_32 = v113->f0xc_32;
                                v113->f0xc_32 = v113->f0x8_32;
                                v113->f0x8_32 = a1->f0x2f8_32 - 1;
                            }
                        } else {
                            v119 = a1->f0x2f8_64 >> 4;
                            if (v119 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v119);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v119 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_e0;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v120 = a1->f0x2f8_64 - 1;
                            v113->f0x0_64 = ((uint64_t)((uint32_t)v120 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v120 >> 4 << 3));
                            v113->f0xc_64 = 0xffffffffffffffff;
                            v113->f0x8_32 = a1->f0x2f8_32 - 1;
                        }
                        v121 = local_118 & 0x7fffffff;
                        *(uint64_u *)&local_f0[8] = 0;
                        v122 = v113->f0x0_64;
                        *(uint32_u *)local_f0 = v121;
                        *(uint32_u *)&local_f0[4] = v121;
                        if (v122 != 0) {
                            v123 = v113->f0x8_32;
                            v124 = ((uint64_t)(v123 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v123 >> 4 << 3));
                            if (*(uint32_u *)v124 != v121) {
                                v125 = a1->f0x2f8_64 >> 4;
                                if (v125 >= a1->f0x300_64) {
                                    sub_141421ca0((void *)a1 + 752, v125);
                                }
                                v15 = shadow_3;
                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v125 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_f0;
                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                v126 = a1->f0x2f8_64 - 1;
                                *(uint64_u *)(v124 + 8) = ((uint64_t)((uint32_t)v126 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v126 >> 4 << 3));
                                v113->f0x10_32 = v113->f0xc_32;
                                v113->f0xc_32 = v113->f0x8_32;
                                v113->f0x8_32 = a1->f0x2f8_32 - 1;
                            }
                        } else {
                            v127 = a1->f0x2f8_64 >> 4;
                            if (v127 >= a1->f0x300_64) {
                                sub_141421ca0((void *)a1 + 752, v127);
                            }
                            *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v127 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_f0;
                            a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                            v128 = a1->f0x2f8_64 - 1;
                            v113->f0x0_64 = ((uint64_t)((uint32_t)v128 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v128 >> 4 << 3));
                            v113->f0xc_64 = 0xffffffffffffffff;
                            v113->f0x8_32 = a1->f0x2f8_32 - 1;
                        }
                        v129 = (struct s_141425110_40 *)v96->f0x8_64;
                        if (v15 != -1) {
                            *(uint64_u *)&local_90[8] = 0;
                            v130 = v15 | 0x80000000;
                            v131 = v129->f0x0_64;
                            *(uint32_u *)local_90 = v130;
                            *(uint32_u *)&local_90[4] = v130;
                            if (v131 != 0) {
                                v132 = v129->f0x8_32;
                                v133 = ((uint64_t)(v132 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v132 >> 4 << 3));
                                if (*(uint32_u *)v133 != v130) {
                                    v134 = a1->f0x2f8_64 >> 4;
                                    if (v134 >= a1->f0x300_64) {
                                        sub_141421ca0((void *)a1 + 752, v134);
                                    }
                                    v15 = shadow_3;
                                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v134 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_90;
                                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                    v135 = a1->f0x2f8_64 - 1;
                                    *(uint64_u *)(v133 + 8) = ((uint64_t)((uint32_t)v135 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v135 >> 4 << 3));
                                    v129->f0x10_32 = v129->f0xc_32;
                                    v129->f0xc_32 = v129->f0x8_32;
                                    v129->f0x8_32 = a1->f0x2f8_32 - 1;
                                }
                            } else {
                                v136 = a1->f0x2f8_64 >> 4;
                                if (v136 >= a1->f0x300_64) {
                                    sub_141421ca0((void *)a1 + 752, v136);
                                }
                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v136 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_90;
                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                v137 = a1->f0x2f8_64 - 1;
                                v129->f0x0_64 = ((uint64_t)((uint32_t)v137 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v137 >> 4 << 3));
                                v129->f0xc_64 = 0xffffffffffffffff;
                                v129->f0x8_32 = a1->f0x2f8_32 - 1;
                            }
                        }
                        if (v108 == -1) {
                            v109 = v108;
                            v106 = shadow_0;
                            v104 = shadow_1;
                            goto L_b200;
                        }
                        *(uint64_u *)&local_70[8] = 0;
                        v138 = v108 & 0x7fffffff;
                        v139 = v129->f0x0_64;
                        *(uint32_u *)local_70 = v138;
                        *(uint32_u *)&local_70[4] = v138;
                        if (v139 != 0) {
                            v140 = v129->f0x8_32;
                            v141 = (struct s_141425110_42 *)(((uint64_t)(v140 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v140 >> 4 << 3)));
                            if (*(uint32_u *)v141 == v138) {
                                v109 = v108;
                                v106 = shadow_0;
                                v104 = shadow_1;
                                goto L_b200;
                            }
                            v142 = (void *)a1 + 752;
                            v143 = a1->f0x2f8_64 >> 4;
                            if (v143 >= a1->f0x300_64) {
                                sub_141421ca0(v142, v143);
                            }
                            v144 = *(uint128_u *)local_70;
                            v109 = v108;
                            goto L_b197;
                        }
                        v145 = (void *)a1 + 752;
                        v146 = a1->f0x2f8_64 >> 4;
                        if (v146 >= a1->f0x300_64) {
                            sub_141421ca0(v145, v146);
                        }
                        v147 = *(uint128_u *)local_70;
                        v109 = v108;
                    } else {
                        v96->f0x8_64 = (uint64_t)v102;
                        if (v102 == NULL) {
                            v148 = (struct s_141425110_40 *)sub_14142bf40(a1, v106);
                            v96->f0x8_64 = (uint64_t)v148;
                            if (v87 != -1) {
                                *(uint64_u *)&local_a0[8] = 0;
                                v149 = v87 | 0x80000000;
                                v150 = v148->f0x0_64;
                                *(uint32_u *)local_a0 = v149;
                                *(uint32_u *)&local_a0[4] = v149;
                                if (v150 != 0) {
                                    v151 = v148->f0x8_32;
                                    v152 = ((uint64_t)(v151 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v151 >> 4 << 3));
                                    if (*(uint32_u *)v152 != v149) {
                                        v153 = a1->f0x2f8_64 >> 4;
                                        if (v153 >= a1->f0x300_64) {
                                            sub_141421ca0((void *)a1 + 752, v153);
                                        }
                                        v15 = shadow_3;
                                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v153 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_a0;
                                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                        v154 = a1->f0x2f8_64 - 1;
                                        *(uint64_u *)(v152 + 8) = ((uint64_t)((uint32_t)v154 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v154 >> 4 << 3));
                                        v148->f0x10_32 = v148->f0xc_32;
                                        v148->f0xc_32 = v148->f0x8_32;
                                        v148->f0x8_32 = a1->f0x2f8_32 - 1;
                                    }
                                } else {
                                    v155 = a1->f0x2f8_64 >> 4;
                                    if (v155 >= a1->f0x300_64) {
                                        sub_141421ca0((void *)a1 + 752, v155);
                                    }
                                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v155 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_a0;
                                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                    v156 = a1->f0x2f8_64 - 1;
                                    v148->f0x0_64 = ((uint64_t)((uint32_t)v156 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v156 >> 4 << 3));
                                    v148->f0xc_64 = 0xffffffffffffffff;
                                    v148->f0x8_32 = a1->f0x2f8_32 - 1;
                                }
                            }
                            v157 = local_124;
                            if (v157 != -1) {
                                *(uint64_u *)&local_b0[8] = 0;
                                v158 = v157 & 0x7fffffff;
                                v159 = v148->f0x0_64;
                                *(uint32_u *)local_b0 = v158;
                                *(uint32_u *)&local_b0[4] = v158;
                                if (v159 != 0) {
                                    v160 = v148->f0x8_32;
                                    v161 = ((uint64_t)(v160 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v160 >> 4 << 3));
                                    if (*(uint32_u *)v161 != v158) {
                                        v162 = a1->f0x2f8_64 >> 4;
                                        if (v162 >= a1->f0x300_64) {
                                            sub_141421ca0((void *)a1 + 752, v162);
                                        }
                                        v15 = shadow_3;
                                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v162 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_b0;
                                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                        v163 = a1->f0x2f8_64 - 1;
                                        *(uint64_u *)(v161 + 8) = ((uint64_t)((uint32_t)v163 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v163 >> 4 << 3));
                                        v148->f0x10_32 = v148->f0xc_32;
                                        v148->f0xc_32 = v148->f0x8_32;
                                        v148->f0x8_32 = a1->f0x2f8_32 - 1;
                                    }
                                } else {
                                    v164 = a1->f0x2f8_64 >> 4;
                                    if (v164 >= a1->f0x300_64) {
                                        sub_141421ca0((void *)a1 + 752, v164);
                                    }
                                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v164 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_b0;
                                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                    v165 = a1->f0x2f8_64 - 1;
                                    v148->f0x0_64 = ((uint64_t)((uint32_t)v165 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v165 >> 4 << 3));
                                    v148->f0xc_64 = 0xffffffffffffffff;
                                    v148->f0x8_32 = a1->f0x2f8_32 - 1;
                                }
                            }
                        }
                        v129 = (struct s_141425110_40 *)v96->f0x8_64;
                        if (v15 != -1) {
                            *(uint64_u *)&local_c0[8] = 0;
                            v166 = v15 | 0x80000000;
                            v167 = v129->f0x0_64;
                            *(uint32_u *)local_c0 = v166;
                            *(uint32_u *)&local_c0[4] = v166;
                            if (v167 != 0) {
                                v168 = v129->f0x8_32;
                                v169 = ((uint64_t)(v168 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v168 >> 4 << 3));
                                if (*(uint32_u *)v169 != v166) {
                                    v170 = a1->f0x2f8_64 >> 4;
                                    if (v170 >= a1->f0x300_64) {
                                        sub_141421ca0((void *)a1 + 752, v170);
                                    }
                                    v15 = shadow_3;
                                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v170 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_c0;
                                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                    v171 = a1->f0x2f8_64 - 1;
                                    *(uint64_u *)(v169 + 8) = ((uint64_t)((uint32_t)v171 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v171 >> 4 << 3));
                                    v129->f0x10_32 = v129->f0xc_32;
                                    v129->f0xc_32 = v129->f0x8_32;
                                    v129->f0x8_32 = a1->f0x2f8_32 - 1;
                                }
                            } else {
                                v172 = a1->f0x2f8_64 >> 4;
                                if (v172 >= a1->f0x300_64) {
                                    sub_141421ca0((void *)a1 + 752, v172);
                                }
                                *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v172 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_c0;
                                a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                v173 = a1->f0x2f8_64 - 1;
                                v129->f0x0_64 = ((uint64_t)((uint32_t)v173 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v173 >> 4 << 3));
                                v129->f0xc_64 = 0xffffffffffffffff;
                                v129->f0x8_32 = a1->f0x2f8_32 - 1;
                            }
                        }
                        v174 = local_128;
                        if (v174 == -1) {
                            v109 = v174;
                            v106 = shadow_0;
                            v104 = shadow_1;
                            goto L_b200;
                        }
                        *(uint64_u *)&local_d0[8] = 0;
                        v175 = v174 & 0x7fffffff;
                        v176 = v129->f0x0_64;
                        *(uint32_u *)local_d0 = v175;
                        *(uint32_u *)&local_d0[4] = v175;
                        if (v176 != 0) {
                            v177 = v129->f0x8_32;
                            v141 = (struct s_141425110_42 *)(((uint64_t)(v177 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v177 >> 4 << 3)));
                            if (*(uint32_u *)v141 == v175) {
                                v109 = v174;
                                v106 = shadow_0;
                                v104 = shadow_1;
                                goto L_b200;
                            }
                            v142 = (void *)a1 + 752;
                            v143 = a1->f0x2f8_64 >> 4;
                            if (v143 >= a1->f0x300_64) {
                                sub_141421ca0(v142, v143);
                            }
                            v144 = *(uint128_u *)local_d0;
                            v109 = v174;
                            goto L_b197;
                        }
                        v145 = (void *)a1 + 752;
                        v146 = a1->f0x2f8_64 >> 4;
                        if (v146 >= a1->f0x300_64) {
                            sub_141421ca0(v145, v146);
                        }
                        v147 = *(uint128_u *)local_d0;
                        v109 = v174;
                    }
                    *(uint128_u *)(*(uint64_u *)(v145->f0x20_64 + (v146 << 3)) + ((uint64_t)(v145->f0x8_32 & 0xf) << 4)) = v147;
                    v145->f0x8_64 = v145->f0x8_64 + 1;
                    v178 = v145->f0x8_64 - 1;
                    v129->f0x0_64 = ((uint64_t)((uint32_t)v178 & 0xf) << 4) + *(uint64_u *)(v145->f0x20_64 + (v178 >> 4 << 3));
                    v129->f0xc_64 = 0xffffffffffffffff;
                    v129->f0x8_32 = a1->f0x2f8_32 - 1;
                    v106 = shadow_0;
                    v104 = shadow_1;
                    goto L_b200;
                L_b197:
                    v15 = shadow_3;
                    *(uint128_u *)(*(uint64_u *)(v142->f0x20_64 + (v143 << 3)) + ((uint64_t)(v142->f0x8_32 & 0xf) << 4)) = v144;
                    v142->f0x8_64 = v142->f0x8_64 + 1;
                    v179 = v142->f0x8_64 - 1;
                    v141->f0x8_64 = ((uint64_t)((uint32_t)v179 & 0xf) << 4) + *(uint64_u *)(v142->f0x20_64 + (v179 >> 4 << 3));
                    v129->f0x10_32 = v129->f0xc_32;
                    v129->f0xc_32 = v129->f0x8_32;
                    v129->f0x8_32 = a1->f0x2f8_32 - 1;
                    v106 = shadow_0;
                    v104 = shadow_1;
                L_b200:
                    v180 = local_11c;
                    if (v180 != v106 || v96->f0x8_64 == 0) {
                        if (v180 != 0) {
                            v181 = (struct s_141425110_40 *)v96->f0x8_64;
                            if (v181 != NULL) {
                                if (v181->f0x14_32 == v180 || v181->f0x0_64 == 0) {
                                    v182 = v180;
                                } else {
                                    v183 = sub_14142bf40(a1, v180);
                                    v184 = (struct s_141425110_40 *)v96->f0x8_64;
                                    *(uint128_u *)v183 = *(uint128_u *)v184;
                                    v182 = local_11c;
                                    *(uint128_u *)(v183 + 16) = *(uint128_u *)&v184->f0x10_32;
                                    v181 = (struct s_141425110_40 *)v96->f0x8_64;
                                    v181->f0x0_64 = 0;
                                    v181->f0x8_64 = 0xffffffffffffffff;
                                    v181->f0x10_32 = 0xffffffff;
                                    v181->f0x18_64 = 0;
                                }
                                v181->f0x14_32 = v182;
                            } else {
                                v96->f0x8_64 = sub_14142bf40(a1, v180);
                            }
                            v185 = (struct s_141425110_40 *)v96->f0x8_64;
                            if (v15 != -1) {
                                v186 = v15 | 0x80000000;
                                *(uint64_u *)&local_60[8] = 0;
                                v187 = v185->f0x0_64;
                                *(uint32_u *)local_60 = v186;
                                *(uint32_u *)&local_60[4] = v186;
                                if (v187 != 0) {
                                    v188 = v185->f0x8_32;
                                    v189 = ((uint64_t)(v188 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v188 >> 4 << 3));
                                    if (*(uint32_u *)v189 != v186) {
                                        v190 = a1->f0x2f8_64 >> 4;
                                        if (v190 >= a1->f0x300_64) {
                                            sub_141421ca0((void *)a1 + 752, v190);
                                        }
                                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v190 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_60;
                                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                        v191 = a1->f0x2f8_64 - 1;
                                        *(uint64_u *)(v189 + 8) = ((uint64_t)((uint32_t)v191 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v191 >> 4 << 3));
                                        v185->f0x10_32 = v185->f0xc_32;
                                        v185->f0xc_32 = v185->f0x8_32;
                                        v185->f0x8_32 = a1->f0x2f8_32 - 1;
                                    }
                                } else {
                                    v192 = a1->f0x2f8_64 >> 4;
                                    if (v192 >= a1->f0x300_64) {
                                        sub_141421ca0((void *)a1 + 752, v192);
                                    }
                                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v192 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_60;
                                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                    v193 = a1->f0x2f8_64 - 1;
                                    v185->f0x0_64 = ((uint64_t)((uint32_t)v193 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v193 >> 4 << 3));
                                    v185->f0xc_64 = 0xffffffffffffffff;
                                    v185->f0x8_32 = a1->f0x2f8_32 - 1;
                                }
                            }
                            if (v109 == -1) {
                                v104 = shadow_1;
                                v106 = shadow_0;
                            } else {
                                *(uint64_u *)&local_80[8] = 0;
                                v194 = v109 & 0x7fffffff;
                                v195 = v185->f0x0_64;
                                *(uint32_u *)local_80 = v194;
                                *(uint32_u *)&local_80[4] = v194;
                                if (v195 != 0) {
                                    v196 = v185->f0x8_32;
                                    v197 = ((uint64_t)(v196 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + ((uint64_t)v196 >> 4 << 3));
                                    if (*(uint32_u *)v197 == v194) {
                                        v104 = shadow_1;
                                        v106 = shadow_0;
                                    } else {
                                        v198 = a1->f0x2f8_64 >> 4;
                                        if (v198 >= a1->f0x300_64) {
                                            sub_141421ca0((void *)a1 + 752, v198);
                                        }
                                        *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v198 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_80;
                                        a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                        v199 = a1->f0x2f8_64 - 1;
                                        *(uint64_u *)(v197 + 8) = ((uint64_t)((uint32_t)v199 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v199 >> 4 << 3));
                                        v185->f0x10_32 = v185->f0xc_32;
                                        v185->f0xc_32 = v185->f0x8_32;
                                        v185->f0x8_32 = a1->f0x2f8_32 - 1;
                                        v104 = shadow_1;
                                        v106 = shadow_0;
                                    }
                                } else {
                                    v200 = a1->f0x2f8_64 >> 4;
                                    if (v200 >= a1->f0x300_64) {
                                        sub_141421ca0((void *)a1 + 752, v200);
                                    }
                                    *(uint128_u *)(*(uint64_u *)(a1->f0x310_64 + (v200 << 3)) + ((uint64_t)(a1->f0x2f8_32 & 0xf) << 4)) = *(uint128_u *)local_80;
                                    a1->f0x2f8_64 = a1->f0x2f8_64 + 1;
                                    v201 = a1->f0x2f8_64 - 1;
                                    v185->f0x0_64 = ((uint64_t)((uint32_t)v201 & 0xf) << 4) + *(uint64_u *)(a1->f0x310_64 + (v201 >> 4 << 3));
                                    v185->f0xc_64 = 0xffffffffffffffff;
                                    v185->f0x8_32 = a1->f0x2f8_32 - 1;
                                    v104 = shadow_1;
                                    v106 = shadow_0;
                                }
                            }
                        } else {
                            v96->f0x8_64 = 0;
                        }
                    }
                    if (v104 != 0) {
                        v202 = v104 - 1;
                        v203 = (void *)a1->f0x270_64;
                        v204 = local_100;
                        v205 = v204 + 1;
                        shadow_1 = v202;
                        shadow_3 = v109;
                        local_100 = v205;
                        v96 = (struct s_141425110_38 *)(*(uint64_u *)(v203 + ((uint64_t)v204 >> 4 << 3)) + (uint64_t)(v204 & 0xf) * 24);
                        if (v104 == 1) {
                            v206 = local_108;
                        } else {
                            v206 = *(uint32_u *)(*(uint64_u *)(v203 + ((uint64_t)v205 >> 4 << 3)) + (uint64_t)(v205 & 0xf) * 24 + 16);
                        }
                        v102 = (struct s_141425110_40 *)local_110;
                        v107 = local_118;
                        v87 = local_120;
                        local_11c = *(uint16_u *)(*(uint64_u *)v96 + 34);
                        local_128 = v206;
                        v104 = v202;
                        v15 = v109;
                        goto L_b109;
                    }
                }
                v207 = a1->f0x280_64 - 1;
                v208 = (struct s_141425110_45 *)local_50;
                if ((uint64_t)v208 != (uint64_t)((uint32_t)v207 & 0xf) * 28 + *(uint64_u *)(a1->f0x298_64 + (v207 >> 4 << 3))) {
                    *(uint32_u *)(shadow_2 + 20) = 0;
                    return;
                }
                v209 = v208->f0x10_32;
                if (v209 < a1->f0x2a8_64) {
                    a1->f0x2a8_64 = v209;
                }
                v210 = a1->f0x280_64;
                if (v210 != 0) {
                    a1->f0x280_64 = v210 - 1;
                }
                *(uint32_u *)(shadow_2 + 20) = 0;
                return;
            }
            if (v22 == 0) {
                v24 = local_120;
                v19 = local_118;
            } else {
                v211 = v22 - 1;
                v212 = local_124;
                v213 = (void *)a1->f0x2c0_64;
                v214 = *(uint64_u *)local_90;
                v215 = v214 + 1;
                local_120 = v212;
                local_128 = v211;
                *(uint64_u *)local_90 = v215;
                v21 = ((uint64_t)(v214 & 0xf) << 4) + *(uint64_u *)(v213 + ((uint64_t)v214 >> 4 << 3));
                if (v22 == 1) {
                    v216 = local_f8;
                } else {
                    v216 = *(uint32_u *)(*(uint64_u *)(v213 + ((uint64_t)v215 >> 4 << 3)) + ((uint64_t)(v215 & 0xf) << 4));
                }
                local_124 = v216;
                v217 = *(ptr_u *)(v21 + 8);
                if (v217 == NULL) {
                    v23 = shadow_3;
                    local_118 = 0;
                    v24 = v212;
                    v19 = 0;
                    v22 = v211;
                } else {
                    v218 = v217->f0x14_32;
                    v23 = shadow_3;
                    local_118 = v218;
                    v24 = v212;
                    v19 = v218;
                    v22 = v211;
                }
            }
            v219 = shadow_1;
            v17 = local_124;
            v18 = local_114;
            v14 = local_11c;
        } while (v219 == 0);
        v220 = (void *)a1->f0x270_64;
        v18 = v15;
        v221 = local_100;
        v222 = v221 + 1;
        shadow_1 = v219 - 1;
        local_114 = v15;
        local_100 = v222;
        a2 = (struct s_141425110_1 *)(*(uint64_u *)(v220 + ((uint64_t)v221 >> 4 << 3)) + (uint64_t)(v221 & 0xf) * 24);
        local_110 = (uint64_t)a2;
        if (v219 == 1) {
            v14 = *(uint16_u *)(*(uint64_u *)a2 + 34);
            v15 = local_108;
            v23 = shadow_3;
        } else {
            v14 = *(uint16_u *)(*(uint64_u *)a2 + 34);
            v15 = *(uint32_u *)(*(uint64_u *)(v220 + ((uint64_t)v222 >> 4 << 3)) + (uint64_t)(v222 & 0xf) * 24 + 16);
            v23 = shadow_3;
        }
    }
}
