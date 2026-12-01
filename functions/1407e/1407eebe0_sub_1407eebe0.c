/* sub_1407eebe0 @ 0x1407eebe0
 * 4263 bytes, 193 blocks, 1084 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407eec46 sub_1402d2a20
 *   0x1407eec93 sub_1402d2a20
 *   0x1407eecd4 sub_1402d2a20
 *   0x1407eed12 sub_1402d2a20
 *   0x1407eed5a sub_1402d7bd0
 *   0x1407eed80 sub_140324c10
 *   0x1407eedc7 sub_1407d9720
 *   0x1407eee59 sub_1406d6fc0
 *   0x1407eee70 sub_1404c9180
 *   0x1407eeea7 sub_1407b7fb0
 *   0x1407eef31 sub_1407d9720
 *   0x1407eefcd sub_1402d7bd0
 *   0x1407eeff1 sub_140324c10
 *   0x1407ef01d sub_1404c9180
 *   0x1407ef04f sub_1407b7fb0
 *   0x1407ef0da sub_1407d9720
 *   0x1407ef164 sub_1402d7bd0
 *   0x1407ef182 sub_140324c10
 *   0x1407ef1a7 sub_1404c9180
 *   0x1407ef1d5 sub_1407b7fb0
 *   0x1407ef23f sub_1407c2470
 *   0x1407ef2c9 sub_1406d6fc0
 *   0x1407ef2e2 sub_1404c9180
 *   0x1407ef31a sub_1407b7fb0
 *   0x1407ef3e0 sub_140324c10
 *   0x1407ef3f8 memcpy (import)
 *   0x1407ef45a sub_1407ba140
 *   0x1407ef6a9 memmove (import)
 *   0x1407ef6e9 sub_1407ec600
 *   0x1407ef737 sub_1407ec600
 *   0x1407ef776 sub_1407e3710
 *   0x1407ef7df sub_14030d350
 *   0x1407ef807 memmove (import)
 *   0x1407ef821 sub_1402d7bd0
 *   0x1407ef848 sub_140324c10
 *   0x1407ef861 sub_1407ba140
 *   0x1407ef991 sub_140386530
 *   0x1407ef9be sub_1402d7bd0
 *   0x1407ef9e1 sub_140324c10
 *   0x1407efa13 memmove (import)
 *   0x1407efa76 sub_1402d7bd0
 *   0x1407efa9a sub_140324c10
 *   0x1407efb01 sub_140324820
 *   0x1407efb14 sub_1402d3ad0
 *   0x1407efb22 sub_140324820
 *   0x1407efb35 sub_140324820
 *   0x1407efb51 sub_140324820
 *   0x1407efb70 sub_140324820
 *   0x1407efb83 sub_1402d3ad0
 *   0x1407efb96 sub_140324820
 *   0x1407efbac sub_140324820
 *   0x1407efbb9 sub_1402d3ad0
 *   0x1407efbd2 sub_140324820
 *   0x1407efbf1 sub_140324820
 *   0x1407efc04 sub_1402d3ad0
 *   0x1407efc1d sub_140324820
 *   0x1407efc3c sub_140324820
 *   0x1407efc4c sub_1402d3ad0
 *   0x1407efc5f __security_check_cookie
 * structure: 105 ifs, 0 switches, 16 loops, 10 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422dbfb4 g_1422dbfb4 read 4
 *   0x1422dc090 g_1422dc090 read 4
 *   0x1422dc094 g_1422dc094 read 4
 * interface:
 *   signature: i32@rax sub_1407eebe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407eebe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407eebe0_37 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[48];
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eebe0_1) == 88, "");

struct s_1407e3710_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d9720_1; /* likely: accessed elsewhere (types.h) */

struct s_1407eebe0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eebe0_32) == 16, "");

struct s_1407eebe0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eebe0_33) == 16, "");

struct s_1407eebe0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eebe0_34) == 16, "");

struct s_1407eebe0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eebe0_35) == 16, "");

struct s_1407eebe0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eebe0_36) == 16, "");

struct s_1407eebe0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eebe0_37) == 104, "");

struct s_1407eebe0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eebe0_38) == 104, "");

struct s_1407eebe0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eebe0_39) == 32, "");

struct s_1407eebe0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eebe0_40) == 32, "");

struct s_1407eebe0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eebe0_41) == 24, "");

