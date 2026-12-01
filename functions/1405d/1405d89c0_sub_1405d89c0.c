/* sub_1405d89c0 @ 0x1405d89c0
 * 4721 bytes, 231 blocks, 1241 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d8a81 memmove (import)
 *   0x1405d8a9e sub_1402d7bd0
 *   0x1405d8ace sub_140324c10
 *   0x1405d8aec sub_1405ef820
 *   0x1405d8b03 sub_1405ef820
 *   0x1405d8b1a sub_1405f22e0
 *   0x1405d8b31 sub_1405f22e0
 *   0x1405d8b67 (indirect)
 *   0x1405d8bb8 (indirect)
 *   0x1405d8c23 (indirect)
 *   0x1405d8c41 sub_140324820
 *   0x1405d8c57 sub_140324820
 *   0x1405d8c6a sub_140324820
 *   0x1405d8c7a sub_140324820
 *   0x1405d8c8d sub_140324820
 *   0x1405d8ca3 sub_140324820
 *   0x1405d8cbb sub_1403ad960
 *   0x1405d8ce1 sub_1403963c0
 *   0x1405d8cf4 sub_140324820
 *   0x1405d8d07 sub_140324820
 *   0x1405d8d1d sub_140324820
 *   0x1405d8d30 sub_140324820
 *   0x1405d8d40 sub_140324820
 *   0x1405d8d53 sub_140324820
 *   0x1405d8d69 sub_140324820
 *   0x1405d8d93 sub_1403ada40
 *   0x1405d8dc8 sub_1403b9410
 *   0x1405d8e06 sub_1405ef820
 *   0x1405d8e79 memmove (import)
 *   0x1405d8ec1 sub_140324c10
 *   0x1405d8ee4 sub_1402d2a20
 *   0x1405d8f07 sub_1404b0be0
 *   0x1405d8f18 sub_1405d84d0
 *   0x1405d8f79 sub_1405d8660
 *   0x1405d8f9c sub_1405ed220
 *   0x1405d9015 sub_140301160
 *   0x1405d9076 sub_140324c10
 *   0x1405d90a0 sub_1402d7bd0
 *   0x1405d90c8 sub_140324c10
 *   0x1405d91f3 (indirect)
 *   0x1405d921e (indirect)
 *   0x1405d9254 sub_140324820
 *   0x1405d9264 sub_1402d3ad0
 *   0x1405d9272 sub_140324820
 *   0x1405d9285 sub_140324820
 *   0x1405d931e sub_1402d7bd0
 *   0x1405d9342 sub_140324c10
 *   0x1405d93a8 sub_140324c10
 *   0x1405d93d6 sub_1402d2a20
 *   0x1405d93f9 sub_1404b0be0
 *   0x1405d940d sub_1405d84d0
 *   0x1405d947e sub_1405d9c40
 *   0x1405d94b9 (indirect)
 *   0x1405d9501 sub_140324c10
 *   0x1405d9527 sub_1402d2a20
 *   0x1405d953e sub_1404b0be0
 *   0x1405d95c7 sub_1403ada40
 *   0x1405d95f5 sub_1403b9410
 *   0x1405d9615 sub_1403378d0
 *   0x1405d9626 (indirect)
 *   0x1405d9648 sub_1402d7bd0
 *   0x1405d966f sub_140324c10
 *   0x1405d96a5 sub_140301160
 *   0x1405d9711 sub_14076f270
 *   0x1405d971d sub_1407729c0
 *   0x1405d9b82 sub_140324820
 *   0x1405d9b8f sub_1402d3ad0
 *   0x1405d9b9f sub_140324820
 *   0x1405d9bb2 sub_140324820
 *   0x1405d9bce sub_140324820
 *   0x1405d9be1 sub_1402d3ad0
 *   0x1405d9bf0 sub_140324820
 *   0x1405d9bfe sub_140324820
 *   0x1405d9c11 __security_check_cookie
 * structure: 129 ifs, 0 switches, 27 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c2b5d0 u"AnimTree pooling failed for AnimTreeName: %s, needs to be re..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0de8 g_1423b0de8 read|write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fdc20 g_1424fdc20 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1405d89c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405d89c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1405d89c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
    uint8_t _pad_0x58[240];
    uint64_t f0x148_64; /* struct s_1405d89c0_0 * */
    uint32_t f0x150_32;
    uint8_t _pad_0x154[68];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[4];
    uint64_t f0x1a8_64; /* pointer */
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_0) == 436, "");

struct s_1405d89c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64; /* pointer */
    uint32_t f0x240_32;
    uint32_t f0x244_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_32) == 584, "");

struct s_1405d89c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_33) == 336, "");

struct s_1405d89c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_34) == 420, "");

struct s_1405d89c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_35) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1405d89c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[296];
    uint64_t f0x130_64; /* struct s_1405d89c0_37 * */
    uint8_t _pad_0x138[16];
    uint64_t f0x148_64; /* struct s_1405d89c0_0 * */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_36) == 340, "");

struct s_1405d89c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_37) == 16, "");

struct s_1405d89c0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_38) == 188, "");

struct s_1405d89c0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_39) == 192, "");

struct s_1405d89c0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* struct s_1405d89c0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_40) == 248, "");

struct s_1405d89c0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_41) == 88, "");

