/* sub_140fc5430 @ 0x140fc5430
 * 2940 bytes, 120 blocks, 761 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc5501 sub_140fc6760
 *   0x140fc5566 sub_140fc6de0
 *   0x140fc55ee __chkstk
 *   0x140fc5613 memset (import)
 *   0x140fc5687 sub_141035d00
 *   0x140fc58ed sub_140fc7180
 *   0x140fc594b __chkstk
 *   0x140fc5970 memset (import)
 *   0x140fc5a02 sub_140fbffd0
 *   0x140fc5a61 sub_140fc6e90
 *   0x140fc5aa6 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fc5ac3 memset (import)
 *   0x140fc5d08 sub_140fc7180
 *   0x140fc5d30 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fc5d4a memset (import)
 *   0x140fc5dc8 memcpy (import)
 *   0x140fc5e8b sub_140fc6760
 *   0x140fc5ed2 memcpy (import)
 *   0x140fc5eeb sub_140fca030
 *   0x140fc5f3e void AK::MemoryMgr::Free(int, void*)
 * structure: 69 ifs, 0 switches, 17 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141f19310 g_141f19310 read|addr|indexed 1
 *   0x141f19338 g_141f19338 read|addr|indexed 4
 *   0x14238f4e0 g_14238f4e0 read|addr|indexed 8
 *   0x14238f508 g_14238f508 read|addr|indexed 8
 *   0x14238f530 g_14238f530 read|addr|indexed 8
 *   0x14238f558 g_14238f558 read|addr|indexed 4
 *   0x14238f570 g_14238f570 read|addr|indexed 8
 *   0x14238f598 g_14238f598 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_140fc5430(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fc5430_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc5430_2) == 8, "");

struct s_140fc6de0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fbffd0_2; /* likely: accessed elsewhere (types.h) */

struct s_140fc5430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc5430_32) == 16, "");

