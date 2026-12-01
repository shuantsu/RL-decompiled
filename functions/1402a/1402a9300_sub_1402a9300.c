/* sub_1402a9300 @ 0x1402a9300
 * 6229 bytes, 376 blocks, 1599 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6740
 * calls:
 *   0x1402a9376 (indirect)
 *   0x1402a937d sub_1402c4290
 *   0x1402a938c sub_1402c4250
 *   0x1402a93a4 class_141a61a38::class_141a61a38
 *   0x1402a93c9 (indirect)
 *   0x1402a940b sub_1402c4250
 *   0x1402a944d sub_1402c4290
 *   0x1402a948b (indirect)
 *   0x1402a949b (indirect)
 *   0x1402a9500 sub_1402c9ef0
 *   0x1402a9544 (indirect)
 *   0x1402a9584 sub_1402c4250
 *   0x1402a95d7 sub_1402c4290
 *   0x1402a9640 sub_1402ca550
 *   0x1402a966c sub_1402c73a0
 *   0x1402a9681 sub_1402c4290
 *   0x1402a96a7 sub_1402c4290
 *   0x1402a96ce sub_1402c4290
 *   0x1402a96fd sub_1402c73a0
 *   0x1402a9745 sub_1402c4250
 *   0x1402a97fe sub_1402c4290
 *   0x1402a982f sub_1402c4250
 *   0x1402a986a sub_14029b400
 *   0x1402a98b8 sub_1402c4250
 *   0x1402a98fd sub_1402c4290
 *   0x1402a9a28 sub_1402c4250
 *   0x1402a9ab9 memcpy (import)
 *   0x1402a9af5 sub_1402c4290
 *   0x1402a9b9f sqrtf (import)
 *   0x1402a9ce0 sqrtf (import)
 *   0x1402a9f65 sub_1402c4250
 *   0x1402a9fab memcpy (import)
 *   0x1402a9fe8 sub_1402c4290
 *   0x1402aa057 sub_1402c4250
 *   0x1402aa11c sub_1402c4250
 *   0x1402aa160 memcpy (import)
 *   0x1402aa198 sub_1402c4290
 *   0x1402aa321 sub_1402c4250
 *   0x1402aa377 sub_1402c4290
 *   0x1402aa47c sqrtf (import)
 *   0x1402aa4b8 sub_14029de10
 *   0x1402aa50c sub_1402c4250
 *   0x1402aa54d memcpy (import)
 *   0x1402aa588 sub_1402c4290
 *   0x1402aa6e2 sub_1402c4250
 *   0x1402aa710 sub_14029b400
 *   0x1402aa759 sub_1402c4290
 *   0x1402aa78c sub_1402c4290
 *   0x1402aa7c3 sub_14029b400
 *   0x1402aa7f2 sub_1402c4290
 *   0x1402aa800 sub_1402c4290
 *   0x1402aa817 sub_1402c4290
 *   0x1402aa868 sub_14029b400
 *   0x1402aa8bc sub_1402c4250
 *   0x1402aa8f0 sub_14029b400
 *   0x1402aa938 sub_1402c4290
 *   0x1402aa96b sub_1402c4290
 *   0x1402aa9a5 sub_14029b400
 *   0x1402aa9c7 sub_1402c4290
 *   0x1402aa9ee sub_1402c4290
 *   0x1402aaa16 sub_14028fb00
 *   0x1402aaa24 sub_1402c4290
 *   0x1402aaa44 sub_1402c4290
 *   0x1402aaa6a sub_1402c4290
 *   0x1402aaa79 sub_1402c4290
 *   0x1402aaa8e sub_1402c4290
 *   0x1402aaab2 sub_1402c4290
 *   0x1402aaad6 sub_1402c4290
 *   0x1402aaafa sub_1402c4290
 *   0x1402aab0c __security_check_cookie
 * structure: 184 ifs, 0 switches, 38 loops, 10 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a61388 slot 23, class_141a61930 slot 23, class_141a61ba8 slot 23, class_141a61ca0 slot 23
 * vtable slots:
 *   slot 23 of 0x141a61388 vtable_141a61388 [code]
 *   slot 23 of 0x141a61930 vtable_141a61930 [code]
 *   slot 23 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 23 of 0x141a61ca0 vtable_141a61ca0 [code]
 * interface:
 *   signature: i8@rax sub_1402a9300(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a9300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct class_53 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9300_0) == 80, "");

struct class_141a61a38; /* likely: a class, its layout is in types.h; fields used here: f0x14_32, f0x18_32, f0x20_64, f0x28_8 */

struct s_1402c7df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1402a9300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9300_32) == 24, "");

struct s_1402a9300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9300_33) == 12, "");

struct s_1402a9300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1402a9300_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9300_34) == 80, "");

struct s_1402a9300_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9300_35) == 40, "");

struct s_1402a9300_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1402a9300_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9300_36) == 80, "");

struct s_1402a9300_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9300_37) == 40, "");

struct s_1402a9300_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1402a9300_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9300_38) == 80, "");

struct s_1402a9300_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9300_39) == 40, "");

struct s_1402a9300_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1402a9300_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9300_40) == 80, "");

struct s_1402a9300_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_14029b400_0 * */
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9300_41) == 73, "");

struct s_14029b400_0; /* likely: accessed elsewhere (types.h) */

struct s_1402a9300_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1402a9300_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9300_42) == 80, "");

struct s_1402a9300_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_14029b400_0 * */
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9300_43) == 73, "");

struct s_1402a9300_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_14028fb00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9300_44) == 80, "");

struct s_14028fb00_0; /* likely: accessed elsewhere (types.h) */

struct s_1402a9300_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a9300_45) == 9, "");