struct s_1405d89c0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_42) == 88, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405d89c0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405d89c0_44 * */
    uint8_t _pad_0x58[72];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_43) == 172, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405d89c0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405d89c0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_44) == 136, "");

struct s_1405d89c0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[4];
    uint64_t f0x1a8_64; /* pointer */
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_16) == 436, "");

struct s_1405d89c0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_45) == 432, "");

struct s_1405d89c0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d89c0_46) == 416, "");

// 0x1405d89c0 sub_1405d89c0 (4721 bytes)
// likely: the result (heuristic)
struct s_1405d89c0_16 *sub_1405d89c0(struct s_1405d89c0_0 *a1, struct s_1403b9410_1 *a2, uint32_t a3)
{
    struct s_1405d89c0_32 *v1;
    int32_t v2, v6, v9, v13, v15, v19, v21, v22, v24, v26, v45, v48, v52, v55, v56, v57, v59, v60, v63,
        v70, v73, v77, v81, v82, v88, v100, v109, v113, v114, v116, v118, v120, v121, v122, v124, v125,
        v128, v130, v134, v135, v136, v137, v139, v140, v144, v145, v151, v154, v163, v167, v177, v181,
        v182, v186, v188, v201, v203, v206, v218, v220;
    void *v3, *v4, *v7, *v14, *v20, *v25, *v47, *v64, *v68, *v69, *v72, *v89, *v99, *v102, *v107, *v112,
        *v129, *v133, *v149, *v156, *v160, *v165, *v178, *v189, *v199, *v200, *v208, *v217;
    uint64_t v5, v10, v11, v12, v17, v18, v23, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38,
        v39, v40, v46, v58, v61, v62, v65, v66, v74, v75, v78, v80, v83, v84, v86, v87, v97, v104, v105,
        v108, v115, v117, v123, v126, v127, v138, v143, v150, v152, v153, v155, v157, v159, v162, v164,
        v166, v168, v180, v185, v187, v197, v205, v207, v221, v222, v223, v224;
    struct s_1405d89c0_34 *v8;
    uint32_t v16, v41, v50, v51, v54, v67, v71, v90, v91, v92, v93, v94, v95, v96, v98, v101, v103, v110,
        v132, v141, v142, v169, v170, v171, v172, v173, v174, v175, v176, v179, v190, v191, v192, v193,
        v194, v195, v196, v198, v202, v209, v210, v211, v212, v213, v214, v215, v216, v219;
    struct s_1405d89c0_35 *v32;
    struct s_1403b9410_0 *v42;
    struct s_1405d89c0_36 *v43;
    struct s_1405d89c0_0 *v44;
    int64_t v49, v85, v106;
    bool v53, v119, v131;
    struct s_1405d89c0_38 *v76;
    struct s_1405d89c0_39 *v79;
    struct s_1405d89c0_40 *v111;
    struct s_1405d89c0_41 *v146;
    struct s_1403b9410_0 *v147;
    struct s_1403b9410_1 *v148;
    struct s_1405d89c0_43 *v158;
    struct s_1405d89c0_44 *v161;
    struct s_1405d89c0_16 *v183;
    struct s_1405d89c0_45 *v184;
    struct s_1405d89c0_46 *v204;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint32_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[8];
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint8_t local_180[8];
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[32];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;

