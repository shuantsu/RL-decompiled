/* sub_14010d5a0 @ 0x14010d5a0
 * 4263 bytes, 150 blocks, 897 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14010e650, unwind sub_14010e680, unwind sub_14010e760, unwind sub_14010e790, unwind sub_14010e870, unwind sub_14010e8a0, unwind sub_14010e8d0, unwind sub_14010e9c0 (+23)
 * calls:
 *   0x14010d5e4 sub_1400b62d0
 *   0x14010d5e9 sub_1400ad5b0
 *   0x14010d5f5 sub_1400b4cb0
 *   0x14010d605 sub_1400b4cb0
 *   0x14010d61d sub_1400b4cb0
 *   0x14010d62e sub_140108d40
 *   0x14010d64e (indirect)
 *   0x14010d662 sub_1400a1ae0
 *   0x14010d670 sub_1401289b0
 *   0x14010d699 class_141fff7e0::class_141fff7e0 (4)
 *   0x14010d6a5 sub_1400b4cb0
 *   0x14010d781 free (import)
 *   0x14010d794 sub_1400a1d40
 *   0x14010d7ae sub_1400c4620
 *   0x14010d7c2 class_141fff7e0::class_141fff7e0 (4)
 *   0x14010d7d3 class_141fff7e0::class_141fff7e0 (4)
 *   0x14010d7e1 class_141fff7e0::class_141fff7e0 (4)
 *   0x14010d80c sub_14010f7b0
 *   0x14010d82b sub_14010d5a0
 *   0x14010d911 free (import)
 *   0x14010d9e1 free (import)
 *   0x14010dab1 free (import)
 *   0x14010db91 free (import)
 *   0x14010dc61 free (import)
 *   0x14010dc6e sub_1400aed80
 *   0x14010dc8b sub_1400a1aa0
 *   0x14010dca6 sub_14009fab0
 *   0x14010dd2e sub_1400b0580
 *   0x14010dd41 sub_1400b41f0
 *   0x14010dd4d sub_1400a8ed0
 *   0x14010de21 free (import)
 *   0x14010df01 free (import)
 *   0x14010df17 sub_1400b4cb0
 *   0x14010dff1 free (import)
 *   0x14010e026 sub_14010a970
 *   0x14010e046 sub_14010c180
 *   0x14010e061 (indirect)
 *   0x14010e06f class_141fff7e0::class_141fff7e0 (4)
 *   0x14010e07a sub_140101170
 *   0x14010e13a free (import)
 *   0x14010e151 sub_140108d40
 *   0x14010e1a7 class_141fff7e0::class_141fff7e0 (4)
 *   0x14010e1b5 sub_1400b41f0
 *   0x14010e1c7 sub_1400b4cb0
 *   0x14010e1f4 class_141fff7e0::class_141fff7e0 (4)
 *   0x14010e206 (indirect)
 *   0x14010e2ca free (import)
 *   0x14010e38a free (import)
 *   0x14010e44a free (import)
 *   0x14010e48a class_141fff7e0::class_141fff7e0 (4)
 *   0x14010e496 sub_1400a1ae0
 *   0x14010e546 free (import)
 *   0x14010e560 class_141fff7e0::class_141fff7e0 (4)
 *   0x14010e570 sub_1400a1ae0
 *   0x14010e61c free (import)
 *   0x14010e62f sub_1400b4cb0
 *   0x14010e646 class_141fff7e0::class_141fff7e0 (17)
 * structure: 99 ifs, 0 switches, 33 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i32@rax sub_14010d5a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_14010d5a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010d5a0_0) == 44, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_1400b4cb0_1; /* likely: accessed elsewhere (types.h) */

struct s_14010d5a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010d5a0_32) == 16, "");