// 0x1407eebe0 sub_1407eebe0 (4263 bytes)
// likely: the result (heuristic)
int32_t sub_1407eebe0(struct s_1407e3710_0 *a1, struct s_1407eebe0_1 *a2)
{
    int32_t v1, v7, v11, v20, v24, v27, v28, v29, v37, v41, v44, v45, v46, v54, v58, v67, v68, v69, v72,
        v74, v83, v90, v96, v99, v100, v102, v105, v106, v110, v115, v118, v121, v122, v126, v128, v132,
        v138, v139, v140, v144, v145, v155, v156, v165, v167, v168, v169, v171, v175, v176;
    uint64_t v2, v3, v4, v8, v12, v14, v18, v19, v21, v25, v31, v35, v36, v38, v42, v48, v52, v53, v55,
        v59, v61, v65, v66, v70, v75, v76, v78, v81, v84, v88, v91, v94, v97, v112, v129, v130, v131,
        v136, v137, v146, v147, v149, v150, v151, v158, v160, v161, v162, v163, v172, v174, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187;
    uint32_t v5, v9, v13, v17, v22, v26, v34, v39, v43, v51, v56, v60, v64, v71, v80, v82, v85, v86, v87,
        v89, v92, v93, v95, v98, v111, v117, v119, v133, v135, v154, v177;
    uint16_t v6, v16, v33, v50, v63, v79, v101, v108, v120, v124;
    void *v10, *v23, *v30, *v40, *v47, *v57, *v77, *v103, *v104, *v107, *v113, *v123, *v127, *v134, *v141,
        *v142, *v148, *v164, *v166, *v170, *v173;
    struct s_1407eebe0_32 *v15;
    struct s_1407eebe0_33 *v32;
    struct s_1407eebe0_34 *v49;
    struct s_1407eebe0_35 *v62;
    struct s_1407eebe0_36 *v73;
    int64_t v109, v114, v116, v125;
    bool v143;
    uint128_t v152;
    struct s_1407eebe0_39 *v153;
    struct s_1407eebe0_41 *v157;
    struct s_1407eebe0_40 *v159;
    uint8_t local_2e8[4];
    uint64_t local_2e0;
    uint8_t local_2d8[8];
    uint32_t local_2d0;
    uint8_t local_2c8[8];
    uint8_t local_2c0[8];
    uint64_t local_2b8;
    uint64_t local_2b0;
    uint8_t local_2a8[8];
    uint64_t local_2a0;
    uint8_t local_298[8];
    uint8_t local_290[8];
    uint8_t local_288[8];
    uint32_t local_280;
    uint8_t local_278[8];
    uint8_t local_270[8];
    uint8_t local_268[8];
    uint64_t local_260;
    uint64_t local_258;
    uint32_t local_250;
    uint64_t local_248;
    uint32_t local_240;
    uint64_t local_238;
    uint64_t local_228;
    uint8_t local_220[8];
    uint8_t local_218[32];
    uint8_t local_1f8[8];
    uint8_t local_1f0[8];
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint8_t local_1b8[32];
    uint8_t local_198[8];
    uint8_t local_190[8];
    uint64_t local_188;
    uint32_t local_180;
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_168;
    uint8_t local_160[8];
    uint8_t local_158[32];
    uint8_t local_138[8];
    uint8_t local_130[8];
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint8_t local_f8[32];
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;

    local_2e0 = (uint64_t)a2;
    local_2b8 = (uint64_t)a1;
    *(ptr_u *)local_2c8 = &local_1c8;
    local_1c8 = 0;
    *(uint64_u *)local_1c0 = 0;
    sub_1402d2a20(local_1b8, 0, 0);
    *(uint64_u *)local_198 = 0;
    local_188 = 0;
    local_180 = 0;
    local_178 = 0;
    *(uint64_u *)local_170 = 0;
    *(ptr_u *)local_2c8 = &local_108;
    local_108 = 0;
    *(uint64_u *)local_100 = 0;
    sub_1402d2a20(local_f8, 0, 0);
    *(uint64_u *)local_d8 = 0;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    *(ptr_u *)local_2c8 = &local_228;
    local_228 = 0;
    *(uint64_u *)local_220 = 0;
    sub_1402d2a20(local_218, 0, 0);
    *(uint64_u *)local_1f8 = 0;
    local_1e8 = 0;
    local_1e0 = 0;
    local_1d8 = 0;
    *(uint64_u *)local_1d0 = 0;
    *(ptr_u *)local_2c8 = &local_168;
    local_168 = 0;
    *(uint64_u *)local_160 = 0;
    sub_1402d2a20(local_158, 0, 0);
    *(uint64_u *)local_138 = 0;
    local_128 = 0;
    local_120 = 0;
    local_118 = 0;
    local_110 = 0;
    local_2a0 = 0;
    *(uint64_u *)local_298 = 1;
    local_260 = 0;
    local_258 = 0;
    v1 = (uint32_t)sub_1402d7bd0(1, 0, 8);
    *(uint32_u *)&local_298[4] = v1;
    v2 = local_2a0;
    if (v2 != 0 || v1 >= 1) {
        v3 = sub_140324c10(v2, (uint32_t)(v1 << 3), 8) /* likely */;
        local_2a0 = v3;
    } else {
        v3 = 0;
    }
    *(ptr_u *)v3 = a2;
    if ((int32_t)a2->f0x18_32 >= 1) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(uint16_u *)(v4 + a2->f0x10_64);
            if ((uint32_t)sub_1407d9720(v6, local_2b8, &local_2a0, 0) != 0) {
                *(uint16_u *)local_2e8 = v6;
                v7 = local_c0;
                if (v7 != 0) {
                    v8 = local_c8;
                    v9 = *(uint32_u *)(((v8 != 0 ? 0 : (uint64_t)local_d0) | v8) + ((((int64_t)v7 - 1) & (uint64_t)v6) << 2));
                    v10 = (void *)local_108;
                    v11 = v9;
                    while (v11 != -1) {
                        v12 = ((int64_t)v11 << 4) + (uint64_t)v10;
                        if (*(uint16_u *)v12 == v6) {
                            if ((v12 == 0 ? 0 : v12 + 4) != 0) goto L_1407eef2a;
                            break;
                        }
                        v13 = *(uint32_u *)(v12 + 8);
                        v11 = v13;
                    }
                }
                v14 = sub_1406d6fc0(&local_b8, local_2e8);
                *(uint16_u *)local_278 = v6;
                *(uint32_u *)&local_278[4] = v14;
                sub_1404c9180(&local_108, local_270);
                v15 = *(ptr_u *)local_268;
                if (v15 != NULL) {
                    v15->f0x0_64 = *(uint64_u *)local_278;
                    v15->f0x8_32 = 0xffffffff;
                }
                v16 = v15->f0x0_16;
                if ((uint32_t)sub_1407b7fb0(&local_108, *(uint32_u *)local_100 - *(uint32_u *)&local_d8[4], 0) == 0) {
                    v17 = (local_c0 - 1) & v16;
                    v15->f0xc_32 = v17;
                    v18 = local_c8;
                    v15->f0x8_32 = *(uint32_u *)(((v18 != 0 ? 0 : (uint64_t)local_d0) | v18) + ((((int64_t)(int32_t)local_c0 - 1) & (uint64_t)v17) << 2));
                    v19 = local_c8;
                    *(uint32_u *)(((v19 != 0 ? 0 : (uint64_t)local_d0) | v19) + ((((int64_t)(int32_t)local_c0 - 1) & (uint64_t)v17) << 2)) = *(uint32_u *)local_270;
                }
            }
        L_1407eef2a:
            if ((uint32_t)sub_1407d9720(v6, local_2b8, &local_2a0, 1) != 0) {
                v20 = local_180;
                if (v20 != 0) {
                    v21 = local_188;
                    v22 = *(uint32_u *)(((v21 != 0 ? 0 : (uint64_t)local_190) | v21) + ((((int64_t)v20 - 1) & (uint64_t)v6) << 2));
                    v23 = (void *)local_1c8;
                    v24 = v22;
                    while (v24 != -1) {
                        v25 = ((int64_t)v24 << 4) + (uint64_t)v23;
                        if (*(uint16_u *)v25 == v6) {
                            if ((v25 == 0 ? 0 : v25 + 4) != 0) goto L_1407ef0d3;
                            break;
                        }
                        v26 = *(uint32_u *)(v25 + 8);
                        v24 = v26;
                    }
                }
                v27 = *(uint32_u *)local_170;
                v28 = v27 + 1;
                *(uint32_u *)local_170 = v28;
                v29 = *(uint32_u *)&local_170[4];
                if (v28 <= v29) {
                    v30 = (void *)local_178;
                } else {
                    v31 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 2);
                    *(uint32_u *)&local_170[4] = v31;
                    v30 = (void *)local_178;
                    if (v30 != NULL || (int32_t)v31 >= 1) {
                        v30 = (void *)sub_140324c10(v30, (uint32_t)(v31 << 1), 8) /* likely */;
                        local_178 = (uint64_t)v30;
                    }
                }
                *(uint16_u *)(v30 + ((int64_t)v27 << 1)) = v6;
                *(uint16_u *)local_290 = v6;
                *(uint32_u *)&local_290[4] = v27;
                sub_1404c9180(&local_1c8, local_2c8);
                v32 = *(ptr_u *)local_2c0;
                if (v32 != NULL) {
                    v32->f0x0_64 = *(uint64_u *)local_290;
                    v32->f0x8_32 = 0xffffffff;
                }
                v33 = v32->f0x0_16;
                if ((uint32_t)sub_1407b7fb0(&local_1c8, *(uint32_u *)local_1c0 - *(uint32_u *)&local_198[4], 0) == 0) {
                    v34 = (local_180 - 1) & v33;
                    v32->f0xc_32 = v34;
                    v35 = local_188;
                    v32->f0x8_32 = *(uint32_u *)(((v35 != 0 ? 0 : (uint64_t)local_190) | v35) + ((((int64_t)(int32_t)local_180 - 1) & (uint64_t)v34) << 2));
                    v36 = local_188;
                    *(uint32_u *)(((v36 != 0 ? 0 : (uint64_t)local_190) | v36) + ((((int64_t)(int32_t)local_180 - 1) & (uint64_t)v34) << 2)) = *(uint32_u *)local_2c8;
                }
            }
        L_1407ef0d3:
            if ((uint32_t)sub_1407d9720(v6, local_2b8, &local_260, 1) != 0) {
                v37 = local_1e0;
                if (v37 != 0) {
                    v38 = local_1e8;
                    v39 = *(uint32_u *)(((v38 != 0 ? 0 : (uint64_t)local_1f0) | v38) + ((((int64_t)v37 - 1) & (uint64_t)v6) << 2));
                    v40 = (void *)local_228;
                    v41 = v39;
                    while (v41 != -1) {
                        v42 = ((int64_t)v41 << 4) + (uint64_t)v40;
                        if (*(uint16_u *)v42 == v6) {
                            if ((v42 == 0 ? 0 : v42 + 4) != 0) goto L_1407ef239;
                            break;
                        }
                        v43 = *(uint32_u *)(v42 + 8);
                        v41 = v43;
                    }
                }
                v44 = *(uint32_u *)local_1d0;
                v45 = v44 + 1;
                *(uint32_u *)local_1d0 = v45;
                v46 = *(uint32_u *)&local_1d0[4];
                if (v45 <= v46) {
                    v47 = (void *)local_1d8;
                } else {
                    v48 = sub_1402d7bd0((uint32_t)v45, (uint32_t)v46, 2);
                    *(uint32_u *)&local_1d0[4] = v48;
                    v47 = (void *)local_1d8;
                    if (v47 != NULL || (int32_t)v48 >= 1) {
                        v47 = (void *)sub_140324c10(v47, (uint32_t)(v48 << 1), 8) /* likely */;
                        local_1d8 = (uint64_t)v47;
                    }
                }
                *(uint16_u *)(v47 + ((int64_t)v44 << 1)) = v6;
                *(uint16_u *)local_288 = v6;
                *(uint32_u *)&local_288[4] = v44;
                sub_1404c9180(&local_228, &local_250);
                v49 = (struct s_1407eebe0_34 *)local_248;
                if (v49 != NULL) {
                    v49->f0x0_64 = *(uint64_u *)local_288;
                    v49->f0x8_32 = 0xffffffff;
                }
                v50 = v49->f0x0_16;
                if ((uint32_t)sub_1407b7fb0(&local_228, *(uint32_u *)local_220 - *(uint32_u *)&local_1f8[4], 0) == 0) {
                    v51 = (local_1e0 - 1) & v50;
                    v49->f0xc_32 = v51;
                    v52 = local_1e8;
                    v49->f0x8_32 = *(uint32_u *)(((v52 != 0 ? 0 : (uint64_t)local_1f0) | v52) + ((((int64_t)(int32_t)local_1e0 - 1) & (uint64_t)v51) << 2));
                    v53 = local_1e8;
                    *(uint32_u *)(((v53 != 0 ? 0 : (uint64_t)local_1f0) | v53) + ((((int64_t)(int32_t)local_1e0 - 1) & (uint64_t)v51) << 2)) = local_250;
                }
            }
        L_1407ef239:
            if ((uint32_t)sub_1407c2470(a2, v5) == 0) goto continue_b63;
            *(uint16_u *)local_2e8 = v6;
            v54 = local_120;
            if (v54 != 0) {
                v55 = local_128;
                v56 = *(uint32_u *)(((v55 != 0 ? 0 : (uint64_t)local_130) | v55) + ((((int64_t)v54 - 1) & (uint64_t)v6) << 2));
                v57 = (void *)local_168;
                v58 = v56;
                while (v58 != -1) {
                    v59 = ((int64_t)v58 << 4) + (uint64_t)v57;
                    if (*(uint16_u *)v59 == v6) {
                        if ((v59 == 0 ? 0 : v59 + 4) != 0) goto continue_b63;
                        break;
                    }
                    v60 = *(uint32_u *)(v59 + 8);
                    v58 = v60;
                }
            }
            v61 = sub_1406d6fc0(&local_118, local_2e8);
            *(uint16_u *)local_2d8 = v6;
            *(uint32_u *)&local_2d8[4] = v61;
            sub_1404c9180(&local_168, &local_240);
            v62 = (struct s_1407eebe0_35 *)local_238;
            if (v62 != NULL) {
                v62->f0x0_64 = *(uint64_u *)local_2d8;
                v62->f0x8_32 = 0xffffffff;
            }
            v63 = v62->f0x0_16;
            if ((uint32_t)sub_1407b7fb0(&local_168, *(uint32_u *)local_160 - *(uint32_u *)&local_138[4], 0) == 0) {
                v64 = (local_120 - 1) & v63;
                v62->f0xc_32 = v64;
                v65 = local_128;
                v62->f0x8_32 = *(uint32_u *)(((v65 != 0 ? 0 : (uint64_t)local_130) | v65) + ((((int64_t)(int32_t)local_120 - 1) & (uint64_t)v64) << 2));
                v66 = local_128;
                *(uint32_u *)(((v66 != 0 ? 0 : (uint64_t)local_130) | v66) + ((((int64_t)(int32_t)local_120 - 1) & (uint64_t)v64) << 2)) = local_240;
            }
        continue_b63:
            v67 = v5 + 1;
            v4 = v4 + 2;
            v5 = v67;
        } while ((int32_t)v5 < (int32_t)a2->f0x18_32);
        a1 = (struct s_1407e3710_0 *)local_2b8;
    }
    *(ptr_u *)local_2c8 = (void *)a2 + 16;
    local_2b0 = 0;
    *(uint32_u *)local_2e8 = 0;
    *(uint64_u *)local_2a8 = 0;
    if ((void *)&local_2b0 == &a2->f0x10_64) {
        v68 = 0;
    } else {
        v69 = a2->f0x18_32;
        *(uint32_u *)local_2a8 = 0;
        if (v69 < 1) {
            *(uint32_u *)local_2e8 = 0;
            v68 = 0;
        } else {
            *(uint32_u *)&local_2a8[4] = v69;
            v70 = sub_140324c10(0, (uint32_t)(v69 << 1), 8) /* likely */;
            local_2b0 = v70;
            memcpy(v70, a2->f0x10_64, (int64_t)(int32_t)a2->f0x18_32 << 1) /* likely */;
            v71 = a2->f0x18_32;
            *(uint32_u *)local_2e8 = v71;
            *(uint32_u *)local_2a8 = v71;
            v68 = v71;
        }
    }
    *(ptr_u *)local_2d8 = &local_a8;
    local_a8 = 0;
    local_a0 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    sub_1407ba140((void *)a2 + 16, &local_a8);
    *(uint64_u *)local_270 = a2->f0x4c_64;
    *(uint32_u *)local_268 = a2->f0x54_32;
    v72 = 0xffffffff;
    v73 = (void *)a2 + 16;
    for (;;) {
        if (v72 != -1 && v72 < 1) break;
        v74 = a2->f0x18_32 - 1;
        *(uint32_u *)local_290 = v74;
        if (v74 < 0) {
            v72 = 0;
            continue;
        }
        v75 = (uint32_t)v74;
        v72 = 0;
        do {
            v76 = (int32_t)v75;
            *(uint64_u *)local_2d8 = v76;
            v77 = (void *)v73->f0x0_64;
            *(ptr_u *)local_288 = v77;
            v78 = v76 << 1;
            v79 = *(uint16_u *)(v77 + v78);
            v80 = local_60;
            if (v80 != 0) {
                v81 = local_68;
                v82 = *(uint32_u *)(((v81 != 0 ? 0 : (uint64_t)local_70) | v81) + (((int32_t)(v80 - 1) & (uint64_t)v79) << 2));
                v83 = v82;
                while (v83 != -1) {
                    v84 = ((int64_t)v83 << 4) + local_a8;
                    if (*(uint16_u *)v84 != v79) goto continue_1407ef504;
                    if (v84 == 0 || *(int32_u *)(v84 + 4) <= 1) break;
                    goto continue_b135;
                continue_1407ef504:
                    v85 = *(uint32_u *)(v84 + 8);
                    v83 = v85;
                }
            }
            v86 = *(uint32_u *)&g_1422dbfb4;
            v87 = local_1e0;
            if (v87 != 0) {
                v88 = local_1e8;
                v89 = *(uint32_u *)(((v88 != 0 ? 0 : (uint64_t)local_1f0) | v88) + (((int32_t)(v87 - 1) & (uint64_t)v79) << 2));
                if (v89 != -1) {
                    v90 = v89;
                    for (;;) {
                        v91 = local_228 + ((int64_t)v90 << 4);
                        if (*(uint16_u *)v91 == v79) break;
                        v92 = *(uint32_u *)(v91 + 8);
                        if (v92 == -1) goto L_b88;
                        v90 = v92;
                    }
                    v86 = 0x3e800000;
                }
            }
        L_b88:
            if (*(uint32_u *)&g_1422dc090 != 0) {
                v93 = local_120;
                if (v93 != 0) {
                    v94 = local_128;
                    v95 = *(uint32_u *)(((v94 != 0 ? 0 : (uint64_t)local_130) | v94) + (((int32_t)(v93 - 1) & (uint64_t)v79) << 2));
                    v96 = v95;
                    while (v96 != -1) {
                        v97 = local_168 + ((int64_t)v96 << 4);
                        if (*(uint16_u *)v97 == v79) goto continue_b135;
                        v98 = *(uint32_u *)(v97 + 8);
                        v96 = v98;
                    }
                }
            }
            v99 = a2->f0x18_32;
            v100 = (int32_t)(v75 + 1) % v99;
            *(uint32_u *)local_278 = v100;
            v101 = *(uint16_u *)(v77 + ((int64_t)v100 << 1));
            v102 = v75 - 1;
            v103 = (void *)a2->f0x10_64;
            if (v102 > -1) {
                v104 = v103 + ((int64_t)v102 << 1);
            } else {
                v104 = v103 + ((int64_t)(v99 - 1) << 1);
            }
            if (v101 != *(uint16_u *)v104 || v99 < 3) {
                if ((uint32_t)sub_1407e3710(a1, v73, &local_2a0, &local_108, &local_1c8, (uint32_t)v75, v86, local_270, 0) == 0) goto continue_b135;
                v72 = v72 + 1;
                v105 = a2->f0x18_32;
                if (v105 < 1) {
                    v106 = 0;
                } else {
                    v107 = (void *)v73->f0x0_64;
                    v108 = *(uint16_u *)(v107 + v78);
                    v109 = 0;
                    v106 = 0;
                    do {
                        if (*(uint16_u *)(v107 + (v109 << 1)) == v108) {
                            v110 = v106 + 1;
                            if (v110 > 1) goto L_b127;
                            v106 = v110;
                        }
                        v109 = v109 + 1;
                    } while (v109 < v105);
                }
            } else {
                v111 = v72 + 2;
                *(uint32_u *)local_2e8 = v111;
                if (v68 == 0) {
                    v72 = v111;
                } else {
                    v112 = *(uint64_u *)local_2d8 << 1;
                    v113 = (void *)local_2b0;
                    v114 = v68;
                    v115 = 0;
                    v116 = 0;
                    v117 = *(uint16_u *)v113 != *(uint16_u *)(v77 + v112);
                    v118 = 0;
                    do {
                        v119 = v115 + 1;
                        v116 = v116 + 1;
                        if (v116 < v114) {
                            v120 = *(uint16_u *)(v77 + v112);
                            while (v117 == (*(uint16_u *)(v113 + (v116 << 1)) != v120)) {
                                v119 = v119 + 1;
                                v116 = v116 + 1;
                                if (v116 >= v114) break;
                            }
                        }
                        v121 = v119 - v115;
                        if (v117 == 0) goto continue_b109;
                        if (v118 != v115) {
                            memmove(v113 + ((int64_t)v118 << 1), v113 + ((int64_t)v115 << 1), (int64_t)v121 << 1, v113) /* likely */;
                            v77 = *(ptr_u *)local_288;
                            v113 = (void *)local_2b0;
                        }
                        v118 = v118 + v121;
                    continue_b109:
                        v115 = v119;
                        v117 = v117 ^ 1;
                    } while (v116 < v114);
                    *(uint32_u *)local_2a8 = v118;
                    v75 = *(uint32_u *)local_290;
                    a2 = (struct s_1407eebe0_1 *)local_2e0;
                    v73 = *(ptr_u *)local_2c8;
                    v76 = *(uint64_u *)local_2d8;
                    v72 = *(uint32_u *)local_2e8;
                    v68 = v118;
                }
                sub_1407ec600(a2, (uint32_t)v75, 0);
                if (*(uint32_u *)local_278 == 0) {
                    sub_1407ec600(a2, 0, 0);
                    v75 = a2->f0x18_32 - 1;
                    sub_1407ba140(v73, &local_a8);
                    goto continue_b135;
                }
                v122 = a2->f0x18_32;
                if (v122 < 1) {
                    v106 = 0;
                } else {
                    v123 = (void *)v73->f0x0_64;
                    v124 = *(uint16_u *)(v123 + (v76 << 1));
                    v125 = 0;
                    v106 = 0;
                    for (;;) {
                        if (*(uint16_u *)(v123 + (v125 << 1)) == v124) {
                            v126 = v106 + 1;
                            if (v126 > 1) goto L_b127;
                            v106 = v126;
                        }
                        v125 = v125 + 1;
                        if (v125 >= v122) break;
                    }
                }
            }
            if (v106 <= 1) {
                v127 = (void *)(*(uint64_u *)(a2->f0x0_64 + 96) + ((uint64_t)*(uint16_u *)(v73->f0x0_64 + (v76 << 1)) * 56 + 16));
                *(ptr_u *)local_2d8 = a2;
                sub_14030d350(v127, local_2d8);
            }
        L_b127:
            v128 = ~(uint32_t)v75 + v73->f0x8_32;
            if (v128 != 0) {
                v129 = v73->f0x0_64;
                memmove(v129 + (v76 << 1), v129 + ((int64_t)(int32_t)(v75 + 1) << 1), (int64_t)v128 << 1, v129) /* likely */;
            }
            v73->f0x8_32 = v73->f0x8_32 - 1;
            v130 = sub_1402d7bd0(v73->f0x8_32, v73->f0xc_32, 2);
            if ((uint32_t)v130 == v73->f0xc_32) {
                v75 = a2->f0x18_32 - 1;
                sub_1407ba140(v73, &local_a8);
            } else {
                v73->f0xc_32 = v130;
                v131 = v73->f0x0_64;
                if (v131 != 0 || (int32_t)v130 >= 1) {
                    v73->f0x0_64 = sub_140324c10(v131, (uint32_t)(v130 << 1), 8) /* likely */;
                    v75 = a2->f0x18_32 - 1;
                    sub_1407ba140(v73, &local_a8);
                } else {
                    v75 = a2->f0x18_32 - 1;
                    sub_1407ba140(v73, &local_a8);
                }
            }
        continue_b135:
            v132 = (uint32_t)v75 - 1;
            *(uint32_u *)local_290 = v132;
            a1 = (struct s_1407e3710_0 *)local_2b8;
            v75 = (uint32_t)v132;
        } while (v132 > -1);
        *(uint32_u *)local_2e8 = v68;
    }
    v133 = *(uint32_u *)local_2e8;
    v134 = (void *)local_2b0;
    if (*(uint32_u *)&g_1422dc094 == 0 || (int32_t)a2->f0x18_32 < 1) {
        v135 = v133;
    } else if ((int32_t)(v133 << 1) < 1) {
        v135 = v133;
    } else {
        v136 = 0xffffffff;
        v137 = 0;
        v138 = 0;
        do {
            v139 = a2->f0x18_32;
            v140 = (int32_t)(v136 + 1) % v139;
            v141 = (void *)a2->f0x10_64;
            v142 = v134 + ((int64_t)(int32_t)v137 << 1);
            v143 = *(uint16_u *)v142 != *(uint16_u *)(v141 + ((int64_t)v140 << 1));
            if (!v143) {
                v138 = (int32_t)v136 > -1 ? v138 : 0;
            }
            v144 = v143 ? (uint32_t)v136 : (uint32_t)v140;
            if (v144 < 0) {
                v136 = (uint32_t)v144;
                goto continue_b161;
            }
            v145 = (v144 + 1) % v139;
            v146 = (int64_t)v145 << 1;
            v147 = *(uint16_u *)(v141 + v146);
            v148 = *(ptr_u *)(local_2b8 + 96);
            v149 = (uint64_t)*(uint16_u *)(v141 + ((int64_t)v144 << 1)) * 56 + (uint64_t)v148;
            *(uint64_u *)local_2d8 = *(uint64_u *)v149;
            local_2d0 = *(uint32_u *)(v149 + 8);
            v150 = v147 * 56 + (uint64_t)v148;
            *(uint64_u *)local_270 = *(uint64_u *)v150;
            *(uint32_u *)local_268 = *(uint32_u *)(v150 + 8);
            v151 = (uint64_t)*(uint16_u *)v142 * 56 + (uint64_t)v148;
            *(uint64_u *)local_288 = *(uint64_u *)v151;
            local_280 = *(uint32_u *)(v151 + 8);
            *(uint64_u *)local_2c8 = 0;
            *(uint32_u *)local_2c0 = 0;
            v152 = sub_140386530(local_288, local_2d8, local_270, local_2c8);
            if (!(as_f32((uint32_t)v152) > *(float_u *)&g_1422dbfb4)) {
                v136 = (uint32_t)v144;
                a2 = (struct s_1407eebe0_1 *)local_2e0;
            } else {
                v153 = (struct s_1407eebe0_39 *)local_2e0;
                v154 = v153->f0x18_32;
                v155 = v154 + 1;
                v153->f0x18_32 = v155;
                v156 = v153->f0x1c_32;
                if (v155 <= v156) {
                    v157 = (struct s_1407eebe0_41 *)local_2e0;
                } else {
                    v158 = sub_1402d7bd0((uint32_t)v155, (uint32_t)v156, 2);
                    v159 = (struct s_1407eebe0_40 *)local_2e0;
                    v159->f0x1c_32 = v158;
                    v160 = v159->f0x10_64;
                    if (v160 != 0 || (int32_t)v158 >= 1) {
                        v161 = sub_140324c10(v160, (uint32_t)(v158 << 1), 8) /* likely */;
                        v157 = (struct s_1407eebe0_41 *)local_2e0;
                        v157->f0x10_64 = v161;
                    } else {
                        v157 = (struct s_1407eebe0_41 *)local_2e0;
                    }
                }
                v162 = v157->f0x10_64;
                memmove(v162 + ((int64_t)(v145 + 1) << 1), v162 + v146, (int64_t)(int32_t)(v154 - v145) << 1, v162) /* likely */;
                a2 = (struct s_1407eebe0_1 *)local_2e0;
                *(uint16_u *)(a2->f0x10_64 + v146) = *(uint16_u *)v142;
                v163 = (uint64_t)*(uint16_u *)v142 * 56 + *(uint64_u *)(a2->f0x0_64 + 96);
                v164 = (void *)(v163 + 24);
                v165 = *(uint32_u *)v164;
                if (v165 >= 1) {
                    v166 = *(ptr_u *)(v163 + 16);
                    v167 = 0;
                    do {
                        if (*(uint64_u *)v166 == (uint64_t)a2) {
                            v136 = (uint32_t)v145;
                            goto continue_b161;
                        }
                        v168 = v167 + 1;
                        v166 = v166 + 8;
                        v167 = v168;
                    } while (v167 < v165);
                }
                v169 = v165 + 1;
                *(uint32_u *)v164 = v169;
                v170 = (void *)(v163 + 28);
                v171 = *(uint32_u *)v170;
                if (v169 <= v171) {
                    a2 = (struct s_1407eebe0_1 *)local_2e0;
                    *(ptr_u *)(*(uint64_u *)(v163 + 16) + ((int64_t)v165 << 3)) = a2;
                    v136 = (uint32_t)v145;
                } else {
                    v172 = sub_1402d7bd0((uint32_t)v169, (uint32_t)v171, 8);
                    *(uint32_u *)v170 = v172;
                    v173 = (void *)(v163 + 16);
                    v174 = *(uint64_u *)v173;
                    if (v174 != 0 || (int32_t)v172 >= 1) {
                        *(uint64_u *)v173 = sub_140324c10(v174, (uint32_t)(v172 << 3), 8) /* likely */;
                        a2 = (struct s_1407eebe0_1 *)local_2e0;
                        *(ptr_u *)(*(uint64_u *)(v163 + 16) + ((int64_t)v165 << 3)) = a2;
                        v136 = (uint32_t)v145;
                    } else {
                        a2 = (struct s_1407eebe0_1 *)local_2e0;
                        *(ptr_u *)(*(uint64_u *)(v163 + 16) + ((int64_t)v165 << 3)) = a2;
                        v136 = (uint32_t)v145;
                    }
                }
            }
        continue_b161:
            v175 = *(uint32_u *)local_2e8;
            v137 = (uint32_t)((int32_t)(v137 + 1) % v175);
            v176 = v138 + 1;
            v138 = v176;
        } while (v138 < v175 << 1);
        v135 = v175;
    }
    v177 = a2->f0x18_32;
    local_60 = 0;
    v178 = local_68;
    if (v178 != 0) {
        sub_140324820(v178) /* likely */;
        local_68 = 0;
    }
    sub_1402d3ad0(&local_a8);
    if (v134 != NULL) {
        sub_140324820(v134) /* likely */;
    }
    *(uint64_u *)local_298 = 0;
    v179 = local_2a0;
    if (v179 != 0) {
        sub_140324820(v179) /* likely */;
        local_2a0 = 0;
    }
    local_110 = 0;
    v180 = local_118;
    if (v180 != 0) {
        sub_140324820(v180) /* likely */;
        local_118 = 0;
    }
    local_120 = 0;
    v181 = local_128;
    if (v181 != 0) {
        sub_140324820(v181) /* likely */;
        local_128 = 0;
    }
    sub_1402d3ad0(&local_168);
    *(uint64_u *)local_1d0 = 0;
    v182 = local_1d8;
    if (v182 != 0) {
        sub_140324820(v182) /* likely */;
        local_1d8 = 0;
    }
    local_1e0 = 0;
    v183 = local_1e8;
    if (v183 != 0) {
        sub_140324820(v183) /* likely */;
        local_1e8 = 0;
    }
    sub_1402d3ad0(&local_228);
    local_b0 = 0;
    v184 = local_b8;
    if (v184 != 0) {
        sub_140324820(v184) /* likely */;
        local_b8 = 0;
    }
    local_c0 = 0;
    v185 = local_c8;
    if (v185 != 0) {
        sub_140324820(v185) /* likely */;
        local_c8 = 0;
    }
    sub_1402d3ad0(&local_108);
    *(uint64_u *)local_170 = 0;
    v186 = local_178;
    if (v186 != 0) {
        sub_140324820(v186) /* likely */;
        local_178 = 0;
    }
    local_180 = 0;
    v187 = local_188;
    if (v187 != 0) {
        sub_140324820(v187) /* likely */;
        local_188 = 0;
    }
    sub_1402d3ad0(&local_1c8);
    return v135 - v177;
}