    local_1d8 = (uint64_t)a1;
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 != NULL) {
        if (a3 != 0) {
            v2 = v1->f0x240_32;
            if (v2 >= 1) {
                v3 = (void *)v1->f0x238_64;
                v4 = v3;
                v5 = 0;
                while (*(uint64_u *)(*(uint64_u *)v4 + 328) != (uint64_t)a1) {
                    v6 = (uint32_t)v5 + 1;
                    if (v6 >= v2) goto L_b61;
                    v4 = v4 + 8;
                    v5 = (uint32_t)v6;
                }
                v7 = v3 + ((uint64_t)(uint32_t)v5 << 3);
                v8 = *(ptr_u *)v7;
                local_1e0 = (uint64_t)v8;
                v9 = ~(uint32_t)v5 + v1->f0x240_32;
                if (v9 != 0) {
                    memmove(v7, v3 + ((int64_t)(int32_t)(v5 + 1) << 3), (int64_t)v9 << 3, v3) /* likely */;
                }
                v1->f0x240_32 = v1->f0x240_32 - 1;
                v10 = sub_1402d7bd0(v1->f0x240_32, v1->f0x244_32, 8);
                if ((uint32_t)v10 != v1->f0x244_32) {
                    v1->f0x244_32 = v10;
                    v11 = v1->f0x238_64;
                    if (v11 != 0 || (int32_t)v10 >= 1) {
                        v1->f0x238_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
                    }
                }
                local_1a8 = 0;
                *(uint64_u *)local_1a0 = 0;
                sub_1405ef820(v8, &local_1a8, 1);
                local_188 = 0;
                *(uint64_u *)local_180 = 0;
                sub_1405ef820(a1, &local_188, 1);
                local_1d0 = 0;
                *(uint64_u *)local_1c8 = 0;
                sub_1405f22e0(v8, &local_1d0);
                local_1f8 = 0;
                *(uint64_u *)local_1f0 = 0;
                sub_1405f22e0(a1, &local_1f8);
                local_158 = 0;
                *(uint64_u *)local_150 = 0;
                if ((int32_t)v8->f0x1a0_32 >= 1) {
                    v12 = 0;
                    v13 = 0;
                    do {
                        v14 = *(ptr_u *)(v12 + v8->f0x198_64);
                        if (v14 != NULL) {
                            VCALL(v14, 85)(v14, &local_158) /* likely */;
                        }
                        v15 = v13 + 1;
                        v12 = v12 + 8;
                        v13 = v15;
                    } while (v13 < (int32_t)v8->f0x1a0_32);
                }
                local_198 = 0;
                *(uint32_u *)&local_190[4] = 0;
                *(uint32_u *)local_190 = 0;
                if ((int32_t)a1->f0x1a0_32 < 1) {
                    v16 = 0;
                    v17 = 0;
                } else {
                    v18 = 0;
                    v19 = 0;
                    do {
                        v20 = *(ptr_u *)(v18 + a1->f0x198_64);
                        if (v20 != NULL) {
                            VCALL(v20, 85)(v20, &local_198) /* likely */;
                        }
                        v21 = v19 + 1;
                        v18 = v18 + 8;
                        v19 = v21;
                    } while (v19 < (int32_t)a1->f0x1a0_32);
                    v16 = *(uint32_u *)local_190;
                    v17 = local_198;
                }
                v22 = *(uint32_u *)local_1a0;
                if (*(uint32_u *)local_180 == (uint32_t)v22 && *(uint32_u *)local_1f0 == *(uint32_u *)local_1c8 && v16 == *(uint32_u *)local_150) {
                    if (v22 >= 1) {
                        v23 = 0;
                        v24 = 0;
                        do {
                            v25 = *(ptr_u *)(local_1a8 + v23);
                            VCALL(v25, 91)(v25, *(uint64_u *)(local_188 + v23)) /* likely */;
                            v26 = v24 + 1;
                            v23 = v23 + 8;
                            v24 = v26;
                        } while (v24 < *(int32_u *)local_1a0);
                        v17 = local_198;
                    }
                    *(uint64_u *)local_190 = 0;
                    if (v17 != 0) {
                        sub_140324820(v17) /* likely */;
                        local_198 = 0;
                    }
                    *(uint64_u *)local_150 = 0;
                    v27 = local_158;
                    if (v27 != 0) {
                        sub_140324820(v27) /* likely */;
                        local_158 = 0;
                    }
                    v28 = local_1f8;
                    if (v28 != 0) {
                        sub_140324820(v28) /* likely */;
                    }
                    v29 = local_1d0;
                    if (v29 != 0) {
                        sub_140324820(v29) /* likely */;
                    }
                    *(uint64_u *)local_180 = 0;
                    v30 = local_188;
                    if (v30 != 0) {
                        sub_140324820(v30) /* likely */;
                        local_188 = 0;
                    }
                    *(uint64_u *)local_1a0 = 0;
                    v31 = local_1a8;
                    if (v31 != 0) {
                        sub_140324820(v31) /* likely */;
                        local_1a8 = 0;
                    }
                    goto L_b116;
                }
                v32 = (struct s_1405d89c0_35 *)sub_1403ad960(a1, &local_168, 0);
                if (v32->f0x8_32 == 0) {
                    v33 = (uint64_t)&g_141a682c0;
                } else {
                    v33 = v32->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"AnimTree pooling failed for AnimTreeName: %s, needs to be resaved or is modified at runtime", v33) /* likely */;
                *(uint64_u *)local_160 = 0;
                v34 = local_168;
                if (v34 != 0) {
                    sub_140324820(v34) /* likely */;
                }
                *(uint64_u *)local_190 = 0;
                v35 = local_198;
                if (v35 != 0) {
                    sub_140324820(v35) /* likely */;
                    local_198 = 0;
                }
                *(uint64_u *)local_150 = 0;
                v36 = local_158;
                if (v36 != 0) {
                    sub_140324820(v36) /* likely */;
                    local_158 = 0;
                }
                v37 = local_1f8;
                if (v37 != 0) {
                    sub_140324820(v37) /* likely */;
                }
                v38 = local_1d0;
                if (v38 != 0) {
                    sub_140324820(v38) /* likely */;
                }
                *(uint64_u *)local_180 = 0;
                v39 = local_188;
                if (v39 != 0) {
                    sub_140324820(v39) /* likely */;
                    local_188 = 0;
                }
                *(uint64_u *)local_1a0 = 0;
                v40 = local_1a8;
                if (v40 != 0) {
                    sub_140324820(v40) /* likely */;
                    local_1a8 = 0;
                }
            }
        }
    }
