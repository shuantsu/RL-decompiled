/* sub_140aa4250 @ 0x140aa4250
 * 4631 bytes, 66 blocks, 1000 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa43af sub_140aadef0
 *   0x140aa4546 sub_1402d7bd0
 *   0x140aa458c memcpy (import)
 *   0x140aa45ac sub_140324c10
 *   0x140aa45d0 sub_140324c10
 *   0x140aa45ee memcpy (import)
 *   0x140aa4608 sub_140396550
 *   0x140aa4629 sub_140396550
 *   0x140aa4692 sub_1402d7bd0
 *   0x140aa46d8 memcpy (import)
 *   0x140aa46f8 sub_140324c10
 *   0x140aa471c sub_140324c10
 *   0x140aa473a memcpy (import)
 *   0x140aa4754 sub_140396550
 *   0x140aa4775 sub_140396550
 *   0x140aa48a7 sub_140aad5b0
 *   0x140aa4a2c sub_14038bc00
 *   0x140aa50d6 sub_14038bc00
 *   0x140aa516f sub_14038bc00
 *   0x140aa53b7 sub_140324820
 *   0x140aa53da sub_140324820
 *   0x140aa53fd sub_140324820
 *   0x140aa540f __security_check_cookie
 * structure: 29 ifs, 0 switches, 1 loops, 12 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * strings:
 *   0x141a68a20 u"TInlineAllocator::ResizeAllocation(): NumElements= %d, Previ..."
 *   0x141a68ac0 u"TInlineAllocator::ResizeAllocation(): allocator can't alloca..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422fb298 g_1422fb298 read 4
 * interface:
 *   signature: i32@rax sub_140aa4250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aa4250_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa4250_3) == 12, "");

struct s_140aa4250_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa4250_2) == 60, "");

struct s_140aa4250_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[260];
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint8_t _pad_0x118[4];
            union { uint32_t f0x11c_32; float f0x11c_f32; };
            uint32_t f0x120_32;
            uint8_t f0x124_8;
            uint8_t _pad_0x125[3];
            uint32_t f0x128_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[292];
            uint32_t f0x124_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa4250_0) == 300, "");

struct s_140aa4250_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa4250_1) == 12, "");

struct s_140aa4250_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa4250_32) == 28, "");

struct s_140aa4250_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa4250_33) == 16, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140aa4250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa4250_34) == 24, "");

struct s_140aa4250_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa4250_35) == 24, "");

// 0x140aa4250 sub_140aa4250 (4631 bytes)
// likely: the result (heuristic)
int32_t sub_140aa4250(struct s_140aa4250_0 *a1, struct s_140aa4250_1 *a2, struct s_140aa4250_2 *a3, struct s_140aa4250_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    struct s_140aa4250_32 *v1;
    float v2, v3, v4, v13, v14, v15, v16, v17, v18, v19, v26, v33, v34, v35, v36, v37, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v85, v86, v87, v88, v91, v121, v122, v123, v124, v125, v153,
        v154, v155, v156, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168;
    struct s_140aa4250_33 *v5;
    uint64_t v6, v7, v9, v11, v12, v21, v23, v24, v25, v27, v29, v30, v31, v189, v190, v191;
    int64_t v8;
    uint32_t v10, v20, v38, v57, v58, v89, v90, v126, v127, v157, v158, v169, v170;
    int32_t v22, v28, v32;
    uint128_t v39, v40, v41, v42, v43, v44, v45, v46, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v115, v116, v117, v118, v119, v120, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188;
    void *v83, *v114;
    uint32_t local_3f8;
    uint8_t local_3e8[16];
    uint32_t local_3d8;
    uint32_t local_3d4;
    uint8_t local_3d0;
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint8_t local_3a8[16];
    uint8_t local_398[16];
    uint8_t local_388[8];
    uint32_t local_380;
    uint32_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_228[8];
    uint32_t local_220;
    uint32_t local_214;
    uint8_t local_208[96];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint8_t local_198[48];
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[96];
    uint64_t local_f8;
    uint8_t local_f0[8];

    *(ptr_u *)local_388 = a1;
    v1 = (struct s_140aa4250_32 *)a5;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x124_32 = (a1->f0x124_32 & 0xfffffffc) ^ (a9 & 1);
    a1->f0x128_32 = 0xffffffff;
    a1->f0x120_32 = v1->f0x18_32;
    local_f8 = 0;
    *(uint64_u *)local_f0 = 0;
    local_168 = 0;
    local_160 = 0;
    v2 = v1->f0x8_f32;
    v3 = v1->f0x4_f32;
    v4 = v1->f0x0_f32;
    *(float_u *)local_3e8 = v4 - v1->f0xc_f32;
    *(float_u *)&local_3e8[4] = v3 - v1->f0x10_f32;
    *(float_u *)&local_3e8[8] = v2 - v1->f0x14_f32;
    *(float_u *)&local_3e8[12] = v4 + v1->f0xc_f32;
    local_3d8 = as_u32(v3 + v1->f0x10_f32);
    local_3d4 = as_u32(v2 + v1->f0x14_f32);
    local_3d0 = 1;
    sub_140aadef0(local_3e8, local_158, local_198);
    local_1a8 = 0;
    *(uint32_u *)local_1a0 = 0;
    *(uint32_u *)&local_1a0[4] = 0;
    local_3f8 = 0;
    v5 = (struct s_140aa4250_33 *)a6;
    if (*(int32_u *)local_f0 >= 1) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        for (;;) {
            v11 = local_f8;
            v12 = ((v11 != 0 ? 0 : (uint64_t)local_158) | v11) + v6;
            v13 = *(float_u *)(v12 + 8);
            v14 = *(float_u *)(v12 + 4);
            v15 = *(float_u *)v12;
            v16 = v15 * a3->f0x0_f32 + v14 * a3->f0x10_f32 + v13 * a3->f0x20_f32 + a3->f0x30_f32;
            v17 = v15 * a3->f0x4_f32 + v14 * a3->f0x14_f32 + v13 * a3->f0x24_f32 + a3->f0x34_f32;
            v18 = v15 * a3->f0x8_f32 + v14 * a3->f0x18_f32 + v13 * a3->f0x28_f32 + a3->f0x38_f32;
            v19 = (v17 * a4->f0x4_f32 + v16 * a4->f0x0_f32 + v18 * a4->f0x8_f32) * v5->f0x8_f32 + (v5->f0x0_f32 * 0.0f + v5->f0x4_f32 * 0.0f) + v5->f0xc_f32;
            v20 = v7 + 1;
            *(uint32_u *)local_1a0 = v20;
            if (!(v19 >= 1e-5f)) {
                if ((int32_t)v20 > (int32_t)v8) {
                    if (v20 > 8) {
                        v21 = sub_1402d7bd0(v20, v8, 12);
                        *(uint32_u *)&local_1a0[4] = v21;
                        v22 = (uint32_t)(v7 * 3) << 2;
                        if ((int32_t)v21 < 0) goto L_b38;
                        v9 = local_1a8;
                    } else {
                        *(uint32_u *)&local_1a0[4] = 8;
                        v22 = (uint32_t)(v7 * 3) << 2;
                        v21 = 8;
                    }
                    if (v22 >= 0) {
                        if ((uint32_t)v21 > 8) {
                            v23 = (uint32_t)(v21 * 3) << 2;
                            if (v9 == 0) {
                                v24 = sub_140324c10(0, v23, 8) /* likely */;
                                local_1a8 = v24;
                                if (v24 == 0) {
                                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                    goto L_140aa477a;
                                }
                                memcpy(v24, local_208, (int64_t)v22) /* likely */;
                                goto L_140aa477a;
                            }
                        } else {
                            if (v9 == 0) goto L_b41;
                            memcpy(local_208, v9, (int64_t)v22, v9) /* likely */;
                            v9 = local_1a8;
                            if (v9 == 0) goto L_b40;
                            v23 = 0;
                        }
                        v9 = sub_140324c10(v9, v23, 8) /* likely */;
                        local_1a8 = v9;
                        goto L_b40;
                    }
                L_b38:
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v21, v22) /* likely */;
                L_140aa477a:
                    v9 = local_1a8;
                L_b40:
                L_b41:
                    v10 = local_3f8;
                }
                v25 = ((v9 != 0 ? 0 : (uint64_t)local_208) | v9) + (int64_t)(int32_t)v7 * 12;
                *(uint64_u *)v25 = 0x7f7fffff7f7fffff;
                *(uint32_u *)(v25 + 8) = 0x7f7fffff;
            } else {
                v26 = 1.0f / v19;
                if ((int32_t)v20 > (int32_t)v8) {
                    if (v20 > 8) {
                        v27 = sub_1402d7bd0(v20, v8, 12);
                        *(uint32_u *)&local_1a0[4] = v27;
                        v28 = (uint32_t)(v7 * 3) << 2;
                        if ((int32_t)v27 < 0) goto L_b18;
                        v9 = local_1a8;
                    } else {
                        *(uint32_u *)&local_1a0[4] = 8;
                        v28 = (uint32_t)(v7 * 3) << 2;
                        v27 = 8;
                    }
                    if (v28 >= 0) {
                        if ((uint32_t)v27 > 8) {
                            v29 = (uint32_t)(v27 * 3) << 2;
                            if (v9 == 0) {
                                v30 = sub_140324c10(0, v29, 8) /* likely */;
                                local_1a8 = v30;
                                if (v30 == 0) {
                                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): allocator can't allocate memory!") /* likely */;
                                    goto L_140aa462e;
                                }
                                memcpy(v30, local_208, (int64_t)v28) /* likely */;
                                goto L_140aa462e;
                            }
                        } else {
                            if (v9 == 0) goto L_b21;
                            memcpy(local_208, v9, (int64_t)v28, v9) /* likely */;
                            v9 = local_1a8;
                            if (v9 == 0) goto L_b20;
                            v29 = 0;
                        }
                        v9 = sub_140324c10(v9, v29, 8) /* likely */;
                        local_1a8 = v9;
                        goto L_b20;
                    }
                L_b18:
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"TInlineAllocator::ResizeAllocation(): NumElements= %d, PreviousNumBytes=%d", (uint32_t)v27, v28) /* likely */;
                L_140aa462e:
                    v9 = local_1a8;
                L_b20:
                L_b21:
                    v10 = local_3f8;
                }
                v31 = ((v9 != 0 ? 0 : (uint64_t)local_208) | v9) + (int64_t)(int32_t)v7 * 12;
                *(uint64_u *)v31 = v_shuffle32x4(insert128(0x3f800000, as_u32(v26 * v16), 0, 32), insert128(0x3f800000, as_u32(v26 * v17), 0, 32), 0, 4, 1, 5);
                *(float_u *)(v31 + 8) = v26 * v18;
            }
            v32 = v10 + 1;
            local_3f8 = v32;
            if (v32 >= *(int32_u *)local_f0) break;
            v6 = v6 + 12;
            v7 = *(uint32_u *)local_1a0;
            v8 = *(uint32_u *)&local_1a0[4];
            v9 = local_1a8;
            v10 = v32;
        }
        a1 = *(ptr_u *)local_388;
        v1 = (struct s_140aa4250_32 *)a5;
    }
    v33 = a4->f0x8_f32;
    v34 = a4->f0x0_f32;
    v35 = a4->f0x4_f32;
    v36 = v35 * v35 + v34 * v34 + v33 * v33;
    if (f32_unordered(v36, 1.0f) || f32_lessgreater(v36, 1.0f)) {
        if (!(1e-8f > v36)) {
            v37 = 1.0f / f32_sqrt(v36);
            *(float_u *)local_388 = v34 * v37;
            *(float_u *)&local_388[4] = v35 * v37;
            local_380 = as_u32(v33 * v37);
        } else {
            *(uint64_u *)local_388 = 0;
            local_380 = 0;
        }
    } else {
        *(uint64_u *)local_388 = a4->f0x0_64;
        local_380 = a4->f0x8_32;
    }
    if ((uint32_t)sub_140aad5b0(local_388, local_208, local_198, (void *)a1 + 280, &local_358) == 0) {
        v38 = 0;
    } else {
        v39 = *(uint128_u *)a3;
        v40 = *(uint128_u *)&a3->f0x10_32;
        v41 = *(uint128_u *)&a3->f0x20_32;
        v42 = *(uint128_u *)&a3->f0x30_32;
        v43 = local_348;
        v44 = local_358;
        v45 = local_338;
        v46 = local_328;
        local_358 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v43), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v44)), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v45)), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v46));
        local_348 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v43), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 4, 4), v44)), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v45)), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v46));
        local_338 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v43), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 4, 4), v44)), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v45)), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v46));
        local_328 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v43), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 4, 4), v44)), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v45)), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v46));
        v47 = v1->f0x8_f32;
        v48 = v1->f0x4_f32;
        v49 = v1->f0x0_f32;
        *(float_u *)local_3e8 = v49 - v1->f0xc_f32;
        *(float_u *)&local_3e8[4] = v48 - v1->f0x10_f32;
        *(float_u *)&local_3e8[8] = v47 - v1->f0x14_f32;
        *(float_u *)&local_3e8[12] = v49 + v1->f0xc_f32;
        local_3d8 = as_u32(v48 + v1->f0x10_f32);
        local_3d4 = as_u32(v47 + v1->f0x14_f32);
        local_3d0 = 1;
        sub_14038bc00(local_3e8, local_228, &local_358);
        v50 = as_f32(a7);
        v51 = f32_max_x86(v50, as_f32(local_220));
        local_378 = as_u32(v51);
        *(float_u *)local_388 = f32_min_x86(v51 + as_f32(a8), 524288.0f);
        v52 = as_f32(local_214);
        v53 = v5->f0xc_f32;
        v54 = v52 - v50;
        v55 = v5->f0x8_f32;
        v56 = v52 * v55 + v53;
        *(uint64_u *)local_3c8 = 0x3f800000;
        *(uint32_u *)&local_3c8[8] = 0;
        v57 = v5->f0x0_32;
        *(uint32_u *)local_3b8 = 0;
        *(uint64_u *)&local_3b8[4] = 0x3f800000;
        v58 = v5->f0x4_32;
        *(uint64_u *)local_3a8 = 0;
        *(uint64_u *)local_398 = 0;
        v59 = local_358;
        v60 = v_shuffle32x4(v59, v59, 0, 0, 4, 4);
        *(uint128_u *)local_3e8 = v60;
        v61 = v_shuffle32x4(v59, v59, 1, 1, 5, 5);
        local_298 = v61;
        v62 = v_shuffle32x4(v59, v59, 2, 2, 6, 6);
        local_288 = v62;
        local_368 = v_shuffle32x4(v59, v59, 3, 3, 7, 7);
        v63 = local_348;
        local_2c8 = v_shuffle32x4(v63, v63, 0, 0, 4, 4);
        local_318 = v_shuffle32x4(v63, v63, 1, 1, 5, 5);
        local_308 = v_shuffle32x4(v63, v63, 2, 2, 6, 6);
        local_2f8 = v_shuffle32x4(v63, v63, 3, 3, 7, 7);
        v64 = local_338;
        local_2b8 = v_shuffle32x4(v64, v64, 0, 0, 4, 4);
        local_278 = v_shuffle32x4(v64, v64, 1, 1, 5, 5);
        local_268 = v_shuffle32x4(v64, v64, 2, 2, 6, 6);
        local_2e8 = v_shuffle32x4(v64, v64, 3, 3, 7, 7);
        v65 = local_328;
        local_2a8 = v_shuffle32x4(v65, v65, 0, 0, 4, 4);
        v66 = v_shuffle32x4(v65, v65, 1, 1, 5, 5);
        local_258 = v66;
        v67 = v_shuffle32x4(v65, v65, 2, 2, 6, 6);
        local_248 = v67;
        local_2d8 = v_shuffle32x4(v65, v65, 3, 3, 7, 7);
        v68 = *(uint128_u *)local_3c8;
        v69 = insert128(v_shuffle32x4(v68, v68, 3, 0, 5, 6), v57, 0, 32);
        v70 = v_shuffle32x4(v69, v69, 1, 2, 7, 4);
        *(uint128_u *)local_3c8 = v70;
        v71 = *(uint128_u *)local_3b8;
        v72 = insert128(v_shuffle32x4(v71, v71, 3, 0, 5, 6), v58, 0, 32);
        v73 = v_shuffle32x4(v72, v72, 1, 2, 7, 4);
        *(uint128_u *)local_3b8 = v73;
        v74 = *(uint128_u *)local_3a8;
        v75 = insert128(v_shuffle32x4(v74, v74, 2, 0, 5, 7), as_u32(v56 / v54), 0, 32);
        v76 = insert128(v_shuffle32x4(v75, v75, 3, 1, 6, 4), as_u32(v55), 0, 32);
        v77 = v_shuffle32x4(v76, v76, 1, 2, 7, 4);
        *(uint128_u *)local_3a8 = v77;
        v78 = local_368;
        v79 = *(uint128_u *)local_398;
        v80 = insert128(v_shuffle32x4(v79, v79, 2, 0, 5, 7), as_u32(as_f32(as_u32(v50) ^ 0x80000000) * v56 / v54), 0, 32);
        v81 = insert128(v_shuffle32x4(v80, v80, 3, 1, 6, 4), as_u32(v53), 0, 32);
        v82 = v_shuffle32x4(v81, v81, 1, 2, 7, 4);
        *(uint128_u *)local_398 = v82;
        v83 = (void *)a1 + 16;
        *(uint128_u *)v83 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v60, v70), v_fmul32x4(v61, v73)), v_fmul32x4(v62, v77)), v_fmul32x4(v78, v82));
        *(uint128_u *)((void *)a1 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_2c8, v70), v_fmul32x4(local_318, v73)), v_fmul32x4(local_308, v77)), v_fmul32x4(local_2f8, v82));
        v84 = local_268;
        *(uint128_u *)((void *)a1 + 48) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_2b8, v70), v_fmul32x4(local_278, v73)), v_fmul32x4(v84, v77)), v_fmul32x4(local_2e8, v82));
        *(uint128_u *)((void *)a1 + 64) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_2a8, v70), v_fmul32x4(v66, v73)), v_fmul32x4(v67, v77)), v_fmul32x4(local_2d8, v82));
        v85 = v5->f0xc_f32;
        v86 = v52 - v51;
        v87 = v5->f0x8_f32;
        v88 = v52 * v87 + v85;
        *(uint64_u *)local_3c8 = 0x3f800000;
        *(uint32_u *)&local_3c8[8] = 0;
        v89 = v5->f0x0_32;
        *(uint32_u *)local_3b8 = 0;
        *(uint64_u *)&local_3b8[4] = 0x3f800000;
        v90 = v5->f0x4_32;
        *(uint64_u *)local_3a8 = 0;
        *(uint64_u *)local_398 = 0;
        v91 = as_f32(as_u32(v51) ^ 0x80000000);
        local_3f8 = as_u32(v88 * v91 / v86);
        v92 = local_298;
        v93 = *(uint128_u *)local_3b8;
        v94 = insert128(v_shuffle32x4(v93, v93, 3, 0, 5, 6), v90, 0, 32);
        v95 = v_shuffle32x4(v94, v94, 1, 2, 7, 4);
        *(uint128_u *)local_3b8 = v95;
        v96 = local_288;
        v97 = *(uint128_u *)local_3a8;
        v98 = insert128(v_shuffle32x4(v97, v97, 2, 0, 5, 7), as_u32(v88 / v86), 0, 32);
        v99 = insert128(v_shuffle32x4(v98, v98, 3, 1, 6, 4), as_u32(v87), 0, 32);
        v100 = v_shuffle32x4(v99, v99, 1, 2, 7, 4);
        *(uint128_u *)local_3a8 = v100;
        v101 = local_368;
        v102 = *(uint128_u *)local_398;
        v103 = insert128(v_shuffle32x4(v102, v102, 2, 0, 5, 7), local_3f8, 0, 32);
        v104 = insert128(v_shuffle32x4(v103, v103, 3, 1, 6, 4), as_u32(v85), 0, 32);
        v105 = v_shuffle32x4(v104, v104, 1, 2, 7, 4);
        *(uint128_u *)local_398 = v105;
        v106 = v_fmul32x4(local_318, v95);
        v107 = v_fmul32x4(local_308, v100);
        v108 = v_fmul32x4(local_2f8, v105);
        v109 = v_fmul32x4(local_278, v95);
        v110 = v_fmul32x4(local_2e8, v105);
        v111 = v_fmul32x4(local_258, v95);
        v112 = v_fmul32x4(local_248, v100);
        v113 = v_fmul32x4(local_2d8, v105);
        v114 = (void *)a1 + 80;
        v115 = *(uint128_u *)local_3e8;
        v116 = *(uint128_u *)local_3c8;
        v117 = insert128(v_shuffle32x4(v116, v116, 3, 0, 5, 6), v89, 0, 32);
        v118 = v_shuffle32x4(v117, v117, 1, 2, 7, 4);
        *(uint128_u *)local_3c8 = v118;
        *(uint128_u *)v114 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v115, v118), v_fmul32x4(v92, v95)), v_fmul32x4(v96, v100)), v_fmul32x4(v101, v105));
        *(uint128_u *)((void *)a1 + 96) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_2c8, v118), v106), v107), v108);
        v119 = local_2b8;
        *(uint128_u *)((void *)a1 + 112) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v119, v118), v109), v_fmul32x4(v84, v100)), v110);
        v120 = local_2a8;
        *(uint128_u *)((void *)a1 + 128) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v120, v118), v111), v112), v113);
        v121 = v5->f0xc_f32;
        v122 = *(float_u *)local_388;
        v123 = v122 - as_f32(local_378);
        v124 = v5->f0x8_f32;
        v125 = v124 * v122 + v121;
        *(uint64_u *)local_3c8 = 0x3f800000;
        *(uint32_u *)&local_3c8[8] = 0;
        v126 = v5->f0x0_32;
        *(uint32_u *)local_3b8 = 0;
        *(uint64_u *)&local_3b8[4] = 0x3f800000;
        v127 = v5->f0x4_32;
        *(uint64_u *)local_3a8 = 0;
        *(uint64_u *)local_398 = 0;
        v128 = *(uint128_u *)local_3b8;
        v129 = insert128(v_shuffle32x4(v128, v128, 3, 0, 5, 6), v127, 0, 32);
        v130 = v_shuffle32x4(v129, v129, 1, 2, 7, 4);
        *(uint128_u *)local_3b8 = v130;
        v131 = v_fmul32x4(local_298, v130);
        v132 = *(uint128_u *)local_3a8;
        v133 = insert128(v_shuffle32x4(v132, v132, 2, 0, 5, 7), as_u32(v125 / v123), 0, 32);
        v134 = insert128(v_shuffle32x4(v133, v133, 3, 1, 6, 4), as_u32(v124), 0, 32);
        v135 = v_shuffle32x4(v134, v134, 1, 2, 7, 4);
        *(uint128_u *)local_3a8 = v135;
        v136 = v_fmul32x4(local_288, v135);
        v137 = *(uint128_u *)local_398;
        v138 = insert128(v_shuffle32x4(v137, v137, 2, 0, 5, 7), as_u32(v125 * v91 / v123), 0, 32);
        v139 = insert128(v_shuffle32x4(v138, v138, 3, 1, 6, 4), as_u32(v121), 0, 32);
        v140 = v_shuffle32x4(v139, v139, 1, 2, 7, 4);
        *(uint128_u *)local_398 = v140;
        local_368 = v_fmul32x4(local_368, v140);
        v141 = v_fmul32x4(local_318, v130);
        v142 = v_fmul32x4(local_308, v135);
        v143 = v_fmul32x4(local_2f8, v140);
        v144 = v_fmul32x4(local_278, v130);
        v145 = v_fmul32x4(local_268, v135);
        v146 = v_fmul32x4(local_2e8, v140);
        v147 = v_fmul32x4(local_258, v130);
        v148 = v_fmul32x4(local_248, v135);
        v149 = v_fmul32x4(local_2d8, v140);
        v150 = *(uint128_u *)local_3c8;
        v151 = insert128(v_shuffle32x4(v150, v150, 3, 0, 5, 6), v126, 0, 32);
        v152 = v_shuffle32x4(v151, v151, 1, 2, 7, 4);
        *(uint128_u *)local_3c8 = v152;
        *(uint128_u *)((void *)a1 + 144) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(*(uint128_u *)local_3e8, v152), v131), v136), local_368);
        *(uint128_u *)((void *)a1 + 160) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_2c8, v152), v141), v142), v143);
        *(uint128_u *)((void *)a1 + 176) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v119, v152), v144), v145), v146);
        *(uint128_u *)((void *)a1 + 192) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v120, v152), v147), v148), v149);
        v153 = as_f32(a7);
        a1->f0x11c_f32 = v153;
        v154 = v1->f0x8_f32;
        v155 = v1->f0x4_f32;
        v156 = v1->f0x0_f32;
        *(float_u *)local_3e8 = v156 - v1->f0xc_f32;
        *(float_u *)&local_3e8[4] = v155 - v1->f0x10_f32;
        *(float_u *)&local_3e8[8] = v154 - v1->f0x14_f32;
        *(float_u *)&local_3e8[12] = v156 + v1->f0xc_f32;
        local_3d8 = as_u32(v155 + v1->f0x10_f32);
        local_3d4 = as_u32(v154 + v1->f0x14_f32);
        local_3d0 = 1;
        v157 = *(uint32_u *)(sub_14038bc00(local_3e8, &local_248, v114) + 20);
        a1->f0x110_32 = v157;
        if ((a1->f0x124_8 & 1) != 0) {
            v158 = v157;
        } else {
            v159 = v1->f0x8_f32;
            v160 = v1->f0x4_f32;
            v161 = v1->f0x0_f32;
            *(float_u *)local_3e8 = v161 - v1->f0xc_f32;
            *(float_u *)&local_3e8[4] = v160 - v1->f0x10_f32;
            *(float_u *)&local_3e8[8] = v159 - v1->f0x14_f32;
            *(float_u *)&local_3e8[12] = v161 + v1->f0xc_f32;
            local_3d8 = as_u32(v160 + v1->f0x10_f32);
            local_3d4 = as_u32(v159 + v1->f0x14_f32);
            local_3d0 = 1;
            v158 = *(uint32_u *)(sub_14038bc00(local_3e8, &local_248, v83) + 20);
        }
        a1->f0x114_32 = v158;
        if ((a1->f0x124_8 & 1) != 0) {
            v162 = as_f32(local_214);
            v163 = as_f32(local_220);
            v164 = f32_max_x86(v153, v163 - (v162 - v163) * *(float_u *)&g_1422fb298);
            v165 = v5->f0xc_f32;
            v166 = v162 - v164;
            v167 = v5->f0x8_f32;
            v168 = v167 * v162 + v165;
            *(uint64_u *)local_3c8 = 0x3f800000;
            *(uint32_u *)&local_3c8[8] = 0;
            v169 = v5->f0x0_32;
            *(uint32_u *)local_3b8 = 0;
            *(uint64_u *)&local_3b8[4] = 0x3f800000;
            v170 = v5->f0x4_32;
            *(uint64_u *)local_3a8 = 0;
            *(uint64_u *)local_398 = 0;
            v171 = local_358;
            v172 = *(uint128_u *)local_3b8;
            v173 = insert128(v_shuffle32x4(v172, v172, 3, 0, 5, 6), v170, 0, 32);
            v174 = v_shuffle32x4(v173, v173, 1, 2, 7, 4);
            v175 = *(uint128_u *)local_3a8;
            v176 = insert128(v_shuffle32x4(v175, v175, 2, 0, 5, 7), as_u32(v168 / v166), 0, 32);
            v177 = insert128(v_shuffle32x4(v176, v176, 3, 1, 6, 4), as_u32(v167), 0, 32);
            v178 = v_shuffle32x4(v177, v177, 1, 2, 7, 4);
            v179 = *(uint128_u *)local_398;
            v180 = insert128(v_shuffle32x4(v179, v179, 2, 0, 5, 7), as_u32(as_f32(as_u32(v164) ^ 0x80000000) * v168 / v166), 0, 32);
            v181 = insert128(v_shuffle32x4(v180, v180, 3, 1, 6, 4), as_u32(v165), 0, 32);
            v182 = v_shuffle32x4(v181, v181, 1, 2, 7, 4);
            v183 = local_348;
            v184 = *(uint128_u *)local_3c8;
            v185 = insert128(v_shuffle32x4(v184, v184, 3, 0, 5, 6), v169, 0, 32);
            v186 = v_shuffle32x4(v185, v185, 1, 2, 7, 4);
            v187 = local_338;
            v188 = local_328;
            *(uint128_u *)((void *)a1 + 208) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v171, v171, 0, 0, 4, 4), v186), v_fmul32x4(v_shuffle32x4(v171, v171, 1, 1, 5, 5), v174)), v_fmul32x4(v_shuffle32x4(v171, v171, 2, 2, 6, 6), v178)), v_fmul32x4(v_shuffle32x4(v171, v171, 3, 3, 7, 7), v182));
            *(uint128_u *)((void *)a1 + 224) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 4, 4), v186), v_fmul32x4(v_shuffle32x4(v183, v183, 1, 1, 5, 5), v174)), v_fmul32x4(v_shuffle32x4(v183, v183, 2, 2, 6, 6), v178)), v_fmul32x4(v_shuffle32x4(v183, v183, 3, 3, 7, 7), v182));
            *(uint128_u *)((void *)a1 + 240) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v187, v187, 0, 0, 4, 4), v186), v_fmul32x4(v_shuffle32x4(v187, v187, 1, 1, 5, 5), v174)), v_fmul32x4(v_shuffle32x4(v187, v187, 2, 2, 6, 6), v178)), v_fmul32x4(v_shuffle32x4(v187, v187, 3, 3, 7, 7), v182));
            *(uint128_u *)((void *)a1 + 256) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v188, v188, 0, 0, 4, 4), v186), v_fmul32x4(v_shuffle32x4(v188, v188, 1, 1, 5, 5), v174)), v_fmul32x4(v_shuffle32x4(v188, v188, 2, 2, 6, 6), v178)), v_fmul32x4(v_shuffle32x4(v188, v188, 3, 3, 7, 7), v182));
        }
        v38 = 1;
    }
    *(uint64_u *)local_1a0 = 0;
    v189 = local_1a8;
    if (v189 != 0) {
        sub_140324820(v189) /* likely */;
        local_1a8 = 0;
    }
    local_160 = 0;
    v190 = local_168;
    if (v190 != 0) {
        sub_140324820(v190) /* likely */;
        local_168 = 0;
    }
    *(uint64_u *)local_f0 = 0;
    v191 = local_f8;
    if (v191 != 0) {
        sub_140324820(v191) /* likely */;
    }
    return v38;
}
