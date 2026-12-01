/* sub_14040ca50 @ 0x14040ca50
 * 4408 bytes, 94 blocks, 1091 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040cb06 sub_1405b0510
 *   0x14040cb5b sub_1402d7bd0
 *   0x14040cb74 sub_140324c10
 *   0x14040cb96 memset (import)
 *   0x14040cbae sub_1402d7bd0
 *   0x14040cbc7 sub_140324c10
 *   0x14040cbd8 memset (import)
 *   0x14040cbee sub_1402d7bd0
 *   0x14040cc07 sub_140324c10
 *   0x14040cc19 memset (import)
 *   0x14040cc2f sub_1402d7bd0
 *   0x14040cc48 sub_140324c10
 *   0x14040cc5c memset (import)
 *   0x14040cc73 sub_1402d7bd0
 *   0x14040cc8d sub_140324c10
 *   0x14040cca2 memset (import)
 *   0x14040ccb9 sub_1402d7bd0
 *   0x14040ccd3 sub_140324c10
 *   0x14040ccea memset (import)
 *   0x14040cd09 sub_1402d7bd0
 *   0x14040cd28 sub_140324c10
 *   0x14040cecc sub_1408be130
 *   0x14040cf0e sub_1408bcca0
 *   0x14040d5f6 sqrt (import)
 *   0x14040d660 sqrt (import)
 *   0x14040d821 acosf (import)
 *   0x14040d9cc acosf (import)
 *   0x14040dad5 sub_140324820
 *   0x14040dae3 sub_140324820
 *   0x14040daf1 sub_140324820
 *   0x14040db03 sub_140324820
 *   0x14040db15 sub_140324820
 *   0x14040db23 sub_140324820
 *   0x14040db30 __security_check_cookie
 * structure: 44 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 18 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4,16
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 *   0x1424f33c0 g_1424f33c0 read 16
 *   0x1424f3400 g_1424f3400 read 16
 *   0x1424f3410 g_1424f3410 read 16
 *   0x1424f3420 g_1424f3420 read 16
 *   0x1424f3430 g_1424f3430 read 16
 *   0x1424f3450 g_1424f3450 read 16
 * interface:
 *   signature: void sub_14040ca50(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14040ca50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040ca50_0) == 160, "");

struct s_14040ca50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040ca50_32) == 12, "");

struct s_14040ca50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040ca50_33) == 16, "");

struct s_14040ca50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040ca50_34) == 156, "");

struct s_14040ca50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040ca50_35) == 208, "");

struct s_14040ca50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040ca50_36) == 165, "");

struct s_14040ca50_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040ca50_37) == 12, "");

struct s_14040ca50_38 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040ca50_38) == 16, "");

// 0x14040ca50 sub_14040ca50 (4408 bytes)
// likely: that there is no result (heuristic)
void sub_14040ca50(struct s_14040ca50_0 *a1, int32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14040ca50_32 *v1;
    int32_t v2, v6, v9, v10, v12, v14, v15, v18, v19, v20, v38;
    bool v3, v42, v155;
    uint64_t v4, v5, v7, v8, v11, v13, v16, v21, v24, v31, v32, v33, v34, v36, v48, v49, v68, v86, v101,
        v116, v130, v194, v196, v197, v198;
    struct s_14040ca50_33 *v17;
    struct s_14040ca50_34 *v22;
    int64_t v23, v35;
    uint32_t v25, v27, v29, v40, v52, v53, v54, v69, v70, v71, v195;
    float v26, v28, v61, v62, v63, v64, v65, v66, v134, v135, v136, v137, v140, v141, v142, v143, v148,
        v149, v150, v151, v152, v153, v154, v156, v157, v158, v159, v160, v161, v162, v163, v164, v166,
        v167, v169, v170, v172, v176, v177, v178, v180, v181, v182, v183, v184, v186, v187, v189, v192,
        v193;
    uint128_t v30, v44, v45, v55, v56, v57, v58, v59, v72, v73, v74, v75, v76, v77, v84, v85, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v131, v132, v133, v146, v147, v165, v168, v171, v173, v174, v175,
        v179, v185, v188, v190, v191;
    void *v37, *v39, *v41, *v46, *v47, *v50, *v78, *v79, *v80, *v81, *v82, *v83;
    struct s_14040ca50_36 *v43;
    struct s_14040ca50_37 *v51;
    struct s_14040ca50_38 *v60;
    struct s_14040ca50_35 *v67;
    double v138, v139, v144, v145;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint64_t local_1e8;
    uint8_t local_1e0[8];
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint32_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;

    local_128 = (uint64_t)a4;
    local_1c0 = a3;
    local_200 = (uint64_t)a1;
    local_168 = a8;
    v1 = (struct s_14040ca50_32 *)a5;
    local_118 = (uint64_t)v1;
    local_1c8 = as_u32(a1->f0x98_f32 / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x9c_32)));
    v2 = v1->f0x8_32;
    sub_1405b0510(a1);
    local_1a0 = 0;
    local_194 = 0;
    local_190 = 0;
    *(uint64_u *)local_188 = 0;
    local_1d8 = 0;
    *(uint64_u *)local_1d0 = 0;
    local_1b0 = 0;
    *(uint64_u *)local_1a8 = 0;
    local_1e8 = 0;
    *(uint64_u *)local_1e0 = 0;
    local_1f8 = 0;
    *(uint64_u *)local_1f0 = 0;
    local_198 = v2;
    v3 = v2 < 1;
    if (v3) {
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (uint32_t)sub_1402d7bd0((uint32_t)v2, 0, 32);
        local_194 = v6;
        if (v6 < 1) {
            v4 = 0;
            v5 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v6 << 5), 8) /* likely */;
            local_1a0 = v4;
            v5 = v4;
        }
    }
    local_170 = v2;
    v7 = (int64_t)v2 << 5;
    memset(v4, 0, v7) /* likely */;
    *(uint32_u *)local_188 = v2;
    if (v3) {
        v8 = 0;
    } else {
        v9 = (uint32_t)sub_1402d7bd0((uint32_t)v2, 0, 32);
        *(uint32_u *)&local_188[4] = v9;
        if (v9 < 1) {
            v8 = 0;
        } else {
            v8 = sub_140324c10(0, (uint32_t)(v9 << 5), 8) /* likely */;
            local_190 = v8;
        }
    }
    memset(v8, 0, v7) /* likely */;
    *(uint32_u *)local_1d0 = v2;
    if (!v3) {
        v10 = (uint32_t)sub_1402d7bd0((uint32_t)v2, 0, 32);
        *(uint32_u *)&local_1d0[4] = v10;
        if (v10 >= 1) {
            local_1d8 = sub_140324c10(0, (uint32_t)(v10 << 5), 8) /* likely */;
        }
    }
    memset(local_1d8, 0, v7) /* likely */;
    *(uint32_u *)local_1a8 = v2;
    if (v3) {
        v11 = 0;
    } else {
        v12 = (uint32_t)sub_1402d7bd0((uint32_t)v2, 0, 32);
        *(uint32_u *)&local_1a8[4] = v12;
        if (v12 < 1) {
            v11 = 0;
        } else {
            v11 = sub_140324c10(0, (uint32_t)(v12 << 5), 8) /* likely */;
            local_1b0 = v11;
        }
    }
    memset(v11, 0, v7) /* likely */;
    *(uint32_u *)local_1e0 = v2;
    if (v3) {
        v13 = 0;
    } else {
        v14 = (uint32_t)sub_1402d7bd0((uint32_t)v2, 0, 32);
        *(uint32_u *)&local_1e0[4] = v14;
        if (v14 < 1) {
            v13 = 0;
        } else {
            v13 = sub_140324c10(0, (uint32_t)(v14 << 5), 8) /* likely */;
            local_1e8 = v13;
        }
    }
    memset(v13, 0, v7) /* likely */;
    *(uint32_u *)local_1f0 = v2;
    if (!v3) {
        v15 = (uint32_t)sub_1402d7bd0((uint32_t)v2, 0, 32);
        *(uint32_u *)&local_1f0[4] = v15;
        if (v15 >= 1) {
            local_1f8 = sub_140324c10(0, (uint32_t)(v15 << 5), 8) /* likely */;
        }
    }
    v16 = local_1f8;
    memset(v16, 0, v7) /* likely */;
    v17 = (struct s_14040ca50_33 *)local_168;
    v18 = v17->f0x8_32 + a2;
    v17->f0x8_32 = v18;
    v19 = v17->f0xc_32;
    if (v18 > v19) {
        v20 = (uint32_t)sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 16);
        v17->f0xc_32 = v20;
        v21 = v17->f0x0_64;
        if (v21 != 0 || v20 >= 1) {
            v17->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 4), 8) /* likely */;
        }
    }
    local_204 = 0;
    local_158 = a2;
    if (a2 >= 1) {
        local_160 = 0;
        v22 = (struct s_14040ca50_34 *)local_200;
        v23 = v2;
        v24 = 0;
        v25 = 0;
        do {
            local_214 = 0;
            local_208 = 0;
            local_218 = 0;
            local_210 = 0;
            local_20c = 0;
            if (!(v22->f0x98_f32 > 0.0f)) {
                v26 = 0.0f;
                v27 = 0;
                v28 = 0.0f;
                v29 = 0;
                goto continue_b79;
            }
            v30 = 0;
            v29 = 0;
            v26 = 0.0f;
            v28 = 0.0f;
            do {
                local_180 = 0;
                if (v23 < 1) goto continue_b77;
                local_1b8 = 0;
                v31 = local_1a0;
                v32 = local_190 - v31;
                v33 = local_1d8 - v31;
                local_178 = v33;
                v34 = local_1e8 - v31;
                local_120 = v16 - v31;
                v35 = 0;
                v36 = 0;
                v37 = (void *)(v31 + 16);
                v38 = 0;
                v39 = (void *)v31;
                do {
                    v40 = *(uint32_u *)(*(uint64_u *)local_128 + (v35 << 2));
                    if (v40 != -1) {
                        sub_1408be130(v22, v39 + ((int64_t)v38 << 5), v40, v30, 0, 1, 0);
                        v41 = v37 - 16;
                        v42 = v38 < 1;
                        if (!v42) {
                            *(uint128_u *)v41 = v_fmul32x4(*(uint128_u *)&g_1424f3430, *(uint128_u *)v41);
                        }
                        v43 = (struct s_14040ca50_36 *)local_200;
                        if ((v43->f0xa4_8 & 2) != 0) {
                            sub_1408bcca0(v43, local_108, v40, v30, 0);
                            if (!v42) {
                                *(uint128_u *)local_108 = v_fmul32x4(*(uint128_u *)local_108, *(uint128_u *)&g_1424f3430);
                            }
                            *(uint128_u *)v37 = v_fadd32x4(local_f8 & *(uint128_u *)&g_1424f33c0, *(uint128_u *)v37);
                            v44 = *(uint128_u *)v41;
                            v45 = *(uint128_u *)local_108;
                            *(uint128_u *)v41 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v45), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 3, 2, 5, 4), v_shuffle32x4(v44, v44, 0, 0, 4, 4)), *(uint128_u *)&g_1424f3420)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 2, 3, 4, 5), v_shuffle32x4(v44, v44, 1, 1, 5, 5)), *(uint128_u *)&g_1424f3410)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 1, 0, 7, 6), v_shuffle32x4(v44, v44, 2, 2, 6, 6)), *(uint128_u *)&g_1424f3400));
                        }
                        v46 = v37 + (v32 - 16);
                        *(uint128_u *)v46 = *(uint128_u *)v41;
                        v47 = v37 + v32;
                        *(uint128_u *)v47 = *(uint128_u *)v37;
                        v48 = local_178;
                        v49 = v48 - 16 + (uint64_t)v37;
                        *(uint128_u *)v49 = *(uint128_u *)v41;
                        v50 = v37 + v48;
                        *(uint128_u *)v50 = *(uint128_u *)v37;
                        if (v40 == local_204) {
                            v51 = (struct s_14040ca50_37 *)a6;
                            v52 = v51->f0x0_32;
                            v53 = v51->f0x4_32;
                            v54 = v51->f0x8_32;
                            *(uint32_u *)&local_138[12] = 0x3f800000;
                            v55 = insert128(*(uint128_u *)local_138, v52, 0, 32);
                            v56 = insert128(v_shuffle32x4(v55, v55, 1, 0, 6, 7), v53, 0, 32);
                            v57 = insert128(v_shuffle32x4(v56, v56, 2, 1, 4, 7), v54, 0, 32);
                            v58 = v_shuffle32x4(v57, v57, 1, 2, 4, 7);
                            *(uint128_u *)local_138 = v58;
                            *(uint128_u *)v47 = v_fadd32x4(v58 & *(uint128_u *)&g_1424f33c0, *(uint128_u *)v47);
                            v59 = *(uint128_u *)v49;
                            *(uint128_u *)local_108 = v59;
                            v60 = (struct s_14040ca50_38 *)a7;
                            v61 = as_f32((uint32_t)v59) + v60->f0x0_f32;
                            v62 = as_f32((uint32_t)v_shuffle32x4(v59, v59, 1, 1, 5, 5)) + v60->f0x4_f32;
                            v63 = as_f32((uint32_t)v_shuffle32x4(v59, v59, 2, 2, 6, 6)) + v60->f0x8_f32;
                            v64 = as_f32((uint32_t)v_shuffle32x4(v59, v59, 3, 3, 7, 7)) + v60->f0xc_f32;
                            v65 = v61 * v61 + v62 * v62 + v63 * v63 + v64 * v64;
                            if (!(v65 > 1e-8f)) {
                                *(uint128_u *)local_108 = *(uint128_u *)&g_1422b4be0;
                            } else {
                                v66 = 1.0f / f32_sqrt(v65);
                                *(float_u *)local_108 = v66 * v61;
                                *(float_u *)&local_108[4] = v66 * v62;
                                *(float_u *)&local_108[8] = v66 * v63;
                                *(float_u *)&local_108[12] = v66 * v64;
                            }
                            *(uint128_u *)v49 = *(uint128_u *)local_108;
                        }
                        v67 = (struct s_14040ca50_35 *)local_1c0;
                    } else {
                        v67 = (struct s_14040ca50_35 *)local_1c0;
                        v68 = v67->f0xc8_64 + v36;
                        v69 = *(uint32_u *)(v68 + 32);
                        v70 = *(uint32_u *)(v68 + 36);
                        v71 = *(uint32_u *)(v68 + 40);
                        *(uint32_u *)&local_148[12] = 0x3f800000;
                        v72 = *(uint128_u *)(v68 + 16);
                        v73 = insert128(*(uint128_u *)local_148, v69, 0, 32);
                        v74 = insert128(v_shuffle32x4(v73, v73, 1, 0, 6, 7), v70, 0, 32);
                        v75 = insert128(v_shuffle32x4(v74, v74, 2, 1, 4, 7), v71, 0, 32);
                        v76 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
                        *(uint128_u *)local_148 = v76;
                        v77 = ((v76 ^ u128(0x3f8000003f800000, 0x3f8000003f800000)) & *(uint128_u *)&g_1424f33c0) ^ u128(0x3f8000003f800000, 0x3f8000003f800000);
                        v41 = v37 - 16;
                        *(uint128_u *)v41 = v72;
                        *(uint128_u *)v37 = v77;
                        v46 = v37 + (v32 - 16);
                        *(uint128_u *)v46 = v72;
                        v47 = v37 + v32;
                        *(uint128_u *)v47 = *(uint128_u *)v37;
                        v49 = (uint64_t)v41 + v33;
                        *(uint128_u *)v49 = *(uint128_u *)v41;
                        v50 = v37 + v33;
                        *(uint128_u *)v50 = *(uint128_u *)v37;
                    }
                    v78 = v37 + (v11 - v31);
                    v79 = v78 - 16;
                    *(uint128_u *)v79 = *(uint128_u *)v41;
                    *(uint128_u *)v78 = *(uint128_u *)v37;
                    v80 = v37 + v34;
                    v81 = v80 - 16;
                    *(uint128_u *)v81 = *(uint128_u *)v46;
                    *(uint128_u *)v80 = *(uint128_u *)v47;
                    v82 = v37 + local_120;
                    v83 = v82 - 16;
                    *(uint128_u *)v83 = *(uint128_u *)v49;
                    v84 = *(uint128_u *)v50;
                    *(uint128_u *)v82 = v84;
                    if (v38 >= 1) {
                        v49 = (int64_t)*(int32_u *)(v67->f0xc8_64 + v36 + 64) << 5;
                        v85 = *(uint128_u *)v79;
                        v86 = v49 + local_1b0;
                        v87 = *(uint128_u *)v86;
                        v88 = *(uint128_u *)(v86 + 16);
                        v89 = v_fmul32x4(v87, *(uint128_u *)&g_1424f3450);
                        v90 = v_shuffle32x4(v87, v87, 3, 3, 7, 7);
                        v91 = v_shuffle32x4(v87, v87, 0, 0, 4, 4);
                        v92 = v_shuffle32x4(v87, v87, 1, 1, 5, 5);
                        v93 = v_shuffle32x4(v87, v87, 2, 2, 6, 6);
                        v94 = v_fmul32x4(v_shuffle32x4(v88, v88, 3, 3, 7, 7) & *(uint128_u *)&g_1424f33c0, *(uint128_u *)v78);
                        v95 = *(uint128_u *)&g_1424f3420;
                        v96 = *(uint128_u *)&g_1424f3410;
                        v97 = *(uint128_u *)&g_1424f3400;
                        v98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v94, v94, 3, 2, 5, 4), v91), v95), v_fmul32x4(v94, v90)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v94, v94, 2, 3, 4, 5), v92), v96)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v94, v94, 1, 0, 7, 6), v93), v97));
                        v99 = v_fmul32x4(v88, *(uint128_u *)v78);
                        *(uint128_u *)v79 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v85, v90), v_fmul32x4(v_fmul32x4(v91, v_shuffle32x4(v85, v85, 3, 2, 5, 4)), v95)), v_fmul32x4(v_fmul32x4(v92, v_shuffle32x4(v85, v85, 2, 3, 4, 5)), v96)), v_fmul32x4(v_fmul32x4(v93, v_shuffle32x4(v85, v85, 1, 0, 7, 6)), v97));
                        *(uint128_u *)v78 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 4, 4), v_shuffle32x4(v89, v89, 3, 2, 5, 4)), v95), v_fmul32x4(v_shuffle32x4(v98, v98, 3, 3, 7, 7), v89)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_shuffle32x4(v89, v89, 2, 3, 4, 5)), v96)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_shuffle32x4(v89, v89, 1, 0, 7, 6)), v97)), v88) ^ v99) & *(uint128_u *)&g_1424f33c0) ^ v99;
                        v100 = *(uint128_u *)v81;
                        v101 = v49 + local_1e8;
                        v102 = *(uint128_u *)v101;
                        v103 = *(uint128_u *)(v101 + 16);
                        v104 = v_fmul32x4(v102, *(uint128_u *)&g_1424f3450);
                        v105 = v_shuffle32x4(v102, v102, 3, 3, 7, 7);
                        v106 = v_shuffle32x4(v102, v102, 0, 0, 4, 4);
                        v107 = v_shuffle32x4(v102, v102, 1, 1, 5, 5);
                        v108 = v_shuffle32x4(v102, v102, 2, 2, 6, 6);
                        v109 = v_fmul32x4(v_shuffle32x4(v103, v103, 3, 3, 7, 7) & *(uint128_u *)&g_1424f33c0, *(uint128_u *)v80);
                        v110 = *(uint128_u *)&g_1424f3420;
                        v111 = *(uint128_u *)&g_1424f3410;
                        v112 = *(uint128_u *)&g_1424f3400;
                        v113 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v109, v105), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v109, v109, 3, 2, 5, 4), v106), v110)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v109, v109, 2, 3, 4, 5), v107), v111)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v109, v109, 1, 0, 7, 6), v108), v112));
                        v114 = v_fmul32x4(v103, *(uint128_u *)v80);
                        *(uint128_u *)v81 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v100, v105), v_fmul32x4(v_fmul32x4(v106, v_shuffle32x4(v100, v100, 3, 2, 5, 4)), v110)), v_fmul32x4(v_fmul32x4(v107, v_shuffle32x4(v100, v100, 2, 3, 4, 5)), v111)), v_fmul32x4(v_fmul32x4(v108, v_shuffle32x4(v100, v100, 1, 0, 7, 6)), v112));
                        *(uint128_u *)v80 = ((v114 ^ v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 4, 4), v_shuffle32x4(v104, v104, 3, 2, 5, 4)), v110), v_fmul32x4(v_shuffle32x4(v113, v113, 3, 3, 7, 7), v104)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), v_shuffle32x4(v104, v104, 2, 3, 4, 5)), v111)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v113, v113, 2, 2, 6, 6), v_shuffle32x4(v104, v104, 1, 0, 7, 6)), v112)), v103)) & *(uint128_u *)&g_1424f33c0) ^ v114;
                        v115 = *(uint128_u *)v83;
                        v116 = v49 + local_1f8;
                        v117 = *(uint128_u *)v116;
                        v118 = *(uint128_u *)(v116 + 16);
                        v119 = v_fmul32x4(v117, *(uint128_u *)&g_1424f3450);
                        v120 = v_shuffle32x4(v117, v117, 3, 3, 7, 7);
                        v121 = v_shuffle32x4(v117, v117, 0, 0, 4, 4);
                        v122 = v_shuffle32x4(v117, v117, 1, 1, 5, 5);
                        v123 = v_shuffle32x4(v117, v117, 2, 2, 6, 6);
                        v124 = v_fmul32x4(v_shuffle32x4(v118, v118, 3, 3, 7, 7) & *(uint128_u *)&g_1424f33c0, *(uint128_u *)v82);
                        v125 = *(uint128_u *)&g_1424f3420;
                        v126 = *(uint128_u *)&g_1424f3410;
                        v127 = *(uint128_u *)&g_1424f3400;
                        v128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v124, v124, 3, 2, 5, 4), v121), v125), v_fmul32x4(v124, v120)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v124, v124, 2, 3, 4, 5), v122), v126)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v124, v124, 1, 0, 7, 6), v123), v127));
                        v129 = v_fmul32x4(v118, *(uint128_u *)v82);
                        *(uint128_u *)v83 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v121, v_shuffle32x4(v115, v115, 3, 2, 5, 4)), v125), v_fmul32x4(v115, v120)), v_fmul32x4(v_fmul32x4(v122, v_shuffle32x4(v115, v115, 2, 3, 4, 5)), v126)), v_fmul32x4(v_fmul32x4(v123, v_shuffle32x4(v115, v115, 1, 0, 7, 6)), v127));
                        v84 = ((v129 ^ v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 4, 4), v_shuffle32x4(v119, v119, 3, 2, 5, 4)), v125), v_fmul32x4(v_shuffle32x4(v128, v128, 3, 3, 7, 7), v119)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v128, v128, 1, 1, 5, 5), v_shuffle32x4(v119, v119, 2, 3, 4, 5)), v126)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v128, v128, 2, 2, 6, 6), v_shuffle32x4(v119, v119, 1, 0, 7, 6)), v127)), v118)) & *(uint128_u *)&g_1424f33c0) ^ v129;
                        *(uint128_u *)v82 = v84;
                        v26 = as_f32(local_214);
                        v28 = as_f32(local_218);
                    }
                    v130 = local_1b8;
                    if (*(uint32_u *)(*(uint64_u *)local_118 + v130 + 48) != 0) {
                        v29 = local_210;
                    } else {
                        v131 = *(uint128_u *)v78;
                        v132 = *(uint128_u *)v80;
                        v133 = v_shuffle32x4(v131, v131, 2, 2, 6, 6);
                        v134 = as_f32((uint32_t)v133) - as_f32((uint32_t)v_shuffle32x4(v132, v132, 2, 2, 6, 6));
                        v135 = as_f32((uint32_t)v_shuffle32x4(v131, v131, 1, 1, 5, 5));
                        v136 = v135 - as_f32((uint32_t)v_shuffle32x4(v132, v132, 1, 1, 5, 5));
                        v137 = as_f32((uint32_t)v131) - as_f32((uint32_t)v132);
                        v138 = (double)(v137 * v137 + v136 * v136 + v134 * v134);
                        if (0.0 > v138) {
                            v139 = as_f64((uint64_t)sqrt(v49, v130, v46, v50) /* likely */);
                        } else {
                            v139 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v138)));
                        }
                        local_214 = as_u32(f32_max_x86(v26, (float)v139));
                        v140 = as_f32((uint32_t)v133) - as_f32((uint32_t)v_shuffle32x4(v84, v84, 2, 2, 6, 6));
                        v141 = v135 - as_f32((uint32_t)v_shuffle32x4(v84, v84, 1, 1, 5, 5));
                        v142 = as_f32((uint32_t)v131) - as_f32((uint32_t)v84);
                        v143 = v140 * v140;
                        v144 = (double)(v142 * v142 + v141 * v141 + v143);
                        if (0.0 > v144) {
                            v145 = as_f64((uint64_t)sqrt(v144, v144, insert128(v133, as_u32(v143), 0, 32)) /* likely */);
                        } else {
                            v145 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v144)));
                        }
                        local_218 = as_u32(f32_max_x86(v28, (float)v145));
                        v146 = *(uint128_u *)v81;
                        v147 = *(uint128_u *)v79;
                        v148 = as_f32((uint32_t)v_shuffle32x4(v147, v147, 1, 1, 5, 5));
                        v149 = as_f32((uint32_t)v_shuffle32x4(v147, v147, 2, 2, 6, 6));
                        v150 = as_f32((uint32_t)v_shuffle32x4(v147, v147, 3, 3, 7, 7));
                        v151 = v148 * v148 + as_f32((uint32_t)v147) * as_f32((uint32_t)v147) + v149 * v149 + v150 * v150;
                        v152 = *(float_u *)&g_1422b4be8;
                        v153 = *(float_u *)&g_1422b4be4;
                        v154 = *(float_u *)&g_1422b4be0;
                        v155 = !(v151 > 1e-8f);
                        if (v155) {
                            v156 = v153;
                            v157 = v154;
                            v158 = v152;
                            v159 = *(float_u *)&g_1422b4bec;
                        } else {
                            v160 = 1.0f / f32_sqrt(v151);
                            v156 = v160 * v148;
                            v157 = v160 * as_f32((uint32_t)v147);
                            v158 = v160 * v149;
                            v159 = v160 * v150;
                        }
                        v161 = as_f32((uint32_t)v_shuffle32x4(v146, v146, 1, 1, 5, 5));
                        v162 = as_f32((uint32_t)v_shuffle32x4(v146, v146, 2, 2, 6, 6));
                        v163 = as_f32((uint32_t)v_shuffle32x4(v146, v146, 3, 3, 7, 7));
                        v164 = v161 * v161 + as_f32((uint32_t)v146) * as_f32((uint32_t)v146) + v162 * v162 + v163 * v163;
                        if (!(v164 > 1e-8f)) {
                            v165 = (uint128_t)as_u32(v153);
                            v166 = v154;
                            v167 = v152;
                            v168 = *(uint32_u *)&g_1422b4bec;
                        } else {
                            v169 = 1.0f / f32_sqrt(v164);
                            v165 = (uint128_t)as_u32(v169 * v161);
                            v166 = v169 * as_f32((uint32_t)v146);
                            v167 = v169 * v162;
                            v168 = (uint128_t)as_u32(v169 * v163);
                        }
                        v170 = as_f32((uint32_t)v168) * v159;
                        v171 = insert128(v165, as_u32(as_f32((uint32_t)v165) * v156 + v166 * v157 + v167 * v158 + v170), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        if (!(0.9999999f > as_f32((uint32_t)v171 & 0x7fffffff))) {
                            v172 = 0.0f;
                        } else {
                            if (!(-1.0f > as_f32((uint32_t)v171))) {
                                v173 = insert128(v171, as_u32(f32_min_x86(as_f32((uint32_t)v171), 1.0f)), 0, 32);
                            } else {
                                v173 = 0xbf800000;
                            }
                            v172 = as_f32((uint32_t)acosf(v173, v173, insert128(v168, as_u32(v170), 0, 32), 0.9999999f) /* likely */) * 0.31830987f;
                        }
                        local_208 = as_u32(f32_max_x86(as_f32(local_208), v172));
                        v174 = *(uint128_u *)v83;
                        if (v155) {
                            v175 = *(uint32_u *)&g_1422b4bec;
                            v176 = v153;
                            v177 = v154;
                            v178 = v152;
                            v179 = v175;
                        } else {
                            v180 = 1.0f / f32_sqrt(v151);
                            v175 = *(uint32_u *)&g_1422b4bec;
                            v176 = v180 * v148;
                            v177 = v180 * as_f32((uint32_t)v147);
                            v178 = v180 * v149;
                            v179 = (uint128_t)as_u32(v180 * v150);
                        }
                        v181 = as_f32((uint32_t)v_shuffle32x4(v174, v174, 1, 1, 5, 5));
                        v182 = as_f32((uint32_t)v_shuffle32x4(v174, v174, 2, 2, 6, 6));
                        v183 = as_f32((uint32_t)v_shuffle32x4(v174, v174, 3, 3, 7, 7));
                        v184 = v181 * v181 + as_f32((uint32_t)v174) * as_f32((uint32_t)v174) + v182 * v182 + v183 * v183;
                        if (!(v184 > 1e-8f)) {
                            v185 = (uint128_t)as_u32(v153);
                        } else {
                            v186 = 1.0f / f32_sqrt(v184);
                            v185 = (uint128_t)as_u32(v186 * v181);
                            v154 = v186 * as_f32((uint32_t)v174);
                            v152 = v186 * v182;
                            v175 = (uint128_t)as_u32(v186 * v183);
                        }
                        v187 = as_f32((uint32_t)v175) * as_f32((uint32_t)v179);
                        v188 = insert128(v185, as_u32(as_f32((uint32_t)v185) * v176 + v154 * v177 + v152 * v178 + v187), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        if (!(0.9999999f > as_f32((uint32_t)v188 & 0x7fffffff))) {
                            v189 = 0.0f;
                        } else {
                            if (!(-1.0f > as_f32((uint32_t)v188))) {
                                v190 = insert128(v188, as_u32(f32_min_x86(as_f32((uint32_t)v188), 1.0f)), 0, 32);
                            } else {
                                v190 = 0xbf800000;
                            }
                            v191 = acosf(v190, 0.9999999f, insert128(v175, as_u32(v187), 0, 32), v179) /* likely */;
                            v189 = as_f32((uint32_t)v191) * 0.31830987f;
                        }
                        v192 = f32_max_x86(as_f32(local_210), v189);
                        local_210 = as_u32(v192);
                        v130 = local_1b8;
                        v29 = as_u32(v192);
                    }
                    v35 = local_180 + 1;
                    local_180 = v35;
                    local_1b8 = v130 + 96;
                    v28 = as_f32(local_218);
                    v26 = as_f32(local_214);
                    v30 = local_20c;
                    v22 = (struct s_14040ca50_34 *)local_200;
                    v36 = v36 + 80;
                    v37 = v37 + 32;
                    v33 = local_178;
                    v38 = v38 + 1;
                    v39 = (void *)local_1a0;
                } while (v35 < (int64_t)local_170);
                v23 = local_170;
                v11 = local_1b0;
                v16 = local_1f8;
            continue_b77:
                v193 = as_f32((uint32_t)v30) + as_f32(local_1c8);
                local_20c = as_u32(v193);
                v30 = insert128(v30, as_u32(v193), 0, 32);
            } while (v22->f0x98_f32 > v193);
            v17 = (struct s_14040ca50_33 *)local_168;
            v24 = local_160;
            v27 = local_208;
            v25 = local_204;
        continue_b79:
            v194 = v24 + v17->f0x0_64;
            *(float_u *)v194 = v26;
            *(uint32_u *)(v194 + 4) = v27;
            *(float_u *)(v194 + 8) = v28;
            *(uint32_u *)(v194 + 12) = v29;
            v195 = v25 + 1;
            local_204 = v195;
            v24 = v24 + 16;
            local_160 = v24;
            v196 = local_158;
            local_158 = v196 - 1;
            v25 = v195;
        } while (v196 != 1);
        v13 = local_1e8;
        v5 = local_1a0;
    }
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    v197 = local_1d8;
    if (v197 != 0) {
        sub_140324820(v197) /* likely */;
    }
    v198 = local_190;
    if (v198 != 0) {
        sub_140324820(v198) /* likely */;
    }
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