struct s_1400a1aa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14009fab0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400b4cb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14010d5a0 sub_14010d5a0 (4263 bytes)
// likely: the result (heuristic)
int32_t sub_14010d5a0(struct s_14010d5a0_0 *a1, uint64_t a2, struct class_141fff7e0 *a3, struct s_14009f190_1 *a4, uint64_t a5)
{
    uint64_t r14; // = r14 at entry
    struct s_14010d5a0_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v11, v12, v13, v14, v16, v17, v18, v19, v20, v24, v25, v28, v29,
        v30, v31, v34, v35, v36, v37, v38, v41, v42, v43, v44, v45, v48, v49, v50, v51, v52, v55, v56,
        v58, v59, v60, v63, v64, v65, v66, v67, v70, v71, v72, v73, v75, v76, v77, v80, v81, v82, v83,
        v87, v88, v89, v90, v93, v94, v95, v96, v97, v98, v101, v102, v103, v104, v106, v107, v108, v111,
        v112, v113, v114, v116, v117, v118, v121, v122, v123, v124, v126, v127, v128, v131, v132, v133,
        v134, v136, v137, v138, v141, v142, v143, v144, v147, v148, v149, v152, v153, v154, v155;
    int32_t v5;
    void *v9, *v10, *v15, *v22, *v26, *v32, *v33, *v39, *v40, *v46, *v47, *v53, *v54, *v61, *v62, *v68,
        *v69, *v74, *v78, *v79, *v84, *v86, *v91, *v92, *v99, *v100, *v105, *v109, *v110, *v115, *v119,
        *v120, *v125, *v129, *v130, *v135, *v139, *v140, *v145, *v146, *v150, *v151, *v156;
    int64_t v21;
    struct s_1400a1ae0_0 *v23;
    bool v27;
    uint32_t v57;
    struct s_14009f190_1 *v85;
    uint64_t local_230;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_200;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_188;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    local_90 = a2;
    local_98 = (uint64_t)a3;
    sub_1400b62d0(&local_1b8, a3, a4);
    if ((uint32_t)sub_1400b4cb0(&local_1b8, sub_1400ad5b0()) == 0) {
        v1 = (struct s_14010d5a0_32 *)sub_1401289b0();
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_64 - v2;
        v4 = (uint32_t)((v3 >> 1) - 1);
        local_58 = v2;
        local_1c0 = v4;
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_188, *(uint16_u *)(v2 + (v4 << 1)));
        v5 = (uint32_t)sub_1400b4cb0(a1, &local_188);
        local_188 = (uint64_t)&g_141fff7e0;
        v6 = local_178;
        v7 = local_170;
        v8 = v6 < v7 ? v6 : v7;
        v9 = (void *)local_168;
        local_50 = (uint64_t)a1;
        if (v8 != 0) {
            v10 = v9 + (v8 << 3);
            v11 = v8 & 7;
            if (v11 == 0) {
                v12 = v8;
            } else {
                v13 = 0;
                do {
                    v10 = v10 - 8;
                    *(uint64_u *)v10 = 0;
                    v13 = v13 + 1;
                } while (v11 != v13);
                v12 = v8 - v13;
                a1 = (struct s_14010d5a0_0 *)local_50;
            }
            if (v8 - 1 >= 7) {
                v14 = 0;
                do {
                    v15 = v10 + (v14 << 3);
                    *(uint64_u *)(v15 - 8) = 0;
                    *(uint64_u *)(v15 - 16) = 0;
                    *(uint64_u *)(v15 - 24) = 0;
                    *(uint64_u *)(v15 - 32) = 0;
                    *(uint64_u *)(v15 - 40) = 0;
                    *(uint64_u *)(v15 - 48) = 0;
                    *(uint64_u *)(v15 - 56) = 0;
                    *(uint64_u *)(v15 - 64) = 0;
                    v14 = v14 - 8;
                } while (-v12 != v14);
            }
        }
        free(v9) /* likely */;
        if (v5 < 1) {
            sub_1400aed80(a1);
            if (a1->f0x28_32 == 1) {
                v16 = local_58;
            } else if ((uint8_t)sub_1400a1aa0(local_50) != 0) {
                v16 = local_58;
            } else {
                v17 = sub_14009fab0(local_50);
                v18 = v3 & 0x1fffffffe;
                if ((int64_t)v18 < 1) {
                    v16 = local_58;
                } else {
                    v19 = v18 >> 1;
                    v16 = local_58;
                    v20 = v19;
                    for (;;) {
                        v21 = v19 >> 1;
                        v22 = (void *)(v16 + (v19 & 0xfffffffffffffffe));
                        if ((uint64_t)(int32_t)v17 < *(uint16_u *)v22) {
                            if (v21 <= 0) break;
                            v19 = v21;
                            v20 = v21;
                        } else {
                            v19 = v20 - 1 - v21;
                            v16 = (uint64_t)v22 + 2;
                            if ((int64_t)v19 <= 0) goto L_b109;
                            v20 = v19;
                        }
                    }
                }
            }
        L_b109:
            local_1d0 = local_58 + ((uint64_t)(uint32_t)(v3 >> 1) << 1);
            v23 = (struct s_1400a1ae0_0 *)local_50;
            local_1c8 = (uint64_t)a4;
            if (v16 < local_1d0) {
                v24 = (uint32_t)v5;
                do {
                    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_88, *(uint16_u *)v16);
                    sub_1400b41f0(&local_88, &local_188, a4);
                    v25 = sub_1400b4cb0(&local_188, local_98);
                    v26 = (void *)a5;
                    v27 = (uint32_t)v25 != 0;
                    v24 = (v24 & 0xffffffffffffff00) | (uint8_t)v27;
                    if (!v27 && v26 != NULL) {
                        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_c8, *(uint16_u *)v16);
                        v28 = VCALL(v26, 0)(v26, &local_c8) /* likely */;
                        local_c8 = (uint64_t)&g_141fff7e0;
                        v29 = local_b8;
                        v30 = local_b0;
                        v31 = v29 < v30 ? v29 : v30;
                        v32 = (void *)local_a8;
                        if (v31 != 0) {
                            v33 = v32 + (v31 << 3);
                            v34 = v31 & 7;
                            v35 = v31;
                            while (v34 != 0) {
                                v35 = v35 - 1;
                                v33 = v33 - 8;
                                *(uint64_u *)v33 = 0;
                                v34 = v34 - 1;
                            }
                            if (v31 - 1 >= 7) {
                                do {
                                    *(uint64_u *)(v33 - 8) = 0;
                                    *(uint64_u *)(v33 - 16) = 0;
                                    *(uint64_u *)(v33 - 24) = 0;
                                    *(uint64_u *)(v33 - 32) = 0;
                                    *(uint64_u *)(v33 - 40) = 0;
                                    *(uint64_u *)(v33 - 48) = 0;
                                    *(uint64_u *)(v33 - 56) = 0;
                                    v33 = v33 - 64;
                                    *(uint64_u *)v33 = 0;
                                    v35 = v35 - 8;
                                } while (v35 != 0);
                            }
                        }
                        free(v32) /* likely */;
                        v24 = ((uint64_t)(uint32_t)v28 & 0xffffffffffffff00) | ((uint8_t)v28 ^ 1);
                    }
                    local_188 = (uint64_t)&g_141fff7e0;
                    v36 = local_178;
                    v37 = local_170;
                    v38 = v36 < v37 ? v36 : v37;
                    v39 = (void *)local_168;
                    if (v38 != 0) {
                        v40 = v39 + (v38 << 3);
                        v41 = v38 & 7;
                        v42 = v38;
                        while (v41 != 0) {
                            v42 = v42 - 1;
                            v40 = v40 - 8;
                            *(uint64_u *)v40 = 0;
                            v41 = v41 - 1;
                        }
                        if (v38 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v40 - 8) = 0;
                                *(uint64_u *)(v40 - 16) = 0;
                                *(uint64_u *)(v40 - 24) = 0;
                                *(uint64_u *)(v40 - 32) = 0;
                                *(uint64_u *)(v40 - 40) = 0;
                                *(uint64_u *)(v40 - 48) = 0;
                                *(uint64_u *)(v40 - 56) = 0;
                                v40 = v40 - 64;
                                *(uint64_u *)v40 = 0;
                                v42 = v42 - 8;
                            } while (v42 != 0);
                        }
                    }
                    free(v39) /* likely */;
                    local_88 = (uint64_t)&g_141fff7e0;
                    v43 = local_78;
                    v44 = local_70;
                    v45 = v43 < v44 ? v43 : v44;
                    v46 = (void *)local_68;
                    if (v45 != 0) {
                        v47 = v46 + (v45 << 3);
                        v48 = v45 & 7;
                        v49 = v45;
                        while (v48 != 0) {
                            v49 = v49 - 1;
                            v47 = v47 - 8;
                            *(uint64_u *)v47 = 0;
                            v48 = v48 - 1;
                        }
                        if (v45 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v47 - 8) = 0;
                                *(uint64_u *)(v47 - 16) = 0;
                                *(uint64_u *)(v47 - 24) = 0;
                                *(uint64_u *)(v47 - 32) = 0;
                                *(uint64_u *)(v47 - 40) = 0;
                                *(uint64_u *)(v47 - 48) = 0;
                                *(uint64_u *)(v47 - 56) = 0;
                                v47 = v47 - 64;
                                *(uint64_u *)v47 = 0;
                                v49 = v49 - 8;
                            } while (v49 != 0);
                        }
                    }
                    free(v46) /* likely */;
                    if ((uint8_t)v24 != 0) goto continue_14010e458;
                    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_188, *(uint16_u *)v16);
                    sub_1400a1ae0(local_50, &local_188);
                    local_188 = (uint64_t)&g_141fff7e0;
                    v50 = local_178;
                    v51 = local_170;
                    v52 = v50 < v51 ? v50 : v51;
                    v53 = (void *)local_168;
                    if (v52 != 0) {
                        v54 = v53 + (v52 << 3);
                        v55 = v52 & 7;
                        v56 = v52;
                        while (v55 != 0) {
                            v56 = v56 - 1;
                            v54 = v54 - 8;
                            *(uint64_u *)v54 = 0;
                            v55 = v55 - 1;
                        }
                        if (v52 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v54 - 8) = 0;
                                *(uint64_u *)(v54 - 16) = 0;
                                *(uint64_u *)(v54 - 24) = 0;
                                *(uint64_u *)(v54 - 32) = 0;
                                *(uint64_u *)(v54 - 40) = 0;
                                *(uint64_u *)(v54 - 48) = 0;
                                *(uint64_u *)(v54 - 56) = 0;
                                v54 = v54 - 64;
                                *(uint64_u *)v54 = 0;
                                v56 = v56 - 8;
                            } while (v56 != 0);
                        }
                    }
                    free(v53) /* likely */;
                    v57 = (v24 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_1400b4cb0(local_50, local_90) < 1);
                    goto L_b85;
                continue_14010e458:
                    v16 = v16 + 2;
                    a4 = (struct s_14009f190_1 *)local_1c8;
                } while (v16 < local_1d0);
                v23 = (struct s_1400a1ae0_0 *)local_50;
            }
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_188, (uint32_t)*(uint16_u *)(local_58 + (local_1c0 << 1)) + 1);
            sub_1400a1ae0(v23, &local_188);
            local_188 = (uint64_t)&g_141fff7e0;
            v58 = local_178;
            v59 = local_170;
            v60 = v58 < v59 ? v58 : v59;
            v61 = (void *)local_168;
            if (v60 != 0) {
                v62 = v61 + (v60 << 3);
                v63 = v60 & 7;
                v64 = v60;
                while (v63 != 0) {
                    v64 = v64 - 1;
                    v62 = v62 - 8;
                    *(uint64_u *)v62 = 0;
                    v63 = v63 - 1;
                }
                if (v60 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v62 - 8) = 0;
                        *(uint64_u *)(v62 - 16) = 0;
                        *(uint64_u *)(v62 - 24) = 0;
                        *(uint64_u *)(v62 - 32) = 0;
                        *(uint64_u *)(v62 - 40) = 0;
                        *(uint64_u *)(v62 - 48) = 0;
                        *(uint64_u *)(v62 - 56) = 0;
                        v62 = v62 - 64;
                        *(uint64_u *)v62 = 0;
                        v64 = v64 - 8;
                    } while (v64 != 0);
                }
            }
            free(v61) /* likely */;
            a1 = (struct s_14010d5a0_0 *)local_50;
        }
        if ((uint8_t)sub_1400a1d40(a4, 0) == 0) {
            sub_1400b0580(local_98, &local_88, a1);
            sub_1400b41f0(&local_88, &local_188, a4);
            sub_1400a8ed0(a1, &local_188);
            local_188 = (uint64_t)&g_141fff7e0;
            v65 = local_178;
            v66 = local_170;
            v67 = v65 < v66 ? v65 : v66;
            v68 = (void *)local_168;
            if (v67 != 0) {
                v69 = v68 + (v67 << 3);
                v70 = v67 & 7;
                if (v70 == 0) {
                    v71 = v67;
                } else {
                    v72 = 0;
                    do {
                        v69 = v69 - 8;
                        *(uint64_u *)v69 = 0;
                        v72 = v72 + 1;
                    } while (v70 != v72);
                    v71 = v67 - v72;
                }
                if (v67 - 1 >= 7) {
                    v73 = 0;
                    do {
                        v74 = v69 + (v73 << 3);
                        *(uint64_u *)(v74 - 8) = 0;
                        *(uint64_u *)(v74 - 16) = 0;
                        *(uint64_u *)(v74 - 24) = 0;
                        *(uint64_u *)(v74 - 32) = 0;
                        *(uint64_u *)(v74 - 40) = 0;
                        *(uint64_u *)(v74 - 48) = 0;
                        *(uint64_u *)(v74 - 56) = 0;
                        *(uint64_u *)(v74 - 64) = 0;
                        v73 = v73 - 8;
                    } while (-v71 != v73);
                }
            }
            free(v68) /* likely */;
            local_88 = (uint64_t)&g_141fff7e0;
            v75 = local_78;
            v76 = local_70;
            v77 = v75 < v76 ? v75 : v76;
            v78 = (void *)local_68;
            if (v77 != 0) {
                v79 = v78 + (v77 << 3);
                v80 = v77 & 7;
                if (v80 == 0) {
                    v81 = v77;
                } else {
                    v82 = 0;
                    do {
                        v79 = v79 - 8;
                        *(uint64_u *)v79 = 0;
                        v82 = v82 + 1;
                    } while (v80 != v82);
                    v81 = v77 - v82;
                }
                if (v77 - 1 >= 7) {
                    v83 = 0;
                    do {
                        v84 = v79 + (v83 << 3);
                        *(uint64_u *)(v84 - 8) = 0;
                        *(uint64_u *)(v84 - 16) = 0;
                        *(uint64_u *)(v84 - 24) = 0;
                        *(uint64_u *)(v84 - 32) = 0;
                        *(uint64_u *)(v84 - 40) = 0;
                        *(uint64_u *)(v84 - 48) = 0;
                        *(uint64_u *)(v84 - 56) = 0;
                        *(uint64_u *)(v84 - 64) = 0;
                        v83 = v83 - 8;
                    } while (-v81 != v83);
                }
            }
            free(v78) /* likely */;
            v85 = (struct s_14009f190_1 *)local_50;
            if ((int32_t)sub_1400b4cb0(v85, local_90) < 1) {
                sub_14010a970(&local_188, v85, local_90, a4, 0);
                v86 = (void *)a5;
                for (;;) {
                    if ((uint8_t)sub_14010c180(&local_188, v85) == 0) {
                        v57 = 0;
                        break;
                    }
                    if (v86 != NULL) {
                        if ((uint8_t)VCALL(v86, 0)(v86, v85) /* likely */ == 0) continue;
                    }
                    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_88, 2);
                    v87 = sub_140101170(v85, &local_88);
                    local_88 = (uint64_t)&g_141fff7e0;
                    v88 = local_78;
                    v89 = local_70;
                    v90 = v88 < v89 ? v88 : v89;
                    v91 = (void *)local_68;
                    if (v90 != 0) {
                        v92 = v91 + (v90 << 3);
                        v93 = v90 & 7;
                        v94 = v90;
                        while (v93 != 0) {
                            v94 = v94 - 1;
                            v92 = v92 - 8;
                            *(uint64_u *)v92 = 0;
                            v93 = v93 - 1;
                        }
                        if (v90 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v92 - 8) = 0;
                                *(uint64_u *)(v92 - 16) = 0;
                                *(uint64_u *)(v92 - 24) = 0;
                                *(uint64_u *)(v92 - 32) = 0;
                                *(uint64_u *)(v92 - 40) = 0;
                                *(uint64_u *)(v92 - 48) = 0;
                                *(uint64_u *)(v92 - 56) = 0;
                                v92 = v92 - 64;
                                *(uint64_u *)v92 = 0;
                                v94 = v94 - 8;
                            } while (v94 != 0);
                        }
                    }
                    free(v91) /* likely */;
                    v85 = (struct s_14009f190_1 *)local_50;
                    if ((uint8_t)v87 == 0) continue;
                    if ((uint8_t)sub_140108d40(v85) != 0) {
                        v57 = ((uint64_t)&local_188 & 0xffffffffffffff00) | 1;
                        break;
                    }
                }
                class_141fff7e0__ctor_17((struct class_141fff7e0 *)&local_188, __noarg, __noarg, __noarg) /* likely */;
            } else {
                v57 = 0;
            }
        } else {
            sub_1400c4620(a4, &local_188, 1);
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_c8, 1);
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_230, 2);
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_200, 1);
            v95 = a5;
            sub_14010f7b0(&local_88, local_98, a4, &local_200, &local_230, &local_c8);
            v57 = (uint32_t)sub_14010d5a0(a1, local_90, &local_88, &local_188, v95) /* likely */;
            local_88 = (uint64_t)&g_141fff7e0;
            v96 = local_78;
            v97 = local_70;
            v98 = v96 < v97 ? v96 : v97;
            v99 = (void *)local_68;
            if (v98 != 0) {
                v100 = v99 + (v98 << 3);
                v101 = v98 & 7;
                if (v101 == 0) {
                    v102 = v98;
                } else {
                    v103 = 0;
                    do {
                        v100 = v100 - 8;
                        *(uint64_u *)v100 = 0;
                        v103 = v103 + 1;
                    } while (v101 != v103);
                    v102 = v98 - v103;
                }
                if (v98 - 1 >= 7) {
                    v104 = 0;
                    do {
                        v105 = v100 + (v104 << 3);
                        *(uint64_u *)(v105 - 8) = 0;
                        *(uint64_u *)(v105 - 16) = 0;
                        *(uint64_u *)(v105 - 24) = 0;
                        *(uint64_u *)(v105 - 32) = 0;
                        *(uint64_u *)(v105 - 40) = 0;
                        *(uint64_u *)(v105 - 48) = 0;
                        *(uint64_u *)(v105 - 56) = 0;
                        *(uint64_u *)(v105 - 64) = 0;
                        v104 = v104 - 8;
                    } while (-v102 != v104);
                }
            }
            free(v99) /* likely */;
            local_200 = (uint64_t)&g_141fff7e0;
            v106 = local_1f0;
            v107 = local_1e8;
            v108 = v106 < v107 ? v106 : v107;
            v109 = (void *)local_1e0;
            if (v108 != 0) {
                v110 = v109 + (v108 << 3);
                v111 = v108 & 7;
                if (v111 == 0) {
                    v112 = v108;
                } else {
                    v113 = 0;
                    do {
                        v110 = v110 - 8;
                        *(uint64_u *)v110 = 0;
                        v113 = v113 + 1;
                    } while (v111 != v113);
                    v112 = v108 - v113;
                }
                if (v108 - 1 >= 7) {
                    v114 = 0;
                    do {
                        v115 = v110 + (v114 << 3);
                        *(uint64_u *)(v115 - 8) = 0;
                        *(uint64_u *)(v115 - 16) = 0;
                        *(uint64_u *)(v115 - 24) = 0;
                        *(uint64_u *)(v115 - 32) = 0;
                        *(uint64_u *)(v115 - 40) = 0;
                        *(uint64_u *)(v115 - 48) = 0;
                        *(uint64_u *)(v115 - 56) = 0;
                        *(uint64_u *)(v115 - 64) = 0;
                        v114 = v114 - 8;
                    } while (-v112 != v114);
                }
            }
            free(v109) /* likely */;
            local_230 = (uint64_t)&g_141fff7e0;
            v116 = local_220;
            v117 = local_218;
            v118 = v116 < v117 ? v116 : v117;
            v119 = (void *)local_210;
            if (v118 != 0) {
                v120 = v119 + (v118 << 3);
                v121 = v118 & 7;
                if (v121 == 0) {
                    v122 = v118;
                } else {
                    v123 = 0;
                    do {
                        v120 = v120 - 8;
                        *(uint64_u *)v120 = 0;
                        v123 = v123 + 1;
                    } while (v121 != v123);
                    v122 = v118 - v123;
                }
                if (v118 - 1 >= 7) {
                    v124 = 0;
                    do {
                        v125 = v120 + (v124 << 3);
                        *(uint64_u *)(v125 - 8) = 0;
                        *(uint64_u *)(v125 - 16) = 0;
                        *(uint64_u *)(v125 - 24) = 0;
                        *(uint64_u *)(v125 - 32) = 0;
                        *(uint64_u *)(v125 - 40) = 0;
                        *(uint64_u *)(v125 - 48) = 0;
                        *(uint64_u *)(v125 - 56) = 0;
                        *(uint64_u *)(v125 - 64) = 0;
                        v124 = v124 - 8;
                    } while (-v122 != v124);
                }
            }
            free(v119) /* likely */;
            local_c8 = (uint64_t)&g_141fff7e0;
            v126 = local_b8;
            v127 = local_b0;
            v128 = v126 < v127 ? v126 : v127;
            v129 = (void *)local_a8;
            if (v128 != 0) {
                v130 = v129 + (v128 << 3);
                v131 = v128 & 7;
                if (v131 == 0) {
                    v132 = v128;
                } else {
                    v133 = 0;
                    do {
                        v130 = v130 - 8;
                        *(uint64_u *)v130 = 0;
                        v133 = v133 + 1;
                    } while (v131 != v133);
                    v132 = v128 - v133;
                }
                if (v128 - 1 >= 7) {
                    v134 = 0;
                    do {
                        v135 = v130 + (v134 << 3);
                        *(uint64_u *)(v135 - 8) = 0;
                        *(uint64_u *)(v135 - 16) = 0;
                        *(uint64_u *)(v135 - 24) = 0;
                        *(uint64_u *)(v135 - 32) = 0;
                        *(uint64_u *)(v135 - 40) = 0;
                        *(uint64_u *)(v135 - 48) = 0;
                        *(uint64_u *)(v135 - 56) = 0;
                        *(uint64_u *)(v135 - 64) = 0;
                        v134 = v134 - 8;
                    } while (-v132 != v134);
                }
            }
            free(v129) /* likely */;
            local_188 = (uint64_t)&g_141fff7e0;
            v136 = local_178;
            v137 = local_170;
            v138 = v136 < v137 ? v136 : v137;
            v139 = (void *)local_168;
            if (v138 != 0) {
                v140 = v139 + (v138 << 3);
                v141 = v138 & 7;
                if (v141 == 0) {
                    v142 = v138;
                } else {
                    v143 = 0;
                    do {
                        v140 = v140 - 8;
                        *(uint64_u *)v140 = 0;
                        v143 = v143 + 1;
                    } while (v141 != v143);
                    v142 = v138 - v143;
                }
                if (v138 - 1 >= 7) {
                    v144 = 0;
                    do {
                        v145 = v140 + (v144 << 3);
                        *(uint64_u *)(v145 - 8) = 0;
                        *(uint64_u *)(v145 - 16) = 0;
                        *(uint64_u *)(v145 - 24) = 0;
                        *(uint64_u *)(v145 - 32) = 0;
                        *(uint64_u *)(v145 - 40) = 0;
                        *(uint64_u *)(v145 - 48) = 0;
                        *(uint64_u *)(v145 - 56) = 0;
                        *(uint64_u *)(v145 - 64) = 0;
                        v144 = v144 - 8;
                    } while (-v142 != v144);
                }
            }
            free(v139) /* likely */;
        }
    } else if ((int32_t)sub_1400b4cb0(a1, &local_1b8) > 0) {
        v57 = 0;
    } else if ((int32_t)sub_1400b4cb0(&local_1b8, local_90) > 0) {
        v57 = 0;
    } else if ((uint8_t)sub_140108d40(&local_1b8) == 0) {
        v57 = 0;
    } else {
        v146 = (void *)a5;
        if (v146 != NULL) {
            if ((uint8_t)VCALL(v146, 0)(v146, &local_1b8) /* likely */ == 0) {
                v57 = 0;
                goto L_b85;
            }
        }
        sub_1400a1ae0(a1, &local_1b8);
        v57 = (r14 & 0xffffffffffffff00) | 1;
    }
