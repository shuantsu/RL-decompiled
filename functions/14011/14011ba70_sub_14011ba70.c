/* sub_14011ba70 @ 0x14011ba70
 * 5133 bytes, 175 blocks, 1042 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14011ce80, unwind sub_14011cf70, unwind sub_14011d070, unwind sub_14011d160, unwind sub_14011d260, unwind sub_14011d360, unwind sub_14011d450, unwind sub_14011d540 (+34)
 * calls:
 *   0x14011baae class_141fff7e0::class_141fff7e0 (4)
 *   0x14011bac0 sub_1400b21d0
 *   0x14011bad7 sub_1400b21d0
 *   0x14011bae9 sub_1400b21d0
 *   0x14011bb01 sub_1400b0580
 *   0x14011bb18 sub_1400b41f0
 *   0x14011bbf1 free (import)
 *   0x14011bcd1 free (import)
 *   0x14011bda1 free (import)
 *   0x14011be81 free (import)
 *   0x14011bf61 free (import)
 *   0x14011bf6d sub_140105280
 *   0x14011bf8e sub_140117c30
 *   0x14011bfa0 sub_1400b03f0
 *   0x14011bfb3 sub_1400b66d0
 *   0x14011c091 free (import)
 *   0x14011c0a4 sub_1400b0580
 *   0x14011c0b8 sub_1400b21d0
 *   0x14011c0cb sub_1400b41f0
 *   0x14011c0da sub_1400a1ae0
 *   0x14011c1b1 free (import)
 *   0x14011c291 free (import)
 *   0x14011c371 free (import)
 *   0x14011c37e sub_1400a2010
 *   0x14011c391 sub_1400b0580
 *   0x14011c3a5 sub_1400b21d0
 *   0x14011c3b8 sub_1400b41f0
 *   0x14011c3c8 sub_1400a1ae0
 *   0x14011c4a1 free (import)
 *   0x14011c581 free (import)
 *   0x14011c661 free (import)
 *   0x14011c731 free (import)
 *   0x14011c801 free (import)
 *   0x14011c8d1 free (import)
 *   0x14011c8e5 sub_1400b03f0
 *   0x14011c8f8 sub_1400b66d0
 *   0x14011c907 sub_1400a2010
 *   0x14011c91e sub_1400b21d0
 *   0x14011c92e sub_1400b41f0
 *   0x14011c93b sub_1400a1ae0
 *   0x14011c946 sub_1400a1ae0
 *   0x14011ca11 free (import)
 *   0x14011cae1 free (import)
 *   0x14011cbc1 free (import)
 *   0x14011cca1 free (import)
 *   0x14011cd81 free (import)
 *   0x14011ce61 free (import)
 * structure: 107 ifs, 0 switches, 42 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i32@rax sub_14011ba70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400b03f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400a1ae0_0; /* likely: accessed elsewhere (types.h) */

struct s_1400b21d0_2; /* likely: accessed elsewhere (types.h) */