// 0x140fc5430 sub_140fc5430 (2940 bytes)
// likely: the result (heuristic)
uint64_t sub_140fc5430(uint32_t a1, uint32_t a2, struct s_140fc5430_2 *a3, struct s_140fc6de0_0 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v16, v18, v19, v22, v24, v26, v27, v30, v31, v36, v39,
        v40, v42, v43, v44, v45, v46, v47, v52, v55, v57, v59, v61, v65, v71, v76, v82, v87, v93, v97,
        v100, v111, v116, v119, v130, v131, v132, v134, v135, v136, v137, v138, v139, v143, v151, v154,
        v156, v158, v159, v160, v161, v164, v165, v168;
    void *v10, *v21, *v23, *v28, *v32, *v38, *v41, *v68, *v79, *v81, *v141, *v142, *v169;
    uint64_t v11, v12, v14, v17, v20, v25, v33, v34, v35, v37, v48, v49, v51, v53, v58, v60, v62, v63,
        v64, v67, v72, v73, v75, v77, v78, v80, v86, v88, v90, v96, v98, v99, v101, v102, v103, v107,
        v108, v109, v110, v112, v113, v114, v115, v117, v118, v120, v121, v122, v125, v127, v128, v129,
        v133, v140, v144, v145, v147, v149, v153, v163, v166, v167;
    uint8_t v13, v54;
    int8_t v15;
    bool v29;
    float v50, v70, v74, v89, v104, v123, v124, v126, v146, v148, v150, v152, v155, v157;
    struct s_140fbffd0_2 *v56;
    int32_t v66;
    int64_t v69;
    uint128_t v83, v84, v85, v91, v92, v94, v95, v105, v106;
    struct s_140fc5430_32 *v162;
    uint8_t local_108[48];
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint64_t local_c8;
    uint32_t local_c0;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_1 = a2;
    shadow_0 = a1;
    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_3 = rbx;
    v1 = a2 >> 12;
    v2 = a1;
    v3 = v1 & 0xffff7;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    v4 = a2 & 0xf00;
    v5 = a2 - ((v1 - v3) >> 3);
    local_78 = xmm9;
    v6 = (uint8_t)v5;
    v7 = (v3 << 12) | v4 | v6;
    local_c0 = v6;
    local_b0 = v7;
    v8 = a2;
    if ((uint8_t)v5 != 1) {
        v9 = v7 >> 12;
        if (v9 != 3) {
            if (v9 != 7) {
                if ((uint8_t)v5 == 0) {
                    return v9;
                }
                if (a4 == NULL) {
                    return v9;
                }
                v10 = (void *)a4 + 32;
                *(uint32_u *)local_b8 = a1;
                *(uint32_u *)&local_b8[4] = a2;
                v11 = *(uint64_u *)local_b8;
                local_80 = (uint64_t)v10;
                v12 = sub_140fc6760(v10, v11);
                if (v12 == 0) {
                    if (v4 != 256 || (v1 & 0xff9c0) != 0) {
                        v13 = 0;
                    } else {
                        v13 = 1;
                    }
                    v14 = (uint8_t)a1;
                    v15 = *(uint8_t *)(g_141f19310 + v14);
                    local_d4 = v15;
                    v16 = (int64_t)v15 + 2;
                    local_a0 = v16 * v16;
                    if ((v7 & 0xf00) != 256) {
                        local_ac = (uint8_t)a2;
                        v17 = sub_140fc7180((uint32_t)v15);
                        v18 = (uint64_t)(uint8_t)a2 + 7;
                        v19 = (uint8_t)a1;
                        local_d8 = v19;
                        v20 = ((v18 >> 3) * v19) << 5;
                        v21 = (void *)AK__MemoryMgr__Malloc(0, v20) /* likely */;
                        local_c8 = (uint64_t)v21;
                        if (v21 == NULL) {
                            return (uint64_t)v21;
                        }
                        memset(v21, 0, v20) /* likely */;
                        if ((uint8_t)a1 != 0) {
                            v22 = local_ac;
                            v23 = (void *)local_c8;
                            v24 = v18 & 0xfffffff8;
                            local_d0 = v24;
                            v25 = (uint8_t)v7;
                            v26 = v24;
                            v27 = 0;
                            do {
                                v28 = v23 + ((uint64_t)(v26 * v27) << 2);
                                if ((uint8_t)v7 == 0) goto continue_b104;
                                v29 = (uint8_t)v7 < 4;
                                if (!v29) {
                                    v30 = v25 - 1;
                                    v31 = v27 * v22;
                                    v32 = (void *)(v17 + ((uint64_t)v31 << 2));
                                    if ((uint64_t)v28 > v17 + ((uint64_t)(v31 + v30) << 2) || (uint64_t)v28 + ((uint64_t)v30 << 2) < (uint64_t)v32) {
                                        memcpy(v28, v32, v25 << 2) /* likely */;
                                        v23 = (void *)local_c8;
                                        goto continue_b104;
                                    }
                                }
                                v33 = v22 * v27;
                                if (v29) {
                                    v34 = 0;
                                    v35 = 0;
                                } else {
                                    v36 = v25 - 3;
                                    v37 = 0;
                                    v38 = v28 + 8;
                                    do {
                                        v39 = v33 + v37;
                                        v40 = (uint32_t)v37 + 4;
                                        *(uint32_u *)(v38 - 8) = *(uint32_u *)(v17 + ((uint64_t)v39 << 2));
                                        *(uint32_u *)(v38 - 4) = *(uint32_u *)(v17 + ((uint64_t)(v39 + 1) << 2));
                                        *(uint32_u *)v38 = *(uint32_u *)(v17 + ((uint64_t)(v39 + 2) << 2));
                                        *(uint32_u *)(v38 + 4) = *(uint32_u *)(v17 + ((uint64_t)(v39 + 3) << 2));
                                        v37 = v40;
                                        v38 = v38 + 16;
                                    } while (v40 < v36);
                                    v14 = local_d8;
                                    if (v40 >= (uint8_t)v7) {
                                        v26 = local_d0;
                                        v23 = (void *)local_c8;
                                        goto continue_b104;
                                    }
                                    v34 = (uint64_t)(((v36 - 1) >> 2) + 1) << 2;
                                    v35 = v40;
                                }
                                v41 = v28 + (v34 << 2);
                                do {
                                    v42 = (uint32_t)v35 + 1;
                                    *(uint32_u *)v41 = *(uint32_u *)(v17 + ((uint64_t)(uint32_t)(v33 + v35) << 2));
                                    v35 = v42;
                                    v41 = v41 + 4;
                                } while (v42 < (uint8_t)v7);
                                v26 = local_d0;
                                v23 = (void *)local_c8;
                            continue_b104:
                                v43 = v27 + 1;
                                v27 = v43;
                            } while (v27 < (uint32_t)v14);
                            v8 = shadow_1;
                        }
                    } else {
                        v21 = (void *)sub_140fc6de0(a4, v7);
                        local_c8 = (uint64_t)v21;
                        if (v21 == NULL) {
                            return (uint64_t)v21;
                        }
                        v44 = (uint64_t)(uint8_t)v5 + 7;
                        v45 = v44 >> 3 << 5;
                        v46 = v44 & 0xfffffff8;
                        if (v13 != 0) {
                            v47 = *(uint32_u *)(g_14238f598 + ((int64_t)v15 << 2));
                            v48 = v45 * v47;
                            v49 = v48 + 15;
                            v50 = 1.0f / (float)(int64_t)(uint64_t)v47;
                            if (v49 <= v48) {
                                v49 = 0xffffffffffffff0;
                            }
                            __chkstk();
                            v51 = (uint64_t)local_108 - (v49 & 0xfffffffffffffff0);
                            v52 = v46 * v47;
                            v53 = v51 + 48;
                            local_90 = v53;
                            if (v52 != 0) {
                                memset(v53, 0, (uint64_t)v52 << 2, v21) /* likely */;
                                v21 = (void *)local_c8;
                            }
                            *(uint64_u *)local_b8 = *(uint64_u *)(g_14238f570 + ((int64_t)(int32_t)local_d4 << 3));
                            if ((uint8_t)v5 <= 3) {
                                local_c0 = v6 + 2;
                            }
                            local_d8 = 0;
                            if (v47 == 0) {
                                v54 = v7;
                            } else {
                                v55 = local_d8;
                                v56 = *(ptr_u *)local_b8;
                                v57 = local_c0;
                                v58 = (uint64_t)(uint8_t)v7 + 7;
                                v59 = (uint32_t)v58 & 0xfffffff8;
                                local_d0 = v59;
                                local_98 = v58 & 0xfffffff8;
                                v60 = ((uint64_t)((uint32_t)(uint8_t)v7 - 1) << 3) + 0x14238f858;
                                local_a8 = v60;
                                v61 = v59;
                                do {
                                    v62 = v55 * v61;
                                    v63 = v53 + (v62 << 2);
                                    *(uint64_u *)(v51 + 40) = v63;
                                    *(uint64_u *)(v51 + 32) = v60;
                                    sub_140fbffd0(v21, v57, v56, insert128(0x3f800000, as_u32(v50), 0, 32), v60, v63);
                                    v64 = v53 + ((local_98 + v62) << 2);
                                    if (v63 >= v64) goto continue_b60;
                                    do {
                                        *(uint128_u *)v63 = v_fsqrt32x4(*(uint128_u *)v63);
                                        v63 = v63 + 16;
                                    } while (v63 < v64);
                                continue_b60:
                                    v65 = v55 + 1;
                                    v55 = v65;
                                    v61 = local_d0;
                                    v56 = (void *)v56 + 16;
                                    v60 = local_a8;
                                    v21 = (void *)local_c8;
                                } while (v55 < v47);
                                v2 = shadow_0;
                                v8 = shadow_1;
                                v54 = local_b0;
                            }
                            v66 = local_d4;
                            v67 = sub_140fc6e90((uint32_t)v66);
                            v68 = *(ptr_u *)(g_14238f508 + ((int64_t)v66 << 3));
                            v69 = v47;
                            v70 = v50 * 6.2831855f;
                            v21 = (void *)v67;
                        } else {
                            v71 = *(uint32_u *)(g_14238f558 + ((int64_t)v15 << 2));
                            v72 = v45 * v71;
                            v73 = v72 + 15;
                            v74 = 1.0f / (float)(int64_t)(uint64_t)v71;
                            if (v73 <= v72) {
                                v73 = 0xffffffffffffff0;
                            }
                            __chkstk();
                            v75 = (uint64_t)local_108 - (v73 & 0xfffffffffffffff0);
                            v76 = v46 * v71;
                            v77 = v75 + 48;
                            local_90 = v77;
                            if (v76 != 0) {
                                memset(v77, 0, (uint64_t)v76 << 2, v21) /* likely */;
                                v21 = (void *)local_c8;
                            }
                            v78 = (int32_t)local_d4;
                            local_d8 = 0;
                            v79 = *(ptr_u *)(g_14238f530 + (v78 << 3));
                            if (v71 == 0) {
                                v54 = v7;
                            } else {
                                v80 = (uint64_t)(uint8_t)v7 + 7;
                                v81 = v79 + 8;
                                v82 = local_d8;
                                do {
                                    v83 = *(uint32_u *)(v81 - 4);
                                    v84 = (uint128_t)*(uint32_u *)(v81 - 8) ^ 0x80000000;
                                    v85 = *(uint32_u *)v81;
                                    v86 = v77 + ((uint64_t)(((uint32_t)v80 & 0xfffffff8) * v82) << 2);
                                    *(uint64_u *)(v75 + 40) = v86;
                                    v87 = (uint8_t)v7;
                                    *(uint32_u *)(v75 + 32) = v87;
                                    sub_141035d00(v21, v85, v84, v83, v87, v86);
                                    if ((uint8_t)v7 == 0) goto continue_b46;
                                    if ((uint8_t)v7 < 8) {
                                        v88 = 0;
                                        v89 = 0.0f;
                                    } else {
                                        v90 = 0;
                                        v91 = 0;
                                        v92 = 0;
                                        do {
                                            v93 = (uint32_t)v90 + 8;
                                            v91 = v_fadd32x4(v91, *(uint128_u *)(v86 + (v90 << 2)));
                                            v92 = v_fadd32x4(v92, *(uint128_u *)(v86 + ((uint64_t)(uint32_t)(v90 + 4) << 2)));
                                            v90 = v93;
                                        } while (v93 < (v87 & 0xfffffff8));
                                        v94 = v_fadd32x4(v92, v91);
                                        v95 = v_fadd32x4(insert128(v94, (uint64_t)(v94 >> 64), 0, 64), v94);
                                        v88 = v93;
                                        v89 = as_f32((uint32_t)v95) + as_f32((uint32_t)v_shuffle32x4(v95, v95, 1, 1, 7, 7));
                                    }
                                    if ((uint32_t)v88 < v87) {
                                        v96 = (uint32_t)v88;
                                        v97 = v87 - (uint32_t)v88;
                                        if (v97 >= 4) {
                                            v98 = ((v97 - 4) >> 2) + 1;
                                            v99 = v98 << 2;
                                            v100 = v88 + v99;
                                            v101 = v86 + 8 + (v88 << 2);
                                            do {
                                                v89 = v89 + *(float_u *)(v101 - 8) + *(float_u *)(v101 - 4) + *(float_u *)v101 + *(float_u *)(v101 + 4);
                                                v101 = v101 + 16;
                                                v98 = v98 - 1;
                                            } while (v98 != 0);
                                            if (v100 >= v87) goto L_b32;
                                            v96 = v96 + v99;
                                            v88 = v100;
                                        }
                                        v102 = v86 + (v96 << 2);
                                        v103 = v87 - (uint32_t)v88;
                                        do {
                                            v89 = v89 + *(float_u *)v102;
                                            v102 = v102 + 4;
                                            v103 = v103 - 1;
                                        } while (v103 != 0);
                                    }
                                L_b32:
                                    if (!(v89 > 0.0f)) goto continue_b46;
                                    v104 = v74 / v89;
                                    v105 = insert128(0x3f800000, as_u32(v104), 0, 32);
                                    v106 = v_shuffle32x4(v105, v105, 0, 0, 4, 4);
                                    if ((uint8_t)v7 < 16) {
                                        v107 = 0;
                                    } else {
                                        v108 = 0;
                                        v109 = 8;
                                        do {
                                            v110 = v86 + (v108 << 2);
                                            *(uint128_u *)v110 = v_fmul32x4(v106, *(uint128_u *)v110);
                                            v111 = (uint32_t)v108 + 16;
                                            v112 = v86 + ((uint64_t)(uint32_t)(v109 - 4) << 2);
                                            *(uint128_u *)v112 = v_fmul32x4(v106, *(uint128_u *)v112);
                                            v113 = v86 + ((uint64_t)(uint32_t)v109 << 2);
                                            *(uint128_u *)v113 = v_fmul32x4(v106, *(uint128_u *)v113);
                                            v114 = v86 + ((uint64_t)(uint32_t)(v109 + 4) << 2);
                                            *(uint128_u *)v114 = v_fmul32x4(v106, *(uint128_u *)v114);
                                            v108 = v111;
                                            v109 = (uint32_t)v109 + 16;
                                        } while (v111 < (v87 & 0xfffffff0));
                                        v107 = v111;
                                    }
                                    if ((uint32_t)v107 < v87) {
                                        v115 = (uint32_t)v107;
                                        v116 = v87 - (uint32_t)v107;
                                        if (v116 >= 4) {
                                            v117 = ((v116 - 4) >> 2) + 1;
                                            v118 = v117 << 2;
                                            v119 = v107 + v118;
                                            v120 = v86 + 8 + (v107 << 2);
                                            do {
                                                v121 = v120 - 8;
                                                v122 = v120 - 4;
                                                v123 = v104 * *(float_u *)v122;
                                                *(float_u *)v121 = v104 * *(float_u *)v121;
                                                v124 = v104 * *(float_u *)v120;
                                                *(float_u *)v122 = v123;
                                                v125 = v120 + 4;
                                                v126 = v104 * *(float_u *)v125;
                                                *(float_u *)v120 = v124;
                                                *(float_u *)v125 = v126;
                                                v120 = v120 + 16;
                                                v117 = v117 - 1;
                                            } while (v117 != 0);
                                            if (v119 >= v87) goto L_b43;
                                            v115 = v115 + v118;
                                            v107 = v119;
                                        }
                                        v127 = v86 + (v115 << 2);
                                        v128 = v87 - (uint32_t)v107;
                                        do {
                                            *(float_u *)v127 = v104 * *(float_u *)v127;
                                            v127 = v127 + 4;
                                            v128 = v128 - 1;
                                        } while (v128 != 0);
                                    }
                                L_b43:
                                    v129 = v86 + ((v80 & 0xfffffff8) << 2);
                                    if (v86 >= v129) goto continue_b46;
                                    do {
                                        *(uint128_u *)v86 = v_fsqrt32x4(*(uint128_u *)v86);
                                        v86 = v86 + 16;
                                    } while (v86 < v129);
                                continue_b46:
                                    v130 = v82 + 1;
                                    v81 = v81 + 16;
                                    v21 = (void *)local_c8;
                                    v82 = v130;
                                } while (v82 < v71);
                                v78 = local_d4;
                                v2 = shadow_0;
                                v8 = shadow_1;
                                v54 = local_b0;
                            }
                            v67 = sub_140fc7180((uint32_t)v78);
                            v21 = (void *)(uint64_t)(int32_t)v78;
                            v68 = *(ptr_u *)(g_14238f4e0 + ((uint64_t)v21 << 3));
                            v69 = v71;
                            v70 = v74 * 12.566371f;
                        }
                        local_a8 = (uint64_t)v68;
                        if (v67 == 0) {
                            return (uint64_t)v21;
                        }
                        v131 = (uint8_t)v2;
                        v132 = (uint32_t)(uint8_t)v8 + 7;
                        local_88 = v131;
                        local_84 = v132;
                        v133 = ((v132 >> 3) * v131) << 5;
                        v21 = (void *)AK__MemoryMgr__Malloc(0, v133) /* likely */;
                        local_c8 = (uint64_t)v21;
                        if (v21 == NULL) {
                            return (uint64_t)v21;
                        }
                        memset(v21, 0, v133) /* likely */;
                        v134 = local_a0;
                        local_c0 = 0;
                        local_d0 = 0;
                        if (v134 != 0) {
                            local_d8 = 1;
                            v135 = 0;
                            v136 = 1;
                            v137 = 0;
                            v138 = v134;
                            for (;;) {
                                v139 = local_88;
                                if (v135 >= v139) break;
                                if (v139 <= 11 && (*(uint32_u *)(g_141f19338 + ((uint64_t)(v139 - 1) << 2)) & v136) != 0) goto continue_b86;
                                local_98 = (uint64_t)v21 + ((uint64_t)((local_84 & 0xfffffff8) * v135) << 2);
                                v140 = v54;
                                local_d4 = v54;
                                if (v54 != 0) {
                                    v141 = (void *)local_90;
                                    v142 = (void *)local_98;
                                    v143 = v137 * (uint32_t)v69;
                                    *(uint64_u *)local_b8 = v140;
                                    v144 = 0;
                                    v145 = v140;
                                    do {
                                        if ((uint32_t)v69 < 4) {
                                            if ((uint32_t)v69 == 0) {
                                                v146 = 0.0f;
                                                v147 = v145;
                                                goto continue_b83;
                                            }
                                            v148 = *(float_u *)v68;
                                            v149 = 0;
                                            v146 = 0.0f;
                                        } else {
                                            v150 = *(float_u *)v68;
                                            v151 = (uint32_t)(v140 + 7) >> 3;
                                            v152 = v150 * v70;
                                            v153 = v143 + 2;
                                            v154 = 0;
                                            v155 = 0.0f;
                                            do {
                                                v156 = v154 + 4;
                                                v157 = v152 * *(float_u *)(v67 + ((uint64_t)(uint32_t)(v153 - 2) << 2)) * *(float_u *)(v141 + ((((v154 * v151) << 3) + v144) << 2)) + v155 + v152 * *(float_u *)(v67 + ((uint64_t)(uint32_t)(v153 - 1) << 2)) * *(float_u *)(v141 + (((((uint32_t)(~v143 + v153) * v151) << 3) + v144) << 2));
                                                v155 = v157 + v152 * *(float_u *)(v67 + (v153 << 2)) * *(float_u *)(v141 + ((((((uint32_t)v153 - v143) * v151) << 3) + v144) << 2)) + v152 * *(float_u *)(v67 + ((uint64_t)(uint32_t)(v153 + 1) << 2)) * *(float_u *)(v141 + (((((uint32_t)(1 - v143 + v153) * v151) << 3) + v144) << 2));
                                                v153 = (uint32_t)v153 + 4;
                                                v154 = v156;
                                            } while (v154 < (uint32_t)(v69 - 3));
                                            v140 = local_d4;
                                            v145 = *(uint64_u *)local_b8;
                                            if (v156 >= (uint32_t)v69) {
                                                v146 = v155;
                                                v142 = (void *)local_98;
                                                v147 = v145;
                                                goto continue_b83;
                                            }
                                            v148 = v150;
                                            v149 = v156;
                                            v146 = v155;
                                        }
                                        v141 = (void *)local_90;
                                        do {
                                            v158 = (uint32_t)v149 + 1;
                                            v146 = v146 + v148 * v70 * *(float_u *)(v67 + ((uint64_t)(uint32_t)(v149 + v143) << 2)) * *(float_u *)(v141 + (((uint32_t)v149 * ((uint32_t)(v140 + 7) & 0xfffffff8) + v144) << 2));
                                            v149 = v158;
                                        } while (v158 < (uint32_t)v69);
                                        v140 = local_d4;
                                        v142 = (void *)local_98;
                                        v147 = v145;
                                    continue_b83:
                                        v68 = (void *)local_a8;
                                        *(float_u *)(v142 + (v144 << 2)) = v146;
                                        v145 = v147 - 1;
                                        *(uint64_u *)local_b8 = v145;
                                        v144 = v144 + 1;
                                    } while (v147 != 1);
                                    v135 = local_c0;
                                    v137 = local_d0;
                                    v136 = local_d8;
                                    v138 = local_a0;
                                    v21 = (void *)local_c8;
                                    v54 = local_b0;
                                    v2 = shadow_0;
                                    v8 = shadow_1;
                                }
                                v68 = (void *)local_a8;
                                v159 = v135 + 1;
                                local_c0 = v159;
                                v135 = v159;
                            continue_b86:
                                v160 = v137 + 1;
                                v161 = rol32(v136, 1);
                                v68 = v68 + 4;
                                local_d0 = v160;
                                local_d8 = v161;
                                local_a8 = (uint64_t)v68;
                                if (v160 >= v138) break;
                                v136 = v161;
                                v137 = v160;
                            }
                        }
                    }
                    v162 = (struct s_140fc5430_32 *)local_80;
                    *(uint32_u *)local_b8 = v2;
                    *(uint32_u *)&local_b8[4] = v8;
                    v163 = *(uint64_u *)local_b8;
                    v12 = sub_140fc6760(v162, v163);
                    if (v12 == 0) {
                        v164 = v162->f0x8_32;
                        if (v164 >= v162->f0xc_32) {
                            if ((uint8_t)sub_140fca030(v162) == 0 || v164 >= v162->f0xc_32) {
                                v21 = (void *)AK__MemoryMgr__Free(0) /* likely */;
                                return (uint64_t)v21;
                            }
                        }
                        v165 = v162->f0x8_32;
                        v162->f0x8_32 = v165 + 1;
                        v166 = ((uint64_t)v165 << 4) + v162->f0x0_64;
                        if (v166 != 0) {
                            v167 = local_c8;
                            v12 = v166 + 8;
                            *(uint8_t *)v166 = 0;
                            *(uint8_t *)(v166 + 4) = 0;
                            *(uint64_u *)v12 = v167;
                            *(uint64_u *)v166 = v163;
                        }
                        if (v12 == 0) {
                            v21 = (void *)AK__MemoryMgr__Free(0) /* likely */;
                            return (uint64_t)v21;
                        }
                    } else {
                        *(uint64_u *)v12 = local_c8;
                    }
                }
                v168 = (((uint32_t)(uint8_t)v8 + 7) & 0xfffffff8) * (uint8_t)v2;
                if (v168 == 0) {
                    return (uint8_t)v2;
                }
                v21 = (void *)memcpy(shadow_2, *(uint64_u *)v12, (uint64_t)v168 << 2) /* likely */;
                return (uint64_t)v21;
            }
        }
        a3->f0x4_32 = 0x3f000000;
        a3->f0x0_32 = 0x3f000000;
        if ((uint8_t)a1 < 2) {
            v21 = (void *)(uint64_t)v9;
        } else {
            v21 = (void *)((uint64_t)((uint32_t)(uint8_t)a2 + 7) & 0xfffffff8);
            v169 = (void *)a3 + ((uint64_t)v21 << 2);
            *(uint32_u *)v169 = 0x3f000000;
            *(uint32_u *)(v169 + 4) = 0xbf000000;
        }
    } else {
        a3->f0x0_32 = 0x3f800000;
        v21 = (void *)(uint64_t)v5;
    }
    return (uint64_t)v21;
}