L_b61:
    v41 = *(uint32_u *)&g_1423b0de8;
    *(uint32_u *)&g_1423b0de8 = v41 | 1;
    local_1e0 = 0;
    v42 = (struct s_1403b9410_0 *)a1->f0x50_64;
    if ((uint64_t)a2 == 0xffffffffffffffff) {
        a2 = (struct s_1403b9410_1 *)sub_1403ada40();
    }
    v43 = (struct s_1405d89c0_36 *)sub_1403b9410(v42, a2, local_1e0, 0, a1, *(uint64_u *)&g_1423b8e68, 0xffffffffffffffff, 0);
    local_1e0 = (uint64_t)v43;
    *(uint32_u *)&g_1423b0de8 = v41;
    v44 = (struct s_1405d89c0_0 *)a1->f0x148_64;
    v43->f0x148_64 = v44 != NULL ? (uint64_t)v44 : (uint64_t)a1;
    local_1b8 = 0;
    *(uint64_u *)local_1b0 = 0;
    sub_1405ef820(a1, &local_1b8, 1);
    v45 = *(uint32_u *)local_1b0;
    if (v45 == 0) {
        v46 = 0;
    } else {
        v47 = (void *)local_1b8;
        v48 = 0;
        v49 = 0;
        v50 = *(uint64_u *)v47 != (uint64_t)a1;
        v46 = 0;
        do {
            v51 = v48 + 1;
            v49 = v49 + 1;
            if (v49 < v45) {
                while (v50 == (*(uint64_u *)(v47 + (v49 << 3)) != (uint64_t)a1)) {
                    v51 = v51 + 1;
                    v49 = v49 + 1;
                    if (v49 >= v45) break;
                }
            }
            v52 = v51 - v48;
            if (v50 == 0) goto continue_b73;
            if ((uint32_t)v46 != (uint32_t)v48) {
                memmove(v47 + ((int64_t)(int32_t)v46 << 3), v47 + ((int64_t)v48 << 3), (int64_t)v52 << 3) /* likely */;
                v47 = (void *)local_1b8;
            }
            v46 = (uint32_t)v46 + v52;
        continue_b73:
            a1 = (struct s_1405d89c0_0 *)local_1d8;
            v48 = v51;
            v50 = v50 ^ 1;
        } while (v49 < v45);
        *(uint32_u *)local_1b0 = v46;
        v43 = (struct s_1405d89c0_36 *)local_1e0;
    }
    local_1f8 = 0;
    *(uint64_u *)local_1f0 = 0;
    v53 = (uint32_t)v46 == 0;
    if (!v53) {
        *(uint32_u *)&local_1f0[4] = v46;
        if (!(v53 | ((v46 >> 31) & 1))) {
            local_1f8 = sub_140324c10(0, (uint32_t)(v46 << 3), 8) /* likely */;
        }
    }
    local_148 = (uint64_t)&local_e8;
    local_e8 = 0;
    local_e0 = 0;
    sub_1402d2a20(local_d8, 0, 0);
    local_b8 = 0;
    local_a8 = 0;
    local_a0 = 0;
    v54 = *(uint32_u *)local_1b0;
    sub_1404b0be0(&local_e8, v54);
    if ((uint32_t)sub_1405d84d0(&local_e8, v54, 1) == 0) {
        v55 = local_a0;
        if (v55 != 0 && v55 >= 1) {
            v56 = v55;
            v57 = 0;
            do {
                v58 = local_a8;
                *(uint32_u *)(((v58 != 0 ? 0 : (uint64_t)local_b0) | v58) + ((((int64_t)v56 - 1) & v57) << 2)) = 0xffffffff;
                v59 = v57 + 1;
                v60 = local_a0;
                v56 = v60;
                v57 = v59;
            } while (v57 < v56);
        }
    }
    sub_1405d8660(&local_1b8, v43, &local_1f8, &local_e8);
    v61 = v43->f0x130_64 + 8;
    v62 = *(uint64_u *)v61;
    if (v62 != 0) {
        v63 = local_a0;
        if (v63 == 0) {
            v64 = NULL;
            *(uint64_u *)v61 = *(uint64_u *)(v64 == NULL ? 0 : (uint64_t)v64 + 8);
        } else {
            v65 = sub_1405ed220(v62);
            v66 = local_a8;
            v67 = *(uint32_u *)(((v66 != 0 ? 0 : (uint64_t)local_b0) | v66) + (((int32_t)v65 & ((int64_t)v63 - 1)) << 2));
            if (v67 == -1) {
                v68 = NULL;
            } else {
                v69 = (void *)local_e8;
                v70 = v67;
                for (;;) {
                    v68 = v69 + (int64_t)v70 * 24;
                    if (*(uint64_u *)v68 == v62) break;
                    v71 = *(uint32_u *)(v68 + 16);
                    if (v71 == -1) {
                        v68 = NULL;
                        break;
                    }
                    v70 = v71;
                }
            }
            *(uint64_u *)v61 = *(uint64_u *)(v68 == NULL ? 0 : (uint64_t)v68 + 8);
        }
    }
    local_168 = (uint64_t)a1;
    *(ptr_u *)local_160 = v43;
    sub_140301160(&local_e8, &local_1e8, &local_168, 0);
    v72 = (void *)local_1f8;
    v73 = *(uint32_u *)local_1f0;
    if (v73 >= 1) {
        v74 = 0;
        v75 = (uint32_t)v73;
        do {
            v76 = *(ptr_u *)(v74 + local_1b8);
            v77 = v76->f0xb8_32;
            v78 = v74 + (uint64_t)v72;
            v79 = *(ptr_u *)v78;
            v79->f0xb8_32 = 0;
            if (v79->f0xbc_32 != (uint32_t)v77) {
                v79->f0xbc_32 = v77;
                v80 = v79->f0xb0_64;
                if (v80 != 0 || v77 >= 1) {
                    v79->f0xb0_64 = sub_140324c10(v80, (uint32_t)(v77 << 3), 8) /* likely */;
                }
            }
            v81 = v79->f0xb8_32 + v77;
            v79->f0xb8_32 = v81;
            v82 = v79->f0xbc_32;
            if (v81 > v82) {
                v83 = sub_1402d7bd0((uint32_t)v81, (uint32_t)v82, 8);
                v79->f0xbc_32 = v83;
                v84 = v79->f0xb0_64;
                if (v84 != 0 || (int32_t)v83 >= 1) {
                    v79->f0xb0_64 = sub_140324c10(v84, (uint32_t)(v83 << 3), 8) /* likely */;
                }
            }
            if (v77 < 1) goto continue_b108;
            v85 = 0;
            do {
                v86 = v85 << 3;
                v87 = *(uint64_u *)(v76->f0xb0_64 + v86);
                v88 = local_a0;
                if (v88 == 0) {
                    v89 = NULL;
                } else {
                    v90 = (0x9e3779b9 - (uint32_t)v87) ^ ((uint32_t)v87 << 8);
                    v91 = -(uint32_t)(v87 + v90) ^ (v90 >> 13);
                    v92 = ((uint32_t)v87 - v91 - v90) ^ (v91 >> 12);
                    v93 = (v90 - v92 - v91) ^ (v92 << 16);
                    v94 = (v91 - v93 - v92) ^ (v93 >> 5);
                    v95 = (v92 - v94 - v93) ^ (v94 >> 3);
                    v96 = (v93 - v95 - v94) ^ (v95 << 10);
                    v97 = local_a8;
                    v98 = *(uint32_u *)(((v97 != 0 ? 0 : (uint64_t)local_b0) | v97) + ((((int32_t)(v94 - v96 - v95) ^ ((uint64_t)v96 >> 15)) & ((int64_t)v88 - 1)) << 2));
                    if (v98 == -1) {
                        v89 = NULL;
                    } else {
                        v99 = (void *)local_e8;
                        v100 = v98;
                        for (;;) {
                            v89 = v99 + (int64_t)v100 * 24;
                            if (*(uint64_u *)v89 == v87) break;
                            v101 = *(uint32_u *)(v89 + 16);
                            if (v101 == -1) {
                                v89 = NULL;
                                break;
                            }
                            v100 = v101;
                        }
                    }
                }
                *(uint64_u *)(v79->f0xb0_64 + v86) = *(uint64_u *)(v89 == NULL ? 0 : (uint64_t)v89 + 8);
                v85 = v85 + 1;
            } while (v85 < v77);
        continue_b108:
            v102 = *(ptr_u *)v78;
            VCALL(v102, 90)(v102, *(uint64_u *)(v74 + local_1b8), &local_e8) /* likely */;
            v74 = v74 + 8;
            v75 = v75 - 1;
        } while (v75 != 0);
        v43 = (struct s_1405d89c0_36 *)local_1e0;
        a1 = (struct s_1405d89c0_0 *)local_1d8;
    }
    VCALL(v43, 90)(v43, a1, &local_e8) /* likely */;
    v103 = v43->f0x150_32;
    v43->f0x150_32 = ((v103 ^ a1->f0x150_32) & 0x10) ^ v103;
    local_a0 = 0;
    v104 = local_a8;
    if (v104 != 0) {
        sub_140324820(v104) /* likely */;
        local_a8 = 0;
    }
    sub_1402d3ad0(&local_e8);
    if (v72 != NULL) {
        sub_140324820(v72) /* likely */;
    }
    *(uint64_u *)local_1b0 = 0;
    v105 = local_1b8;
    if (v105 != 0) {
        sub_140324820(v105) /* likely */;
        local_1b8 = 0;
    }
