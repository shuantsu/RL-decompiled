/* sub_140117c30 @ 0x140117c30
 * 6932 bytes, 217 blocks, 1422 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140119750, unwind sub_140119840, unwind sub_140119940, unwind sub_140119a30, unwind sub_140119b30, unwind sub_140119c10, unwind sub_140119d00, unwind sub_140119df0 (+54)
 * calls:
 *   0x140117c67 sub_1400b4a00
 *   0x140117c82 class_141fff7e0::class_141fff7e0 (4)
 *   0x140117c91 sub_1400b03f0
 *   0x140117ca4 sub_1400b4790
 *   0x140117cb6 sub_1400b61f0
 *   0x140117d81 free (import)
 *   0x140117e51 free (import)
 *   0x140117f21 free (import)
 *   0x140117f49 class_141fff7e0::class_141fff7e0 (4)
 *   0x140117f58 sub_1400b0580
 *   0x140118031 free (import)
 *   0x140118045 sub_1400a1d40
 *   0x14011805a sub_1400b0bd0
 *   0x14011806a class_141fff7e0::class_141fff7e0 (4)
 *   0x140118086 sub_140105280
 *   0x140118093 sub_1400aeb60
 *   0x1401180a9 sub_1400b61f0
 *   0x1401180ba class_141fff7e0::class_141fff7e0 (4)
 *   0x1401180d1 sub_1400b0580
 *   0x1401180e7 sub_1400b4790
 *   0x1401180fa sub_1400b61f0
 *   0x1401181ba free (import)
 *   0x14011827a free (import)
 *   0x14011833a free (import)
 *   0x14011834d sub_1400b21d0
 *   0x140118363 sub_1400b41f0
 *   0x140118379 sub_1400b21d0
 *   0x14011838c sub_1400b41f0
 *   0x14011844a free (import)
 *   0x14011850a free (import)
 *   0x1401185ca free (import)
 *   0x1401185dd sub_1400b21d0
 *   0x1401185f3 sub_1400b41f0
 *   0x140118603 sub_1400a1ae0
 *   0x1401186ca free (import)
 *   0x14011878a free (import)
 *   0x140118796 class_141fff7e0::class_141fff7e0
 *   0x1401187a6 class_141fff7e0::class_141fff7e0
 *   0x1401187bf class_141fff7e0::class_141fff7e0 (4)
 *   0x1401187cb sub_1400b4cb0
 *   0x14011889a free (import)
 *   0x1401188b7 sub_1400a1ae0
 *   0x1401188d0 sub_1400b21d0
 *   0x1401188e2 sub_1400b41f0
 *   0x1401188ee sub_1400a1ae0
 *   0x1401189ba free (import)
 *   0x140118a7a free (import)
 *   0x140118a94 class_141fff7e0::class_141fff7e0 (4)
 *   0x140118aa0 sub_1400b4cb0
 *   0x140118b6a free (import)
 *   0x140118b89 sub_1400a1ae0
 *   0x140118bc9 sub_1400b21d0
 *   0x140118bdb sub_1400b41f0
 *   0x140118bea sub_1400a1ae0
 *   0x140118caa free (import)
 *   0x140118d66 free (import)
 *   0x140118d81 sub_1400b21d0
 *   0x140118d93 sub_1400b41f0
 *   0x140118d9f sub_1400a1ae0
 *   0x140118e54 free (import)
 *   0x140118f09 free (import)
 *   0x140118f20 sub_1400b21d0
 *   0x140118f39 sub_1400b41f0
 *   0x140118f45 sub_1400a1ae0
 *   0x140118ffa free (import)
 *   0x1401190af free (import)
 *   0x1401190c6 sub_1400b21d0
 *   0x1401190df sub_1400b41f0
 *   0x1401190eb sub_1400a1ae0
 *   0x1401191a0 free (import)
 *   0x140119255 free (import)
 *   0x14011925f sub_1400ad5a0
 *   0x14011926b class_141fff7e0::class_141fff7e0 (2)
 *   0x140119276 class_141fff7e0::class_141fff7e0 (2)
 *   0x14011932b free (import)
 *   0x1401193e4 free (import)
 *   0x14011948d free (import)
 *   0x140119536 free (import)
 *   0x1401195df free (import)
 *   0x140119691 free (import)
 *   0x14011973a free (import)
 * structure: 163 ifs, 0 switches, 67 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: i64@rax sub_140117c30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct s_1400b21d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x140117c30 sub_140117c30 (6932 bytes)
// likely: the result (heuristic)
uint64_t sub_140117c30(struct class_141fff7e0 *a1, struct s_1400b21d0_0 *a2, struct s_14009f190_1 *a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19, v21, v22, v23, v26, v27, v28,
        v29, v31, v32, v33, v36, v37, v38, v39, v41, v42, v43, v44, v47, v48, v49, v50, v51, v54, v55,
        v56, v57, v58, v61, v62, v63, v64, v65, v68, v69, v70, v71, v72, v75, v76, v77, v78, v79, v82,
        v83, v84, v85, v86, v89, v90, v91, v92, v93, v96, v97, v98, v99, v100, v101, v104, v105, v108,
        v109, v110, v113, v114, v115, v116, v117, v120, v121, v124, v125, v126, v127, v130, v131, v134,
        v135, v136, v139, v140, v141, v142, v143, v146, v147, v149, v150, v151, v154, v155, v156, v157,
        v158, v161, v162, v163, v164, v165, v168, v169, v170, v171, v172, v175, v176, v177, v178, v179,
        v182, v183, v184, v185, v186, v189, v190, v191, v192, v193, v196, v197, v198, v199, v200, v203,
        v204, v205, v206, v207, v210, v211, v212, v213, v214, v217, v218, v219, v220, v221, v224, v225,
        v226, v227, v228, v231, v232, v233, v234, v235, v238, v239;
    void *v4, *v5, *v10, *v14, *v15, *v20, *v24, *v25, *v30, *v34, *v35, *v40, *v45, *v46, *v52, *v53,
        *v59, *v60, *v66, *v67, *v73, *v74, *v80, *v81, *v87, *v88, *v94, *v95, *v102, *v103, *v111, *v112,
        *v118, *v119, *v128, *v129, *v137, *v138, *v144, *v145, *v152, *v153, *v159, *v160, *v166, *v167,
        *v173, *v174, *v180, *v181, *v187, *v188, *v194, *v195, *v201, *v202, *v208, *v209, *v215, *v216,
        *v222, *v223, *v229, *v230, *v236, *v237;
    struct class_141fff7e0 *v106;
    uint32_t v107, v122, v132, v133, v148;
    struct s_14009f190_1 *v123;
    uint64_t local_200;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint64_t local_1d0;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a0;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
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
    if (sub_1400b4a00(a3, 4) == 3) {
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_1d0, 1);
        sub_1400b03f0(a3, &local_138, &local_1d0);
        sub_1400b4790(&local_138, &local_1a0, 4);
        sub_1400b61f0(a1, a2, &local_1a0, a3);
        local_1a0 = (uint64_t)&g_141fff7e0;
        v1 = local_190;
        v2 = local_188;
        v3 = v1 < v2 ? v1 : v2;
        v4 = (void *)local_180;
        if (v3 != 0) {
            v5 = v4 + (v3 << 3);
            v6 = v3 & 7;
            if (v6 == 0) {
                v7 = v3;
            } else {
                v8 = 0;
                do {
                    v5 = v5 - 8;
                    *(uint64_u *)v5 = 0;
                    v8 = v8 + 1;
                } while (v6 != v8);
                v7 = v3 - v8;
            }
            if (v3 - 1 >= 7) {
                v9 = 0;
                do {
                    v10 = v5 + (v9 << 3);
                    *(uint64_u *)(v10 - 8) = 0;
                    *(uint64_u *)(v10 - 16) = 0;
                    *(uint64_u *)(v10 - 24) = 0;
                    *(uint64_u *)(v10 - 32) = 0;
                    *(uint64_u *)(v10 - 40) = 0;
                    *(uint64_u *)(v10 - 48) = 0;
                    *(uint64_u *)(v10 - 56) = 0;
                    *(uint64_u *)(v10 - 64) = 0;
                    v9 = v9 - 8;
                } while (-v7 != v9);
            }
        }
        free(v4) /* likely */;
        local_138 = (uint64_t)&g_141fff7e0;
        v11 = local_128;
        v12 = local_120;
        v13 = v11 < v12 ? v11 : v12;
        v14 = (void *)local_118;
        if (v13 != 0) {
            v15 = v14 + (v13 << 3);
            v16 = v13 & 7;
            if (v16 == 0) {
                v17 = v13;
            } else {
                v18 = 0;
                do {
                    v15 = v15 - 8;
                    *(uint64_u *)v15 = 0;
                    v18 = v18 + 1;
                } while (v16 != v18);
                v17 = v13 - v18;
            }
            if (v13 - 1 >= 7) {
                v19 = 0;
                do {
                    v20 = v15 + (v19 << 3);
                    *(uint64_u *)(v20 - 8) = 0;
                    *(uint64_u *)(v20 - 16) = 0;
                    *(uint64_u *)(v20 - 24) = 0;
                    *(uint64_u *)(v20 - 32) = 0;
                    *(uint64_u *)(v20 - 40) = 0;
                    *(uint64_u *)(v20 - 48) = 0;
                    *(uint64_u *)(v20 - 56) = 0;
                    *(uint64_u *)(v20 - 64) = 0;
                    v19 = v19 - 8;
                } while (-v17 != v19);
            }
        }
        free(v14) /* likely */;
        local_1d0 = (uint64_t)&g_141fff7e0;
        v21 = local_1c0;
        v22 = local_1b8;
        v23 = v21 < v22 ? v21 : v22;
        v24 = (void *)local_1b0;
        if (v23 == 0) {
            free(v24) /* likely */;
            return (uint64_t)a1;
        }
        v25 = v24 + (v23 << 3);
        v26 = v23 & 7;
        if (v26 == 0) {
            v27 = v23;
        } else {
            v28 = 0;
            do {
                v25 = v25 - 8;
                *(uint64_u *)v25 = 0;
                v28 = v28 + 1;
            } while (v26 != v28);
            v27 = v23 - v28;
        }
        if (v23 - 1 >= 7) {
            v29 = 0;
            do {
                v30 = v25 + (v29 << 3);
                *(uint64_u *)(v30 - 8) = 0;
                *(uint64_u *)(v30 - 16) = 0;
                *(uint64_u *)(v30 - 24) = 0;
                *(uint64_u *)(v30 - 32) = 0;
                *(uint64_u *)(v30 - 40) = 0;
                *(uint64_u *)(v30 - 48) = 0;
                *(uint64_u *)(v30 - 56) = 0;
                *(uint64_u *)(v30 - 64) = 0;
                v29 = v29 - 8;
            } while (-v27 != v29);
        }
        free(v24) /* likely */;
        return (uint64_t)a1;
    }
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_138, 1);
    sub_1400b0580(a3, &local_1a0, &local_138);
    local_138 = (uint64_t)&g_141fff7e0;
    v31 = local_128;
    v32 = local_120;
    v33 = v31 < v32 ? v31 : v32;
    v34 = (void *)local_118;
    if (v33 != 0) {
        v35 = v34 + (v33 << 3);
        v36 = v33 & 7;
        if (v36 == 0) {
            v37 = v33;
        } else {
            v38 = 0;
            do {
                v35 = v35 - 8;
                *(uint64_u *)v35 = 0;
                v38 = v38 + 1;
            } while (v36 != v38);
            v37 = v33 - v38;
        }
        if (v33 - 1 >= 7) {
            v39 = 0;
            do {
                v40 = v35 + (v39 << 3);
                *(uint64_u *)(v40 - 8) = 0;
                *(uint64_u *)(v40 - 16) = 0;
                *(uint64_u *)(v40 - 24) = 0;
                *(uint64_u *)(v40 - 32) = 0;
                *(uint64_u *)(v40 - 40) = 0;
                *(uint64_u *)(v40 - 48) = 0;
                *(uint64_u *)(v40 - 56) = 0;
                *(uint64_u *)(v40 - 64) = 0;
                v39 = v39 - 8;
            } while (-v37 != v39);
        }
    }
    free(v34) /* likely */;
    v41 = 0;
    for (;;) {
        if ((uint8_t)sub_1400a1d40(&local_1a0, 0) != 0) break;
        sub_1400b0bd0(&local_1a0, 1);
        v41 = (uint32_t)v41 + 1;
    }
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_138, 2);
    for (;;) {
        if ((uint32_t)sub_140105280(&local_138, a3) == -1) break;
        sub_1400aeb60(&local_138);
    }
    sub_1400b61f0(&local_1d0, &local_138, &local_1a0, a3);
    class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_d8, 1);
    sub_1400b0580(&local_1a0, &local_108, &local_d8);
    sub_1400b4790(&local_108, &local_168, 2);
    sub_1400b61f0(&local_200, a2, &local_168, a3);
    local_168 = (uint64_t)&g_141fff7e0;
    v42 = local_158;
    v43 = local_150;
    v44 = v42 < v43 ? v42 : v43;
    v45 = (void *)local_148;
    if (v44 != 0) {
        v46 = v45 + (v44 << 3);
        v47 = v44 & 7;
        v48 = v44;
        while (v47 != 0) {
            v48 = v48 - 1;
            v46 = v46 - 8;
            *(uint64_u *)v46 = 0;
            v47 = v47 - 1;
        }
        if (v44 - 1 >= 7) {
            do {
                *(uint64_u *)(v46 - 8) = 0;
                *(uint64_u *)(v46 - 16) = 0;
                *(uint64_u *)(v46 - 24) = 0;
                *(uint64_u *)(v46 - 32) = 0;
                *(uint64_u *)(v46 - 40) = 0;
                *(uint64_u *)(v46 - 48) = 0;
                *(uint64_u *)(v46 - 56) = 0;
                v46 = v46 - 64;
                *(uint64_u *)v46 = 0;
                v48 = v48 - 8;
            } while (v48 != 0);
        }
    }
    free(v45) /* likely */;
    local_108 = (uint64_t)&g_141fff7e0;
    v49 = local_f8;
    v50 = local_f0;
    v51 = v49 < v50 ? v49 : v50;
    v52 = (void *)local_e8;
    if (v51 != 0) {
        v53 = v52 + (v51 << 3);
        v54 = v51 & 7;
        v55 = v51;
        while (v54 != 0) {
            v55 = v55 - 1;
            v53 = v53 - 8;
            *(uint64_u *)v53 = 0;
            v54 = v54 - 1;
        }
        if (v51 - 1 >= 7) {
            do {
                *(uint64_u *)(v53 - 8) = 0;
                *(uint64_u *)(v53 - 16) = 0;
                *(uint64_u *)(v53 - 24) = 0;
                *(uint64_u *)(v53 - 32) = 0;
                *(uint64_u *)(v53 - 40) = 0;
                *(uint64_u *)(v53 - 48) = 0;
                *(uint64_u *)(v53 - 56) = 0;
                v53 = v53 - 64;
                *(uint64_u *)v53 = 0;
                v55 = v55 - 8;
            } while (v55 != 0);
        }
    }
    free(v52) /* likely */;
    local_d8 = (uint64_t)&g_141fff7e0;
    v56 = local_c8;
    v57 = local_c0;
    v58 = v56 < v57 ? v56 : v57;
    v59 = (void *)local_b8;
    if (v58 != 0) {
        v60 = v59 + (v58 << 3);
        v61 = v58 & 7;
        v62 = v58;
        while (v61 != 0) {
            v62 = v62 - 1;
            v60 = v60 - 8;
            *(uint64_u *)v60 = 0;
            v61 = v61 - 1;
        }
        if (v58 - 1 >= 7) {
            do {
                *(uint64_u *)(v60 - 8) = 0;
                *(uint64_u *)(v60 - 16) = 0;
                *(uint64_u *)(v60 - 24) = 0;
                *(uint64_u *)(v60 - 32) = 0;
                *(uint64_u *)(v60 - 40) = 0;
                *(uint64_u *)(v60 - 48) = 0;
                *(uint64_u *)(v60 - 56) = 0;
                v60 = v60 - 64;
                *(uint64_u *)v60 = 0;
                v62 = v62 - 8;
            } while (v62 != 0);
        }
    }
    free(v59) /* likely */;
    sub_1400b21d0(&local_200, &local_78, &local_200);
    sub_1400b41f0(&local_78, &local_d8, a3);
    sub_1400b21d0(&local_d8, &local_108, a2);
    sub_1400b41f0(&local_108, &local_168, a3);
    local_108 = (uint64_t)&g_141fff7e0;
    v63 = local_f8;
    v64 = local_f0;
    v65 = v63 < v64 ? v63 : v64;
    v66 = (void *)local_e8;
    if (v65 != 0) {
        v67 = v66 + (v65 << 3);
        v68 = v65 & 7;
        v69 = v65;
        while (v68 != 0) {
            v69 = v69 - 1;
            v67 = v67 - 8;
            *(uint64_u *)v67 = 0;
            v68 = v68 - 1;
        }
        if (v65 - 1 >= 7) {
            do {
                *(uint64_u *)(v67 - 8) = 0;
                *(uint64_u *)(v67 - 16) = 0;
                *(uint64_u *)(v67 - 24) = 0;
                *(uint64_u *)(v67 - 32) = 0;
                *(uint64_u *)(v67 - 40) = 0;
                *(uint64_u *)(v67 - 48) = 0;
                *(uint64_u *)(v67 - 56) = 0;
                v67 = v67 - 64;
                *(uint64_u *)v67 = 0;
                v69 = v69 - 8;
            } while (v69 != 0);
        }
    }
    free(v66) /* likely */;
    local_d8 = (uint64_t)&g_141fff7e0;
    v70 = local_c8;
    v71 = local_c0;
    v72 = v70 < v71 ? v70 : v71;
    v73 = (void *)local_b8;
    if (v72 != 0) {
        v74 = v73 + (v72 << 3);
        v75 = v72 & 7;
        v76 = v72;
        while (v75 != 0) {
            v76 = v76 - 1;
            v74 = v74 - 8;
            *(uint64_u *)v74 = 0;
            v75 = v75 - 1;
        }
        if (v72 - 1 >= 7) {
            do {
                *(uint64_u *)(v74 - 8) = 0;
                *(uint64_u *)(v74 - 16) = 0;
                *(uint64_u *)(v74 - 24) = 0;
                *(uint64_u *)(v74 - 32) = 0;
                *(uint64_u *)(v74 - 40) = 0;
                *(uint64_u *)(v74 - 48) = 0;
                *(uint64_u *)(v74 - 56) = 0;
                v74 = v74 - 64;
                *(uint64_u *)v74 = 0;
                v76 = v76 - 8;
            } while (v76 != 0);
        }
    }
    free(v73) /* likely */;
    local_78 = (uint64_t)&g_141fff7e0;
    v77 = local_68;
    v78 = local_60;
    v79 = v77 < v78 ? v77 : v78;
    v80 = (void *)local_58;
    if (v79 != 0) {
        v81 = v80 + (v79 << 3);
        v82 = v79 & 7;
        v83 = v79;
        while (v82 != 0) {
            v83 = v83 - 1;
            v81 = v81 - 8;
            *(uint64_u *)v81 = 0;
            v82 = v82 - 1;
        }
        if (v79 - 1 >= 7) {
            do {
                *(uint64_u *)(v81 - 8) = 0;
                *(uint64_u *)(v81 - 16) = 0;
                *(uint64_u *)(v81 - 24) = 0;
                *(uint64_u *)(v81 - 32) = 0;
                *(uint64_u *)(v81 - 40) = 0;
                *(uint64_u *)(v81 - 48) = 0;
                *(uint64_u *)(v81 - 56) = 0;
                v81 = v81 - 64;
                *(uint64_u *)v81 = 0;
                v83 = v83 - 8;
            } while (v83 != 0);
        }
    }
    free(v80) /* likely */;
    sub_1400b21d0(a2, &local_d8, &local_200);
    sub_1400b41f0(&local_d8, &local_108, a3);
    sub_1400a1ae0(&local_200, &local_108);
    local_108 = (uint64_t)&g_141fff7e0;
    v84 = local_f8;
    v85 = local_f0;
    v86 = v84 < v85 ? v84 : v85;
    v87 = (void *)local_e8;
    if (v86 != 0) {
        v88 = v87 + (v86 << 3);
        v89 = v86 & 7;
        v90 = v86;
        while (v89 != 0) {
            v90 = v90 - 1;
            v88 = v88 - 8;
            *(uint64_u *)v88 = 0;
            v89 = v89 - 1;
        }
        if (v86 - 1 >= 7) {
            do {
                *(uint64_u *)(v88 - 8) = 0;
                *(uint64_u *)(v88 - 16) = 0;
                *(uint64_u *)(v88 - 24) = 0;
                *(uint64_u *)(v88 - 32) = 0;
                *(uint64_u *)(v88 - 40) = 0;
                *(uint64_u *)(v88 - 48) = 0;
                *(uint64_u *)(v88 - 56) = 0;
                v88 = v88 - 64;
                *(uint64_u *)v88 = 0;
                v90 = v90 - 8;
            } while (v90 != 0);
        }
    }
    free(v87) /* likely */;
    local_d8 = (uint64_t)&g_141fff7e0;
    v91 = local_c8;
    v92 = local_c0;
    v93 = v91 < v92 ? v91 : v92;
    v94 = (void *)local_b8;
    if (v93 != 0) {
        v95 = v94 + (v93 << 3);
        v96 = v93 & 7;
        v97 = v93;
        while (v96 != 0) {
            v97 = v97 - 1;
            v95 = v95 - 8;
            *(uint64_u *)v95 = 0;
            v96 = v96 - 1;
        }
        if (v93 - 1 >= 7) {
            do {
                *(uint64_u *)(v95 - 8) = 0;
                *(uint64_u *)(v95 - 16) = 0;
                *(uint64_u *)(v95 - 24) = 0;
                *(uint64_u *)(v95 - 32) = 0;
                *(uint64_u *)(v95 - 40) = 0;
                *(uint64_u *)(v95 - 48) = 0;
                *(uint64_u *)(v95 - 56) = 0;
                v95 = v95 - 64;
                *(uint64_u *)v95 = 0;
                v97 = v97 - 8;
            } while (v97 != 0);
        }
    }
    free(v94) /* likely */;
    class_141fff7e0__ctor((struct class_141fff7e0 *)&local_108);
    local_170 = (uint64_t)a1;
    class_141fff7e0__ctor((struct class_141fff7e0 *)&local_d8);
    for (;;) {
        class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_78, 1);
        v98 = sub_1400b4cb0(&local_168, &local_78);
        local_78 = (uint64_t)&g_141fff7e0;
        v99 = local_68;
        v100 = local_60;
        v101 = v99 < v100 ? v99 : v100;
        v102 = (void *)local_58;
        if (v101 != 0) {
            v103 = v102 + (v101 << 3);
            v104 = v101 & 7;
            v105 = v101;
            while (v104 != 0) {
                v105 = v105 - 1;
                v103 = v103 - 8;
                *(uint64_u *)v103 = 0;
                v104 = v104 - 1;
            }
            if (v101 - 1 >= 7) {
                do {
                    *(uint64_u *)(v103 - 8) = 0;
                    *(uint64_u *)(v103 - 16) = 0;
                    *(uint64_u *)(v103 - 24) = 0;
                    *(uint64_u *)(v103 - 32) = 0;
                    *(uint64_u *)(v103 - 40) = 0;
                    *(uint64_u *)(v103 - 48) = 0;
                    *(uint64_u *)(v103 - 56) = 0;
                    v103 = v103 - 64;
                    *(uint64_u *)v103 = 0;
                    v105 = v105 - 8;
                } while (v105 != 0);
            }
        }
        free(v102) /* likely */;
        v106 = (struct class_141fff7e0 *)local_170;
        if ((uint32_t)v98 != 0) {
            sub_1400a1ae0(&local_108, &local_168);
            v107 = 0;
            for (;;) {
                sub_1400b21d0(&local_168, &local_a8, &local_168);
                sub_1400b41f0(&local_a8, &local_78, a3);
                sub_1400a1ae0(&local_168, &local_78);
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
                local_a8 = (uint64_t)&g_141fff7e0;
                v115 = local_98;
                v116 = local_90;
                v117 = v115 < v116 ? v115 : v116;
                v118 = (void *)local_88;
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
                v122 = v107 + 1;
                if ((uint32_t)v41 == v122) {
                    v123 = (struct s_14009f190_1 *)sub_1400ad5a0();
                    class_141fff7e0__ctor_2((struct class_141fff7e0 *)local_170, v123);
                    goto L_b178;
                }
                class_141fff7e0__ctor_4((struct class_141fff7e0 *)&local_78, 1);
                v124 = sub_1400b4cb0(&local_168, &local_78);
                local_78 = (uint64_t)&g_141fff7e0;
                v125 = local_68;
                v126 = local_60;
                v127 = v125 < v126 ? v125 : v126;
                v128 = (void *)local_58;
                if (v127 == 0) goto continue_b129;
                v129 = v128 + (v127 << 3);
                v130 = v127 & 7;
                v131 = v127;
                while (v130 != 0) {
                    v131 = v131 - 1;
                    v129 = v129 - 8;
                    *(uint64_u *)v129 = 0;
                    v130 = v130 - 1;
                }
                if (v127 - 1 < 7) goto continue_b129;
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
            continue_b129:
                free(v128) /* likely */;
                if ((uint32_t)v124 != 0) {
                    v107 = v122;
                } else {
                    break;
                }
            }
            sub_1400a1ae0(&local_d8, &local_1d0);
            v132 = v41 + ~v107;
            if (v132 != 1) {
                v133 = 0;
                do {
                    sub_1400b21d0(&local_d8, &local_a8, &local_d8);
                    sub_1400b41f0(&local_a8, &local_78, a3);
                    sub_1400a1ae0(&local_d8, &local_78);
                    local_78 = (uint64_t)&g_141fff7e0;
                    v134 = local_68;
                    v135 = local_60;
                    v136 = v134 < v135 ? v134 : v135;
                    v137 = (void *)local_58;
                    if (v136 != 0) {
                        v138 = v137 + (v136 << 3);
                        v139 = v136 & 7;
                        v140 = v136;
                        while (v139 != 0) {
                            v140 = v140 - 1;
                            v138 = v138 - 8;
                            *(uint64_u *)v138 = 0;
                            v139 = v139 - 1;
                        }
                        if (v136 - 1 >= 7) {
                            do {
                                *(uint64_u *)(v138 - 8) = 0;
                                *(uint64_u *)(v138 - 16) = 0;
                                *(uint64_u *)(v138 - 24) = 0;
                                *(uint64_u *)(v138 - 32) = 0;
                                *(uint64_u *)(v138 - 40) = 0;
                                *(uint64_u *)(v138 - 48) = 0;
                                *(uint64_u *)(v138 - 56) = 0;
                                v138 = v138 - 64;
                                *(uint64_u *)v138 = 0;
                                v140 = v140 - 8;
                            } while (v140 != 0);
                        }
                    }
                    free(v137) /* likely */;
                    local_a8 = (uint64_t)&g_141fff7e0;
                    v141 = local_98;
                    v142 = local_90;
                    v143 = v141 < v142 ? v141 : v142;
                    v144 = (void *)local_88;
                    if (v143 == 0) goto continue_b144;
                    v145 = v144 + (v143 << 3);
                    v146 = v143 & 7;
                    v147 = v143;
                    while (v146 != 0) {
                        v147 = v147 - 1;
                        v145 = v145 - 8;
                        *(uint64_u *)v145 = 0;
                        v146 = v146 - 1;
                    }
                    if (v143 - 1 >= 7) {
                        do {
                            *(uint64_u *)(v145 - 8) = 0;
                            *(uint64_u *)(v145 - 16) = 0;
                            *(uint64_u *)(v145 - 24) = 0;
                            *(uint64_u *)(v145 - 32) = 0;
                            *(uint64_u *)(v145 - 40) = 0;
                            *(uint64_u *)(v145 - 48) = 0;
                            *(uint64_u *)(v145 - 56) = 0;
                            v145 = v145 - 64;
                            *(uint64_u *)v145 = 0;
                            v147 = v147 - 8;
                        } while (v147 != 0);
                    }
                continue_b144:
                    free(v144) /* likely */;
                    v148 = v133 + 1;
                    v133 = v148;
                } while (v133 < v132 - 1);
            }
            sub_1400b21d0(&local_d8, &local_a8, &local_d8);
            sub_1400b41f0(&local_a8, &local_78, a3);
            sub_1400a1ae0(&local_1d0, &local_78);
            local_78 = (uint64_t)&g_141fff7e0;
            v149 = local_68;
            v150 = local_60;
            v151 = v149 < v150 ? v149 : v150;
            v152 = (void *)local_58;
            if (v151 != 0) {
                v153 = v152 + (v151 << 3);
                v154 = v151 & 7;
                v155 = v151;
                while (v154 != 0) {
                    v155 = v155 - 1;
                    v153 = v153 - 8;
                    *(uint64_u *)v153 = 0;
                    v154 = v154 - 1;
                }
                if (v151 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v153 - 8) = 0;
                        *(uint64_u *)(v153 - 16) = 0;
                        *(uint64_u *)(v153 - 24) = 0;
                        *(uint64_u *)(v153 - 32) = 0;
                        *(uint64_u *)(v153 - 40) = 0;
                        *(uint64_u *)(v153 - 48) = 0;
                        *(uint64_u *)(v153 - 56) = 0;
                        v153 = v153 - 64;
                        *(uint64_u *)v153 = 0;
                        v155 = v155 - 8;
                    } while (v155 != 0);
                }
            }
            free(v152) /* likely */;
            local_a8 = (uint64_t)&g_141fff7e0;
            v156 = local_98;
            v157 = local_90;
            v158 = v156 < v157 ? v156 : v157;
            v159 = (void *)local_88;
            if (v158 != 0) {
                v160 = v159 + (v158 << 3);
                v161 = v158 & 7;
                v162 = v158;
                while (v161 != 0) {
                    v162 = v162 - 1;
                    v160 = v160 - 8;
                    *(uint64_u *)v160 = 0;
                    v161 = v161 - 1;
                }
                if (v158 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v160 - 8) = 0;
                        *(uint64_u *)(v160 - 16) = 0;
                        *(uint64_u *)(v160 - 24) = 0;
                        *(uint64_u *)(v160 - 32) = 0;
                        *(uint64_u *)(v160 - 40) = 0;
                        *(uint64_u *)(v160 - 48) = 0;
                        *(uint64_u *)(v160 - 56) = 0;
                        v160 = v160 - 64;
                        *(uint64_u *)v160 = 0;
                        v162 = v162 - 8;
                    } while (v162 != 0);
                }
            }
            free(v159) /* likely */;
            sub_1400b21d0(&local_200, &local_a8, &local_d8);
            sub_1400b41f0(&local_a8, &local_78, a3);
            sub_1400a1ae0(&local_200, &local_78);
            local_78 = (uint64_t)&g_141fff7e0;
            v163 = local_68;
            v164 = local_60;
            v165 = v163 < v164 ? v163 : v164;
            v166 = (void *)local_58;
            if (v165 != 0) {
                v167 = v166 + (v165 << 3);
                v168 = v165 & 7;
                v169 = v165;
                while (v168 != 0) {
                    v169 = v169 - 1;
                    v167 = v167 - 8;
                    *(uint64_u *)v167 = 0;
                    v168 = v168 - 1;
                }
                if (v165 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v167 - 8) = 0;
                        *(uint64_u *)(v167 - 16) = 0;
                        *(uint64_u *)(v167 - 24) = 0;
                        *(uint64_u *)(v167 - 32) = 0;
                        *(uint64_u *)(v167 - 40) = 0;
                        *(uint64_u *)(v167 - 48) = 0;
                        *(uint64_u *)(v167 - 56) = 0;
                        v167 = v167 - 64;
                        *(uint64_u *)v167 = 0;
                        v169 = v169 - 8;
                    } while (v169 != 0);
                }
            }
            free(v166) /* likely */;
            local_a8 = (uint64_t)&g_141fff7e0;
            v170 = local_98;
            v171 = local_90;
            v172 = v170 < v171 ? v170 : v171;
            v173 = (void *)local_88;
            if (v172 != 0) {
                v174 = v173 + (v172 << 3);
                v175 = v172 & 7;
                v176 = v172;
                while (v175 != 0) {
                    v176 = v176 - 1;
                    v174 = v174 - 8;
                    *(uint64_u *)v174 = 0;
                    v175 = v175 - 1;
                }
                if (v172 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v174 - 8) = 0;
                        *(uint64_u *)(v174 - 16) = 0;
                        *(uint64_u *)(v174 - 24) = 0;
                        *(uint64_u *)(v174 - 32) = 0;
                        *(uint64_u *)(v174 - 40) = 0;
                        *(uint64_u *)(v174 - 48) = 0;
                        *(uint64_u *)(v174 - 56) = 0;
                        v174 = v174 - 64;
                        *(uint64_u *)v174 = 0;
                        v176 = v176 - 8;
                    } while (v176 != 0);
                }
            }
            free(v173) /* likely */;
            sub_1400b21d0(&local_108, &local_a8, &local_1d0);
            sub_1400b41f0(&local_a8, &local_78, a3);
            sub_1400a1ae0(&local_168, &local_78);
            local_78 = (uint64_t)&g_141fff7e0;
            v177 = local_68;
            v178 = local_60;
            v179 = v177 < v178 ? v177 : v178;
            v180 = (void *)local_58;
            if (v179 != 0) {
                v181 = v180 + (v179 << 3);
                v182 = v179 & 7;
                v183 = v179;
                while (v182 != 0) {
                    v183 = v183 - 1;
                    v181 = v181 - 8;
                    *(uint64_u *)v181 = 0;
                    v182 = v182 - 1;
                }
                if (v179 - 1 >= 7) {
                    do {
                        *(uint64_u *)(v181 - 8) = 0;
                        *(uint64_u *)(v181 - 16) = 0;
                        *(uint64_u *)(v181 - 24) = 0;
                        *(uint64_u *)(v181 - 32) = 0;
                        *(uint64_u *)(v181 - 40) = 0;
                        *(uint64_u *)(v181 - 48) = 0;
                        *(uint64_u *)(v181 - 56) = 0;
                        v181 = v181 - 64;
                        *(uint64_u *)v181 = 0;
                        v183 = v183 - 8;
                    } while (v183 != 0);
                }
            }
            free(v180) /* likely */;
            local_a8 = (uint64_t)&g_141fff7e0;
            v184 = local_98;
            v185 = local_90;
            v186 = v184 < v185 ? v184 : v185;
            v187 = (void *)local_88;
            if (v186 == 0) {
                free(v187) /* likely */;
                v41 = v122;
                continue;
            }
            v188 = v187 + (v186 << 3);
            v189 = v186 & 7;
            v190 = v186;
            while (v189 != 0) {
                v190 = v190 - 1;
                v188 = v188 - 8;
                *(uint64_u *)v188 = 0;
                v189 = v189 - 1;
            }
            if (v186 - 1 < 7) {
                free(v187) /* likely */;
                v41 = v122;
                continue;
            }
            do {
                *(uint64_u *)(v188 - 8) = 0;
                *(uint64_u *)(v188 - 16) = 0;
                *(uint64_u *)(v188 - 24) = 0;
                *(uint64_u *)(v188 - 32) = 0;
                *(uint64_u *)(v188 - 40) = 0;
                *(uint64_u *)(v188 - 48) = 0;
                *(uint64_u *)(v188 - 56) = 0;
                v188 = v188 - 64;
                *(uint64_u *)v188 = 0;
                v190 = v190 - 8;
            } while (v190 != 0);
            free(v187) /* likely */;
            v41 = v122;
            continue;
        }
        class_141fff7e0__ctor_2(v106, &local_200);
    L_b178:
        local_d8 = (uint64_t)&g_141fff7e0;
        v191 = local_c8;
        v192 = local_c0;
        v193 = v191 < v192 ? v191 : v192;
        v194 = (void *)local_b8;
        if (v193 != 0) {
            v195 = v194 + (v193 << 3);
            v196 = v193 & 7;
            v197 = v193;
            while (v196 != 0) {
                v197 = v197 - 1;
                v195 = v195 - 8;
                *(uint64_u *)v195 = 0;
                v196 = v196 - 1;
            }
            if (v193 - 1 >= 7) {
                do {
                    *(uint64_u *)(v195 - 8) = 0;
                    *(uint64_u *)(v195 - 16) = 0;
                    *(uint64_u *)(v195 - 24) = 0;
                    *(uint64_u *)(v195 - 32) = 0;
                    *(uint64_u *)(v195 - 40) = 0;
                    *(uint64_u *)(v195 - 48) = 0;
                    *(uint64_u *)(v195 - 56) = 0;
                    v195 = v195 - 64;
                    *(uint64_u *)v195 = 0;
                    v197 = v197 - 8;
                } while (v197 != 0);
            }
        }
        free(v194) /* likely */;
        local_108 = (uint64_t)&g_141fff7e0;
        v198 = local_f8;
        v199 = local_f0;
        v200 = v198 < v199 ? v198 : v199;
        v201 = (void *)local_e8;
        a1 = (struct class_141fff7e0 *)local_170;
        if (v200 != 0) {
            v202 = v201 + (v200 << 3);
            v203 = v200 & 7;
            v204 = v200;
            while (v203 != 0) {
                v204 = v204 - 1;
                v202 = v202 - 8;
                *(uint64_u *)v202 = 0;
                v203 = v203 - 1;
            }
            if (v200 - 1 >= 7) {
                do {
                    *(uint64_u *)(v202 - 8) = 0;
                    *(uint64_u *)(v202 - 16) = 0;
                    *(uint64_u *)(v202 - 24) = 0;
                    *(uint64_u *)(v202 - 32) = 0;
                    *(uint64_u *)(v202 - 40) = 0;
                    *(uint64_u *)(v202 - 48) = 0;
                    *(uint64_u *)(v202 - 56) = 0;
                    v202 = v202 - 64;
                    *(uint64_u *)v202 = 0;
                    v204 = v204 - 8;
                } while (v204 != 0);
            }
        }
        free(v201) /* likely */;
        local_168 = (uint64_t)&g_141fff7e0;
        v205 = local_158;
        v206 = local_150;
        v207 = v205 < v206 ? v205 : v206;
        v208 = (void *)local_148;
        if (v207 != 0) {
            v209 = v208 + (v207 << 3);
            v210 = v207 & 7;
            v211 = v207;
            while (v210 != 0) {
                v211 = v211 - 1;
                v209 = v209 - 8;
                *(uint64_u *)v209 = 0;
                v210 = v210 - 1;
            }
            if (v207 - 1 >= 7) {
                do {
                    *(uint64_u *)(v209 - 8) = 0;
                    *(uint64_u *)(v209 - 16) = 0;
                    *(uint64_u *)(v209 - 24) = 0;
                    *(uint64_u *)(v209 - 32) = 0;
                    *(uint64_u *)(v209 - 40) = 0;
                    *(uint64_u *)(v209 - 48) = 0;
                    *(uint64_u *)(v209 - 56) = 0;
                    v209 = v209 - 64;
                    *(uint64_u *)v209 = 0;
                    v211 = v211 - 8;
                } while (v211 != 0);
            }
        }
        free(v208) /* likely */;
        local_200 = (uint64_t)&g_141fff7e0;
        v212 = local_1f0;
        v213 = local_1e8;
        v214 = v212 < v213 ? v212 : v213;
        v215 = (void *)local_1e0;
        if (v214 != 0) {
            v216 = v215 + (v214 << 3);
            v217 = v214 & 7;
            v218 = v214;
            while (v217 != 0) {
                v218 = v218 - 1;
                v216 = v216 - 8;
                *(uint64_u *)v216 = 0;
                v217 = v217 - 1;
            }
            if (v214 - 1 >= 7) {
                do {
                    *(uint64_u *)(v216 - 8) = 0;
                    *(uint64_u *)(v216 - 16) = 0;
                    *(uint64_u *)(v216 - 24) = 0;
                    *(uint64_u *)(v216 - 32) = 0;
                    *(uint64_u *)(v216 - 40) = 0;
                    *(uint64_u *)(v216 - 48) = 0;
                    *(uint64_u *)(v216 - 56) = 0;
                    v216 = v216 - 64;
                    *(uint64_u *)v216 = 0;
                    v218 = v218 - 8;
                } while (v218 != 0);
            }
        }
        free(v215) /* likely */;
        local_1d0 = (uint64_t)&g_141fff7e0;
        v219 = local_1c0;
        v220 = local_1b8;
        v221 = v219 < v220 ? v219 : v220;
        v222 = (void *)local_1b0;
        if (v221 != 0) {
            v223 = v222 + (v221 << 3);
            v224 = v221 & 7;
            v225 = v221;
            while (v224 != 0) {
                v225 = v225 - 1;
                v223 = v223 - 8;
                *(uint64_u *)v223 = 0;
                v224 = v224 - 1;
            }
            if (v221 - 1 >= 7) {
                do {
                    *(uint64_u *)(v223 - 8) = 0;
                    *(uint64_u *)(v223 - 16) = 0;
                    *(uint64_u *)(v223 - 24) = 0;
                    *(uint64_u *)(v223 - 32) = 0;
                    *(uint64_u *)(v223 - 40) = 0;
                    *(uint64_u *)(v223 - 48) = 0;
                    *(uint64_u *)(v223 - 56) = 0;
                    v223 = v223 - 64;
                    *(uint64_u *)v223 = 0;
                    v225 = v225 - 8;
                } while (v225 != 0);
            }
        }
        free(v222) /* likely */;
        local_138 = (uint64_t)&g_141fff7e0;
        v226 = local_128;
        v227 = local_120;
        v228 = v226 < v227 ? v226 : v227;
        v229 = (void *)local_118;
        if (v228 != 0) {
            v230 = v229 + (v228 << 3);
            v231 = v228 & 7;
            v232 = v228;
            while (v231 != 0) {
                v232 = v232 - 1;
                v230 = v230 - 8;
                *(uint64_u *)v230 = 0;
                v231 = v231 - 1;
            }
            if (v228 - 1 >= 7) {
                do {
                    *(uint64_u *)(v230 - 8) = 0;
                    *(uint64_u *)(v230 - 16) = 0;
                    *(uint64_u *)(v230 - 24) = 0;
                    *(uint64_u *)(v230 - 32) = 0;
                    *(uint64_u *)(v230 - 40) = 0;
                    *(uint64_u *)(v230 - 48) = 0;
                    *(uint64_u *)(v230 - 56) = 0;
                    v230 = v230 - 64;
                    *(uint64_u *)v230 = 0;
                    v232 = v232 - 8;
                } while (v232 != 0);
            }
        }
        free(v229) /* likely */;
        local_1a0 = (uint64_t)&g_141fff7e0;
        v233 = local_190;
        v234 = local_188;
        v235 = v233 < v234 ? v233 : v234;
        v236 = (void *)local_180;
        if (v235 == 0) {
            free(v236) /* likely */;
            return (uint64_t)a1;
        }
        v237 = v236 + (v235 << 3);
        v238 = v235 & 7;
        v239 = v235;
        while (v238 != 0) {
            v239 = v239 - 1;
            v237 = v237 - 8;
            *(uint64_u *)v237 = 0;
            v238 = v238 - 1;
        }
        if (v235 - 1 >= 7) {
            do {
                *(uint64_u *)(v237 - 8) = 0;
                *(uint64_u *)(v237 - 16) = 0;
                *(uint64_u *)(v237 - 24) = 0;
                *(uint64_u *)(v237 - 32) = 0;
                *(uint64_u *)(v237 - 40) = 0;
                *(uint64_u *)(v237 - 48) = 0;
                *(uint64_u *)(v237 - 56) = 0;
                v237 = v237 - 64;
                *(uint64_u *)v237 = 0;
                v239 = v239 - 8;
            } while (v239 != 0);
        }
        free(v236) /* likely */;
        return (uint64_t)a1;
    }
}