L_b85:
    local_1b8 = (uint64_t)&g_141fff7e0;
    v147 = local_1a8;
    v148 = local_1a0;
    v149 = v147 < v148 ? v147 : v148;
    v150 = (void *)local_198;
    if (v149 == 0) {
        free(v150) /* likely */;
        return v57;
    }
    v151 = v150 + (v149 << 3);
    v152 = v149 & 7;
    if (v152 == 0) {
        v153 = v149;
    } else {
        v154 = 0;
        do {
            v151 = v151 - 8;
            *(uint64_u *)v151 = 0;
            v154 = v154 + 1;
        } while (v152 != v154);
        v153 = v149 - v154;
    }
    if (v149 - 1 >= 7) {
        v155 = 0;
        do {
            v156 = v151 + (v155 << 3);
            *(uint64_u *)(v156 - 8) = 0;
            *(uint64_u *)(v156 - 16) = 0;
            *(uint64_u *)(v156 - 24) = 0;
            *(uint64_u *)(v156 - 32) = 0;
            *(uint64_u *)(v156 - 40) = 0;
            *(uint64_u *)(v156 - 48) = 0;
            *(uint64_u *)(v156 - 56) = 0;
            *(uint64_u *)(v156 - 64) = 0;
            v155 = v155 - 8;
        } while (-v153 != v155);
    }
    free(v150) /* likely */;
    return v57;
}
