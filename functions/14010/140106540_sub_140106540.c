/* sub_140106540 @ 0x140106540
 * 4489 bytes, 140 blocks, 944 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401076d0, unwind sub_1401077d0, unwind sub_1401078d0, unwind sub_1401079c0, unwind sub_140107ab0, unwind sub_140107bb0, unwind sub_140107ca0, unwind sub_140107d90 (+32)
 * calls:
 *   0x140106575 class_141fff7e0::class_141fff7e0 (4)
 *   0x140106580 sub_1400b4cb0
 *   0x140106661 free (import)
 *   0x140106677 sub_1400a1d40
 *   0x140106697 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401066b3 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401066c1 sub_1400b21d0
 *   0x1401066cf sub_1400b0580
 *   0x1401066de sub_140105280
 *   0x14010679a free (import)
 *   0x14010685a free (import)
 *   0x14010691a free (import)
 *   0x14010693e sub_1400b5ba0
 *   0x14010694e sub_1400aeb60
 *   0x140106956 sub_1400aeb60
 *   0x140106974 class_141fff7e0::class_141fff7e0 (4)
 *   0x14010697f sub_1400b4cb0
 *   0x140106a61 free (import)
 *   0x140106b4a free (import)
 *   0x140106b60 class_141fff7e0::class_141fff7e0 (4)
 *   0x140106b7a sub_1400b03f0
 *   0x140106c2f free (import)
 *   0x140106c4d sub_1400a1d40
 *   0x140106c64 sub_1400be580
 *   0x140106c7b sub_1401058e0
 *   0x140106c8c class_141fff7e0::class_141fff7e0 (4)
 *   0x140106c9c sub_1400b4cb0
 *   0x140106cb2 class_141fff7e0::class_141fff7e0 (4)
 *   0x140106cc5 sub_1400b0580
 *   0x140106cd5 sub_1400b4cb0
 *   0x140106d8f free (import)
 *   0x140106e38 free (import)
 *   0x140106ef1 free (import)
 *   0x140106fa5 free (import)
 *   0x14010705a free (import)
 *   0x140107103 free (import)
 *   0x140107137 class_141fff7e0::class_141fff7e0 (4)
 *   0x140107146 sub_1400b21d0
 *   0x140107155 sub_1400b0580
 *   0x140107163 sub_1400b41f0
 *   0x14010716f sub_1400a1ae0
 *   0x140107224 free (import)
 *   0x1401072d9 free (import)
 *   0x140107382 free (import)
 *   0x14010742b free (import)
 *   0x14010743f class_141fff7e0::class_141fff7e0 (4)
 *   0x14010744d sub_1400b0580
 *   0x140107459 sub_1400b4cb0
 *   0x140107511 free (import)
 *   0x1401075c6 free (import)
 *   0x1401075dc class_141fff7e0::class_141fff7e0 (4)
 *   0x1401075e8 sub_1400b4cb0
 *   0x1401076a0 free (import)
 * structure: 112 ifs, 0 switches, 43 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i32@rax sub_140106540(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a1d40_0; /* likely: accessed elsewhere (types.h) */

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400b4cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400b03f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140106540 sub_140106540 (4489 bytes)
// likely: the result (heuristic)
int32_t sub_140106540(struct s_1400a1d40_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v13, v14, v15, v18, v19, v20, v21, v25, v26, v27, v30, v31,
        v32, v33, v34, v37, v38, v39, v40, v41, v44, v45, v47, v48, v49, v52, v53, v55, v57, v58, v59,
        v62, v63, v64, v65, v66, v69, v70, v71, v72, v73, v76, v77, v79, v80, v81, v84, v85, v86, v87,
        v88, v91, v92, v93, v94, v95, v98, v99, v100, v101, v102, v105, v106, v107, v108, v109, v110,
        v113, v114, v115, v116, v117, v120, v121, v122, v123, v124, v125, v128, v129, v130, v131, v132,
        v135, v136, v137, v138, v139, v142, v143, v144, v145, v146, v149, v150, v151, v152, v153, v156,
        v157;
    void *v5, *v6, *v11, *v16, *v17, *v22, *v28, *v29, *v35, *v36, *v42, *v43, *v50, *v51, *v60, *v61,
        *v67, *v68, *v74, *v75, *v82, *v83, *v89, *v90, *v96, *v97, *v103, *v104, *v111, *v112, *v118,
        *v119, *v126, *v127, *v133, *v134, *v140, *v141, *v147, *v148, *v154, *v155;
    uint32_t v12, v23, v24, v54, v78;
    struct s_1400b03f0_0 *v46;
    uint8_t v56;
    uint64_t local_1d0;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a0;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_170;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_140;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_110;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e0;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b0;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_110, 1);
    v1 = (uint32_t)sub_1400b4cb0(a1, &local_110);
    local_110 = (uint64_t)&g_141fff7e0;
    v2 = local_100;
    v3 = local_f8;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)local_f0;
    if (v4 != 0) {
        v6 = v5 + (v4 << 3);
        v7 = v4 & 7;
        if (v7 == 0) {
            v8 = v4;
        } else {
            v9 = 0;
            do {
                v6 = v6 - 8;
                *(uint64_u *)v6 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v4 - v9;
        }
        if (v4 - 1 >= 7) {
            v10 = 0;
            do {
                v11 = v6 + (v10 << 3);
                *(uint64_u *)(v11 - 8) = 0;
                *(uint64_u *)(v11 - 16) = 0;
                *(uint64_u *)(v11 - 24) = 0;
                *(uint64_u *)(v11 - 32) = 0;
                *(uint64_u *)(v11 - 40) = 0;
                *(uint64_u *)(v11 - 48) = 0;
                *(uint64_u *)(v11 - 56) = 0;
                *(uint64_u *)(v11 - 64) = 0;
                v10 = v10 - 8;
            } while (-v8 != v10);
        }
    }
    free(v5) /* likely */;
    if (v1 < 1) {
        v12 = 0;
    } else if ((uint8_t)sub_1400a1d40(a1, 0) == 0) {
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_110, 2);
        v12 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1400b4cb0(a1, &local_110) == 0);
        local_110 = (uint64_t)&g_141fff7e0;
        v13 = local_100;
        v14 = local_f8;
        v15 = v13 < v14 ? v13 : v14;
        v16 = (void *)local_f0;
        if (v15 == 0) {
            free(v16) /* likely */;
            return v12;
        }
        v17 = v16 + (v15 << 3);
        v18 = v15 & 7;
        if (v18 == 0) {
            v19 = v15;
        } else {
            v20 = 0;
            do {
                v17 = v17 - 8;
                *(uint64_u *)v17 = 0;
                v20 = v20 + 1;
            } while (v18 != v20);
            v19 = v15 - v20;
        }
        if (v15 - 1 >= 7) {
            v21 = 0;
            do {
                v22 = v17 + (v21 << 3);
                *(uint64_u *)(v22 - 8) = 0;
                *(uint64_u *)(v22 - 16) = 0;
                *(uint64_u *)(v22 - 24) = 0;
                *(uint64_u *)(v22 - 32) = 0;
                *(uint64_u *)(v22 - 40) = 0;
                *(uint64_u *)(v22 - 48) = 0;
                *(uint64_u *)(v22 - 56) = 0;
                *(uint64_u *)(v22 - 64) = 0;
                v21 = v21 - 8;
            } while (-v19 != v21);
        }
        free(v16) /* likely */;
    } else {
        local_80 = (uint64_t)a1;
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_110, 3);
        v23 = 0;
        for (;;) {
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_e0, 4);
            sub_1400b21d0(&local_110, &local_140, &local_110);
            sub_1400b0580(&local_140, &local_1a0, &local_e0);
            v24 = (uint32_t)sub_140105280(&local_1a0, local_80);
            local_1a0 = (uint64_t)&g_141fff7e0;
            v25 = local_190;
            v26 = local_188;
            v27 = v25 < v26 ? v25 : v26;
            v28 = (void *)local_180;
            if (v27 != 0) {
                v29 = v28 + (v27 << 3);
                v30 = v27 & 7;
                v31 = v27;
                while (v30 != 0) {
                    v31 = v31 - 1;
                    v29 = v29 - 8;
                    *(uint64_u *)v29 = 0;
                    v30 = v30 - 1;
                }
                if (v27 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v29 - 8) = 0;
                        *(uint64_u *)(v29 - 16) = 0;
                        *(uint64_u *)(v29 - 24) = 0;
                        *(uint64_u *)(v29 - 32) = 0;
                        *(uint64_u *)(v29 - 40) = 0;
                        *(uint64_u *)(v29 - 48) = 0;
                        *(uint64_u *)(v29 - 56) = 0;
                        v29 = v29 - 64;
                        *(uint64_u *)v29 = 0;
                        v31 = v31 - 8;
                    } while (v31 != 0);
                }
            }
            free(v28) /* likely */;
            local_140 = (uint64_t)&g_141fff7e0;
            v32 = local_130;
            v33 = local_128;
            v34 = v32 < v33 ? v32 : v33;
            v35 = (void *)local_120;
            if (v34 != 0) {
                v36 = v35 + (v34 << 3);
                v37 = v34 & 7;
                v38 = v34;
                while (v37 != 0) {
                    v38 = v38 - 1;
                    v36 = v36 - 8;
                    *(uint64_u *)v36 = 0;
                    v37 = v37 - 1;
                }
                if (v34 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v36 - 8) = 0;
                        *(uint64_u *)(v36 - 16) = 0;
                        *(uint64_u *)(v36 - 24) = 0;
                        *(uint64_u *)(v36 - 32) = 0;
                        *(uint64_u *)(v36 - 40) = 0;
                        *(uint64_u *)(v36 - 48) = 0;
                        *(uint64_u *)(v36 - 56) = 0;
                        v36 = v36 - 64;
                        *(uint64_u *)v36 = 0;
                        v38 = v38 - 8;
                    } while (v38 != 0);
                }
            }
            free(v35) /* likely */;
            local_e0 = (uint64_t)&g_141fff7e0;
            v39 = local_d0;
            v40 = local_c8;
            v41 = v39 < v40 ? v39 : v40;
            v42 = (void *)local_c0;
            if (v41 != 0) {
                v43 = v42 + (v41 << 3);
                v44 = v41 & 7;
                v45 = v41;
                while (v44 != 0) {
                    v45 = v45 - 1;
                    v43 = v43 - 8;
                    *(uint64_u *)v43 = 0;
                    v44 = v44 - 1;
                }
                if (v41 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v43 - 8) = 0;
                        *(uint64_u *)(v43 - 16) = 0;
                        *(uint64_u *)(v43 - 24) = 0;
                        *(uint64_u *)(v43 - 32) = 0;
                        *(uint64_u *)(v43 - 40) = 0;
                        *(uint64_u *)(v43 - 48) = 0;
                        *(uint64_u *)(v43 - 56) = 0;
                        v43 = v43 - 64;
                        *(uint64_u *)v43 = 0;
                        v45 = v45 - 8;
                    } while (v45 != 0);
                }
            }
            free(v42) /* likely */;
            if (v24 != 1) {
                if (v24 != 0) {
                    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_e0, 1);
                    v46 = (struct s_1400b03f0_0 *)local_80;
                    sub_1400b03f0(v46, &local_1a0, &local_e0);
                    local_e0 = (uint64_t)&g_141fff7e0;
                    v47 = local_d0;
                    v48 = local_c8;
                    v49 = v47 < v48 ? v47 : v48;
                    v50 = (void *)local_c0;
                    if (v49 != 0) {
                        v51 = v50 + (v49 << 3);
                        v52 = v49 & 7;
                        v53 = v49;
                        while (v52 != 0) {
                            v53 = v53 - 1;
                            v51 = v51 - 8;
                            *(uint64_u *)v51 = 0;
                            v52 = v52 - 1;
                        }
                        if (v49 - 1 < 7) {
                            v49 = v53;
                        } else {
                            for (;;) {
                                *(uint64_u *)(v51 - 8) = 0;
                                *(uint64_u *)(v51 - 16) = 0;
                                *(uint64_u *)(v51 - 24) = 0;
                                *(uint64_u *)(v51 - 32) = 0;
                                *(uint64_u *)(v51 - 40) = 0;
                                *(uint64_u *)(v51 - 48) = 0;
                                *(uint64_u *)(v51 - 56) = 0;
                                v51 = v51 - 64;
                                *(uint64_u *)v51 = 0;
                                v49 = v53 - 8;
                                if (v53 != 8) {
                                    v53 = v49;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    free(v50) /* likely */;
                    v54 = 0;
                    for (;;) {
                        v55 = v54;
                        if ((uint8_t)sub_1400a1d40(&local_1a0, v55) != 0) break;
                        v54 = v54 + 1;
                    }
                    sub_1400be580(&local_1a0, &local_e0, v55);
                    sub_1401058e0(&local_140, &local_e0, &local_110, v46);
                    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_78, 2);
                    if ((uint32_t)sub_1400b4cb0(&local_140, &local_78) == 0) {
                        v56 = 1;
                    } else {
                        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_170, 2);
                        sub_1400b0580(v46, &local_b0, &local_170);
                        v56 = (uint32_t)sub_1400b4cb0(&local_140, &local_b0) == 0;
                        local_b0 = (uint64_t)&g_141fff7e0;
                        v57 = local_a0;
                        v58 = local_98;
                        v59 = v57 < v58 ? v57 : v58;
                        v60 = (void *)local_90;
                        if (v59 != 0) {
                            v61 = v60 + (v59 << 3);
                            v62 = v59 & 7;
                            v63 = v59;
                            while (v62 != 0) {
                                v63 = v63 - 1;
                                v61 = v61 - 8;
                                *(uint64_u *)v61 = 0;
                                v62 = v62 - 1;
                            }
                            if (v59 - 1 >= 7) {
                                do {
                                    *(uint64_u *)(v61 - 8) = 0;
                                    *(uint64_u *)(v61 - 16) = 0;
                                    *(uint64_u *)(v61 - 24) = 0;
                                    *(uint64_u *)(v61 - 32) = 0;
                                    *(uint64_u *)(v61 - 40) = 0;
                                    *(uint64_u *)(v61 - 48) = 0;
                                    *(uint64_u *)(v61 - 56) = 0;
                                    v61 = v61 - 64;
                                    *(uint64_u *)v61 = 0;
                                    v63 = v63 - 8;
                                } while (v63 != 0);
                            }
                        }
                        free(v60) /* likely */;
                        local_170 = (uint64_t)&g_141fff7e0;
                        v64 = local_160;
                        v65 = local_158;
                        v66 = v64 < v65 ? v64 : v65;
                        v67 = (void *)local_150;
                        if (v66 != 0) {
                            v68 = v67 + (v66 << 3);
                            v69 = v66 & 7;
                            v70 = v66;
                            while (v69 != 0) {
                                v70 = v70 - 1;
                                v68 = v68 - 8;
                                *(uint64_u *)v68 = 0;
                                v69 = v69 - 1;
                            }
                            if (v66 - 1 >= 7) {
                                do {
                                    *(uint64_u *)(v68 - 8) = 0;
                                    *(uint64_u *)(v68 - 16) = 0;
                                    *(uint64_u *)(v68 - 24) = 0;
                                    *(uint64_u *)(v68 - 32) = 0;
                                    *(uint64_u *)(v68 - 40) = 0;
                                    *(uint64_u *)(v68 - 48) = 0;
                                    *(uint64_u *)(v68 - 56) = 0;
                                    v68 = v68 - 64;
                                    *(uint64_u *)v68 = 0;
                                    v70 = v70 - 8;
                                } while (v70 != 0);
                            }
                        }
                        free(v67) /* likely */;
                    }
                    local_78 = (uint64_t)&g_141fff7e0;
                    v71 = local_68;
                    v72 = local_60;
                    v73 = v71 < v72 ? v71 : v72;
                    v74 = (void *)local_58;
                    if (v73 != 0) {
                        v75 = v74 + (v73 << 3);
                        v76 = v73 & 7;
                        v77 = v73;
                        while (v76 != 0) {
                            v77 = v77 - 1;
                            v75 = v75 - 8;
                            *(uint64_u *)v75 = 0;
                            v76 = v76 - 1;
                        }
                        if (v73 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v75 - 8) = 0;
                                *(uint64_u *)(v75 - 16) = 0;
                                *(uint64_u *)(v75 - 24) = 0;
                                *(uint64_u *)(v75 - 32) = 0;
                                *(uint64_u *)(v75 - 40) = 0;
                                *(uint64_u *)(v75 - 48) = 0;
                                *(uint64_u *)(v75 - 56) = 0;
                                v75 = v75 - 64;
                                *(uint64_u *)v75 = 0;
                                v77 = v77 - 8;
                            } while (v77 != 0);
                        }
                    }
                    free(v74) /* likely */;
                    v12 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
                    if (v56 == 0) {
                        v78 = 1;
                        for (;;) {
                            if (v78 >= v54) {
                                v12 = 0;
                                break;
                            }
                            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_170, 2);
                            sub_1400b21d0(&local_140, &local_1d0, &local_140);
                            sub_1400b0580(&local_1d0, &local_b0, &local_170);
                            sub_1400b41f0(&local_b0, &local_78, v46);
                            sub_1400a1ae0(&local_140, &local_78);
                            local_78 = (uint64_t)&g_141fff7e0;
                            v79 = local_68;
                            v80 = local_60;
                            v81 = v79 < v80 ? v79 : v80;
                            v82 = (void *)local_58;
                            if (v81 != 0) {
                                v83 = v82 + (v81 << 3);
                                v84 = v81 & 7;
                                v85 = v81;
                                while (v84 != 0) {
                                    v85 = v85 - 1;
                                    v83 = v83 - 8;
                                    *(uint64_u *)v83 = 0;
                                    v84 = v84 - 1;
                                }
                                if (v81 - 1 >= 7) {
                                    do {
                                        *(uint64_u *)(v83 - 8) = 0;
                                        *(uint64_u *)(v83 - 16) = 0;
                                        *(uint64_u *)(v83 - 24) = 0;
                                        *(uint64_u *)(v83 - 32) = 0;
                                        *(uint64_u *)(v83 - 40) = 0;
                                        *(uint64_u *)(v83 - 48) = 0;
                                        *(uint64_u *)(v83 - 56) = 0;
                                        v83 = v83 - 64;
                                        *(uint64_u *)v83 = 0;
                                        v85 = v85 - 8;
                                    } while (v85 != 0);
                                }
                            }
                            free(v82) /* likely */;
                            local_b0 = (uint64_t)&g_141fff7e0;
                            v86 = local_a0;
                            v87 = local_98;
                            v88 = v86 < v87 ? v86 : v87;
                            v89 = (void *)local_90;
                            if (v88 != 0) {
                                v90 = v89 + (v88 << 3);
                                v91 = v88 & 7;
                                v92 = v88;
                                while (v91 != 0) {
                                    v92 = v92 - 1;
                                    v90 = v90 - 8;
                                    *(uint64_u *)v90 = 0;
                                    v91 = v91 - 1;
                                }
                                if (v88 - 1 >= 7) {
                                    do {
                                        *(uint64_u *)(v90 - 8) = 0;
                                        *(uint64_u *)(v90 - 16) = 0;
                                        *(uint64_u *)(v90 - 24) = 0;
                                        *(uint64_u *)(v90 - 32) = 0;
                                        *(uint64_u *)(v90 - 40) = 0;
                                        *(uint64_u *)(v90 - 48) = 0;
                                        *(uint64_u *)(v90 - 56) = 0;
                                        v90 = v90 - 64;
                                        *(uint64_u *)v90 = 0;
                                        v92 = v92 - 8;
                                    } while (v92 != 0);
                                }
                            }
                            free(v89) /* likely */;
                            local_1d0 = (uint64_t)&g_141fff7e0;
                            v93 = local_1c0;
                            v94 = local_1b8;
                            v95 = v93 < v94 ? v93 : v94;
                            v96 = (void *)local_1b0;
                            if (v95 != 0) {
                                v97 = v96 + (v95 << 3);
                                v98 = v95 & 7;
                                v99 = v95;
                                while (v98 != 0) {
                                    v99 = v99 - 1;
                                    v97 = v97 - 8;
                                    *(uint64_u *)v97 = 0;
                                    v98 = v98 - 1;
                                }
                                if (v95 - 1 >= 7) {
                                    do {
                                        *(uint64_u *)(v97 - 8) = 0;
                                        *(uint64_u *)(v97 - 16) = 0;
                                        *(uint64_u *)(v97 - 24) = 0;
                                        *(uint64_u *)(v97 - 32) = 0;
                                        *(uint64_u *)(v97 - 40) = 0;
                                        *(uint64_u *)(v97 - 48) = 0;
                                        *(uint64_u *)(v97 - 56) = 0;
                                        v97 = v97 - 64;
                                        *(uint64_u *)v97 = 0;
                                        v99 = v99 - 8;
                                    } while (v99 != 0);
                                }
                            }
                            free(v96) /* likely */;
                            local_170 = (uint64_t)&g_141fff7e0;
                            v100 = local_160;
                            v101 = local_158;
                            v102 = v100 < v101 ? v100 : v101;
                            v103 = (void *)local_150;
                            if (v102 != 0) {
                                v104 = v103 + (v102 << 3);
                                v105 = v102 & 7;
                                v106 = v102;
                                while (v105 != 0) {
                                    v106 = v106 - 1;
                                    v104 = v104 - 8;
                                    *(uint64_u *)v104 = 0;
                                    v105 = v105 - 1;
                                }
                                if (v102 - 1 >= 7) {
                                    do {
                                        *(uint64_u *)(v104 - 8) = 0;
                                        *(uint64_u *)(v104 - 16) = 0;
                                        *(uint64_u *)(v104 - 24) = 0;
                                        *(uint64_u *)(v104 - 32) = 0;
                                        *(uint64_u *)(v104 - 40) = 0;
                                        *(uint64_u *)(v104 - 48) = 0;
                                        *(uint64_u *)(v104 - 56) = 0;
                                        v104 = v104 - 64;
                                        *(uint64_u *)v104 = 0;
                                        v106 = v106 - 8;
                                    } while (v106 != 0);
                                }
                            }
                            free(v103) /* likely */;
                            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_b0, 2);
                            sub_1400b0580(v46, &local_78, &local_b0);
                            v107 = sub_1400b4cb0(&local_140, &local_78);
                            local_78 = (uint64_t)&g_141fff7e0;
                            v108 = local_68;
                            v109 = local_60;
                            v110 = v108 < v109 ? v108 : v109;
                            v111 = (void *)local_58;
                            if (v110 != 0) {
                                v112 = v111 + (v110 << 3);
                                v113 = v110 & 7;
                                v114 = v110;
                                while (v113 != 0) {
                                    v114 = v114 - 1;
                                    v112 = v112 - 8;
                                    *(uint64_u *)v112 = 0;
                                    v113 = v113 - 1;
                                }
                                if (v110 - 1 >= 7) {
                                    do {
                                        *(uint64_u *)(v112 - 8) = 0;
                                        *(uint64_u *)(v112 - 16) = 0;
                                        *(uint64_u *)(v112 - 24) = 0;
                                        *(uint64_u *)(v112 - 32) = 0;
                                        *(uint64_u *)(v112 - 40) = 0;
                                        *(uint64_u *)(v112 - 48) = 0;
                                        *(uint64_u *)(v112 - 56) = 0;
                                        v112 = v112 - 64;
                                        *(uint64_u *)v112 = 0;
                                        v114 = v114 - 8;
                                    } while (v114 != 0);
                                }
                            }
                            free(v111) /* likely */;
                            local_b0 = (uint64_t)&g_141fff7e0;
                            v115 = local_a0;
                            v116 = local_98;
                            v117 = v115 < v116 ? v115 : v116;
                            v118 = (void *)local_90;
                            if (v117 != 0) {
                                v119 = v118 + (v117 << 3);
                                v120 = v117 & 7;
                                v121 = v117;
                                while (v120 != 0) {
                                    v121 = v121 - 1;
                                    v119 = v119 - 8;
                                    *(uint64_u *)v119 = 0;
                                    v120 = v120 - 1;
                                }
                                if (v117 - 1 >= 7) {
                                    do {
                                        *(uint64_u *)(v119 - 8) = 0;
                                        *(uint64_u *)(v119 - 16) = 0;
                                        *(uint64_u *)(v119 - 24) = 0;
                                        *(uint64_u *)(v119 - 32) = 0;
                                        *(uint64_u *)(v119 - 40) = 0;
                                        *(uint64_u *)(v119 - 48) = 0;
                                        *(uint64_u *)(v119 - 56) = 0;
                                        v119 = v119 - 64;
                                        *(uint64_u *)v119 = 0;
                                        v121 = v121 - 8;
                                    } while (v121 != 0);
                                }
                            }
                            free(v118) /* likely */;
                            if ((uint32_t)v107 == 0) break;
                            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_78, 2);
                            v122 = sub_1400b4cb0(&local_140, &local_78);
                            local_78 = (uint64_t)&g_141fff7e0;
                            v123 = local_68;
                            v124 = local_60;
                            v125 = v123 < v124 ? v123 : v124;
                            v126 = (void *)local_58;
                            if (v125 == 0) goto continue_b138;
                            v127 = v126 + (v125 << 3);
                            v128 = v125 & 7;
                            v129 = v125;
                            while (v128 != 0) {
                                v129 = v129 - 1;
                                v127 = v127 - 8;
                                *(uint64_u *)v127 = 0;
                                v128 = v128 - 1;
                            }
                            if (v125 - 1 >= 7) {
                                do {
                                    *(uint64_u *)(v127 - 8) = 0;
                                    *(uint64_u *)(v127 - 16) = 0;
                                    *(uint64_u *)(v127 - 24) = 0;
                                    *(uint64_u *)(v127 - 32) = 0;
                                    *(uint64_u *)(v127 - 40) = 0;
                                    *(uint64_u *)(v127 - 48) = 0;
                                    *(uint64_u *)(v127 - 56) = 0;
                                    v127 = v127 - 64;
                                    *(uint64_u *)v127 = 0;
                                    v129 = v129 - 8;
                                } while (v129 != 0);
                            }
                        continue_b138:
                            free(v126) /* likely */;
                            if ((uint32_t)v122 == 0) {
                                v12 = 0;
                                break;
                            }
                            v78 = v78 + 1;
                            v46 = (struct s_1400b03f0_0 *)local_80;
                        }
                    }
                    local_140 = (uint64_t)&g_141fff7e0;
                    v130 = local_130;
                    v131 = local_128;
                    v132 = v130 < v131 ? v130 : v131;
                    v133 = (void *)local_120;
                    if (v132 != 0) {
                        v134 = v133 + (v132 << 3);
                        v135 = v132 & 7;
                        v136 = v132;
                        while (v135 != 0) {
                            v136 = v136 - 1;
                            v134 = v134 - 8;
                            *(uint64_u *)v134 = 0;
                            v135 = v135 - 1;
                        }
                        if (v132 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v134 - 8) = 0;
                                *(uint64_u *)(v134 - 16) = 0;
                                *(uint64_u *)(v134 - 24) = 0;
                                *(uint64_u *)(v134 - 32) = 0;
                                *(uint64_u *)(v134 - 40) = 0;
                                *(uint64_u *)(v134 - 48) = 0;
                                *(uint64_u *)(v134 - 56) = 0;
                                v134 = v134 - 64;
                                *(uint64_u *)v134 = 0;
                                v136 = v136 - 8;
                            } while (v136 != 0);
                        }
                    }
                    free(v133) /* likely */;
                    local_e0 = (uint64_t)&g_141fff7e0;
                    v137 = local_d0;
                    v138 = local_c8;
                    v139 = v137 < v138 ? v137 : v138;
                    v140 = (void *)local_c0;
                    if (v139 != 0) {
                        v141 = v140 + (v139 << 3);
                        v142 = v139 & 7;
                        v143 = v139;
                        while (v142 != 0) {
                            v143 = v143 - 1;
                            v141 = v141 - 8;
                            *(uint64_u *)v141 = 0;
                            v142 = v142 - 1;
                        }
                        if (v139 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v141 - 8) = 0;
                                *(uint64_u *)(v141 - 16) = 0;
                                *(uint64_u *)(v141 - 24) = 0;
                                *(uint64_u *)(v141 - 32) = 0;
                                *(uint64_u *)(v141 - 40) = 0;
                                *(uint64_u *)(v141 - 48) = 0;
                                *(uint64_u *)(v141 - 56) = 0;
                                v141 = v141 - 64;
                                *(uint64_u *)v141 = 0;
                                v143 = v143 - 8;
                            } while (v143 != 0);
                        }
                    }
                    free(v140) /* likely */;
                    local_1a0 = (uint64_t)&g_141fff7e0;
                    v144 = local_190;
                    v145 = local_188;
                    v146 = v144 < v145 ? v144 : v145;
                    v147 = (void *)local_180;
                    if (v146 != 0) {
                        v148 = v147 + (v146 << 3);
                        v149 = v146 & 7;
                        v150 = v146;
                        while (v149 != 0) {
                            v150 = v150 - 1;
                            v148 = v148 - 8;
                            *(uint64_u *)v148 = 0;
                            v149 = v149 - 1;
                        }
                        if (v146 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v148 - 8) = 0;
                                *(uint64_u *)(v148 - 16) = 0;
                                *(uint64_u *)(v148 - 24) = 0;
                                *(uint64_u *)(v148 - 32) = 0;
                                *(uint64_u *)(v148 - 40) = 0;
                                *(uint64_u *)(v148 - 48) = 0;
                                *(uint64_u *)(v148 - 56) = 0;
                                v148 = v148 - 64;
                                *(uint64_u *)v148 = 0;
                                v150 = v150 - 8;
                            } while (v150 != 0);
                        }
                    }
                    free(v147) /* likely */;
                    break;
                }
            } else {
                if (v23 != 63) goto continue_b35;
                if ((uint8_t)sub_1400b5ba0(local_80) == 0) goto continue_b35;
            }
            v12 = 0;
            break;
        continue_b35:
            sub_1400aeb60(&local_110);
            sub_1400aeb60(&local_110);
            v23 = v23 + 1;
        }
        local_110 = (uint64_t)&g_141fff7e0;
        v151 = local_100;
        v152 = local_f8;
        v153 = v151 < v152 ? v151 : v152;
        v154 = (void *)local_f0;
        if (v153 == 0) {
            free(v154) /* likely */;
            return v12;
        }
        v155 = v154 + (v153 << 3);
        v156 = v153 & 7;
        v157 = v153;
        while (v156 != 0) {
            v157 = v157 - 1;
            v155 = v155 - 8;
            *(uint64_u *)v155 = 0;
            v156 = v156 - 1;
        }
        if (v153 - 1 >= 7) {
            do {
                *(uint64_u *)(v155 - 8) = 0;
                *(uint64_u *)(v155 - 16) = 0;
                *(uint64_u *)(v155 - 24) = 0;
                *(uint64_u *)(v155 - 32) = 0;
                *(uint64_u *)(v155 - 40) = 0;
                *(uint64_u *)(v155 - 48) = 0;
                *(uint64_u *)(v155 - 56) = 0;
                v155 = v155 - 64;
                *(uint64_u *)v155 = 0;
                v157 = v157 - 8;
            } while (v157 != 0);
        }
        free(v154) /* likely */;
    }
    return v12;
}
