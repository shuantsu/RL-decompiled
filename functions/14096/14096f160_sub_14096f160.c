/* sub_14096f160 @ 0x14096f160
 * 4853 bytes, 169 blocks, 1142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096f1e2 sub_14097e0c0
 *   0x14096f244 sub_1406d2b20
 *   0x14096f26d sub_140382860
 *   0x14096f2d9 sub_1402d7bd0
 *   0x14096f319 memcpy (import)
 *   0x14096f339 sub_140324c10
 *   0x14096f362 sub_140324c10
 *   0x14096f37d memcpy (import)
 *   0x14096f397 sub_140396550
 *   0x14096f3b8 sub_140396550
 *   0x14096f48c sub_1402d7bd0
 *   0x14096f4cc memcpy (import)
 *   0x14096f4ec sub_140324c10
 *   0x14096f510 sub_140324c10
 *   0x14096f52b memcpy (import)
 *   0x14096f545 sub_140396550
 *   0x14096f566 sub_140396550
 *   0x14096f643 sub_1402d7bd0
 *   0x14096f683 memcpy (import)
 *   0x14096f6a3 sub_140324c10
 *   0x14096f6c7 sub_140324c10
 *   0x14096f6e2 memcpy (import)
 *   0x14096f6fc sub_140396550
 *   0x14096f71d sub_140396550
 *   0x14096f7fa sub_1402d7bd0
 *   0x14096f83a memcpy (import)
 *   0x14096f85a sub_140324c10
 *   0x14096f87e sub_140324c10
 *   0x14096f899 memcpy (import)
 *   0x14096f8b3 sub_140396550
 *   0x14096f8d4 sub_140396550
 *   0x14096fa03 sub_1406f2af0
 *   0x14096fa3c sub_1406d7700
 *   0x14096fc32 sub_140324c10
 *   0x14096fe1b sub_1402d7bd0
 *   0x14096fe3c sub_140324c10
 *   0x14096fe8e sub_140324820
 *   0x1409703c8 sub_14096c020
 *   0x1409703ec sub_1403963c0
 *   0x1409703fd __security_check_cookie
 * structure: 95 ifs, 0 switches, 10 loops, 35 gotos, 15 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 *   0x141cef558 u"Total Polygon Area invalid: %f"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_14096f160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a9a30_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14096f160_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096f160_1) == 12, "");

struct s_14096f160_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14096f160_33 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096f160_0) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14096f160_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096f160_32) == 12, "");

struct s_14096f160_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14096f160_33) == 24, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14096f160 sub_14096f160 (4853 bytes)
// likely: the result (heuristic)
int32_t sub_14096f160(struct s_14096f160_0 *a1, struct s_14096f160_1 *a2, uint64_t a3)
{
    float v1, v4, v7, v8, v9, v10, v20, v21, v22, v23, v32, v33, v34, v35, v44, v45, v46, v47, v56, v57,
        v58, v59, v64, v66, v67, v76, v81, v82, v83, v88, v89, v90, v91, v93, v94, v95, v96, v100, v101,
        v102, v103, v107, v108, v109, v110, v113, v114, v115, v118, v119, v120, v121, v125, v130, v131,
        v135, v136, v137, v140, v142, v143, v147, v148, v149, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v186, v187, v188, v189, v190, v191, v192, v193, v195, v196, v197, v198, v199, v200, v201, v202,
        v203, v204, v205, v206, v207;
    uint64_t v2, v3, v5, v6, v14, v15, v17, v18, v19, v27, v29, v30, v31, v39, v41, v42, v43, v51, v53,
        v54, v55, v60, v61, v63, v68, v71, v77, v79, v80, v86, v97, v98, v105, v112, v116, v123, v124,
        v128, v132, v134, v139, v144, v146, v153, v154, v155, v208;
    int32_t v11, v13, v16, v24, v26, v28, v36, v38, v40, v48, v50, v52, v62, v70, v72, v74, v85, v126,
        v138, v141, v145, v150, v151, v156, v157, v158, v209;
    uint32_t v12, v25, v37, v49, v69, v75, v84, v127, v129, v133, v152, v172;
    void *v65, *v78, *v87, *v99, *v106, *v117, *v173, *v194, *v210;
    struct s_14096f160_32 *v73;
    bool v92, v104, v111, v122;
    struct s_14096f160_33 *v159;
    int64_t v171, v211;
    uint32_t local_2e8;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d0;
    uint32_t local_2cc;
    uint32_t local_2c8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint8_t local_288[8];
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint64_t local_268;
    uint8_t local_260[8];
    uint8_t local_248[12];
    uint64_t local_23c;
    uint32_t local_234;
    uint8_t local_218[192];
    uint64_t local_158;
    uint8_t local_150[8];

    local_2b0 = a3;
    local_268 = (uint64_t)a2;
    sub_14097e0c0(a1);
    local_2e8 = 0;
    if ((int32_t)a2->f0x8_32 < 1) {
        v1 = 0.0f;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Total Polygon Area invalid: %f", (double)v1) /* likely */;
        return 0;
    }
    local_2a8 = 0;
    local_2a0 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0.0f;
    do {
        sub_1406d2b20(local_248);
        v5 = a2->f0x0_64 + v2;
        local_23c = *(uint64_u *)v5;
        local_234 = *(uint32_u *)(v5 + 8);
        sub_140382860(&local_23c, &local_2e0, &local_2d0);
        v6 = a2->f0x0_64 + (v3 << 4);
        v7 = *(float_u *)(v6 + 12);
        v8 = v7 * *(float_u *)(v6 + 8);
        v9 = v7 * *(float_u *)(v6 + 4);
        v10 = v7 * *(float_u *)v6;
        v11 = *(uint32_u *)local_150;
        v12 = v11 + 1;
        *(uint32_u *)local_150 = v12;
        v13 = *(uint32_u *)&local_150[4];
        if ((int32_t)v12 <= v13) {
            v14 = local_158;
        } else {
            if (v12 > 16) {
                v15 = sub_1402d7bd0(v12, (uint32_t)v13, 12);
                *(uint32_u *)&local_150[4] = v15;
                v16 = v11 * 12;
                if ((int32_t)v15 < 0) goto L_b16;
            } else {
                *(uint32_u *)&local_150[4] = 16;
                v16 = v11 * 12;
                v15 = 16;
            }
            if (v16 >= 0) {
                if ((uint32_t)v15 > 16) {
                    v14 = local_158;
                    v17 = (uint32_t)(v15 * 3) << 2;
                    if (v14 == 0) {
                        v18 = sub_140324c10(v14, v17, 8) /* likely */;
                        local_158 = v18;
                        if (v18 == 0) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                            v14 = local_158;
                            goto L_b18;
                        }
                        memcpy(v18, local_218, (int64_t)v16) /* likely */;
                        v14 = local_158;
                        goto L_b18;
                    }
                } else {
                    v14 = local_158;
                    if (v14 == 0) goto L_b18;
                    memcpy(local_218, v14, (int64_t)v16) /* likely */;
                    v14 = local_158;
                    if (v14 == 0) goto L_b18;
                    v17 = 0;
                }
                v14 = sub_140324c10(v14, v17, 8) /* likely */;
                local_158 = v14;
                goto L_b18;
            }
        L_b16:
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v15, v16) /* likely */;
            v14 = local_158;
        }
    L_b18:
        v19 = ((v14 != 0 ? 0 : (uint64_t)local_218) | v14) + (int64_t)v11 * 12;
        if (v19 != 0) {
            v20 = as_f32(local_2dc) * 524288.0f + v9;
            v21 = as_f32(local_2d8) * 524288.0f + v8;
            v22 = as_f32(local_2c8) * 524288.0f;
            v23 = as_f32(local_2cc) * 524288.0f;
            *(float_u *)v19 = as_f32(local_2e0) * 524288.0f + v10 + as_f32(local_2d0) * 524288.0f;
            *(float_u *)(v19 + 4) = v20 + v23;
            *(float_u *)(v19 + 8) = v21 + v22;
            v14 = local_158;
        }
        v24 = *(uint32_u *)local_150;
        v25 = v24 + 1;
        *(uint32_u *)local_150 = v25;
        v26 = *(uint32_u *)&local_150[4];
        if ((int32_t)v25 > v26) {
            if (v25 > 16) {
                v27 = sub_1402d7bd0(v25, (uint32_t)v26, 12);
                *(uint32_u *)&local_150[4] = v27;
                v28 = v24 * 12;
                if ((int32_t)v27 < 0) goto L_b35;
                v14 = local_158;
            } else {
                *(uint32_u *)&local_150[4] = 16;
                v28 = v24 * 12;
                v27 = 16;
            }
            if (v28 >= 0) {
                if ((uint32_t)v27 > 16) {
                    v29 = (uint32_t)(v27 * 3) << 2;
                    if (v14 == 0) {
                        v30 = sub_140324c10(0, v29, 8) /* likely */;
                        local_158 = v30;
                        if (v30 == 0) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                            v14 = local_158;
                            goto L_b37;
                        }
                        memcpy(v30, local_218, (int64_t)v28) /* likely */;
                        v14 = local_158;
                        goto L_b37;
                    }
                } else {
                    if (v14 == 0) goto L_b37;
                    memcpy(local_218, v14, (int64_t)v28) /* likely */;
                    v14 = local_158;
                    if (v14 == 0) goto L_b37;
                    v29 = 0;
                }
                v14 = sub_140324c10(v14, v29, 8) /* likely */;
                local_158 = v14;
                goto L_b37;
            }
        L_b35:
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v27, v28) /* likely */;
            v14 = local_158;
        }
    L_b37:
        v31 = ((v14 != 0 ? 0 : (uint64_t)local_218) | v14) + (int64_t)v24 * 12;
        if (v31 != 0) {
            v32 = v9 - as_f32(local_2dc) * 524288.0f;
            v33 = v8 - as_f32(local_2d8) * 524288.0f;
            v34 = as_f32(local_2c8) * 524288.0f;
            v35 = as_f32(local_2cc) * 524288.0f;
            *(float_u *)v31 = v10 - as_f32(local_2e0) * 524288.0f + as_f32(local_2d0) * 524288.0f;
            *(float_u *)(v31 + 4) = v32 + v35;
            *(float_u *)(v31 + 8) = v33 + v34;
            v14 = local_158;
        }
        v36 = *(uint32_u *)local_150;
        v37 = v36 + 1;
        *(uint32_u *)local_150 = v37;
        v38 = *(uint32_u *)&local_150[4];
        if ((int32_t)v37 > v38) {
            if (v37 > 16) {
                v39 = sub_1402d7bd0(v37, (uint32_t)v38, 12);
                *(uint32_u *)&local_150[4] = v39;
                v40 = v36 * 12;
                if ((int32_t)v39 < 0) goto L_b54;
                v14 = local_158;
            } else {
                *(uint32_u *)&local_150[4] = 16;
                v40 = v36 * 12;
                v39 = 16;
            }
            if (v40 >= 0) {
                if ((uint32_t)v39 > 16) {
                    v41 = (uint32_t)(v39 * 3) << 2;
                    if (v14 == 0) {
                        v42 = sub_140324c10(0, v41, 8) /* likely */;
                        local_158 = v42;
                        if (v42 == 0) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                            v14 = local_158;
                            goto L_b56;
                        }
                        memcpy(v42, local_218, (int64_t)v40) /* likely */;
                        v14 = local_158;
                        goto L_b56;
                    }
                } else {
                    if (v14 == 0) goto L_b56;
                    memcpy(local_218, v14, (int64_t)v40) /* likely */;
                    v14 = local_158;
                    if (v14 == 0) goto L_b56;
                    v41 = 0;
                }
                v14 = sub_140324c10(v14, v41, 8) /* likely */;
                local_158 = v14;
                goto L_b56;
            }
        L_b54:
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v39, v40) /* likely */;
            v14 = local_158;
        }
    L_b56:
        v43 = ((v14 != 0 ? 0 : (uint64_t)local_218) | v14) + (int64_t)v36 * 12;
        if (v43 != 0) {
            v44 = v9 - as_f32(local_2dc) * 524288.0f;
            v45 = v8 - as_f32(local_2d8) * 524288.0f;
            v46 = as_f32(local_2c8) * 524288.0f;
            v47 = as_f32(local_2cc) * 524288.0f;
            *(float_u *)v43 = v10 - as_f32(local_2e0) * 524288.0f - as_f32(local_2d0) * 524288.0f;
            *(float_u *)(v43 + 4) = v44 - v47;
            *(float_u *)(v43 + 8) = v45 - v46;
            v14 = local_158;
        }
        v48 = *(uint32_u *)local_150;
        v49 = v48 + 1;
        *(uint32_u *)local_150 = v49;
        v50 = *(uint32_u *)&local_150[4];
        if ((int32_t)v49 > v50) {
            if (v49 > 16) {
                v51 = sub_1402d7bd0(v49, (uint32_t)v50, 12);
                *(uint32_u *)&local_150[4] = v51;
                v52 = v48 * 12;
                if ((int32_t)v51 < 0) goto L_b73;
                v14 = local_158;
            } else {
                *(uint32_u *)&local_150[4] = 16;
                v52 = v48 * 12;
                v51 = 16;
            }
            if (v52 >= 0) {
                if ((uint32_t)v51 > 16) {
                    v53 = (uint32_t)(v51 * 3) << 2;
                    if (v14 == 0) {
                        v54 = sub_140324c10(0, v53, 8) /* likely */;
                        local_158 = v54;
                        if (v54 == 0) {
                            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                            v14 = local_158;
                            goto L_b75;
                        }
                        memcpy(v54, local_218, (int64_t)v52) /* likely */;
                        v14 = local_158;
                        goto L_b75;
                    }
                } else {
                    if (v14 == 0) goto L_b75;
                    memcpy(local_218, v14, (int64_t)v52) /* likely */;
                    v14 = local_158;
                    if (v14 == 0) goto L_b75;
                    v53 = 0;
                }
                v14 = sub_140324c10(v14, v53, 8) /* likely */;
                local_158 = v14;
                goto L_b75;
            }
        L_b73:
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v51, v52) /* likely */;
            v14 = local_158;
        }
    L_b75:
        v55 = ((v14 != 0 ? 0 : (uint64_t)local_218) | v14) + (int64_t)v48 * 12;
        if (v55 != 0) {
            v56 = as_f32(local_2dc) * 524288.0f + v9;
            v57 = as_f32(local_2d8) * 524288.0f + v8;
            v58 = as_f32(local_2c8) * 524288.0f;
            v59 = as_f32(local_2cc) * 524288.0f;
            *(float_u *)v55 = as_f32(local_2e0) * 524288.0f + v10 - as_f32(local_2d0) * 524288.0f;
            *(float_u *)(v55 + 4) = v56 - v59;
            *(float_u *)(v55 + 8) = v57 - v58;
            v14 = local_158;
        }
        if ((int32_t)a2->f0x8_32 >= 1) {
            v60 = 0;
            v61 = 0;
            v62 = 0;
            do {
                if (v3 == v60) goto continue_b81;
                v63 = a2->f0x0_64 + v61;
                v64 = *(float_u *)(v63 + 12);
                v65 = (void *)(v63 + 8);
                v66 = v64 * *(float_u *)v65;
                v67 = v64 * *(float_u *)(v63 + 4);
                local_278 = as_u32(v64 * *(float_u *)v63);
                local_274 = as_u32(v67);
                local_270 = as_u32(v66);
                local_26c = as_u32(v64 * v64);
                v68 = *(uint64_u *)v63;
                v69 = *(uint32_u *)v65;
                local_298 = (uint32_t)v68 ^ 0x80000000;
                local_294 = (uint32_t)(v68 >> 32) ^ 0x80000000;
                local_290 = v69 ^ 0x80000000;
                if ((uint32_t)sub_1406f2af0(local_248, &local_298, &local_278) != 0) goto continue_b81;
                *(uint32_u *)local_150 = 0;
                if (*(uint32_u *)&local_150[4] == 0) {
                    v14 = local_158;
                    goto L_b128;
                }
                *(uint32_u *)&local_150[4] = 0;
                v14 = local_158;
                if (v14 == 0) goto L_b128;
                v14 = sub_140324c10(v14, 0, 8) /* likely */;
                local_158 = v14;
                goto L_b83;
            continue_b81:
                v70 = v62 + 1;
                v60 = v60 + 1;
                v61 = v61 + 16;
                v62 = v70;
            } while (v62 < (int32_t)a2->f0x8_32);
            v14 = local_158;
        }
    L_b83:
        if (*(int32_u *)local_150 >= 1) {
            v4 = v4 + as_f32((uint32_t)sub_1406d7700(local_248));
            if (*(int32_u *)local_150 < 1) {
                v14 = local_158;
            } else {
                v14 = local_158;
                v71 = 0;
                v72 = 0;
                do {
                    v73 = (struct s_14096f160_32 *)local_2b0;
                    v74 = v73->f0x8_32;
                    if (v74 < 4) {
                        if (v74 < 1) goto L_b115;
                        v75 = 0;
                        v76 = 3.4e38f;
                        v77 = 0;
                        v78 = (void *)v73->f0x0_64;
                        v79 = 0xffffffffffffffff;
                    } else {
                        v78 = (void *)v73->f0x0_64;
                        v80 = ((v14 != 0 ? 0 : (uint64_t)local_218) | v14) + v71;
                        v81 = *(float_u *)v80;
                        v82 = *(float_u *)(v80 + 4);
                        v83 = *(float_u *)(v80 + 8);
                        v84 = ((uint32_t)(v74 - 4) >> 2) + 1;
                        v85 = v84 << 2;
                        v76 = 3.4e38f;
                        v77 = 0;
                        v79 = 0xffffffffffffffff;
                        v86 = v84;
                        do {
                            v87 = v78 + v77 * 12;
                            v88 = v81 - *(float_u *)v87;
                            v89 = v82 - *(float_u *)(v87 + 4);
                            v90 = v83 - *(float_u *)(v87 + 8);
                            v91 = v89 * v89 + v88 * v88 + v90 * v90;
                            v92 = !(v76 > v91);
                            if (!v92) {
                                v76 = v91;
                            }
                            v93 = v81 - *(float_u *)(v87 + 12);
                            v94 = v82 - *(float_u *)(v87 + 16);
                            v95 = v83 - *(float_u *)(v87 + 20);
                            v96 = v94 * v94 + v93 * v93 + v95 * v95;
                            if (!(v76 > v96)) {
                                v97 = v92 ? v79 : v77;
                            } else {
                                v76 = v96;
                                v97 = v77 + 1;
                            }
                            v98 = v77 + 2;
                            v99 = v78 + v98 * 12;
                            v100 = v81 - *(float_u *)v99;
                            v101 = v82 - *(float_u *)(v99 + 4);
                            v102 = v83 - *(float_u *)(v99 + 8);
                            v103 = v101 * v101 + v100 * v100 + v102 * v102;
                            v104 = !(v76 > v103);
                            if (!v104) {
                                v76 = v103;
                            }
                            v105 = v77 + 3;
                            v106 = v78 + v105 * 12;
                            v107 = v81 - *(float_u *)v106;
                            v108 = v82 - *(float_u *)(v106 + 4);
                            v109 = v83 - *(float_u *)(v106 + 8);
                            v110 = v108 * v108 + v107 * v107 + v109 * v109;
                            v111 = !(v76 > v110);
                            if (!v111) {
                                v76 = v110;
                            }
                            v79 = v111 ? (v104 ? v97 : v98) : v105;
                            v77 = v77 + 4;
                            v86 = v86 - 1;
                        } while (v86 != 0);
                        if (v85 >= v74) goto L_b108;
                        v75 = v85;
                    }
                    v112 = ((v14 != 0 ? 0 : (uint64_t)local_218) | v14) + v71;
                    v113 = *(float_u *)v112;
                    v114 = *(float_u *)(v112 + 4);
                    v115 = *(float_u *)(v112 + 8);
                    v116 = v74 - v75;
                    do {
                        v117 = v78 + v77 * 12;
                        v118 = v113 - *(float_u *)v117;
                        v119 = v114 - *(float_u *)(v117 + 4);
                        v120 = v115 - *(float_u *)(v117 + 8);
                        v121 = v119 * v119 + v118 * v118 + v120 * v120;
                        v122 = !(v76 > v121);
                        if (!v122) {
                            v76 = v121;
                        }
                        v79 = v122 ? v79 : v77;
                        v77 = v77 + 1;
                        v116 = v116 - 1;
                    } while (v116 != 0);
                L_b108:
                    if (v79 != -1 && 0.01f > v76) {
                        v123 = *(uint64_u *)local_2b0 + v79 * 12;
                        v124 = *(uint64_u *)v123;
                        *(uint64_u *)local_260 = v124;
                        v125 = *(float_u *)(v123 + 8);
                        v126 = a1->f0x8_32;
                        if (v126 < 1) {
                            v127 = 0;
                            v128 = (uint32_t)v126;
                            v129 = as_u32(v125);
                            goto L_b119;
                        }
                        v130 = *(float_u *)&local_260[4];
                        v131 = *(float_u *)local_260;
                        v127 = 0;
                        v132 = 0;
                        v133 = 0;
                        for (;;) {
                            if (v127 != 0) goto continue_b125;
                            v134 = a1->f0x0_64 + v132;
                            v135 = v125 - *(float_u *)(v134 + 8);
                            v136 = v130 - *(float_u *)(v134 + 4);
                            v137 = v131 - *(float_u *)v134;
                            v127 = 4.0000004e-6f > v137 * v137 + v136 * v136 + v135 * v135 ? 1 : v127;
                            v138 = v133 + 1;
                            if (v138 >= v126) {
                                v128 = (uint32_t)v126;
                                v129 = as_u32(v125);
                                goto L_b119;
                            }
                            v132 = v132 + 12;
                            v133 = v138;
                        }
                    }
                L_b115:
                    v139 = ((v14 != 0 ? 0 : (uint64_t)local_218) | v14) + v71;
                    v124 = *(uint64_u *)v139;
                    *(uint64_u *)local_288 = v124;
                    v140 = *(float_u *)(v139 + 8);
                    v141 = a1->f0x8_32;
                    if (v141 < 1) {
                        v127 = 0;
                        v128 = (uint32_t)v141;
                        v129 = as_u32(v140);
                    } else {
                        v142 = *(float_u *)&local_288[4];
                        v143 = *(float_u *)local_288;
                        v127 = 0;
                        v144 = 0;
                        v145 = 0;
                        do {
                            if (v127 != 0) goto continue_b125;
                            v146 = a1->f0x0_64 + v144;
                            v147 = v140 - *(float_u *)(v146 + 8);
                            v148 = v142 - *(float_u *)(v146 + 4);
                            v149 = v143 - *(float_u *)v146;
                            v127 = 4.0000004e-6f > v149 * v149 + v148 * v148 + v147 * v147 ? 1 : v127;
                            v150 = v145 + 1;
                            v144 = v144 + 12;
                            v145 = v150;
                        } while (v145 < v141);
                        v128 = (uint32_t)v141;
                        v129 = as_u32(v140);
                    }
                L_b119:
                    if (v127 != 0) goto continue_b125;
                    v151 = a1->f0xc_32;
                    v152 = v128 + 1;
                    a1->f0x8_32 = v152;
                    if ((int32_t)v152 > v151) {
                        v153 = sub_1402d7bd0(v152, (uint32_t)v151, 12);
                        a1->f0xc_32 = v153;
                        v154 = a1->f0x0_64;
                        if (v154 != 0 || (int32_t)v153 >= 1) {
                            a1->f0x0_64 = sub_140324c10(v154, (uint32_t)(v153 * 3) << 2, 8) /* likely */;
                        }
                    }
                    v155 = a1->f0x0_64 + (int64_t)(int32_t)v128 * 12;
                    *(uint64_u *)v155 = v124;
                    *(uint32_u *)(v155 + 8) = v129;
                    v14 = local_158;
                continue_b125:
                    v156 = v72 + 1;
                    v71 = v71 + 12;
                    v72 = v156;
                } while (v72 < *(int32_u *)local_150);
                a2 = (struct s_14096f160_1 *)local_268;
            }
        }
    L_b128:
        *(uint64_u *)local_150 = 0;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
        }
        v157 = local_2e8 + 1;
        local_2e8 = v157;
        v3 = local_2a8 + 1;
        local_2a8 = v3;
        v2 = local_2a0 + 16;
        local_2a0 = v2;
    } while (v157 < (int32_t)a2->f0x8_32);
    if (0.001f > v4) {
        v1 = v4;
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Total Polygon Area invalid: %f", (double)v1) /* likely */;
        return 0;
    }
    v158 = a1->f0x8_32;
    if (v158 < 4) {
        return 1;
    }
    v159 = (struct s_14096f160_33 *)a1->f0x0_64;
    v160 = v159->f0x0_f32;
    v161 = v159->f0xc_f32 - v160;
    v162 = v159->f0x4_f32;
    v163 = v159->f0x10_f32 - v162;
    v164 = v159->f0x8_f32;
    v165 = v159->f0x14_f32 - v164;
    v166 = v163 * v163 + v161 * v161 + v165 * v165;
    if (v166 > 1e-8f) {
        v167 = 1.0f / f32_sqrt(v166);
        v163 = v167 * v163;
        v161 = v167 * v161;
        v165 = v167 * v165;
    }
    if (v158 < 3) {
        return 1;
    }
    v168 = as_f32(local_2e8);
    v169 = as_f32(local_2e8);
    v170 = as_f32(local_2e8);
    if (v158 < 6) {
        v171 = 2;
        v172 = 0;
    } else {
        v172 = 0;
        v173 = (void *)v159 + 32;
        v171 = 2;
        do {
            if (v172 == 0) {
                v174 = *(float_u *)(v173 - 8) - v160;
                v175 = *(float_u *)(v173 - 4) - v162;
                v176 = *(float_u *)v173 - v164;
                v177 = v175 * v175 + v174 * v174 + v176 * v176;
                if (!(v177 > 1e-8f)) {
                    v169 = v175;
                    v168 = v174;
                    v170 = v176;
                } else {
                    v178 = 1.0f / f32_sqrt(v177);
                    v169 = v175 * v178;
                    v168 = v174 * v178;
                    v170 = v176 * v178;
                }
                if (!(0.99f > v169 * v163 + v168 * v161 + v170 * v165)) {
                    v179 = *(float_u *)(v173 + 4) - v160;
                    v180 = *(float_u *)(v173 + 8) - v162;
                    v181 = *(float_u *)(v173 + 12) - v164;
                    v182 = v180 * v180 + v179 * v179 + v181 * v181;
                    if (!(v182 > 1e-8f)) {
                        v169 = v180;
                        v168 = v179;
                        v170 = v181;
                    } else {
                        v183 = 1.0f / f32_sqrt(v182);
                        v169 = v180 * v183;
                        v168 = v179 * v183;
                        v170 = v181 * v183;
                    }
                    if (!(0.99f > v169 * v163 + v168 * v161 + v170 * v165)) {
                        v184 = *(float_u *)(v173 + 16) - v160;
                        v185 = *(float_u *)(v173 + 20) - v162;
                        v186 = *(float_u *)(v173 + 24) - v164;
                        v187 = v185 * v185 + v184 * v184 + v186 * v186;
                        if (!(v187 > 1e-8f)) {
                            v169 = v185;
                            v168 = v184;
                            v170 = v186;
                        } else {
                            v188 = 1.0f / f32_sqrt(v187);
                            v169 = v185 * v188;
                            v168 = v184 * v188;
                            v170 = v186 * v188;
                        }
                        if (!(0.99f > v169 * v163 + v168 * v161 + v170 * v165)) {
                            v189 = *(float_u *)(v173 + 28) - v160;
                            v190 = *(float_u *)(v173 + 32) - v162;
                            v191 = *(float_u *)(v173 + 36) - v164;
                            v192 = v190 * v190 + v189 * v189 + v191 * v191;
                            if (!(v192 > 1e-8f)) {
                                v169 = v190;
                                v168 = v189;
                                v170 = v191;
                                goto continue_b150;
                            }
                            v193 = 1.0f / f32_sqrt(v192);
                            v169 = v190 * v193;
                            v168 = v189 * v193;
                            v170 = v191 * v193;
                            goto continue_b150;
                        }
                    }
                }
            }
            goto L_b158;
        continue_b150:
            v172 = 0.99f > v169 * v163 + v168 * v161 + v170 * v165 ? 1 : v172;
            v171 = v171 + 4;
            v173 = v173 + 48;
        } while (v171 < (int64_t)v158 - 3);
    }
    v194 = (void *)v159 + ((v171 + ((v171 + 1) << 1)) << 2);
    while (v171 < v158) {
        if (v172 != 0) goto L_b158;
        v195 = *(float_u *)(v194 - 8) - v160;
        v196 = *(float_u *)(v194 - 4) - v162;
        v197 = *(float_u *)v194 - v164;
        v198 = v196 * v196 + v195 * v195 + v197 * v197;
        if (!(v198 > 1e-8f)) {
            v169 = v196;
            v168 = v195;
            v170 = v197;
        } else {
            v199 = 1.0f / f32_sqrt(v198);
            v169 = v196 * v199;
            v168 = v195 * v199;
            v170 = v197 * v199;
        }
        v172 = 0.99f > v169 * v163 + v168 * v161 + v170 * v165 ? 1 : v172;
        v171 = v171 + 1;
        v194 = v194 + 12;
    }
    if (v172 == 0) {
        return 1;
    }
L_b158:
    v200 = v170 * v163 - v169 * v165;
    v201 = v168 * v165 - v170 * v161;
    v202 = v169 * v161 - v168 * v163;
    v203 = v201 * v201 + v200 * v200 + v202 * v202;
    if (!(v203 > 1e-8f)) {
        v204 = v201;
        v205 = v200;
        v206 = v202;
    } else {
        v207 = 1.0f / f32_sqrt(v203);
        v204 = v201 * v207;
        v205 = v200 * v207;
        v206 = v207 * v202;
    }
    v208 = v159->f0x0_64;
    v209 = a1->f0x8_32;
    if (v209 < 3) {
        return 1;
    }
    v210 = (void *)v159 + 32;
    v211 = 2;
    for (;;) {
        if (v204 * *(float_u *)(v210 - 4) + v205 * *(float_u *)(v210 - 8) + v206 * *(float_u *)v210 - (v204 * as_f32((uint32_t)(v208 >> 32)) + v205 * as_f32((uint32_t)v208) + v206 * v164) > 0.01f) break;
        v211 = v211 + 1;
        if (v211 >= v209) {
            return 1;
        }
        v210 = v210 + 12;
    }
    sub_14096c020(a1);
    return 1;
}