L_b116:
    local_1d0 = 0;
    *(uint32_u *)&local_1c8[4] = 0;
    *(uint32_u *)local_1c8 = 0;
    local_1e8 = 0;
    if ((int32_t)a1->f0x1b0_32 < 1) {
        v106 = 0;
        v107 = NULL;
    } else {
        a1 = (struct s_1405d89c0_0 *)local_1d8;
        v108 = 0;
        v109 = 0;
        v106 = 0;
        v107 = NULL;
        v110 = 0;
        do {
            v111 = *(ptr_u *)(v108 + a1->f0x1a8_64 + 8);
            if (v111 == NULL) goto continue_b131;
            do {
                if ((int32_t)v106 >= 1) {
                    v112 = v107;
                    v113 = 0;
                    do {
                        if (*(uint64_u *)v112 == (uint64_t)v111) goto continue_b129;
                        v114 = v113 + 1;
                        v112 = v112 + 8;
                        v113 = v114;
                    } while (v113 < (int32_t)v106);
                }
                v115 = (int32_t)v106;
                v116 = (uint32_t)v106 + 1;
                *(uint32_u *)local_1c8 = v116;
                if (v116 <= (int32_t)v110) {
                    *(ptr_u *)(v107 + (v115 << 3)) = v111;
                    v106 = (uint32_t)v116;
                } else {
                    v117 = sub_1402d7bd0((uint32_t)v116, v110, 8);
                    v110 = v117;
                    *(uint32_u *)&local_1c8[4] = v117;
                    if (v107 != NULL || (int32_t)v117 >= 1) {
                        v107 = (void *)sub_140324c10(v107, (uint32_t)(v117 << 3), 8) /* likely */;
                        local_1d0 = (uint64_t)v107;
                        *(ptr_u *)(v107 + (v115 << 3)) = v111;
                        v106 = (uint32_t)v116;
                    } else {
                        *(ptr_u *)(v107 + (v115 << 3)) = v111;
                        v106 = (uint32_t)v116;
                    }
                }
            continue_b129:
                v111 = (struct s_1405d89c0_40 *)v111->f0xf0_64;
            } while (v111 != NULL);
            v109 = local_1e8;
        continue_b131:
            v118 = v109 + 1;
            local_1e8 = v118;
            a1 = (struct s_1405d89c0_0 *)local_1d8;
            v108 = v108 + 24;
            v109 = v118;
        } while (v109 < (int32_t)a1->f0x1b0_32);
    }
    local_168 = 0;
    *(uint64_u *)local_160 = 0;
    v119 = (uint32_t)v106 == 0;
    if (!v119) {
        *(uint32_u *)&local_160[4] = v106;
        if (!(v119 | (((uint64_t)v106 >> 31) & 1))) {
            local_168 = sub_140324c10(0, (uint32_t)(v106 << 3), 8) /* likely */;
        }
    }
    local_148 = (uint64_t)&local_98;
    local_98 = 0;
    local_90 = 0;
    sub_1402d2a20(local_88, 0, 0);
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    sub_1404b0be0(&local_98, (uint32_t)v106);
    if ((uint32_t)sub_1405d84d0(&local_98, (uint32_t)v106, 1) == 0) {
        v120 = local_50;
        if (v120 != 0 && v120 >= 1) {
            v121 = v120;
            v122 = 0;
            do {
                v123 = local_58;
                *(uint32_u *)(((v123 != 0 ? 0 : (uint64_t)local_60) | v123) + ((((int64_t)v121 - 1) & v122) << 2)) = 0xffffffff;
                v124 = v122 + 1;
                v125 = local_50;
                v121 = v125;
                v122 = v124;
            } while (v122 < v121);
        }
    }
    sub_1405d9c40(&local_1d0, local_1e0, &local_168, &local_98);
    local_178 = 0;
    *(uint32_u *)&local_170[4] = 0;
    *(uint32_u *)local_170 = 0;
    if ((int32_t)a1->f0x1a0_32 < 1) {
        v126 = 0;
    } else {
        v127 = 0;
        v128 = 0;
        do {
            v129 = *(ptr_u *)(v127 + a1->f0x198_64);
            if (v129 != NULL) {
                VCALL(v129, 85)(v129, &local_178) /* likely */;
            }
            v130 = v128 + 1;
            v127 = v127 + 8;
            v128 = v130;
        } while (v128 < (int32_t)a1->f0x1a0_32);
        v126 = *(uint32_u *)local_170;
    }
    local_1f8 = 0;
    *(uint64_u *)local_1f0 = 0;
    v131 = (uint32_t)v126 == 0;
    if (v131) {
        v132 = 0;
        v133 = NULL;
    } else {
        v132 = v126;
        *(uint32_u *)&local_1f0[4] = v126;
        if (v131 | ((v126 >> 31) & 1)) {
            v133 = NULL;
        } else {
            v133 = (void *)sub_140324c10(0, (uint32_t)(v126 << 3), 8) /* likely */;
            local_1f8 = (uint64_t)v133;
        }
    }
    local_148 = (uint64_t)&local_138;
    local_138 = 0;
    local_130 = 0;
    sub_1402d2a20(local_128, 0, 0);
    local_108 = 0;
    local_f8 = 0;
    local_f0 = 0;
    sub_1404b0be0(&local_138, 0);
    v134 = local_f0;
    if (v134 == 0) {
        v135 = v134;
    } else if (v134 < 1) {
        v135 = v134;
    } else {
        v136 = v134;
        v137 = 0;
        do {
            v138 = local_f8;
            *(uint32_u *)(((v138 != 0 ? 0 : (uint64_t)local_100) | v138) + ((((int64_t)v136 - 1) & v137) << 2)) = 0xffffffff;
            v139 = v137 + 1;
            v140 = local_f0;
            v136 = v140;
            v137 = v139;
        } while (v137 < v136);
        v135 = v140;
    }
    v141 = *(uint32_u *)&g_1423b0de8;
    local_1e8 = v141;
    *(uint32_u *)&g_1423b0de8 = v141 | 0x401;
    if (*(int32_u *)local_170 < 1) {
        v142 = 0;
    } else {
        local_1c0 = 0;
        v143 = 0;
        v144 = 0;
        v145 = 0;
        do {
            v146 = *(ptr_u *)(v143 + local_178);
            v147 = (struct s_1403b9410_0 *)v146->f0x50_64;
            v148 = (struct s_1403b9410_1 *)local_1e0;
            if ((uint64_t)v148 == 0xffffffffffffffff) {
                v148 = (struct s_1403b9410_1 *)sub_1403ada40();
            }
            v149 = (void *)sub_1403b9410(v147, v148, 0, 0, v146, *(uint64_u *)&g_1423b8e68, 0, 0);
            v150 = *(uint64_u *)(*(uint64_u *)v149 + 520);
            ((fn_t)v150)(v149, sub_1403378d0(*(uint64_u *)(*(uint64_u *)(v143 + local_178) + 80), 0), 0, 0) /* likely */;
            v151 = v144 + 1;
            *(uint32_u *)local_1f0 = v151;
            if (v151 <= (int32_t)v132) goto continue_b162;
            v152 = sub_1402d7bd0((uint32_t)v151, v132, 8);
            v132 = v152;
            *(uint32_u *)&local_1f0[4] = v152;
            v153 = local_1f8;
            if (v153 != 0 || (int32_t)v152 >= 1) {
                local_1f8 = sub_140324c10(v153, (uint32_t)(v152 << 3), 8) /* likely */;
            }
        continue_b162:
            v133 = (void *)local_1f8;
            *(ptr_u *)(v133 + ((int64_t)v144 << 3)) = v149;
            local_148 = *(uint64_u *)(v143 + local_178);
            local_140 = (uint64_t)v149;
            sub_140301160(&local_138, &local_1c0, &local_148, 0);
            v154 = v145 + 1;
            v143 = v143 + 8;
            v144 = v151;
            v145 = v154;
        } while (v145 < *(int32_u *)local_170);
        v142 = v151;
        v135 = local_f0;
        v107 = (void *)local_1d0;
    }
    v155 = local_f8;
    v156 = (void *)local_138;
    if ((int32_t)v142 >= 1) {
        v157 = v142;
        local_1c0 = v157;
        do {
            v158 = *(ptr_u *)v133;
            local_148 = (uint64_t)v158;
            if (v158 == NULL) {
                v159 = v157;
                goto continue_b192;
            }
            if (*(uint64_u *)&g_1424fdc20 == 0) {
                *(uint64_u *)&g_1424fdc20 = sub_14076f270(u"Engine");
                sub_1407729c0();
                v158 = (struct s_1405d89c0_43 *)local_148;
                v157 = local_1c0;
                v135 = local_f0;
                v155 = local_f8;
                v156 = (void *)local_138;
            }
            v160 = *(ptr_u *)&g_1424fdc20;
            if (v160 != NULL) {
                v161 = (struct s_1405d89c0_44 *)v158->f0x50_64;
                if (v161 == NULL) {
                    v159 = v157;
                    goto continue_b192;
                }
                while (v161 != v160) {
                    v161 = (struct s_1405d89c0_44 *)v161->f0x80_64;
                    if (v161 == NULL) {
                        v159 = v157;
                        goto continue_b192;
                    }
                }
            }
            if ((int32_t)v158->f0xa8_32 < 1) {
                v159 = v157;
                goto continue_b192;
            }
            v162 = 0;
            v163 = 0;
            do {
                v164 = v158->f0xa0_64 + v162;
                v165 = (void *)(v164 + 8);
                if (*(int32_u *)v165 < 1) goto continue_b190;
                v166 = 0;
                v167 = 0;
                do {
                    v168 = *(uint64_u *)(v166 + *(uint64_u *)v164);
                    if (v168 == 0) goto continue_b188;
                    if (v135 == 0) goto continue_b188;
                    v169 = (0x9e3779b9 - (uint32_t)v168) ^ ((uint32_t)v168 << 8);
                    v170 = -(uint32_t)(v168 + v169) ^ (v169 >> 13);
                    v171 = ((uint32_t)v168 - v170 - v169) ^ (v170 >> 12);
                    v172 = (v169 - v171 - v170) ^ (v171 << 16);
                    v173 = (v170 - v172 - v171) ^ (v172 >> 5);
                    v174 = (v171 - v173 - v172) ^ (v173 >> 3);
                    v175 = (v172 - v174 - v173) ^ (v174 << 10);
                    v176 = *(uint32_u *)(((v155 != 0 ? 0 : (uint64_t)local_100) | v155) + ((((int32_t)(v173 - v175 - v174) ^ ((uint64_t)v175 >> 15)) & ((int64_t)v135 - 1)) << 2));
                    if (v176 == -1) goto continue_b188;
                    v177 = v176;
                    for (;;) {
                        v178 = v156 + (int64_t)v177 * 24;
                        if (*(uint64_u *)v178 == v168) break;
                        v179 = *(uint32_u *)(v178 + 16);
                        if (v179 == -1) goto continue_b188;
                        v177 = v179;
                    }
                    v180 = v178 == NULL ? 0 : (uint64_t)v178 + 8;
                    if (v180 != 0) {
                        *(uint64_u *)(v166 + *(uint64_u *)v164) = *(uint64_u *)v180;
                        v135 = local_f0;
                        v155 = local_f8;
                        v156 = (void *)local_138;
                    }
                continue_b188:
                    v181 = v167 + 1;
                    v166 = v166 + 8;
                    v167 = v181;
                } while (v167 < *(int32_u *)v165);
                v158 = (struct s_1405d89c0_43 *)local_148;
            continue_b190:
                v182 = v163 + 1;
                v162 = v162 + 32;
                v163 = v182;
            } while (v163 < (int32_t)v158->f0xa8_32);
            v159 = local_1c0;
        continue_b192:
            v157 = v159 - 1;
            local_1c0 = v157;
            v133 = v133 + 8;
        } while (v159 != 1);
        v107 = (void *)local_1d0;
    }
    *(uint32_u *)&g_1423b0de8 = local_1e8;
    v183 = (struct s_1405d89c0_16 *)local_1e0;
    if ((int32_t)v183->f0x1b0_32 >= 1) {
        v184 = (struct s_1405d89c0_45 *)local_1d8;
        v185 = 0;
        v186 = 0;
        do {
            if (*(uint64_u *)(v185 + v183->f0x1a8_64 + 8) == 0) goto continue_b204;
            v187 = *(uint64_u *)(v184->f0x1a8_64 + v185 + 8);
            v188 = local_50;
            if (v188 == 0) {
                v189 = NULL;
                *(uint64_u *)(v185 + v183->f0x1a8_64 + 8) = *(uint64_u *)(v189 == NULL ? 0 : (uint64_t)v189 + 8);
            } else {
                v190 = (0x9e3779b9 - (uint32_t)v187) ^ ((uint32_t)v187 << 8);
                v191 = -(uint32_t)(v187 + v190) ^ (v190 >> 13);
                v192 = ((uint32_t)v187 - v191 - v190) ^ (v191 >> 12);
                v193 = (v190 - v192 - v191) ^ (v192 << 16);
                v194 = (v191 - v193 - v192) ^ (v193 >> 5);
                v195 = (v192 - v194 - v193) ^ (v194 >> 3);
                v196 = (v193 - v195 - v194) ^ (v195 << 10);
                v197 = local_58;
                v198 = *(uint32_u *)(((v197 != 0 ? 0 : (uint64_t)local_60) | v197) + ((((int32_t)(v194 - v196 - v195) ^ ((uint64_t)v196 >> 15)) & ((int64_t)v188 - 1)) << 2));
                if (v198 == -1) {
                    v199 = NULL;
                } else {
                    v200 = (void *)local_98;
                    v201 = v198;
                    for (;;) {
                        v199 = v200 + (int64_t)v201 * 24;
                        if (*(uint64_u *)v199 == v187) break;
                        v202 = *(uint32_u *)(v199 + 16);
                        if (v202 == -1) {
                            v199 = NULL;
                            break;
                        }
                        v201 = v202;
                    }
                }
                *(uint64_u *)(v185 + v183->f0x1a8_64 + 8) = *(uint64_u *)(v199 == NULL ? 0 : (uint64_t)v199 + 8);
            }
        continue_b204:
            v203 = v186 + 1;
            v185 = v185 + 24;
            v186 = v203;
        } while (v186 < (int32_t)v183->f0x1b0_32);
        v135 = local_f0;
        v155 = local_f8;
        v156 = (void *)local_138;
        v107 = (void *)local_1d0;
    }
    if ((int32_t)v183->f0x1a0_32 >= 1) {
        v204 = (struct s_1405d89c0_46 *)local_1d8;
        v205 = 0;
        v206 = 0;
        do {
            if (*(uint64_u *)(v205 + v183->f0x198_64) == 0) goto continue_b216;
            v207 = *(uint64_u *)(v205 + v204->f0x198_64);
            if (v135 == 0) {
                v208 = NULL;
                *(uint64_u *)(v205 + v183->f0x198_64) = *(uint64_u *)(v208 == NULL ? 0 : (uint64_t)v208 + 8);
                v135 = local_f0;
                v155 = local_f8;
                v156 = (void *)local_138;
            } else {
                v209 = (0x9e3779b9 - (uint32_t)v207) ^ ((uint32_t)v207 << 8);
                v210 = -(uint32_t)(v209 + v207) ^ (v209 >> 13);
                v211 = ((uint32_t)v207 - v210 - v209) ^ (v210 >> 12);
                v212 = (v209 - v211 - v210) ^ (v211 << 16);
                v213 = (v210 - v212 - v211) ^ (v212 >> 5);
                v214 = (v211 - v213 - v212) ^ (v213 >> 3);
                v215 = (v212 - v214 - v213) ^ (v214 << 10);
                v216 = *(uint32_u *)(((v155 != 0 ? 0 : (uint64_t)local_100) | v155) + ((((int32_t)(v213 - v215 - v214) ^ ((uint64_t)v215 >> 15)) & ((int64_t)v135 - 1)) << 2));
                if (v216 == -1) {
                    v217 = NULL;
                } else {
                    v218 = v216;
                    for (;;) {
                        v217 = v156 + (int64_t)v218 * 24;
                        if (*(uint64_u *)v217 == v207) break;
                        v219 = *(uint32_u *)(v217 + 16);
                        if (v219 == -1) {
                            v217 = NULL;
                            break;
                        }
                        v218 = v219;
                    }
                }
                *(uint64_u *)(v205 + v183->f0x198_64) = *(uint64_u *)(v217 == NULL ? 0 : (uint64_t)v217 + 8);
                v135 = local_f0;
                v155 = local_f8;
                v156 = (void *)local_138;
            }
        continue_b216:
            v220 = v206 + 1;
            v205 = v205 + 8;
            v206 = v220;
        } while (v206 < (int32_t)v183->f0x1a0_32);
        v107 = (void *)local_1d0;
    }
    local_f0 = 0;
    if (v155 != 0) {
        sub_140324820(v155) /* likely */;
        local_f8 = 0;
    }
    sub_1402d3ad0(&local_138);
    v221 = local_1f8;
    if (v221 != 0) {
        sub_140324820(v221) /* likely */;
    }
    *(uint64_u *)local_170 = 0;
    v222 = local_178;
    if (v222 != 0) {
        sub_140324820(v222) /* likely */;
        local_178 = 0;
    }
    local_50 = 0;
    v223 = local_58;
    if (v223 != 0) {
        sub_140324820(v223) /* likely */;
        local_58 = 0;
    }
    sub_1402d3ad0(&local_98);
    v224 = local_168;
    if (v224 != 0) {
        sub_140324820(v224) /* likely */;
    }
    if (v107 != NULL) {
        sub_140324820(v107) /* likely */;
    }
    return v183;
}