// 0x1402a9300 sub_1402a9300 (6229 bytes)
// likely: the result (heuristic)
int8_t sub_1402a9300(struct s_1402a9300_0 *a1, uint32_t a2)
{
    struct class_141a61a38 *v1, *v3, *v45;
    struct class_141a61a38 *v2;
    uint128_t v4, v19, v36, v53, v89, v90, v205, v275;
    uint32_t v5, v20, v65, v68, v73, v145, v148, v153, v155, v177, v180, v184, v212, v213, v214, v234,
        v236, v238, v243, v255, v277, v296;
    int32_t v6, v7, v9, v10, v16, v18, v21, v22, v24, v29, v33, v44, v46, v49, v69, v71, v118, v140, v142,
        v143, v144, v146, v154, v156, v157, v163, v167, v168, v169, v171, v178, v181, v182, v193, v199,
        v200, v203, v204, v206, v215, v221, v222, v225, v228, v235, v240, v242, v244, v247, v248, v249,
        v252, v253, v256, v257, v259, v263, v278, v280, v282, v286;
    uint64_t v8, v12, v13, v14, v17, v23, v26, v27, v28, v30, v31, v32, v43, v48, v50, v51, v52, v54,
        v55, v56, v57, v58, v60, v63, v66, v70, v75, v76, v77, v78, v79, v81, v82, v84, v85, v98, v99,
        v100, v101, v109, v123, v127, v133, v138, v150, v152, v164, v173, v175, v189, v190, v196, v198,
        v209, v210, v211, v217, v224, v227, v230, v232, v239, v261, v264, v265, v266, v268, v269, v271,
        v272, v273, v279, v284, v287, v288, v289, v291, v292, v294, v295, v298, v299, v300, v301, v302,
        v303, v304;
    void *v11, *v15, *v25, *v35, *v67, *v72, *v83, *v86, *v87, *v88, *v97, *v110, *v111, *v120, *v122,
        *v128, *v129, *v130, *v131, *v132, *v137, *v139, *v141, *v147, *v151, *v158, *v159, *v165, *v170,
        *v172, *v176, *v179, *v183, *v185, *v192, *v194, *v195, *v201, *v202, *v207, *v208, *v216, *v223,
        *v226, *v229, *v233, *v237, *v241, *v246, *v250, *v262, *v267, *v270, *v274, *v285, *v290, *v293;
    bool v34, v38, v74, v149, v174, v231;
    int64_t v37, v41, v42, v47, v59, v62, v80, v121, v166, v251;
    struct s_1402a9300_32 *v39, *v40, *v245;
    struct s_1402a9300_33 *v61, *v64;
    float v91, v92, v93, v94, v95, v96, v102, v103, v104, v105, v106, v107, v108, v112, v113, v114, v115,
        v116, v117, v119, v124, v125, v126, v134, v135, v136, v160, v161, v162, v186, v187, v188, v191,
        v218, v219, v220;
    struct s_1402a9300_38 *v197;
    struct s_1402a9300_41 *v254;
    struct s_14029b400_0 *v258, *v260;
    struct s_1402a9300_43 *v276;
    struct s_14029b400_0 *v281, *v283;
    struct s_1402a9300_45 *v297;
    uint8_t local_2c8;
    uint32_t local_2c4;
    uint8_t local_2c0[4];
    uint8_t local_2bc[8];
    uint64_t local_2b0;
    uint8_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint8_t local_288[16];
    uint32_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint8_t local_260[4];
    uint8_t local_25c[8];
    uint64_t local_250;
    uint8_t local_248;
    uint8_t local_240[4];
    uint8_t local_23c[8];
    uint64_t local_230;
    uint8_t local_228;
    uint64_t local_220;
    uint8_t local_218[4];
    uint8_t local_214[8];
    uint64_t local_208;
    uint8_t local_200;
    uint64_t local_1f8;
    uint8_t local_1e8[4];
    uint8_t local_1e4[8];
    uint64_t local_1d8;
    uint8_t local_1d0;
    uint64_t local_1c4;
    uint64_t local_1b8;
    uint8_t local_1b0;
    uint8_t local_1a4[8];
    uint64_t local_198;
    uint8_t local_190;
    uint8_t local_188[4];
    uint8_t local_184[8];
    uint64_t local_178;
    uint8_t local_170;
    uint8_t local_164[8];
    uint64_t local_158;
    uint8_t local_150;
    uint8_t local_144[8];
    uint64_t local_138;
    uint8_t local_130;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;

    local_270 = (uint64_t)a1;
    v1 = (struct class_141a61a38 *)a1->f0x48_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 0) /* likely */;
        sub_1402c4290(a1->f0x48_64);
    }
    v2 = (struct class_141a61a38 *)sub_1402c4250(192, 16) /* likely */;
    *(ptr_u *)local_288 = v2;
    local_290 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_141a61a38 *)class_141a61a38__ctor(v2);
    }
    a1->f0x48_64 = (uint64_t)v3;
    local_200 = 1;
    local_208 = 0;
    *(uint64_u *)local_214 = 0;
    if ((int32_t)VCALL(a1, 24)(a1) /* likely */ >= 1) {
        v4 = *(uint128_u *)local_288;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)local_214;
            v7 = *(uint32_u *)&local_214[4];
            if (v6 != v7) {
                v8 = local_208;
            } else {
                if (v6 != 0) {
                    v9 = v6 << 1;
                } else {
                    v9 = 1;
                }
                if (v7 >= v9) {
                    v8 = local_208;
                } else {
                    if (v9 == 0) {
                        v8 = 0;
                    } else {
                        v8 = sub_1402c4250((int64_t)v9 << 4, 16) /* likely */;
                    }
                    v10 = *(uint32_u *)local_214;
                    if (v10 >= 1) {
                        v11 = (void *)v8;
                        v12 = v10;
                        do {
                            if (v11 != NULL) {
                                *(uint128_u *)v11 = *(uint128_u *)(v11 + (local_208 - v8));
                            }
                            v11 = v11 + 16;
                            v12 = v12 - 1;
                        } while (v12 != 0);
                    }
                    v13 = local_208;
                    if (v13 != 0 && local_200 != 0) {
                        sub_1402c4290(v13);
                    }
                    local_200 = 1;
                    local_208 = v8;
                    *(uint32_u *)&local_214[4] = v9;
                }
            }
            *(uint32_u *)local_214 = *(uint32_u *)local_214 + 1;
            v14 = (int64_t)v6 << 4;
            v15 = (void *)(v8 + v14);
            if (v15 != NULL) {
                *(uint128_u *)v15 = v4;
                v8 = local_208;
            }
            VCALL(a1, 27)(a1, v5, v8 + v14) /* likely */;
            v16 = v5 + 1;
            if (v16 < (int32_t)VCALL(a1, 24)(a1) /* likely */) {
                v5 = v16;
            } else {
                break;
            }
        }
    }
    local_1d0 = 1;
    local_1d8 = 0;
    *(uint64_u *)local_1e4 = 0;
    local_1b0 = 1;
    local_1b8 = 0;
    local_1c4 = 0;
    local_190 = 1;
    local_198 = 0;
    *(uint64_u *)local_1a4 = 0;
    if (a2 == 0) {
        sub_1402c73a0(local_1e8, local_208, 0, 16, *(uint32_u *)local_214, 0, 0);
    } else {
        local_228 = 1;
        local_230 = 0;
        *(uint64_u *)local_23c = 0;
        sub_1402c9ef0(local_218, local_240);
        local_2a8 = 1;
        local_2b0 = 0;
        *(uint64_u *)local_2bc = 0;
        if (*(int32_u *)local_23c >= 1) {
            v17 = 0;
            v18 = 0;
            do {
                v19 = *(uint128_u *)(local_230 + v17);
                *(uint128_u *)local_288 = v19;
                *(float_u *)&local_288[12] = as_f32((uint32_t)v_shuffle32x4(v19, v19, 3, 3, 7, 7)) - as_f32((uint32_t)VCALL(a1, 12)(a1) /* likely */);
                v20 = *(uint32_u *)local_2bc;
                v21 = *(uint32_u *)&local_2bc[4];
                if (v20 != (uint32_t)v21) {
                    v22 = v20;
                    v23 = local_2b0;
                } else {
                    if (v20 != 0) {
                        v24 = v20 << 1;
                    } else {
                        v24 = 1;
                    }
                    if (v21 >= v24) {
                        v22 = v20;
                        v23 = local_2b0;
                    } else {
                        if (v24 == 0) {
                            v22 = v20;
                            v23 = 0;
                        } else {
                            v23 = sub_1402c4250((int64_t)v24 << 4, 16) /* likely */;
                            v22 = *(uint32_u *)local_2bc;
                        }
                        if (v22 >= 1) {
                            v25 = (void *)v23;
                            v26 = v22;
                            do {
                                if (v25 != NULL) {
                                    *(uint128_u *)v25 = *(uint128_u *)(v25 + (local_2b0 - v23));
                                }
                                v25 = v25 + 16;
                                v26 = v26 - 1;
                            } while (v26 != 0);
                            v22 = *(uint32_u *)local_2bc;
                        }
                        v27 = local_2b0;
                        if (v27 != 0 && local_2a8 != 0) {
                            sub_1402c4290(v27);
                            v22 = *(uint32_u *)local_2bc;
                        }
                        local_2a8 = 1;
                        local_2b0 = v23;
                        *(uint32_u *)&local_2bc[4] = v24;
                    }
                }
                v28 = ((int64_t)v22 << 4) + v23;
                if (v28 != 0) {
                    *(uint128_u *)v28 = *(uint128_u *)local_288;
                    v22 = *(uint32_u *)local_2bc;
                }
                *(uint32_u *)local_2bc = v22 + 1;
                v29 = v18 + 1;
                v17 = v17 + 16;
                v18 = v29;
            } while (v18 < *(int32_u *)local_23c);
        }
        local_248 = 1;
        local_250 = 0;
        *(uint64_u *)local_25c = 0;
        sub_1402ca550(local_2c0, local_260);
        sub_1402c73a0(local_1e8, local_250, 0, 16, *(uint32_u *)local_25c, 0, 0);
        v30 = local_250;
        if (v30 != 0 && local_248 != 0) {
            sub_1402c4290(v30);
        }
        local_248 = 1;
        local_250 = 0;
        *(uint64_u *)local_25c = 0;
        v31 = local_2b0;
        if (v31 != 0 && local_2a8 != 0) {
            sub_1402c4290(v31);
        }
        local_2a8 = 1;
        local_2b0 = 0;
        *(uint64_u *)local_2bc = 0;
        v32 = local_230;
        if (v32 != 0 && local_228 != 0) {
            sub_1402c4290(v32);
        }
    }
    local_150 = 1;
    local_1f8 = 0;
    local_158 = 0;
    *(uint64_u *)local_164 = 0;
    v33 = *(uint32_u *)local_1a4;
    local_278 = v33;
    local_290 = v33;
    if (v33 >= 0) {
        v34 = v33 < 1;
        if (!v34) {
            v35 = (void *)sub_1402c4250((int64_t)v33 << 4, 16) /* likely */;
            local_1f8 = (uint64_t)v35;
            local_150 = 1;
            local_158 = (uint64_t)v35;
            *(uint32_u *)&local_164[4] = v33;
            if (!v34) {
                v36 = *(uint128_u *)local_288;
                v37 = v33;
                do {
                    if (v35 != NULL) {
                        *(uint128_u *)v35 = v36;
                    }
                    v35 = v35 + 16;
                    v37 = v37 - 1;
                } while (v37 != 0);
            }
        }
    }
    *(uint32_u *)local_164 = v33;
    local_130 = 1;
    local_2a0 = 0;
    local_138 = 0;
    *(uint64_u *)local_144 = 0;
    *(uint128_u *)local_108 = 0;
    *(uint128_u *)local_f8 = 0;
    local_e8 = 0;
    *(uint8_t *)&local_f8[8] = 1;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_108[4] = 0;
    if (v33 > -1) {
        v38 = v33 < 1;
        if (v38) {
            v39 = NULL;
        } else {
            v39 = (struct s_1402a9300_32 *)sub_1402c4250((int64_t)v33 * 48, 16) /* likely */;
            local_2a0 = (uint64_t)v39;
            local_130 = 1;
            local_138 = (uint64_t)v39;
            *(uint32_u *)&local_144[4] = v33;
        }
        if (!v38) {
            v40 = v39;
            v41 = v33;
            do {
                sub_14029b400(v40, local_108);
                *(uint128_u *)((void *)v40 + 32) = 0;
                v40 = (void *)v40 + 48;
                v41 = v41 - 1;
            } while (v41 != 0);
        }
    } else {
        v42 = (int64_t)v33 * 48 + 16;
        do {
            v43 = *(uint64_u *)v42;
            if (v43 == 0) goto continue_b73;
            if (*(uint8_t *)(v42 + 8) != 0) {
                sub_1402c4290(v43);
            }
        continue_b73:
            *(uint8_t *)(v42 + 8) = 1;
            *(uint64_u *)v42 = 0;
            *(uint64_u *)(v42 - 12) = 0;
            v42 = v42 + 48;
        } while (v42 < 16);
        v39 = NULL;
    }
    *(uint32_u *)local_144 = v33;
    v44 = *(uint32_u *)local_1e4;
    v45 = (struct class_141a61a38 *)a1->f0x48_64;
    v46 = v45->f0x14_32;
    if (v44 < v46) {
        v47 = v33;
    } else {
        if (v44 <= v46) {
            v47 = v33;
        } else if ((int32_t)v45->f0x18_32 >= v44) {
            v47 = v33;
        } else {
            if (v44 == 0) {
                v48 = 0;
            } else {
                v48 = sub_1402c4250((int64_t)v44 << 4, 16) /* likely */;
            }
            v49 = v45->f0x14_32;
            if (v49 >= 1) {
                v50 = v48;
                v51 = v49;
                do {
                    if (v50 != 0) {
                        *(uint128_u *)v50 = *(uint128_u *)(v45->f0x20_64 - v48 + v50);
                    }
                    v50 = v50 + 16;
                    v51 = v51 - 1;
                } while (v51 != 0);
            }
            v52 = v45->f0x20_64;
            if (v52 != 0 && v45->f0x28_8 != 0) {
                sub_1402c4290(v52);
            }
            v45->f0x28_8 = 1;
            v45->f0x20_64 = v48;
            v45->f0x18_32 = v44;
            v47 = local_290;
        }
        if (v46 < v44) {
            v53 = *(uint128_u *)local_288;
            v54 = (int64_t)v46 << 4;
            v55 = v44 - (int64_t)v46;
            do {
                v56 = v45->f0x20_64 + v54;
                if (v56 != 0) {
                    *(uint128_u *)v56 = v53;
                }
                v54 = v54 + 16;
                v55 = v55 - 1;
            } while (v55 != 0);
        }
    }
    v45->f0x14_32 = v44;
    if (v44 >= 1) {
        v57 = 0;
        v58 = v44;
        do {
            *(uint128_u *)(*(uint64_u *)(a1->f0x48_64 + 32) + v57) = *(uint128_u *)(local_1d8 + v57);
            v57 = v57 + 16;
            v58 = v58 - 1;
        } while (v58 != 0);
    }
    if (v47 >= 1) {
        local_220 = 0;
        local_298 = 0;
        v59 = 0;
        v60 = 0;
        do {
            v61 = (struct s_1402a9300_33 *)(local_1b8 + (int64_t)*(int32_u *)(local_198 + (v59 << 2)) * 12);
            *(ptr_u *)local_288 = v61;
            local_268 = 0;
            v62 = 0;
            v63 = (uint64_t)&local_d0;
            v64 = v61;
            do {
                v65 = *(uint32_u *)((void *)v61 + (int64_t)(int32_t)v61->f0x4_32 * 12 + 8);
                local_2c4 = v65;
                v66 = v60 + (uint64_t)v39;
                v67 = (void *)(v66 + 4);
                v68 = *(uint32_u *)v67;
                v69 = *(uint32_u *)(v66 + 8);
                if (v68 != (uint32_t)v69) {
                    v70 = v65;
                } else {
                    if (v68 == 0) {
                        v71 = 1;
                    } else {
                        v71 = v68 << 1;
                    }
                    if (v69 >= v71) {
                        v70 = v65;
                    } else {
                        if (v71 == 0) {
                            v72 = NULL;
                        } else {
                            v72 = (void *)sub_1402c4250((int64_t)v71 << 2, 16) /* likely */;
                        }
                        v73 = *(uint32_u *)v67;
                        v74 = (int32_t)v73 < 1;
                        if (!v74 && v73 >= 4) {
                            v75 = (uint64_t)&v39->f0x10_64 + v60;
                            v76 = *(uint64_u *)v75;
                            v77 = (int32_t)(v73 - 1);
                            v78 = v77 << 2;
                            v79 = v78 + (uint64_t)v72;
                            if (((uint64_t)v72 > v76 + v78 || v79 < v76) && ((uint64_t)v72 > v75 || v79 < v75)) {
                                if ((uint64_t)&local_d8 > (uint64_t)&local_c8 + v78 || (uint64_t)&local_d8 + (v77 << 4) < (uint64_t)&local_c8) {
                                    memcpy(v72, v76, (int64_t)(int32_t)v73 << 2, &local_d8) /* likely */;
                                    v39 = (struct s_1402a9300_32 *)local_2a0;
                                    goto L_b127;
                                }
                            }
                            v39 = (struct s_1402a9300_32 *)local_2a0;
                        }
                        if (!v74) {
                            v80 = 0;
                            do {
                                v81 = v80 << 2;
                                *(uint32_u *)(v72 + v81) = *(uint32_u *)(*(uint64_u *)((void *)v39 + v60 + 16) + v81);
                                v80 = v80 + 1;
                            } while (v80 < (int32_t)v73);
                        }
                    L_b127:
                        v82 = v60 + (uint64_t)v39;
                        v83 = (void *)(v82 + 16);
                        v84 = *(uint64_u *)v83;
                        if (v84 != 0 && *(uint8_t *)(v82 + 24) != 0) {
                            sub_1402c4290(v84);
                        }
                        *(uint8_t *)(v82 + 24) = 1;
                        *(ptr_u *)v83 = v72;
                        *(uint32_u *)(v82 + 8) = v71;
                        v70 = local_2c4;
                        v62 = local_268;
                        v64 = *(ptr_u *)local_288;
                    }
                }
                v85 = v60 + (uint64_t)v39;
                v86 = (void *)(v85 + 4);
                v87 = (void *)(v85 + 16);
                *(uint32_u *)(*(uint64_u *)v87 + ((int64_t)*(int32_u *)v86 << 2)) = v70;
                *(uint32_u *)v86 = *(uint32_u *)v86 + 1;
                v88 = (void *)local_1d8;
                v89 = *(uint128_u *)(v88 + ((int64_t)(int32_t)v70 << 4));
                v90 = *(uint128_u *)(v88 + ((int64_t)(int32_t)v61->f0x8_32 << 4));
                v91 = as_f32((uint32_t)v_shuffle32x4(v90, v90, 2, 2, 6, 6)) - as_f32((uint32_t)v_shuffle32x4(v89, v89, 2, 2, 6, 6));
                v92 = as_f32((uint32_t)v_shuffle32x4(v90, v90, 1, 1, 5, 5)) - as_f32((uint32_t)v_shuffle32x4(v89, v89, 1, 1, 5, 5));
                v93 = as_f32((uint32_t)v90) - as_f32((uint32_t)v89);
                v94 = v93 * v93 + v92 * v92 + v91 * v91;
                if (0.0f > v94) {
                    v95 = as_f32((uint32_t)sqrtf(v88, v70) /* likely */);
                } else {
                    v95 = f32_sqrt(v94);
                }
                v96 = 1.0f / v95;
                if (v62 <= 1) {
                    *(float_u *)(v63 - 8) = v96 * v93;
                    *(float_u *)(v63 - 4) = v96 * v92;
                    *(float_u *)v63 = v96 * v91;
                    *(uint32_u *)(v63 + 4) = 0;
                    v62 = v62 + 1;
                    local_268 = v62;
                    v63 = v63 + 16;
                }
                v97 = (void *)v61 + (int64_t)(int32_t)v61->f0x4_32 * 12;
                v98 = *(int32_u *)v97;
                v61 = v97 + v98 * 12;
            } while (v61 != v64);
            v99 = local_1f8;
            v100 = local_298;
            if (v62 != 2) {
                v101 = v99 + v100;
                *(uint64_u *)v101 = 0;
                *(uint64_u *)(v101 + 8) = 0;
            } else {
                v102 = as_f32(local_d8);
                v103 = as_f32(local_d4);
                v104 = v102 * as_f32(local_c4) - v103 * as_f32(local_c8);
                v105 = as_f32(local_d0);
                v106 = as_f32(local_c0);
                v107 = v105 * as_f32(local_c8) - v106 * v102;
                v108 = v105 * as_f32(local_c4);
                v109 = v99 + v100;
                *(float_u *)v109 = v106 * v103 - v108;
                v110 = (void *)(v109 + 4);
                *(float_u *)v110 = v107;
                v111 = (void *)(v109 + 8);
                *(float_u *)v111 = v104;
                *(uint32_u *)(v109 + 12) = 0;
                v112 = *(float_u *)v110;
                v113 = *(float_u *)v109;
                v114 = v113 * v113 + v112 * v112 + v104 * v104;
                if (0.0f > v114) {
                    v115 = as_f32((uint32_t)sqrtf(v98 * 3, v97, v114, v108) /* likely */);
                } else {
                    v115 = f32_sqrt(v114);
                }
                v116 = 1.0f / v115;
                v117 = v116 * v113;
                *(float_u *)v109 = v117;
                *(float_u *)v110 = v116 * v112;
                *(float_u *)v111 = v116 * v104;
                *(float_u *)(v85 + 32) = v117;
                *(uint32_u *)(v85 + 36) = *(uint32_u *)v110;
                *(uint32_u *)(v85 + 40) = *(uint32_u *)v111;
                *(uint32_u *)(v85 + 44) = 0x7149f2ca;
            }
            v118 = *(uint32_u *)v86;
            if (v118 < 4) {
                if (v118 < 1) {
                    v119 = 1e30f;
                    goto continue_b152;
                }
                v120 = *(ptr_u *)v87;
                v121 = 0;
                v122 = *(ptr_u *)(*(uint64_u *)(local_270 + 72) + 32);
                v119 = 1e30f;
            } else {
                v120 = *(ptr_u *)v87;
                v122 = *(ptr_u *)(*(uint64_u *)(local_270 + 72) + 32);
                v123 = v99 + v100;
                v124 = *(float_u *)(v123 + 4);
                v125 = *(float_u *)v123;
                v126 = *(float_u *)(v123 + 8);
                v127 = ((uint64_t)((int64_t)v118 - 4) >> 2) + 1;
                v121 = v127 << 2;
                v128 = v120 + 8;
                v119 = 1e30f;
                do {
                    v129 = v122 + ((int64_t)*(int32_u *)(v128 - 8) << 4);
                    v130 = v122 + ((int64_t)*(int32_u *)(v128 - 4) << 4);
                    v131 = v122 + ((int64_t)*(int32_u *)(v128 + 4) << 4);
                    v132 = v122 + ((int64_t)*(int32_u *)v128 << 4);
                    v119 = f32_min_x86(v124 * *(float_u *)(v131 + 4) + v125 * *(float_u *)v131 + v126 * *(float_u *)(v131 + 8), f32_min_x86(v124 * *(float_u *)(v132 + 4) + v125 * *(float_u *)v132 + v126 * *(float_u *)(v132 + 8), f32_min_x86(v124 * *(float_u *)(v130 + 4) + v125 * *(float_u *)v130 + v126 * *(float_u *)(v130 + 8), f32_min_x86(v124 * *(float_u *)(v129 + 4) + v125 * *(float_u *)v129 + v126 * *(float_u *)(v129 + 8), v119))));
                    v128 = v128 + 16;
                    v127 = v127 - 1;
                } while (v127 != 0);
                if (v121 >= v118) goto continue_b152;
            }
            v133 = v99 + v100;
            v134 = *(float_u *)(v133 + 4);
            v135 = *(float_u *)v133;
            v136 = *(float_u *)(v133 + 8);
            v137 = v120 + (v121 << 2);
            v138 = v118 - v121;
            do {
                v139 = v122 + ((int64_t)*(int32_u *)v137 << 4);
                v119 = f32_min_x86(v134 * *(float_u *)(v139 + 4) + v135 * *(float_u *)v139 + v136 * *(float_u *)(v139 + 8), v119);
                v137 = v137 + 4;
                v138 = v138 - 1;
            } while (v138 != 0);
        continue_b152:
            *(uint32_u *)(v85 + 44) = as_u32(v119) ^ 0x80000000;
            v59 = local_220 + 1;
            local_220 = v59;
            local_298 = v100 + 16;
            v60 = v60 + 48;
        } while (v59 < (int64_t)local_290);
    }
    local_248 = 1;
    local_250 = 0;
    local_2c4 = 0;
    *(uint32_u *)local_25c = 0;
    *(uint32_u *)&local_25c[4] = 0;
    v140 = local_278;
    if (v140 < 1) {
        v141 = NULL;
        v142 = v140;
    } else {
        v143 = 0;
        v144 = 0;
        v141 = NULL;
        v145 = 0;
        for (;;) {
            if (v143 != v144) goto continue_b174;
            if (v143 == 0) {
                v146 = 1;
            } else {
                v146 = v143 << 1;
            }
            if (v144 < v146) {
                if (v146 == 0) {
                    v147 = NULL;
                } else {
                    v147 = (void *)sub_1402c4250((int64_t)v146 << 2, 16) /* likely */;
                }
                v148 = local_2c4;
                v149 = (int32_t)v148 < 1;
                if (!v149 && v148 >= 4) {
                    v150 = (int64_t)(int32_t)(v148 - 1) << 2;
                    if ((uint64_t)v147 > (uint64_t)v141 + v150 || (uint64_t)v147 + v150 < (uint64_t)v141) {
                        memcpy(v147, v141, (int64_t)(int32_t)v148 << 2, 0) /* likely */;
                        goto L_b170;
                    }
                }
                if (!v149) {
                    v151 = v147;
                    v152 = (int32_t)v148;
                    do {
                        *(uint32_u *)v151 = *(uint32_u *)(v151 + ((uint64_t)v141 - (uint64_t)v147));
                        v151 = v151 + 4;
                        v152 = v152 - 1;
                    } while (v152 != 0);
                }
            L_b170:
                if (v141 != NULL) {
                    sub_1402c4290(v141);
                }
                local_248 = 1;
                local_250 = (uint64_t)v147;
                *(uint32_u *)&local_25c[4] = v146;
                v141 = v147;
                v144 = v146;
            }
            v143 = local_2c4;
        continue_b174:
            *(uint32_u *)(v141 + ((int64_t)v143 << 2)) = v145;
            v153 = v143 + 1;
            local_2c4 = v153;
            *(uint32_u *)local_25c = v153;
            v154 = v145 + 1;
            if (v154 < v140) {
                v143 = v153;
                v145 = v154;
            } else {
                break;
            }
        }
        if (v143 == -1) {
            v142 = v140;
        } else {
            v155 = v153;
            do {
                local_228 = 1;
                local_230 = 0;
                *(uint64_u *)local_23c = 0;
                v156 = v155 - 1;
                local_2c4 = v156;
                v157 = *(uint32_u *)(v141 + ((int64_t)v156 << 2));
                v158 = (void *)sub_1402c4250(4, 16) /* likely */;
                local_298 = (uint64_t)v158;
                local_228 = 1;
                local_230 = (uint64_t)v158;
                *(uint32_u *)&local_23c[4] = 1;
                *(uint32_u *)v158 = v157;
                *(uint32_u *)local_23c = 1;
                *(uint32_u *)local_25c = v156;
                v159 = (void *)v39 + (int64_t)v157 * 48;
                v160 = *(float_u *)(v159 + 32);
                v161 = *(float_u *)(v159 + 36);
                v162 = *(float_u *)(v159 + 40);
                v163 = v155 - 2;
                if (v163 < 0) {
                    v164 = 1;
                } else {
                    v165 = (void *)local_250;
                    v166 = v163;
                    v164 = 1;
                    v167 = 1;
                    v168 = v156;
                    do {
                        v169 = *(uint32_u *)(v165 + (v166 << 2));
                        v170 = (void *)v39 + (int64_t)v169 * 48;
                        if (!(v161 * *(float_u *)(v170 + 36) + v160 * *(float_u *)(v170 + 32) + v162 * *(float_u *)(v170 + 40) > 0.999f)) goto continue_b207;
                        if ((uint32_t)v164 == (uint32_t)v167) {
                            if ((uint32_t)v164 != 0) {
                                v171 = v164 << 1;
                            } else {
                                v171 = 1;
                            }
                            if (v167 < v171) {
                                if (v171 == 0) {
                                    v172 = NULL;
                                } else {
                                    v172 = (void *)sub_1402c4250((int64_t)v171 << 2, 16) /* likely */;
                                }
                                v173 = (int32_t)v164;
                                v174 = (int32_t)v164 < 1;
                                if (!v174 && (uint32_t)v164 >= 4) {
                                    v175 = (int64_t)(int32_t)(v164 - 1) << 2;
                                    if ((uint64_t)v158 > (uint64_t)v172 + v175 || (uint64_t)v158 + v175 < (uint64_t)v172) {
                                        memcpy(v172, v158, v173 << 2, 0) /* likely */;
                                        goto L_b195;
                                    }
                                }
                                if (!v174) {
                                    v176 = v172;
                                    do {
                                        *(uint32_u *)v176 = *(uint32_u *)(v176 + ((uint64_t)v158 - (uint64_t)v172));
                                        v176 = v176 + 4;
                                        v173 = v173 - 1;
                                    } while (v173 != 0);
                                }
                            L_b195:
                                if (v158 != NULL) {
                                    sub_1402c4290(v158);
                                }
                                local_228 = 1;
                                local_230 = (uint64_t)v172;
                                *(uint32_u *)&local_23c[4] = v171;
                                v158 = v172;
                                v165 = (void *)local_250;
                                v167 = v171;
                            }
                            v168 = local_2c4;
                        }
                        *(uint32_u *)(v158 + ((int64_t)(int32_t)v164 << 2)) = v169;
                        v177 = (uint32_t)v164 + 1;
                        *(uint32_u *)local_23c = v177;
                        v178 = v168;
                        if (v168 >= 1) {
                            v179 = v165;
                            v180 = 0;
                            while (*(uint32_u *)v179 != (uint32_t)v169) {
                                v181 = v180 + 1;
                                if (v181 >= v168) goto L_b205;
                                v179 = v179 + 4;
                                v180 = v181;
                            }
                            v178 = v180;
                        }
                    L_b205:
                        if (v178 >= v168) {
                            v164 = v177;
                        } else {
                            v182 = v168 - 1;
                            local_2c4 = v182;
                            v183 = v165 + ((int64_t)v178 << 2);
                            v184 = *(uint32_u *)v183;
                            v185 = v165 + ((int64_t)v182 << 2);
                            *(uint32_u *)v183 = *(uint32_u *)v185;
                            *(uint32_u *)v185 = v184;
                            *(uint32_u *)local_25c = v182;
                            v164 = v177;
                            v168 = v182;
                        }
                    continue_b207:
                        v166 = v166 - 1;
                    } while (v166 > -1);
                    local_298 = (uint64_t)v158;
                }
                local_2c8 = 0;
                if ((int32_t)v164 >= 2) {
                    local_2a8 = 1;
                    local_2b0 = 0;
                    *(uint64_u *)local_2bc = 0;
                    *(uint128_u *)local_288 = 0;
                    v186 = *(float_u *)&local_288[8];
                    v187 = *(float_u *)&local_288[4];
                    v188 = *(float_u *)local_288;
                    if ((int32_t)v164 < 1) {
                        v189 = 0;
                    } else {
                        local_268 = (uint64_t)v158;
                        v190 = (uint32_t)v164;
                        local_290 = v190;
                        v191 = v188;
                        v189 = 0;
                        v192 = NULL;
                        v193 = 0;
                        do {
                            v194 = (void *)v39 + (int64_t)*(int32_u *)v158 * 48;
                            v188 = v191 + *(float_u *)(v194 + 32);
                            v187 = v187 + *(float_u *)(v194 + 36);
                            v186 = v186 + *(float_u *)(v194 + 40);
                            v195 = v194 + 4;
                            if (*(int32_u *)v195 < 1) {
                                v196 = v190;
                                goto continue_b240;
                            }
                            v197 = (struct s_1402a9300_38 *)local_270;
                            v198 = 0;
                            v199 = 0;
                            do {
                                v200 = *(uint32_u *)(v198 + *(uint64_u *)(v194 + 16));
                                v201 = *(ptr_u *)(v197->f0x48_64 + 32);
                                if ((int32_t)v189 >= 1) {
                                    v202 = v192 + 20;
                                    v203 = 0;
                                    do {
                                        if (*(uint32_u *)v202 == (uint32_t)v200) goto continue_b238;
                                        v204 = v203 + 1;
                                        v202 = v202 + 32;
                                        v203 = v204;
                                    } while (v203 < (int32_t)v189);
                                }
                                v205 = *(uint128_u *)(v201 + ((int64_t)v200 << 4));
                                *(uint32_u *)&local_118[4] = v200;
                                if ((uint32_t)v189 == (uint32_t)v193) {
                                    if ((uint32_t)v189 != 0) {
                                        v206 = v189 << 1;
                                    } else {
                                        v206 = 1;
                                    }
                                    if (v193 < v206) {
                                        if (v206 == 0) {
                                            v207 = NULL;
                                        } else {
                                            v207 = (void *)sub_1402c4250((int64_t)v206 << 5, 16) /* likely */;
                                            v189 = *(uint32_u *)local_2bc;
                                            v192 = (void *)local_2b0;
                                        }
                                        if ((int32_t)v189 >= 1) {
                                            v208 = v207;
                                            v209 = (int32_t)v189;
                                            do {
                                                if (v208 != NULL) {
                                                    v210 = (uint64_t)v192 - (uint64_t)v207 + (uint64_t)v208;
                                                    *(uint128_u *)v208 = *(uint128_u *)v210;
                                                    *(uint128_u *)(v208 + 16) = *(uint128_u *)(v210 + 16);
                                                    v192 = (void *)local_2b0;
                                                }
                                                v208 = v208 + 32;
                                                v209 = v209 - 1;
                                            } while (v209 != 0);
                                            v189 = *(uint32_u *)local_2bc;
                                        }
                                        if (v192 != NULL && local_2a8 != 0) {
                                            sub_1402c4290(v192);
                                            v189 = *(uint32_u *)local_2bc;
                                        }
                                        local_2a8 = 1;
                                        local_2b0 = (uint64_t)v207;
                                        *(uint32_u *)&local_2bc[4] = v206;
                                        v192 = v207;
                                        v193 = v206;
                                    }
                                }
                                v211 = ((int64_t)(int32_t)v189 << 5) + (uint64_t)v192;
                                if (v211 == 0) {
                                    v212 = (uint32_t)v189 + 1;
                                    *(uint32_u *)local_2bc = v212;
                                    v189 = v212;
                                } else {
                                    *(uint128_u *)v211 = v205;
                                    *(uint128_u *)(v211 + 16) = *(uint128_u *)local_118;
                                    v213 = *(uint32_u *)local_2bc;
                                    v192 = (void *)local_2b0;
                                    v193 = *(uint32_u *)&local_2bc[4];
                                    v214 = v213 + 1;
                                    *(uint32_u *)local_2bc = v214;
                                    v189 = v214;
                                }
                            continue_b238:
                                v215 = v199 + 1;
                                v198 = v198 + 4;
                                v199 = v215;
                            } while (v199 < *(int32_u *)v195);
                            v158 = (void *)local_268;
                            v196 = local_290;
                        continue_b240:
                            v158 = v158 + 4;
                            local_268 = (uint64_t)v158;
                            v190 = v196 - 1;
                            local_290 = v190;
                            v191 = v188;
                        } while (v196 != 1);
                        v164 = *(uint32_u *)local_23c;
                    }
                    *(uint8_t *)&local_f8[8] = 1;
                    *(uint64_u *)local_f8 = 0;
                    *(uint64_u *)&local_108[4] = 0;
                    v216 = (void *)local_298;
                    v217 = *(int32_u *)v216;
                    local_e8 = *(uint128_u *)((void *)v39 + v217 * 48 + 32);
                    local_170 = 1;
                    local_178 = 0;
                    *(uint64_u *)local_184 = 0;
                    v218 = v187 * v187 + v188 * v188 + v186 * v186;
                    if (0.0f > v218) {
                        v219 = as_f32((uint32_t)sqrtf(v217 * 6, v189) /* likely */);
                    } else {
                        v219 = f32_sqrt(v218);
                    }
                    v220 = 1.0f / v219;
                    *(float_u *)local_288 = v188 * v220;
                    *(float_u *)&local_288[4] = v187 * v220;
                    *(float_u *)&local_288[8] = v186 * v220;
                    sub_14029de10(local_2c0, local_188, local_288);
                    v221 = *(uint32_u *)local_184;
                    if (v221 < 1) {
                        v222 = *(uint32_u *)local_2bc;
                        v223 = NULL;
                    } else {
                        v224 = 0;
                        v225 = 0;
                        v223 = NULL;
                        v226 = (void *)(local_178 + 20);
                        v227 = (uint32_t)v221;
                        do {
                            if ((uint32_t)v224 == (uint32_t)v225) {
                                if ((uint32_t)v224 != 0) {
                                    v228 = v224 << 1;
                                } else {
                                    v228 = 1;
                                }
                                if (v225 < v228) {
                                    if (v228 == 0) {
                                        v229 = NULL;
                                    } else {
                                        v229 = (void *)sub_1402c4250((int64_t)v228 << 2, 16) /* likely */;
                                    }
                                    v230 = (int32_t)v224;
                                    v231 = (int32_t)v224 < 1;
                                    if (!v231 && (uint32_t)v224 >= 4) {
                                        v232 = (int64_t)(int32_t)(v224 - 1) << 2;
                                        if ((uint64_t)v229 > (uint64_t)v223 + v232 || (uint64_t)v229 + v232 < (uint64_t)v223) {
                                            memcpy(v229, v223, v230 << 2, 0) /* likely */;
                                            goto L_b262;
                                        }
                                    }
                                    if (!v231) {
                                        v233 = v229;
                                        do {
                                            *(uint32_u *)v233 = *(uint32_u *)(v233 + ((uint64_t)v223 - (uint64_t)v229));
                                            v233 = v233 + 4;
                                            v230 = v230 - 1;
                                        } while (v230 != 0);
                                    }
                                L_b262:
                                    if (v223 != NULL) {
                                        sub_1402c4290(v223);
                                    }
                                    *(uint8_t *)&local_f8[8] = 1;
                                    *(ptr_u *)local_f8 = v229;
                                    *(uint32_u *)&local_108[8] = v228;
                                    v223 = v229;
                                    v225 = v228;
                                }
                            }
                            *(uint32_u *)(v223 + ((int64_t)(int32_t)v224 << 2)) = *(uint32_u *)v226;
                            v234 = (uint32_t)v224 + 1;
                            *(uint32_u *)&local_108[4] = v234;
                            v235 = *(uint32_u *)local_2bc;
                            if (v235 < 1) {
                                v222 = v235;
                                goto continue_b271;
                            }
                            v236 = *(uint32_u *)v226;
                            v237 = (void *)(local_2b0 + 20);
                            v238 = 0;
                            v239 = 0;
                            while (*(uint32_u *)v237 != v236) {
                                v240 = v238 + 1;
                                if (v240 >= v235) {
                                    v222 = v235;
                                    goto continue_b271;
                                }
                                v237 = v237 + 32;
                                v238 = v240;
                                v239 = v239 + 1;
                            }
                            *(uint32_u *)((v239 << 5) + local_2b0 + 20) = 0xffffffff;
                            v222 = *(uint32_u *)local_2bc;
                        continue_b271:
                            v224 = v234;
                            v226 = v226 + 32;
                            v227 = v227 - 1;
                        } while (v227 != 0);
                        v164 = *(uint32_u *)local_23c;
                        v216 = (void *)local_298;
                    }
                    if (v222 >= 1) {
                        v241 = (void *)(local_2b0 + 20);
                        v242 = 0;
                        do {
                            v243 = *(uint32_u *)v241;
                            if (v243 == -1) goto continue_b287;
                            v244 = 0;
                            v245 = v39;
                            do {
                                if ((int32_t)v164 >= 1) {
                                    v246 = v216;
                                    v247 = 0;
                                    do {
                                        if (*(uint32_u *)v246 == (uint32_t)v244) goto continue_b286;
                                        v248 = v247 + 1;
                                        v246 = v246 + 4;
                                        v247 = v248;
                                    } while (v247 < (int32_t)v164);
                                }
                                v249 = v245->f0x4_32;
                                if (v249 < 1) goto continue_b286;
                                v250 = (void *)v245->f0x10_64;
                                v251 = 0;
                                do {
                                    if (*(uint32_u *)v250 == v243) goto L_b310;
                                    v251 = v251 + 1;
                                    v250 = v250 + 4;
                                } while (v251 < v249);
                            continue_b286:
                                v252 = v244 + 1;
                                v244 = v252;
                                v245 = (void *)v245 + 48;
                            } while (v244 < (int32_t)local_278);
                        continue_b287:
                            v253 = v242 + 1;
                            v241 = v241 + 32;
                            v242 = v253;
                        } while (v242 < v222);
                    }
                    local_2c8 = 1;
                    v254 = *(ptr_u *)(local_270 + 72);
                    v255 = v254->f0x34_32;
                    v256 = v254->f0x38_32;
                    if (v255 == (uint32_t)v256) {
                        if (v255 != 0) {
                            v257 = v255 << 1;
                        } else {
                            v257 = 1;
                        }
                        if (v256 < v257) {
                            if (v257 == 0) {
                                v258 = NULL;
                            } else {
                                v258 = (struct s_14029b400_0 *)sub_1402c4250((int64_t)v257 * 48, 16) /* likely */;
                            }
                            v259 = v254->f0x34_32;
                            if (v259 >= 1) {
                                v260 = v258;
                                v261 = v259;
                                do {
                                    v262 = (void *)v260 - (uint64_t)v258 + v254->f0x40_64;
                                    sub_14029b400(v260, v262);
                                    *(uint128_u *)((void *)v260 + 32) = *(uint128_u *)(v262 + 32);
                                    v260 = (void *)v260 + 48;
                                    v261 = v261 - 1;
                                } while (v261 != 0);
                            }
                            v263 = v254->f0x34_32;
                            if (v263 >= 1) {
                                v264 = 0;
                                v265 = v263;
                                do {
                                    v266 = v264 + v254->f0x40_64;
                                    v267 = (void *)(v266 + 16);
                                    v268 = *(uint64_u *)v267;
                                    if (v268 != 0 && *(uint8_t *)(v266 + 24) != 0) {
                                        sub_1402c4290(v268);
                                    }
                                    *(uint8_t *)(v266 + 24) = 1;
                                    *(uint64_u *)v267 = 0;
                                    *(uint64_u *)(v266 + 4) = 0;
                                    v264 = v264 + 48;
                                    v265 = v265 - 1;
                                } while (v265 != 0);
                            }
                            v269 = v254->f0x40_64;
                            if (v269 != 0 && v254->f0x48_8 != 0) {
                                sub_1402c4290(v269);
                            }
                            v254->f0x48_8 = 1;
                            v254->f0x40_64 = (uint64_t)v258;
                            v254->f0x38_32 = v257;
                            v223 = *(ptr_u *)local_f8;
                        }
                        v39 = (struct s_1402a9300_32 *)local_2a0;
                    }
                    v270 = (void *)((int64_t)(int32_t)v254->f0x34_32 * 48 + v254->f0x40_64);
                    sub_14029b400(v270, local_108);
                    *(uint128_u *)(v270 + 32) = local_e8;
                    v254->f0x34_32 = v254->f0x34_32 + 1;
                    v164 = *(uint32_u *)local_23c;
                L_b310:
                    v271 = local_178;
                    if (v271 != 0 && local_170 != 0) {
                        sub_1402c4290(v271);
                    }
                    if (v223 != NULL) {
                        sub_1402c4290(v223);
                    }
                    v272 = local_2b0;
                    if (v272 != 0 && local_2a8 != 0) {
                        sub_1402c4290(v272);
                    }
                    if (local_2c8 != 0) goto L_b347;
                    v158 = (void *)local_298;
                }
                if ((int32_t)v164 >= 1) {
                    local_290 = (uint64_t)v158;
                    v273 = (uint32_t)v164;
                    local_220 = v273;
                    do {
                        v274 = (void *)v39 + (int64_t)*(int32_u *)v158 * 48;
                        sub_14029b400(local_108, v274);
                        v275 = *(uint128_u *)(v274 + 32);
                        local_e8 = v275;
                        v276 = *(ptr_u *)(local_270 + 72);
                        v277 = v276->f0x34_32;
                        v278 = v276->f0x38_32;
                        if (v277 != (uint32_t)v278) {
                            v279 = v273;
                        } else {
                            if (v277 != 0) {
                                v280 = v277 << 1;
                            } else {
                                v280 = 1;
                            }
                            if (v278 < v280) {
                                if (v280 == 0) {
                                    v281 = NULL;
                                } else {
                                    v281 = (struct s_14029b400_0 *)sub_1402c4250((int64_t)v280 * 48, 16) /* likely */;
                                }
                                v282 = v276->f0x34_32;
                                if (v282 >= 1) {
                                    v283 = v281;
                                    v284 = v282;
                                    do {
                                        v285 = (void *)v283 + (v276->f0x40_64 - (uint64_t)v281);
                                        sub_14029b400(v283, v285);
                                        *(uint128_u *)((void *)v283 + 32) = *(uint128_u *)(v285 + 32);
                                        v283 = (void *)v283 + 48;
                                        v284 = v284 - 1;
                                    } while (v284 != 0);
                                }
                                v286 = v276->f0x34_32;
                                if (v286 >= 1) {
                                    v287 = 0;
                                    v288 = v286;
                                    do {
                                        v289 = v276->f0x40_64 + v287;
                                        v290 = (void *)(v289 + 16);
                                        v291 = *(uint64_u *)v290;
                                        if (v291 != 0 && *(uint8_t *)(v289 + 24) != 0) {
                                            sub_1402c4290(v291);
                                        }
                                        *(uint8_t *)(v289 + 24) = 1;
                                        *(uint64_u *)v290 = 0;
                                        *(uint64_u *)(v289 + 4) = 0;
                                        v287 = v287 + 48;
                                        v288 = v288 - 1;
                                    } while (v288 != 0);
                                }
                                v292 = v276->f0x40_64;
                                if (v292 != 0 && v276->f0x48_8 != 0) {
                                    sub_1402c4290(v292);
                                }
                                v276->f0x48_8 = 1;
                                v276->f0x40_64 = (uint64_t)v281;
                                v276->f0x38_32 = v280;
                                v158 = (void *)local_290;
                                v273 = local_220;
                            }
                            v279 = v273;
                            v39 = (struct s_1402a9300_32 *)local_2a0;
                        }
                        v293 = (void *)((int64_t)(int32_t)v276->f0x34_32 * 48 + v276->f0x40_64);
                        sub_14029b400(v293, local_108);
                        *(uint128_u *)(v293 + 32) = v275;
                        v276->f0x34_32 = v276->f0x34_32 + 1;
                        v294 = *(uint64_u *)local_f8;
                        if (v294 != 0 && *(uint8_t *)&local_f8[8] != 0) {
                            sub_1402c4290(v294);
                        }
                        v158 = v158 + 4;
                        local_290 = (uint64_t)v158;
                        v273 = v279 - 1;
                        local_220 = v273;
                    } while (v279 != 1);
                }
            L_b347:
                v295 = local_298;
                if (v295 != 0) {
                    sub_1402c4290(v295);
                }
                v296 = local_2c4;
                v141 = (void *)local_250;
                v155 = v296;
            } while (v155 != 0);
            v142 = local_278;
        }
    }
    sub_14028fb00(*(uint64_u *)(local_270 + 72));
    if (v141 != NULL) {
        sub_1402c4290(v141);
    }
    if (v142 >= 1) {
        v297 = (void *)v39 + 16;
        v298 = v142;
        do {
            v299 = v297->f0x0_64;
            if (v299 != 0 && v297->f0x8_8 != 0) {
                sub_1402c4290(v299);
            }
            v297->f0x8_8 = 1;
            v297->f0x0_64 = 0;
            *(uint64_u *)((void *)v297 - 12) = 0;
            v297 = (void *)v297 + 48;
            v298 = v298 - 1;
        } while (v298 != 0);
    }
    if (v39 != NULL) {
        sub_1402c4290(v39);
    }
    v300 = local_1f8;
    if (v300 != 0) {
        sub_1402c4290(v300);
    }
    v301 = local_198;
    if (v301 != 0 && local_190 != 0) {
        sub_1402c4290(v301);
    }
    local_190 = 1;
    local_198 = 0;
    *(uint64_u *)local_1a4 = 0;
    v302 = local_1b8;
    if (v302 != 0 && local_1b0 != 0) {
        sub_1402c4290(v302);
    }
    local_1b0 = 1;
    local_1b8 = 0;
    local_1c4 = 0;
    v303 = local_1d8;
    if (v303 != 0 && local_1d0 != 0) {
        sub_1402c4290(v303);
    }
    local_1d0 = 1;
    local_1d8 = 0;
    *(uint64_u *)local_1e4 = 0;
    v304 = local_208;
    if (v304 != 0 && local_200 != 0) {
        sub_1402c4290(v304);
    }
    return 1;
}