// 0x14011ba70 sub_14011ba70 (5133 bytes)
// likely: the result (heuristic)
int32_t sub_14011ba70(struct s_1400a1ae0_0 *a1, uint64_t a2, struct s_1400b03f0_0 *a3, struct s_14009f190_1 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14009f190_1 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v12, v13, v14, v17, v18, v19, v20, v22, v23, v24, v27, v28,
        v29, v30, v32, v33, v34, v37, v38, v39, v40, v42, v43, v44, v47, v48, v49, v50, v53, v54, v55,
        v58, v59, v60, v61, v63, v64, v65, v68, v69, v70, v71, v73, v74, v75, v78, v79, v80, v81, v83,
        v84, v85, v88, v89, v90, v91, v93, v94, v95, v98, v99, v100, v101, v104, v105, v106, v109, v110,
        v111, v112, v114, v115, v116, v119, v120, v121, v122, v124, v125, v126, v129, v130, v131, v132,
        v134, v135, v136, v139, v140, v141, v142, v144, v145, v146, v149, v150, v151, v152, v154, v155,
        v156, v159, v160, v161, v162, v164, v165, v166, v169, v170, v171, v172, v174, v175, v176, v179,
        v180, v181, v182, v184, v185, v186, v189, v190, v191, v192, v194, v195, v196, v199, v200, v201,
        v202, v204, v205, v206, v209, v210, v211, v212;
    void *v5, *v6, *v11, *v15, *v16, *v21, *v25, *v26, *v31, *v35, *v36, *v41, *v45, *v46, *v51, *v56,
        *v57, *v62, *v66, *v67, *v72, *v76, *v77, *v82, *v86, *v87, *v92, *v96, *v97, *v102, *v107, *v108,
        *v113, *v117, *v118, *v123, *v127, *v128, *v133, *v137, *v138, *v143, *v147, *v148, *v153, *v157,
        *v158, *v163, *v167, *v168, *v173, *v177, *v178, *v183, *v187, *v188, *v193, *v197, *v198, *v203,
        *v207, *v208, *v213;
    uint32_t v52, v103;
    uint64_t local_1a0;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_170;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_108;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_d8, 4);
    sub_1400b21d0(&local_d8, &local_78, a3);
    sub_1400b21d0(&local_78, &local_108, a5);
    sub_1400b21d0(a4, &local_a8, a4);
    local_140 = a2;
    sub_1400b0580(&local_a8, &local_138, &local_108);
    v1 = (struct s_14009f190_1 *)a6;
    sub_1400b41f0(&local_138, &local_170, v1);
    local_138 = (uint64_t)&g_141fff7e0;
    v2 = local_128;
    v3 = local_120;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)local_118;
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
    local_a8 = (uint64_t)&g_141fff7e0;
    v12 = local_98;
    v13 = local_90;
    v14 = v12 < v13 ? v12 : v13;
    v15 = (void *)local_88;
    if (v14 != 0) {
        v16 = v15 + (v14 << 3);
        v17 = v14 & 7;
        if (v17 == 0) {
            v18 = v14;
        } else {
            v19 = 0;
            do {
                v16 = v16 - 8;
                *(uint64_u *)v16 = 0;
                v19 = v19 + 1;
            } while (v17 != v19);
            v18 = v14 - v19;
        }
        if (v14 - 1 >= 7) {
            v20 = 0;
            do {
                v21 = v16 + (v20 << 3);
                *(uint64_u *)(v21 - 8) = 0;
                *(uint64_u *)(v21 - 16) = 0;
                *(uint64_u *)(v21 - 24) = 0;
                *(uint64_u *)(v21 - 32) = 0;
                *(uint64_u *)(v21 - 40) = 0;
                *(uint64_u *)(v21 - 48) = 0;
                *(uint64_u *)(v21 - 56) = 0;
                *(uint64_u *)(v21 - 64) = 0;
                v20 = v20 - 8;
            } while (-v18 != v20);
        }
    }
    free(v15) /* likely */;
    local_108 = (uint64_t)&g_141fff7e0;
    v22 = local_f8;
    v23 = local_f0;
    v24 = v22 < v23 ? v22 : v23;
    v25 = (void *)local_e8;
    if (v24 != 0) {
        v26 = v25 + (v24 << 3);
        v27 = v24 & 7;
        if (v27 == 0) {
            v28 = v24;
        } else {
            v29 = 0;
            do {
                v26 = v26 - 8;
                *(uint64_u *)v26 = 0;
                v29 = v29 + 1;
            } while (v27 != v29);
            v28 = v24 - v29;
        }
        if (v24 - 1 >= 7) {
            v30 = 0;
            do {
                v31 = v26 + (v30 << 3);
                *(uint64_u *)(v31 - 8) = 0;
                *(uint64_u *)(v31 - 16) = 0;
                *(uint64_u *)(v31 - 24) = 0;
                *(uint64_u *)(v31 - 32) = 0;
                *(uint64_u *)(v31 - 40) = 0;
                *(uint64_u *)(v31 - 48) = 0;
                *(uint64_u *)(v31 - 56) = 0;
                *(uint64_u *)(v31 - 64) = 0;
                v30 = v30 - 8;
            } while (-v28 != v30);
        }
    }
    free(v25) /* likely */;
    local_78 = (uint64_t)&g_141fff7e0;
    v32 = local_68;
    v33 = local_60;
    v34 = v32 < v33 ? v32 : v33;
    v35 = (void *)local_58;
    if (v34 != 0) {
        v36 = v35 + (v34 << 3);
        v37 = v34 & 7;
        if (v37 == 0) {
            v38 = v34;
        } else {
            v39 = 0;
            do {
                v36 = v36 - 8;
                *(uint64_u *)v36 = 0;
                v39 = v39 + 1;
            } while (v37 != v39);
            v38 = v34 - v39;
        }
        if (v34 - 1 >= 7) {
            v40 = 0;
            do {
                v41 = v36 + (v40 << 3);
                *(uint64_u *)(v41 - 8) = 0;
                *(uint64_u *)(v41 - 16) = 0;
                *(uint64_u *)(v41 - 24) = 0;
                *(uint64_u *)(v41 - 32) = 0;
                *(uint64_u *)(v41 - 40) = 0;
                *(uint64_u *)(v41 - 48) = 0;
                *(uint64_u *)(v41 - 56) = 0;
                *(uint64_u *)(v41 - 64) = 0;
                v40 = v40 - 8;
            } while (-v38 != v40);
        }
    }
    free(v35) /* likely */;
    local_d8 = (uint64_t)&g_141fff7e0;
    v42 = local_c8;
    v43 = local_c0;
    v44 = v42 < v43 ? v42 : v43;
    v45 = (void *)local_b8;
    if (v44 != 0) {
        v46 = v45 + (v44 << 3);
        v47 = v44 & 7;
        if (v47 == 0) {
            v48 = v44;
        } else {
            v49 = 0;
            do {
                v46 = v46 - 8;
                *(uint64_u *)v46 = 0;
                v49 = v49 + 1;
            } while (v47 != v49);
            v48 = v44 - v49;
        }
        if (v44 - 1 >= 7) {
            v50 = 0;
            do {
                v51 = v46 + (v50 << 3);
                *(uint64_u *)(v51 - 8) = 0;
                *(uint64_u *)(v51 - 16) = 0;
                *(uint64_u *)(v51 - 24) = 0;
                *(uint64_u *)(v51 - 32) = 0;
                *(uint64_u *)(v51 - 40) = 0;
                *(uint64_u *)(v51 - 48) = 0;
                *(uint64_u *)(v51 - 56) = 0;
                *(uint64_u *)(v51 - 64) = 0;
                v50 = v50 - 8;
            } while (-v48 != v50);
        }
    }
    free(v45) /* likely */;
    v52 = (uint32_t)sub_140105280(&local_170, v1);
    if (v52 == 0) {
        sub_1400b03f0(a3, &local_d8, a3);
        sub_1400b66d0(&local_d8, &local_78, v1);
        sub_1400a2010(a4, &local_a8);
        sub_1400b21d0(&local_a8, &local_108, &local_78);
        sub_1400b41f0(&local_108, &local_138, v1);
        sub_1400a1ae0(a1, sub_1400a1ae0(local_140, &local_138));
        local_138 = (uint64_t)&g_141fff7e0;
        v53 = local_128;
        v54 = local_120;
        v55 = v53 < v54 ? v53 : v54;
        v56 = (void *)local_118;
        if (v55 != 0) {
            v57 = v56 + (v55 << 3);
            v58 = v55 & 7;
            if (v58 == 0) {
                v59 = v55;
            } else {
                v60 = 0;
                do {
                    v57 = v57 - 8;
                    *(uint64_u *)v57 = 0;
                    v60 = v60 + 1;
                } while (v58 != v60);
                v59 = v55 - v60;
            }
            if (v55 - 1 >= 7) {
                v61 = 0;
                do {
                    v62 = v57 + (v61 << 3);
                    *(uint64_u *)(v62 - 8) = 0;
                    *(uint64_u *)(v62 - 16) = 0;
                    *(uint64_u *)(v62 - 24) = 0;
                    *(uint64_u *)(v62 - 32) = 0;
                    *(uint64_u *)(v62 - 40) = 0;
                    *(uint64_u *)(v62 - 48) = 0;
                    *(uint64_u *)(v62 - 56) = 0;
                    *(uint64_u *)(v62 - 64) = 0;
                    v61 = v61 - 8;
                } while (-v59 != v61);
            }
        }
        free(v56) /* likely */;
        local_108 = (uint64_t)&g_141fff7e0;
        v63 = local_f8;
        v64 = local_f0;
        v65 = v63 < v64 ? v63 : v64;
        v66 = (void *)local_e8;
        if (v65 != 0) {
            v67 = v66 + (v65 << 3);
            v68 = v65 & 7;
            if (v68 == 0) {
                v69 = v65;
            } else {
                v70 = 0;
                do {
                    v67 = v67 - 8;
                    *(uint64_u *)v67 = 0;
                    v70 = v70 + 1;
                } while (v68 != v70);
                v69 = v65 - v70;
            }
            if (v65 - 1 >= 7) {
                v71 = 0;
                do {
                    v72 = v67 + (v71 << 3);
                    *(uint64_u *)(v72 - 8) = 0;
                    *(uint64_u *)(v72 - 16) = 0;
                    *(uint64_u *)(v72 - 24) = 0;
                    *(uint64_u *)(v72 - 32) = 0;
                    *(uint64_u *)(v72 - 40) = 0;
                    *(uint64_u *)(v72 - 48) = 0;
                    *(uint64_u *)(v72 - 56) = 0;
                    *(uint64_u *)(v72 - 64) = 0;
                    v71 = v71 - 8;
                } while (-v69 != v71);
            }
        }
        free(v66) /* likely */;
        local_a8 = (uint64_t)&g_141fff7e0;
        v73 = local_98;
        v74 = local_90;
        v75 = v73 < v74 ? v73 : v74;
        v76 = (void *)local_88;
        if (v75 != 0) {
            v77 = v76 + (v75 << 3);
            v78 = v75 & 7;
            if (v78 == 0) {
                v79 = v75;
            } else {
                v80 = 0;
                do {
                    v77 = v77 - 8;
                    *(uint64_u *)v77 = 0;
                    v80 = v80 + 1;
                } while (v78 != v80);
                v79 = v75 - v80;
            }
            if (v75 - 1 >= 7) {
                v81 = 0;
                do {
                    v82 = v77 + (v81 << 3);
                    *(uint64_u *)(v82 - 8) = 0;
                    *(uint64_u *)(v82 - 16) = 0;
                    *(uint64_u *)(v82 - 24) = 0;
                    *(uint64_u *)(v82 - 32) = 0;
                    *(uint64_u *)(v82 - 40) = 0;
                    *(uint64_u *)(v82 - 48) = 0;
                    *(uint64_u *)(v82 - 56) = 0;
                    *(uint64_u *)(v82 - 64) = 0;
                    v81 = v81 - 8;
                } while (-v79 != v81);
            }
        }
        free(v76) /* likely */;
        local_78 = (uint64_t)&g_141fff7e0;
        v83 = local_68;
        v84 = local_60;
        v85 = v83 < v84 ? v83 : v84;
        v86 = (void *)local_58;
        if (v85 != 0) {
            v87 = v86 + (v85 << 3);
            v88 = v85 & 7;
            if (v88 == 0) {
                v89 = v85;
            } else {
                v90 = 0;
                do {
                    v87 = v87 - 8;
                    *(uint64_u *)v87 = 0;
                    v90 = v90 + 1;
                } while (v88 != v90);
                v89 = v85 - v90;
            }
            if (v85 - 1 >= 7) {
                v91 = 0;
                do {
                    v92 = v87 + (v91 << 3);
                    *(uint64_u *)(v92 - 8) = 0;
                    *(uint64_u *)(v92 - 16) = 0;
                    *(uint64_u *)(v92 - 24) = 0;
                    *(uint64_u *)(v92 - 32) = 0;
                    *(uint64_u *)(v92 - 40) = 0;
                    *(uint64_u *)(v92 - 48) = 0;
                    *(uint64_u *)(v92 - 56) = 0;
                    *(uint64_u *)(v92 - 64) = 0;
                    v91 = v91 - 8;
                } while (-v89 != v91);
            }
        }
        free(v86) /* likely */;
        local_d8 = (uint64_t)&g_141fff7e0;
        v93 = local_c8;
        v94 = local_c0;
        v95 = v93 < v94 ? v93 : v94;
        v96 = (void *)local_b8;
        if (v95 != 0) {
            v97 = v96 + (v95 << 3);
            v98 = v95 & 7;
            if (v98 == 0) {
                v99 = v95;
            } else {
                v100 = 0;
                do {
                    v97 = v97 - 8;
                    *(uint64_u *)v97 = 0;
                    v100 = v100 + 1;
                } while (v98 != v100);
                v99 = v95 - v100;
            }
            if (v95 - 1 >= 7) {
                v101 = 0;
                do {
                    v102 = v97 + (v101 << 3);
                    *(uint64_u *)(v102 - 8) = 0;
                    *(uint64_u *)(v102 - 16) = 0;
                    *(uint64_u *)(v102 - 24) = 0;
                    *(uint64_u *)(v102 - 32) = 0;
                    *(uint64_u *)(v102 - 40) = 0;
                    *(uint64_u *)(v102 - 48) = 0;
                    *(uint64_u *)(v102 - 56) = 0;
                    *(uint64_u *)(v102 - 64) = 0;
                    v101 = v101 - 8;
                } while (-v99 != v101);
            }
        }
        free(v96) /* likely */;
        v103 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    } else if (v52 != 1) {
        v103 = 0;
    } else {
        sub_140117c30(&local_138, &local_170, v1);
        sub_1400b03f0(a3, &local_78, a3);
        sub_1400b66d0(&local_78, &local_108, v1);
        local_78 = (uint64_t)&g_141fff7e0;
        v104 = local_68;
        v105 = local_60;
        v106 = v104 < v105 ? v104 : v105;
        v107 = (void *)local_58;
        if (v106 != 0) {
            v108 = v107 + (v106 << 3);
            v109 = v106 & 7;
            if (v109 == 0) {
                v110 = v106;
            } else {
                v111 = 0;
                do {
                    v108 = v108 - 8;
                    *(uint64_u *)v108 = 0;
                    v111 = v111 + 1;
                } while (v109 != v111);
                v110 = v106 - v111;
            }
            if (v106 - 1 >= 7) {
                v112 = 0;
                do {
                    v113 = v108 + (v112 << 3);
                    *(uint64_u *)(v113 - 8) = 0;
                    *(uint64_u *)(v113 - 16) = 0;
                    *(uint64_u *)(v113 - 24) = 0;
                    *(uint64_u *)(v113 - 32) = 0;
                    *(uint64_u *)(v113 - 40) = 0;
                    *(uint64_u *)(v113 - 48) = 0;
                    *(uint64_u *)(v113 - 56) = 0;
                    *(uint64_u *)(v113 - 64) = 0;
                    v112 = v112 - 8;
                } while (-v110 != v112);
            }
        }
        free(v107) /* likely */;
        sub_1400b0580(&local_138, &local_a8, a4);
        sub_1400b21d0(&local_a8, &local_d8, &local_108);
        sub_1400b41f0(&local_d8, &local_78, v1);
        sub_1400a1ae0(a1, &local_78);
        local_78 = (uint64_t)&g_141fff7e0;
        v114 = local_68;
        v115 = local_60;
        v116 = v114 < v115 ? v114 : v115;
        v117 = (void *)local_58;
        if (v116 != 0) {
            v118 = v117 + (v116 << 3);
            v119 = v116 & 7;
            if (v119 == 0) {
                v120 = v116;
            } else {
                v121 = 0;
                do {
                    v118 = v118 - 8;
                    *(uint64_u *)v118 = 0;
                    v121 = v121 + 1;
                } while (v119 != v121);
                v120 = v116 - v121;
            }
            if (v116 - 1 >= 7) {
                v122 = 0;
                do {
                    v123 = v118 + (v122 << 3);
                    *(uint64_u *)(v123 - 8) = 0;
                    *(uint64_u *)(v123 - 16) = 0;
                    *(uint64_u *)(v123 - 24) = 0;
                    *(uint64_u *)(v123 - 32) = 0;
                    *(uint64_u *)(v123 - 40) = 0;
                    *(uint64_u *)(v123 - 48) = 0;
                    *(uint64_u *)(v123 - 56) = 0;
                    *(uint64_u *)(v123 - 64) = 0;
                    v122 = v122 - 8;
                } while (-v120 != v122);
            }
        }
        free(v117) /* likely */;
        local_d8 = (uint64_t)&g_141fff7e0;
        v124 = local_c8;
        v125 = local_c0;
        v126 = v124 < v125 ? v124 : v125;
        v127 = (void *)local_b8;
        if (v126 != 0) {
            v128 = v127 + (v126 << 3);
            v129 = v126 & 7;
            if (v129 == 0) {
                v130 = v126;
            } else {
                v131 = 0;
                do {
                    v128 = v128 - 8;
                    *(uint64_u *)v128 = 0;
                    v131 = v131 + 1;
                } while (v129 != v131);
                v130 = v126 - v131;
            }
            if (v126 - 1 >= 7) {
                v132 = 0;
                do {
                    v133 = v128 + (v132 << 3);
                    *(uint64_u *)(v133 - 8) = 0;
                    *(uint64_u *)(v133 - 16) = 0;
                    *(uint64_u *)(v133 - 24) = 0;
                    *(uint64_u *)(v133 - 32) = 0;
                    *(uint64_u *)(v133 - 40) = 0;
                    *(uint64_u *)(v133 - 48) = 0;
                    *(uint64_u *)(v133 - 56) = 0;
                    *(uint64_u *)(v133 - 64) = 0;
                    v132 = v132 - 8;
                } while (-v130 != v132);
            }
        }
        free(v127) /* likely */;
        local_a8 = (uint64_t)&g_141fff7e0;
        v134 = local_98;
        v135 = local_90;
        v136 = v134 < v135 ? v134 : v135;
        v137 = (void *)local_88;
        if (v136 != 0) {
            v138 = v137 + (v136 << 3);
            v139 = v136 & 7;
            if (v139 == 0) {
                v140 = v136;
            } else {
                v141 = 0;
                do {
                    v138 = v138 - 8;
                    *(uint64_u *)v138 = 0;
                    v141 = v141 + 1;
                } while (v139 != v141);
                v140 = v136 - v141;
            }
            if (v136 - 1 >= 7) {
                v142 = 0;
                do {
                    v143 = v138 + (v142 << 3);
                    *(uint64_u *)(v143 - 8) = 0;
                    *(uint64_u *)(v143 - 16) = 0;
                    *(uint64_u *)(v143 - 24) = 0;
                    *(uint64_u *)(v143 - 32) = 0;
                    *(uint64_u *)(v143 - 40) = 0;
                    *(uint64_u *)(v143 - 48) = 0;
                    *(uint64_u *)(v143 - 56) = 0;
                    *(uint64_u *)(v143 - 64) = 0;
                    v142 = v142 - 8;
                } while (-v140 != v142);
            }
        }
        free(v137) /* likely */;
        sub_1400a2010(&local_138, &local_1a0);
        sub_1400b0580(&local_1a0, &local_a8, a4);
        sub_1400b21d0(&local_a8, &local_d8, &local_108);
        sub_1400b41f0(&local_d8, &local_78, v1);
        sub_1400a1ae0(local_140, &local_78);
        local_78 = (uint64_t)&g_141fff7e0;
        v144 = local_68;
        v145 = local_60;
        v146 = v144 < v145 ? v144 : v145;
        v147 = (void *)local_58;
        if (v146 != 0) {
            v148 = v147 + (v146 << 3);
            v149 = v146 & 7;
            if (v149 == 0) {
                v150 = v146;
            } else {
                v151 = 0;
                do {
                    v148 = v148 - 8;
                    *(uint64_u *)v148 = 0;
                    v151 = v151 + 1;
                } while (v149 != v151);
                v150 = v146 - v151;
            }
            if (v146 - 1 >= 7) {
                v152 = 0;
                do {
                    v153 = v148 + (v152 << 3);
                    *(uint64_u *)(v153 - 8) = 0;
                    *(uint64_u *)(v153 - 16) = 0;
                    *(uint64_u *)(v153 - 24) = 0;
                    *(uint64_u *)(v153 - 32) = 0;
                    *(uint64_u *)(v153 - 40) = 0;
                    *(uint64_u *)(v153 - 48) = 0;
                    *(uint64_u *)(v153 - 56) = 0;
                    *(uint64_u *)(v153 - 64) = 0;
                    v152 = v152 - 8;
                } while (-v150 != v152);
            }
        }
        free(v147) /* likely */;
        local_d8 = (uint64_t)&g_141fff7e0;
        v154 = local_c8;
        v155 = local_c0;
        v156 = v154 < v155 ? v154 : v155;
        v157 = (void *)local_b8;
        if (v156 != 0) {
            v158 = v157 + (v156 << 3);
            v159 = v156 & 7;
            if (v159 == 0) {
                v160 = v156;
            } else {
                v161 = 0;
                do {
                    v158 = v158 - 8;
                    *(uint64_u *)v158 = 0;
                    v161 = v161 + 1;
                } while (v159 != v161);
                v160 = v156 - v161;
            }
            if (v156 - 1 >= 7) {
                v162 = 0;
                do {
                    v163 = v158 + (v162 << 3);
                    *(uint64_u *)(v163 - 8) = 0;
                    *(uint64_u *)(v163 - 16) = 0;
                    *(uint64_u *)(v163 - 24) = 0;
                    *(uint64_u *)(v163 - 32) = 0;
                    *(uint64_u *)(v163 - 40) = 0;
                    *(uint64_u *)(v163 - 48) = 0;
                    *(uint64_u *)(v163 - 56) = 0;
                    *(uint64_u *)(v163 - 64) = 0;
                    v162 = v162 - 8;
                } while (-v160 != v162);
            }
        }
        free(v157) /* likely */;
        local_a8 = (uint64_t)&g_141fff7e0;
        v164 = local_98;
        v165 = local_90;
        v166 = v164 < v165 ? v164 : v165;
        v167 = (void *)local_88;
        if (v166 != 0) {
            v168 = v167 + (v166 << 3);
            v169 = v166 & 7;
            if (v169 == 0) {
                v170 = v166;
            } else {
                v171 = 0;
                do {
                    v168 = v168 - 8;
                    *(uint64_u *)v168 = 0;
                    v171 = v171 + 1;
                } while (v169 != v171);
                v170 = v166 - v171;
            }
            if (v166 - 1 >= 7) {
                v172 = 0;
                do {
                    v173 = v168 + (v172 << 3);
                    *(uint64_u *)(v173 - 8) = 0;
                    *(uint64_u *)(v173 - 16) = 0;
                    *(uint64_u *)(v173 - 24) = 0;
                    *(uint64_u *)(v173 - 32) = 0;
                    *(uint64_u *)(v173 - 40) = 0;
                    *(uint64_u *)(v173 - 48) = 0;
                    *(uint64_u *)(v173 - 56) = 0;
                    *(uint64_u *)(v173 - 64) = 0;
                    v172 = v172 - 8;
                } while (-v170 != v172);
            }
        }
        free(v167) /* likely */;
        local_1a0 = (uint64_t)&g_141fff7e0;
        v174 = local_190;
        v175 = local_188;
        v176 = v174 < v175 ? v174 : v175;
        v177 = (void *)local_180;
        if (v176 != 0) {
            v178 = v177 + (v176 << 3);
            v179 = v176 & 7;
            if (v179 == 0) {
                v180 = v176;
            } else {
                v181 = 0;
                do {
                    v178 = v178 - 8;
                    *(uint64_u *)v178 = 0;
                    v181 = v181 + 1;
                } while (v179 != v181);
                v180 = v176 - v181;
            }
            if (v176 - 1 >= 7) {
                v182 = 0;
                do {
                    v183 = v178 + (v182 << 3);
                    *(uint64_u *)(v183 - 8) = 0;
                    *(uint64_u *)(v183 - 16) = 0;
                    *(uint64_u *)(v183 - 24) = 0;
                    *(uint64_u *)(v183 - 32) = 0;
                    *(uint64_u *)(v183 - 40) = 0;
                    *(uint64_u *)(v183 - 48) = 0;
                    *(uint64_u *)(v183 - 56) = 0;
                    *(uint64_u *)(v183 - 64) = 0;
                    v182 = v182 - 8;
                } while (-v180 != v182);
            }
        }
        free(v177) /* likely */;
        local_108 = (uint64_t)&g_141fff7e0;
        v184 = local_f8;
        v185 = local_f0;
        v186 = v184 < v185 ? v184 : v185;
        v187 = (void *)local_e8;
        if (v186 != 0) {
            v188 = v187 + (v186 << 3);
            v189 = v186 & 7;
            if (v189 == 0) {
                v190 = v186;
            } else {
                v191 = 0;
                do {
                    v188 = v188 - 8;
                    *(uint64_u *)v188 = 0;
                    v191 = v191 + 1;
                } while (v189 != v191);
                v190 = v186 - v191;
            }
            if (v186 - 1 >= 7) {
                v192 = 0;
                do {
                    v193 = v188 + (v192 << 3);
                    *(uint64_u *)(v193 - 8) = 0;
                    *(uint64_u *)(v193 - 16) = 0;
                    *(uint64_u *)(v193 - 24) = 0;
                    *(uint64_u *)(v193 - 32) = 0;
                    *(uint64_u *)(v193 - 40) = 0;
                    *(uint64_u *)(v193 - 48) = 0;
                    *(uint64_u *)(v193 - 56) = 0;
                    *(uint64_u *)(v193 - 64) = 0;
                    v192 = v192 - 8;
                } while (-v190 != v192);
            }
        }
        free(v187) /* likely */;
        local_138 = (uint64_t)&g_141fff7e0;
        v194 = local_128;
        v195 = local_120;
        v196 = v194 < v195 ? v194 : v195;
        v197 = (void *)local_118;
        if (v196 != 0) {
            v198 = v197 + (v196 << 3);
            v199 = v196 & 7;
            if (v199 == 0) {
                v200 = v196;
            } else {
                v201 = 0;
                do {
                    v198 = v198 - 8;
                    *(uint64_u *)v198 = 0;
                    v201 = v201 + 1;
                } while (v199 != v201);
                v200 = v196 - v201;
            }
            if (v196 - 1 >= 7) {
                v202 = 0;
                do {
                    v203 = v198 + (v202 << 3);
                    *(uint64_u *)(v203 - 8) = 0;
                    *(uint64_u *)(v203 - 16) = 0;
                    *(uint64_u *)(v203 - 24) = 0;
                    *(uint64_u *)(v203 - 32) = 0;
                    *(uint64_u *)(v203 - 40) = 0;
                    *(uint64_u *)(v203 - 48) = 0;
                    *(uint64_u *)(v203 - 56) = 0;
                    *(uint64_u *)(v203 - 64) = 0;
                    v202 = v202 - 8;
                } while (-v200 != v202);
            }
        }
        free(v197) /* likely */;
        v103 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    }
    local_170 = (uint64_t)&g_141fff7e0;
    v204 = local_160;
    v205 = local_158;
    v206 = v204 < v205 ? v204 : v205;
    v207 = (void *)local_150;
    if (v206 == 0) {
        free(v207) /* likely */;
        return v103;
    }
    v208 = v207 + (v206 << 3);
    v209 = v206 & 7;
    if (v209 == 0) {
        v210 = v206;
    } else {
        v211 = 0;
        do {
            v208 = v208 - 8;
            *(uint64_u *)v208 = 0;
            v211 = v211 + 1;
        } while (v209 != v211);
        v210 = v206 - v211;
    }
    if (v206 - 1 >= 7) {
        v212 = 0;
        do {
            v213 = v208 + (v212 << 3);
            *(uint64_u *)(v213 - 8) = 0;
            *(uint64_u *)(v213 - 16) = 0;
            *(uint64_u *)(v213 - 24) = 0;
            *(uint64_u *)(v213 - 32) = 0;
            *(uint64_u *)(v213 - 40) = 0;
            *(uint64_u *)(v213 - 48) = 0;
            *(uint64_u *)(v213 - 56) = 0;
            *(uint64_u *)(v213 - 64) = 0;
            v212 = v212 - 8;
        } while (-v210 != v212);
    }
    free(v207) /* likely */;
    return v103;
}
