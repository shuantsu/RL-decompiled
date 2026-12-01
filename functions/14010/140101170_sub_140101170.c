/* sub_140101170 @ 0x140101170
 * 3685 bytes, 136 blocks, 783 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140101fe0, unwind sub_140102010, unwind sub_140102040, unwind sub_140102070, unwind sub_1401020a0, unwind sub_1401020d0, unwind sub_1401021c0, unwind sub_1401021f0 (+21)
 * calls:
 *   0x1401011a8 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401011b3 sub_1400b4cb0
 *   0x140101281 free (import)
 *   0x140101296 sub_1400a1d40
 *   0x1401012ab class_141fff7e0::class_141fff7e0 (4)
 *   0x1401012bd sub_1400b4cb0
 *   0x1401012e4 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401012f3 sub_1400b62d0
 *   0x140101300 sub_1400b4cb0
 *   0x1401013e1 free (import)
 *   0x1401014b1 free (import)
 *   0x140101591 free (import)
 *   0x1401015ab class_141fff7e0::class_141fff7e0 (4)
 *   0x1401015ba sub_1400b0580
 *   0x140101691 free (import)
 *   0x1401016ad sub_1400a1d40
 *   0x1401016c1 sub_1400be580
 *   0x1401016d4 sub_1400b61f0
 *   0x1401016e5 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401016f5 sub_1400b4cb0
 *   0x14010170a sub_1400b4cb0
 *   0x1401017ca free (import)
 *   0x1401017ff sub_1400b21d0
 *   0x14010180d sub_1400b41f0
 *   0x140101818 sub_1400a1ae0
 *   0x1401018da free (import)
 *   0x14010199a free (import)
 *   0x1401019a6 sub_1400b4cb0
 *   0x1401019c2 class_141fff7e0::class_141fff7e0 (4)
 *   0x1401019cd sub_1400b4cb0
 *   0x140101a9a free (import)
 *   0x140101aca class_141fff7e0::class_141fff7e0 (4)
 *   0x140101ad5 sub_1400b4cb0
 *   0x140101aeb class_141fff7e0::class_141fff7e0 (4)
 *   0x140101af7 sub_1400b4cb0
 *   0x140101bd1 free (import)
 *   0x140101cb1 free (import)
 *   0x140101d7a free (import)
 *   0x140101e3a free (import)
 *   0x140101efa free (import)
 *   0x140101fba free (import)
 * structure: 88 ifs, 0 switches, 32 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i32@rax sub_140101170(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

// 0x140101170 sub_140101170 (3685 bytes)
// likely: the result (heuristic)
int32_t sub_140101170(struct s_14009f190_1 *a1, struct class_141fff7e0 *a2)
{
    int32_t v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v13, v14, v15, v18, v19, v20, v21, v23, v24, v25, v28, v29,
        v30, v31, v33, v35, v37, v38, v39, v42, v43, v44, v45, v47, v48, v49, v52, v53, v54, v55, v57,
        v58, v59, v62, v63, v64, v65, v67, v68, v69, v72, v73, v74, v75, v78, v79, v80, v81, v84, v85,
        v87, v88, v89, v92, v93, v96, v97, v98, v101, v102, v103, v104, v105, v108, v109, v110, v111,
        v112, v113, v116, v117, v118, v119, v120, v123, v124, v125, v126, v127, v130, v131, v132, v133,
        v134, v137, v138;
    void *v5, *v6, *v11, *v16, *v17, *v22, *v26, *v27, *v32, *v40, *v41, *v46, *v50, *v51, *v56, *v60,
        *v61, *v66, *v70, *v71, *v76, *v82, *v83, *v90, *v91, *v99, *v100, *v106, *v107, *v114, *v115,
        *v121, *v122, *v128, *v129, *v135, *v136;
    uint32_t v12, v36, v77, v86;
    uint8_t v34;
    struct class_141fff7e0 *v94, *v95;
    uint64_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_148;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_118[8];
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
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_49;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_110, 3);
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
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_110, 2);
        if ((uint32_t)sub_1400b4cb0(a1, &local_110) == 0) {
            v12 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        } else {
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_b0, 3);
            v12 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1400b4cb0(a1, &local_b0) == 0);
            local_b0 = (uint64_t)&g_141fff7e0;
            v13 = local_a0;
            v14 = local_98;
            v15 = v13 < v14 ? v13 : v14;
            v16 = (void *)local_90;
            if (v15 != 0) {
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
            }
            free(v16) /* likely */;
        }
        local_110 = (uint64_t)&g_141fff7e0;
        v23 = local_100;
        v24 = local_f8;
        v25 = v23 < v24 ? v23 : v24;
        v26 = (void *)local_f0;
        if (v25 == 0) {
            free(v26) /* likely */;
            return v12;
        }
        v27 = v26 + (v25 << 3);
        v28 = v25 & 7;
        if (v28 == 0) {
            v29 = v25;
        } else {
            v30 = 0;
            do {
                v27 = v27 - 8;
                *(uint64_u *)v27 = 0;
                v30 = v30 + 1;
            } while (v28 != v30);
            v29 = v25 - v30;
        }
        if (v25 - 1 >= 7) {
            v31 = 0;
            do {
                v32 = v27 + (v31 << 3);
                *(uint64_u *)(v32 - 8) = 0;
                *(uint64_u *)(v32 - 16) = 0;
                *(uint64_u *)(v32 - 24) = 0;
                *(uint64_u *)(v32 - 32) = 0;
                *(uint64_u *)(v32 - 40) = 0;
                *(uint64_u *)(v32 - 48) = 0;
                *(uint64_u *)(v32 - 56) = 0;
                *(uint64_u *)(v32 - 64) = 0;
                v31 = v31 - 8;
            } while (-v29 != v31);
        }
        free(v26) /* likely */;
    } else {
        if ((uint8_t)sub_1400a1d40(a1, 0) != 0) {
            v33 = 0;
            v34 = v1;
        } else {
            class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_110, 2);
            local_49 = 1;
            v35 = sub_1400b4cb0(a1, &local_110);
            v34 = 1;
            if ((uint32_t)v35 != 0) goto L_b28;
            v33 = 1;
        }
        *(uint64_u *)local_118 = v33;
        local_49 = v33;
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_b0, 1);
        sub_1400b62d0(&local_e0, a2, a1);
        v36 = (uint32_t)sub_1400b4cb0(&local_e0, &local_b0);
        local_e0 = (uint64_t)&g_141fff7e0;
        v37 = local_d0;
        v38 = local_c8;
        v39 = v37 < v38 ? v37 : v38;
        v40 = (void *)local_c0;
        if (v39 != 0) {
            v41 = v40 + (v39 << 3);
            v42 = v39 & 7;
            if (v42 == 0) {
                v43 = v39;
            } else {
                v44 = 0;
                do {
                    v41 = v41 - 8;
                    *(uint64_u *)v41 = 0;
                    v44 = v44 + 1;
                } while (v42 != v44);
                v43 = v39 - v44;
            }
            if (v39 - 1 >= 7) {
                v45 = 0;
                do {
                    v46 = v41 + (v45 << 3);
                    *(uint64_u *)(v46 - 8) = 0;
                    *(uint64_u *)(v46 - 16) = 0;
                    *(uint64_u *)(v46 - 24) = 0;
                    *(uint64_u *)(v46 - 32) = 0;
                    *(uint64_u *)(v46 - 40) = 0;
                    *(uint64_u *)(v46 - 48) = 0;
                    *(uint64_u *)(v46 - 56) = 0;
                    *(uint64_u *)(v46 - 64) = 0;
                    v45 = v45 - 8;
                } while (-v43 != v45);
            }
        }
        free(v40) /* likely */;
        local_b0 = (uint64_t)&g_141fff7e0;
        v47 = local_a0;
        v48 = local_98;
        v49 = v47 < v48 ? v47 : v48;
        v50 = (void *)local_90;
        if (v49 != 0) {
            v51 = v50 + (v49 << 3);
            v52 = v49 & 7;
            if (v52 == 0) {
                v53 = v49;
            } else {
                v54 = 0;
                do {
                    v51 = v51 - 8;
                    *(uint64_u *)v51 = 0;
                    v54 = v54 + 1;
                } while (v52 != v54);
                v53 = v49 - v54;
            }
            if (v49 - 1 >= 7) {
                v55 = 0;
                do {
                    v56 = v51 + (v55 << 3);
                    *(uint64_u *)(v56 - 8) = 0;
                    *(uint64_u *)(v56 - 16) = 0;
                    *(uint64_u *)(v56 - 24) = 0;
                    *(uint64_u *)(v56 - 32) = 0;
                    *(uint64_u *)(v56 - 40) = 0;
                    *(uint64_u *)(v56 - 48) = 0;
                    *(uint64_u *)(v56 - 56) = 0;
                    *(uint64_u *)(v56 - 64) = 0;
                    v55 = v55 - 8;
                } while (-v53 != v55);
            }
        }
        free(v50) /* likely */;
        if (*(uint8_t *)local_118 == 0) {
            if (v36 == 0) goto L_14010159f;
            return 0;
        }
        v34 = v36 != 0;
    L_b28:
        local_110 = (uint64_t)&g_141fff7e0;
        v57 = local_100;
        v58 = local_f8;
        v59 = v57 < v58 ? v57 : v58;
        v60 = (void *)local_f0;
        if (v59 != 0) {
            v61 = v60 + (v59 << 3);
            v62 = v59 & 7;
            if (v62 == 0) {
                v63 = v59;
            } else {
                v64 = 0;
                do {
                    v61 = v61 - 8;
                    *(uint64_u *)v61 = 0;
                    v64 = v64 + 1;
                } while (v62 != v64);
                v63 = v59 - v64;
            }
            if (v59 - 1 >= 7) {
                v65 = 0;
                do {
                    v66 = v61 + (v65 << 3);
                    *(uint64_u *)(v66 - 8) = 0;
                    *(uint64_u *)(v66 - 16) = 0;
                    *(uint64_u *)(v66 - 24) = 0;
                    *(uint64_u *)(v66 - 32) = 0;
                    *(uint64_u *)(v66 - 40) = 0;
                    *(uint64_u *)(v66 - 48) = 0;
                    *(uint64_u *)(v66 - 56) = 0;
                    *(uint64_u *)(v66 - 64) = 0;
                    v65 = v65 - 8;
                } while (-v63 != v65);
            }
        }
        free(v60) /* likely */;
        if (v34 != 0) {
            return 0;
        }
    L_14010159f:
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_e0, 1);
        sub_1400b0580(a1, &local_b0, &local_e0);
        local_e0 = (uint64_t)&g_141fff7e0;
        v67 = local_d0;
        v68 = local_c8;
        v69 = v67 < v68 ? v67 : v68;
        v70 = (void *)local_c0;
        if (v69 != 0) {
            v71 = v70 + (v69 << 3);
            v72 = v69 & 7;
            if (v72 == 0) {
                v73 = v69;
            } else {
                v74 = 0;
                do {
                    v71 = v71 - 8;
                    *(uint64_u *)v71 = 0;
                    v74 = v74 + 1;
                } while (v72 != v74);
                v73 = v69 - v74;
            }
            if (v69 - 1 >= 7) {
                v75 = 0;
                do {
                    v76 = v71 + (v75 << 3);
                    *(uint64_u *)(v76 - 8) = 0;
                    *(uint64_u *)(v76 - 16) = 0;
                    *(uint64_u *)(v76 - 24) = 0;
                    *(uint64_u *)(v76 - 32) = 0;
                    *(uint64_u *)(v76 - 40) = 0;
                    *(uint64_u *)(v76 - 48) = 0;
                    *(uint64_u *)(v76 - 56) = 0;
                    *(uint64_u *)(v76 - 64) = 0;
                    v75 = v75 - 8;
                } while (-v73 != v75);
            }
        }
        free(v70) /* likely */;
        v77 = 0;
        for (;;) {
            v78 = v77;
            if ((uint8_t)sub_1400a1d40(&local_b0, v78) != 0) break;
            v77 = v77 + 1;
        }
        sub_1400be580(&local_b0, &local_e0, v78);
        sub_1400b61f0(&local_148, a2, &local_e0, a1);
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_80, 1);
        if ((uint32_t)sub_1400b4cb0(&local_148, &local_80) == 0) {
            local_80 = (uint64_t)&g_141fff7e0;
            v79 = local_70;
            v80 = local_68;
            v81 = v79 < v80 ? v79 : v80;
            v82 = (void *)local_60;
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
            v12 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        } else {
            v86 = (uint32_t)sub_1400b4cb0(&local_148, &local_b0);
            local_80 = (uint64_t)&g_141fff7e0;
            v87 = local_70;
            v88 = local_68;
            v89 = v87 < v88 ? v87 : v88;
            v90 = (void *)local_60;
            if (v89 != 0) {
                v91 = v90 + (v89 << 3);
                v92 = v89 & 7;
                v93 = v89;
                while (v92 != 0) {
                    v93 = v93 - 1;
                    v91 = v91 - 8;
                    *(uint64_u *)v91 = 0;
                    v92 = v92 - 1;
                }
                if (v89 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v91 - 8) = 0;
                        *(uint64_u *)(v91 - 16) = 0;
                        *(uint64_u *)(v91 - 24) = 0;
                        *(uint64_u *)(v91 - 32) = 0;
                        *(uint64_u *)(v91 - 40) = 0;
                        *(uint64_u *)(v91 - 48) = 0;
                        *(uint64_u *)(v91 - 56) = 0;
                        v91 = v91 - 64;
                        *(uint64_u *)v91 = 0;
                        v93 = v93 - 8;
                    } while (v93 != 0);
                }
            }
            free(v90) /* likely */;
            if (v86 == 0) {
                v94 = (struct class_141fff7e0 *)(uint64_t)v86;
                v12 = ((uint64_t)v94 & 0xffffffffffffff00) | 1;
            } else {
                v95 = (struct class_141fff7e0 *)1;
                for (;;) {
                    if ((uint32_t)(uint64_t)v95 >= v77) break;
                    sub_1400b21d0(&local_148, &local_178, &local_148);
                    sub_1400b41f0(&local_178, &local_80, a1);
                    sub_1400a1ae0(&local_148, &local_80);
                    local_80 = (uint64_t)&g_141fff7e0;
                    v96 = local_70;
                    v97 = local_68;
                    v98 = v96 < v97 ? v96 : v97;
                    v99 = (void *)local_60;
                    if (v98 != 0) {
                        v100 = v99 + (v98 << 3);
                        v101 = v98 & 7;
                        v102 = v98;
                        while (v101 != 0) {
                            v102 = v102 - 1;
                            v100 = v100 - 8;
                            *(uint64_u *)v100 = 0;
                            v101 = v101 - 1;
                        }
                        if (v98 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v100 - 8) = 0;
                                *(uint64_u *)(v100 - 16) = 0;
                                *(uint64_u *)(v100 - 24) = 0;
                                *(uint64_u *)(v100 - 32) = 0;
                                *(uint64_u *)(v100 - 40) = 0;
                                *(uint64_u *)(v100 - 48) = 0;
                                *(uint64_u *)(v100 - 56) = 0;
                                v100 = v100 - 64;
                                *(uint64_u *)v100 = 0;
                                v102 = v102 - 8;
                            } while (v102 != 0);
                        }
                    }
                    free(v99) /* likely */;
                    local_178 = (uint64_t)&g_141fff7e0;
                    v103 = local_168;
                    v104 = local_160;
                    v105 = v103 < v104 ? v103 : v104;
                    v106 = (void *)local_158;
                    if (v105 != 0) {
                        v107 = v106 + (v105 << 3);
                        v108 = v105 & 7;
                        v109 = v105;
                        while (v108 != 0) {
                            v109 = v109 - 1;
                            v107 = v107 - 8;
                            *(uint64_u *)v107 = 0;
                            v108 = v108 - 1;
                        }
                        if (v105 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v107 - 8) = 0;
                                *(uint64_u *)(v107 - 16) = 0;
                                *(uint64_u *)(v107 - 24) = 0;
                                *(uint64_u *)(v107 - 32) = 0;
                                *(uint64_u *)(v107 - 40) = 0;
                                *(uint64_u *)(v107 - 48) = 0;
                                *(uint64_u *)(v107 - 56) = 0;
                                v107 = v107 - 64;
                                *(uint64_u *)v107 = 0;
                                v109 = v109 - 8;
                            } while (v109 != 0);
                        }
                    }
                    free(v106) /* likely */;
                    if ((uint32_t)sub_1400b4cb0(&local_148, &local_b0) == 0) {
                        v12 = ((uint64_t)v95 & 0xffffffffffffff00) | 1;
                        goto L_b113;
                    }
                    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_80, 1);
                    v110 = sub_1400b4cb0(&local_148, &local_80);
                    local_80 = (uint64_t)&g_141fff7e0;
                    v111 = local_70;
                    v112 = local_68;
                    v113 = v111 < v112 ? v111 : v112;
                    v114 = (void *)local_60;
                    if (v113 == 0) goto continue_b80;
                    v115 = v114 + (v113 << 3);
                    v116 = v113 & 7;
                    v117 = v113;
                    while (v116 != 0) {
                        v117 = v117 - 1;
                        v115 = v115 - 8;
                        *(uint64_u *)v115 = 0;
                        v116 = v116 - 1;
                    }
                    if (v113 - 1 < 7) goto continue_b80;
                    do {
                        *(uint64_u *)(v115 - 8) = 0;
                        *(uint64_u *)(v115 - 16) = 0;
                        *(uint64_u *)(v115 - 24) = 0;
                        *(uint64_u *)(v115 - 32) = 0;
                        *(uint64_u *)(v115 - 40) = 0;
                        *(uint64_u *)(v115 - 48) = 0;
                        *(uint64_u *)(v115 - 56) = 0;
                        v115 = v115 - 64;
                        *(uint64_u *)v115 = 0;
                        v117 = v117 - 8;
                    } while (v117 != 0);
                continue_b80:
                    free(v114) /* likely */;
                    if ((uint32_t)v110 == 0) {
                        v12 = 0;
                        goto L_b113;
                    }
                    v95 = (struct class_141fff7e0 *)(uint64_t)((uint32_t)(uint64_t)v95 + 1);
                }
                v12 = 0;
            }
        }
    L_b113:
        local_148 = (uint64_t)&g_141fff7e0;
        v118 = local_138;
        v119 = local_130;
        v120 = v118 < v119 ? v118 : v119;
        v121 = (void *)local_128;
        if (v120 != 0) {
            v122 = v121 + (v120 << 3);
            v123 = v120 & 7;
            v124 = v120;
            while (v123 != 0) {
                v124 = v124 - 1;
                v122 = v122 - 8;
                *(uint64_u *)v122 = 0;
                v123 = v123 - 1;
            }
            if (v120 - 1 >= 7) {
                do {
                    *(uint64_u *)(v122 - 8) = 0;
                    *(uint64_u *)(v122 - 16) = 0;
                    *(uint64_u *)(v122 - 24) = 0;
                    *(uint64_u *)(v122 - 32) = 0;
                    *(uint64_u *)(v122 - 40) = 0;
                    *(uint64_u *)(v122 - 48) = 0;
                    *(uint64_u *)(v122 - 56) = 0;
                    v122 = v122 - 64;
                    *(uint64_u *)v122 = 0;
                    v124 = v124 - 8;
                } while (v124 != 0);
            }
        }
        free(v121) /* likely */;
        local_e0 = (uint64_t)&g_141fff7e0;
        v125 = local_d0;
        v126 = local_c8;
        v127 = v125 < v126 ? v125 : v126;
        v128 = (void *)local_c0;
        if (v127 != 0) {
            v129 = v128 + (v127 << 3);
            v130 = v127 & 7;
            v131 = v127;
            while (v130 != 0) {
                v131 = v131 - 1;
                v129 = v129 - 8;
                *(uint64_u *)v129 = 0;
                v130 = v130 - 1;
            }
            if (v127 - 1 >= 7) {
                do {
                    *(uint64_u *)(v129 - 8) = 0;
                    *(uint64_u *)(v129 - 16) = 0;
                    *(uint64_u *)(v129 - 24) = 0;
                    *(uint64_u *)(v129 - 32) = 0;
                    *(uint64_u *)(v129 - 40) = 0;
                    *(uint64_u *)(v129 - 48) = 0;
                    *(uint64_u *)(v129 - 56) = 0;
                    v129 = v129 - 64;
                    *(uint64_u *)v129 = 0;
                    v131 = v131 - 8;
                } while (v131 != 0);
            }
        }
        free(v128) /* likely */;
        local_b0 = (uint64_t)&g_141fff7e0;
        v132 = local_a0;
        v133 = local_98;
        v134 = v132 < v133 ? v132 : v133;
        v135 = (void *)local_90;
        if (v134 == 0) {
            free(v135) /* likely */;
            return v12;
        }
        v136 = v135 + (v134 << 3);
        v137 = v134 & 7;
        v138 = v134;
        while (v137 != 0) {
            v138 = v138 - 1;
            v136 = v136 - 8;
            *(uint64_u *)v136 = 0;
            v137 = v137 - 1;
        }
        if (v134 - 1 >= 7) {
            do {
                *(uint64_u *)(v136 - 8) = 0;
                *(uint64_u *)(v136 - 16) = 0;
                *(uint64_u *)(v136 - 24) = 0;
                *(uint64_u *)(v136 - 32) = 0;
                *(uint64_u *)(v136 - 40) = 0;
                *(uint64_u *)(v136 - 48) = 0;
                *(uint64_u *)(v136 - 56) = 0;
                v136 = v136 - 64;
                *(uint64_u *)v136 = 0;
                v138 = v138 - 8;
            } while (v138 != 0);
        }
        free(v135) /* likely */;
    }
    return v12;
}
